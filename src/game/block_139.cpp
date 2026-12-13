#include "wow/types.h"

namespace wow {

extern u8 g_a, g_b;
extern void reg_var(void* a, void* b, void* c, void* d, u32 e, u32 f, u32 g, void* h, void* i, u32 j);

void sub_1422CD0C0(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x10, 0x4, 0x1, &g_b, &g_a, 0);
}

void sub_1422CE4C0(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x10, 0x10, 0x2, &g_b, &g_a, 0);
}

void sub_1422CE510(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x10, 0x4, 0x1, &g_b, &g_a, 0);
}

void sub_1422CE560(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x10, 0x8, 0x1, &g_b, &g_a, 0);
}

void sub_1422CED70(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x10, 0x4, 0x1, &g_b, &g_a, 0);
}

void sub_1422CEE10(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x4, 0x10, 0x1, &g_b, &g_a, 0);
}

void sub_1422CF2F0(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x4, 0x10, 0x1, &g_b, &g_a, 0);
}

void sub_1422CFAB0(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x10, 0x4, 0x1, &g_b, &g_a, 0);
}

void sub_1422CFB50(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x20, 0x10, 0x1, &g_b, &g_a, 0);
}

extern u8 g_a81, g_b81;
extern void reg_var81(void* a, void* b, void* c, void* d, u32 e, u32 f, u32 g, void* h, void* i, u32 j, u32 k);

void sub_1422D71A0(void* a, void* b, void* c, void* d, u32 k) {
    reg_var81(a, b, c, d, 0x40, 0x10, 0x2, &g_b81, &g_a81, 0x1, k);
}

void sub_1422D7200(void* a, void* b, void* c, void* d, u32 k) {
    reg_var81(a, b, c, d, 0x40, 0x20, 0x1, &g_b81, &g_a81, 0x1, k);
}

void sub_1422D7540(void* a, void* b, void* c, void* d, u32 k) {
    reg_var81(a, b, c, d, 0x4, 0x10, 0x1, &g_b81, &g_a81, 0x0, k);
}

void sub_1422CF340(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 4, 4, 0, &g_b, &g_a, 0);
}

void sub_1422CDD80(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x10, 8, 1, &g_b, &g_a, 1);
}

void sub_1422CDDD0(void* a, void* b, void* c, void* d) {
    reg_var(a, b, c, d, 0x20, 0x10, 1, &g_b, &g_a, 1);
}

extern void T_sub_1422FDF40();
void sub_1422FDF40() { T_sub_1422FDF40(); }

extern u32 A_sub_1422C5C00(void*, u32); extern void T_sub_1422C5C00(void*, void*, u32, u32, u32);

extern u32 A_sub_1422C3B50(void*, u32, u32); extern void T_sub_1422C3B50(void*, void*, u32, u32, u32);

extern void A_sub_1422C3C50(void*, void*, u32, u32, u32);
void sub_1422C3C50(void* a, void* b, void* c, u32 d, u32 e) { A_sub_1422C3C50(a, b, d, e, 0x80); }

extern u32 A_sub_1422C3BB0(void*, u32); extern void T_sub_1422C3BB0(void*, void*, u32, u32, u32);

extern u32 A_sub_1422C5C80(void*, u32, u32); extern void T_sub_1422C5C80(void*, void*, u32, u32, u32, u32); void sub_1422C5C80(void* a, void* b, void* c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i) { u32 r = A_sub_1422C5C80(c, d, e); T_sub_1422C5C80(a, b, d, e, r, i); }

extern void A_sub_1422C2F50(u64, u64, u64, u64, u32, u32, u32, u32, u32); void sub_1422C2F50(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u32 g) { A_sub_1422C2F50(a, b, c, d, e, f, g, 1, 0); }

extern void A_sub_1422C4F60(u64, u64, u64, u64, u32, u32, u32, u32, u32); void sub_1422C4F60(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u32 g) { A_sub_1422C4F60(a, b, c, d, e, f, g, 1, 1); }

extern void A_sub_1422C4FA0(u64, u64, u64, u64, u32, u32, u32, u32, u32); void sub_1422C4FA0(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u32 g) { A_sub_1422C4FA0(a, b, c, d, e, f, g, 1, 0); }

extern u8 g_sub_1422D6BF0; extern u8 h_sub_1422D6BF0; extern void A_sub_1422D6BF0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32); void sub_1422D6BF0(u64 a, u64 b, u64 c, u64 d, u32 e) { A_sub_1422D6BF0(a, b, c, d, 4, 8, 0, &g_sub_1422D6BF0, &h_sub_1422D6BF0, 0, e); }

extern void A_sub_1422E20D0(u64, u64, u64, u64, u32, u32, u32, u32, u32, u32); void sub_1422E20D0(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u32 g, u32 h, u32 i) { A_sub_1422E20D0(a, b, c, d, e, f, g, h, i, 10); }

extern void A_sub_1422E2280(u64, u64, u64, u64, u32, u32, u32, u32, u32, u32); void sub_1422E2280(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u32 g, u32 h, u32 i) { A_sub_1422E2280(a, b, c, d, e, f, g, h, i, 5); }

extern void A_sub_1422E9BB0(u64, u64, u64, u64, u32, u32, u32, u32, u32, u32); void sub_1422E9BB0(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u32 g, u32 h, u32 i) { A_sub_1422E9BB0(a, b, c, d, e, f, g, h, 0, i); }

extern void A_sub_1422EA260(u64, u64, u64, u64, u32, u32, u32, u32, u32, u32); void sub_1422EA260(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u32 g, u32 h, u32 i) { A_sub_1422EA260(a, b, c, d, e, f, g, h, 2, i); }

extern void A_sub_1422EA4A0(u64, u64, u64, u64, u32, u32, u32, u32, u32, u32); void sub_1422EA4A0(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u32 g, u32 h, u32 i) { A_sub_1422EA4A0(a, b, c, d, e, f, g, h, 1, i); }

extern void T_sub_1422CC420(u64, u64, u8*, long long); void sub_1422CC420(u64 a, u64 b, u8* c, long long d) { T_sub_1422CC420(a, b, c + d * 6, -d); }

extern void T_sub_1422D53E0(u64, u64, u8*, long long); void sub_1422D53E0(u64 a, u64 b, u8* c, long long d) { T_sub_1422D53E0(a, b, c + d * 12, -d); }






extern u32 A_sub_1422C3B50(u8*, u32, u32); extern u32 B_sub_1422C3B50(u8*, u8*, u32, u32); u32 sub_1422C3B50(u8* p, u8* q, u8* r, u32 a, u32 b) { return B_sub_1422C3B50(p, q, a, A_sub_1422C3B50(r, a, b)); }

extern u32 A_sub_1422C3BB0(u8*, u32); extern u32 B_sub_1422C3BB0(u8*, u8*, u32, u32); u32 sub_1422C3BB0(u8* p, u8* q, u8* r, u32 a, u32 b) { return B_sub_1422C3BB0(p, q, a, A_sub_1422C3BB0(r, b)); }

extern u32 A_sub_1422C3C00(u8*, u32); extern u32 B_sub_1422C3C00(u8*, u8*, u32, u32); u32 sub_1422C3C00(u8* p, u8* q, u8* r, u32 a, u32 b) { return B_sub_1422C3C00(p, q, a, A_sub_1422C3C00(r, b)); }

extern u32 A_sub_1422C3CD0(u8*, u32); extern u32 B_sub_1422C3CD0(u8*, u8*, u32, u32); u32 sub_1422C3CD0(u8* p, u8* q, u8* r, u32 a, u32 b) { return B_sub_1422C3CD0(p, q, a, A_sub_1422C3CD0(r, b)); }

extern u32 A_sub_1422C5C00(u8*, u32); extern u32 B_sub_1422C5C00(u8*, u8*, u32, u32); u32 sub_1422C5C00(u8* p, u8* q, u8* r, u32 a, u32 b) { return B_sub_1422C5C00(p, q, a, A_sub_1422C5C00(r, b)); }

void F1_sub_1422CC400(u64, u64, long long, long long);
void sub_1422CC400(u64 c, u64 d, long long r8, long long r9) { F1_sub_1422CC400(c, d, r8 + r9 * 0x1e, -r9); }

void F1_sub_1422CC440(u64, u64, long long, long long);
void sub_1422CC440(u64 c, u64 d, long long r8, long long r9) { F1_sub_1422CC440(c, d, r8 + r9 * 0xe, -r9); }

void F1_sub_1422D5400(u64, u64, long long, long long);
void sub_1422D5400(u64 c, u64 d, long long r8, long long r9) { F1_sub_1422D5400(c, d, r8 + r9 * 0x1c, -r9); }

extern u8 g_rip_1422C2F10;
extern u8 g_rip_1422C2F50;
extern u8 g_rip_1422C2F90;
extern u8 g_rip_1422C3B30;
extern u8 g_rip_1422C3B50;
extern u8 g_rip_1422C3BB0;
extern u8 g_rip_1422C3C00;
extern u8 g_rip_1422C3D70;
extern u8 g_rip_1422C40A0;
extern u8 g_rip_1422C4110;
extern u8 g_rip_1422C4230;
extern u8 g_rip_1422C4350;
extern u8 g_rip_1422C4410;
extern u8 g_rip_1422C44D0;
extern u8 g_rip_1422C4540;
extern u8 g_rip_1422C4750;
extern u8 g_rip_1422C4AB0;
extern u8 g_rip_1422C4CF0;
u64 F_1422FDFA0_sub_1422C340B(u64, u64, u64, u64);
u64 F_1422C4D80_sub_1422C3CA7(u64, u64, u64, u64);
u64 F_1422C5380_sub_1422C5B50(u64, u64, u64, u64);
u64 F_1422C5580_sub_1422C5B50(u64, u64, u64, u64);
u64 F_1422C5380_sub_1422C5BE0(u64, u64, u64, u64);
u64 F_1422C6EA0_sub_1422C5C50(u64, u64, u64, u64);
u64 F_1422C6EA0_sub_1422C5D20(u64, u64, u64, u64);
extern u8 g_rip_14293C090;
extern u8 g_rip_1422CD160;
extern u8 g_rip_1422CE2E0;
extern u8 g_rip_1422CEB50;
extern u8 g_rip_1422CEE10;
extern u8 g_rip_1422CCD10;
extern u8 g_rip_1422CE9C0;
extern u8 g_rip_1422CE470;
extern u8 g_rip_1422CEF90;
extern u8 g_rip_1422C8E10;
u64 F_1422CD5C0_sub_1422CDE20(u64, u64, u64, u64);
u64 F_1422CD5C0_sub_1422CDF60(u64, u64, u64, u64);
u64 F_1422CD5C0_sub_1422CE090(u64, u64, u64, u64);
extern u8 g_rip_1422CC420;
u64 F_1422CD5C0_sub_1422CEE60(u64, u64, u64, u64);
extern u8 g_rip_1422CC9A0;
extern u8 g_rip_1422CC6F0;
u64 F_1422CD5C0_sub_1422CFBA0(u64, u64, u64, u64);
u64 F_1422CD5C0_sub_1422CFC90(u64, u64, u64, u64);
extern u8 g_rip_1422CCA60;
extern u8 g_rip_1422D5B20;
extern u8 g_rip_1422D6170;
extern u8 g_rip_1422D6BA0;
extern u8 g_rip_1422D75A0;
extern u8 g_rip_1422D7C00;
extern u8 g_rip_1422D7F30;
extern u8 g_rip_1422D6440;
extern u8 g_rip_1422D8510;
extern u8 g_rip_1422D87E0;
extern u8 g_rip_1422D8B10;
extern u8 g_rip_1422D8DE0;
extern u8 g_rip_1422D1440;
u64 F_1422D65F0_sub_1422D5E60(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D5EC0(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D5F70(u64, u64, u64, u64);
extern u8 g_rip_1422D53E0;
u64 F_1422D65F0_sub_1422D6180(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D61E0(u64, u64, u64, u64);
extern u8 g_rip_1422D1510;
u64 F_1422D65F0_sub_1422D6290(u64, u64, u64, u64);
extern u8 g_rip_1422D5400;
extern u8 g_rip_1422D58A0;
u64 F_1422D65F0_sub_1422D6450(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D64B0(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D6570(u64, u64, u64, u64);
extern u8 g_rip_1422D2E80;
u64 F_1422D65F0_sub_1422D6FA0(u64, u64, u64, u64);
extern u8 g_rip_1422D2D70;
u64 F_1422D65F0_sub_1422D75A0(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D7600(u64, u64, u64, u64);
extern u8 g_rip_1422D5190;
u64 F_1422D65F0_sub_1422D76B0(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D78E0(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D7940(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D79F0(u64, u64, u64, u64);
extern u8 g_rip_1422D5920;
u64 F_1422D65F0_sub_1422D7C10(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D7C70(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D7D20(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D7F40(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D7FA0(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8050(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D82D0(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8380(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8530(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8590(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8650(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D87F0(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8850(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8910(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8B20(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8B80(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8C30(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8DF0(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8E50(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D8F10(u64, u64, u64, u64);
u64 F_1422D65F0_sub_1422D92E0(u64, u64, u64, u64);
extern u8 g_rip_1422D5420;
u64 F_1422D65F0_sub_1422D93E0(u64, u64, u64, u64);
extern u8 g_rip_1422DD720;
extern u8 g_rip_1422DE670;
u64 F_1422FF300_sub_1422DD330(u64, u64, u64, u64);
u64 F_1422FF300_sub_1422DD338(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1422DD52F(u64, u64, u64, u64);
u64 F_1422DD5D6_sub_1422DD52F(u64, u64, u64, u64);
extern u8 g_rip_1422DF2E0;
extern u8 g_rip_1422E0220;
u64 F_1422FDF40_sub_1422DEED0(u64, u64, u64, u64);
u64 F_1422FDF40_sub_1422DEED8(u64, u64, u64, u64);
extern u8 g_rip_1422E63B0;
extern u8 g_rip_1422E6580;
extern u8 g_rip_1422E6780;
extern u8 g_rip_1422E6C20;
extern u8 g_rip_1422EB360;
extern u8 g_rip_1422EB8D0;
extern u8 g_rip_1422EB930;
extern u8 g_rip_1422EB990;
extern u8 g_rip_1422EBE30;
extern u8 g_rip_1422EC5B0;
u64 F_1422FDF40_sub_1422E6B80(u64, u64, u64, u64);
u64 F_1422E9160_sub_1422EA610(u64, u64, u64, u64);
u64 F_140108310_sub_1422ECF50(u64, u64, u64, u64);
extern u8 g_rip_1425E2290;
extern u8 g_rip_1425E2300;
extern u8 g_rip_14293D50C;
u64 F_140204510_sub_1422F3FF0(u64, u64, u64, u64);
extern u8 g_rip_14293D530;
u64 F_140204510_sub_1422FBDA0(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1422FBDA0(u64, u64, u64, u64);
u64 F_140204510_sub_1422FBE50(u64, u64, u64, u64);
extern u8 g_rip_14293D540;
extern u8 g_rip_140108610;
extern u8 g_rip_140108CD0;
extern u8 g_rip_140109440;
extern u8 g_rip_140109AA0;
extern u8 g_rip_140109E30;
extern u8 g_rip_14010A7C0;
extern u8 g_rip_14010B000;
extern u8 g_rip_14010B700;
extern u8 g_rip_14010BDD0;
extern u8 g_rip_14010C7C0;
extern u8 g_rip_14010D050;
extern u8 g_rip_14010D7B0;
extern u8 g_rip_14010DFF0;
extern u8 g_rip_14010EAB0;
extern u8 g_rip_14010F410;
u64 F_142306DD0_sub_1422FDE70(u64, u64, u64, u64);
extern u8 g_rip_14012BF50;
extern u8 g_rip_14012BFD0;
extern u8 g_rip_14012C000;
extern u8 g_rip_14012C1D0;
extern u8 g_rip_14012C250;
extern u8 g_rip_14012C280;
extern u8 g_rip_14012C2B0;
extern u8 g_rip_14012C620;
extern u8 g_rip_14012C6A0;
extern u8 g_rip_14012C6D0;
extern u8 g_rip_14012C700;
extern u8 g_rip_14012C7E0;
extern u8 g_rip_14012C870;
extern u8 g_rip_14012C8D0;

u64 sub_1422C0B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u8*)(r11 + r13) = (u8)((u8)(rdx));
    r13 = (u64)((r13) + 1); zf = ((u64)(r13) == 0);
    rdx = (u64)(*(u16*)(rsp + 0x18));
    *(u16*)(rsp + 0xb0) = (u16)((u32)(r10));
    { u64 _a = (u64)(r13), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1422C3310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422C340B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8b9ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8b9ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8b9ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C40A0));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C44D0));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C4110));
    *(u16*)(rcx + 0x60) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C4230));
    *(u16*)(rcx + 0x48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C4410));
    *(u16*)(rcx + 0x50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C4350));
    *(u16*)(rcx + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C4540));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C4750));
    *(u16*)(rcx + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C4AB0));
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C3D70));
    *(u16*)(rcx + 0x68) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C2F10));
    *(u16*)(rcx + 0x70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C2F50));
    *(u16*)(rcx + 0x78) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C2F90));
    *(u16*)(rcx + 0x80) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C3B50));
    *(u16*)(rcx + 0x88) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C3B30));
    *(u16*)(rcx + 0xb0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C3C00));
    *(u16*)(rcx + 0xa8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C3BB0));
    *(u16*)(rcx + 0xa0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C4CF0));
    *(u16*)(rcx + 0xb8) = (u16)(rax);
    return F_1422FDFA0_sub_1422C340B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422C3CA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422C4D80_sub_1422C3CA7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422C44FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rsi = (u64)((long long)(i32)((u32)(r9)));
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1422C473D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1422C5B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbp);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r8);
    rdi = (u64)(rdx);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x70));
    rsi = (u64)(rcx);
    rcx = (u64)(rax);
    rdx = (u64)(u32)((u32)(r9));
    rbp = (u64)(u32)((u32)(r9));
    rax = F_1422C5580_sub_1422C5B50(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x70));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422C5380_sub_1422C5B50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422C5BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422C5380_sub_1422C5BE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422C5C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    r10 = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    r8 = (u64)(u32)(rax + 1);
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    r8 = (u64)(u32)((u32)(r10));
    return F_1422C6EA0_sub_1422C5C50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422C5D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422C6EA0_sub_1422C5D20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422C6811(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x2082484) = (u8)(((*(u8*)(rbx + 0x2082484)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x2082484)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x2082484)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)((u64)(&g_rip_14293C090));
    rbp = (u64)(u32)(*(u16*)(rsp + 0x200));
    r11 = (u64)(u32)((u32)(rax));
    r12 = (u64)(r8);
    r14 = (u64)((long long)(i32)((u32)(r9)));
    r8 = (u64)(u32)((u32)(rax));
    r11 = (u64)(u32)(((i32)((u32)(r11)) >> (0xaULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r11)) >> (0xaULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r11)) >> (0xaULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x1ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x1ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1ffULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (9ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (9ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (9ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x60) = (u16)(rdx);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)(0xb4ULL);
    r10 = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rbp));
    r9 = (u64)(u32)(rax - 0x5a);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r11));
    rax = (u64)(((rax) + ((u64)(long long)(-0x5aLL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0x5aLL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0x5aLL)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rdx)));
    zf = ((u64)(rcx) == (u64)(rdx)); cf = ((u64)(rcx) < (u64)(rdx)); sf = ((u64)(((rcx) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422C686D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r10)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x54) = (u16)((u32)(r8));
    rsi = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1422C6960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x44) = (u16)((u32)(rbp));
    rax = (u64)(u32)(r14 + r14);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(r12 + 2);
    rcx = (u64)(rsp + 0xf2);
    return rax;
}

u64 sub_1422C7238(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x7640ULL)));
    zf = ((u32)((((u32)(rax)) + (0x7640ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x7640ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x720) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD160));
    *(u16*)(rbx + 0x728) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CEB50));
    *(u16*)(rbx + 0x710) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE2E0));
    *(u16*)(rbx + 0x708) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CEE10));
    return rax;
}

u64 sub_1422C7304(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x338) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CCD10));
    *(u16*)(rbx + 0x348) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE9C0));
    *(u16*)(rbx + 0x368) = (u16)(rax);
    return rax;
}

u64 sub_1422C7421(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422CE470));
    *(u16*)(rbx + 0xa8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CEF90));
    *(u16*)(rbx + 0xb8) = (u16)(rax);
    return rax;
}

u64 sub_1422CD970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422CDE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1422C8E10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x20ULL);
    rax = F_1422CD5C0_sub_1422CDE20(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422CDF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0x8948ffffULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422CD5C0_sub_1422CDF60(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422CE090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0x8948ffffULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x40ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x40ULL);
    rax = F_1422CD5C0_sub_1422CE090(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422CEE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422CC420));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422CD5C0_sub_1422CEE60(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422CEFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1422CC9A0));
    return rax;
}

u64 sub_1422CFBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1422CC6F0));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x20ULL);
    rax = F_1422CD5C0_sub_1422CFBA0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422CFC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422CD5C0_sub_1422CFC90(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422CFCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422CCA60));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    return rax;
}

u64 sub_1422D0160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6BA0));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5B20));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7C00));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6170));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7F30));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D75A0));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_1422D01B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x7718ULL)));
    zf = ((u32)((((u32)(rax)) + (0x7718ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x7718ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8B10));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8510));
    *(u16*)(rbx + 0x78) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8DE0));
    *(u16*)(rbx + 0x70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6440));
    *(u16*)(rbx + 0x68) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D87E0));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_1422D5E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D1440));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D5E60(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D5EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D5EC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D5F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D5F70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D6180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D53E0));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D1440));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D6180(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D61E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D1440));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D61E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D6290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D1510));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D6290(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D62C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422D5400));
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    return rax;
}

u64 sub_1422D6450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D58A0));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D1440));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D6450(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D64B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D1440));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D64B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D6570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D6570(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D6FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x20ULL);
    rax = F_1422D65F0_sub_1422D6FA0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rsi - 0x6e) = (u8)(((*(u8*)(rsi - 0x6e)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rsi - 0x6e)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x6e)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(rax + 0x74);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422D2E80));
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    return rax;
}

u64 sub_1422D75A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422D53E0));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D2D70));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D75A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D7600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D5400));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D2D70));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D7600(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D76B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D53E0));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5190));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D76B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D78E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D58A0));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D2D70));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D78E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D7940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D2D70));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D7940(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D79F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D5190));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D79F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D7A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422D5920));
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    return rax;
}

u64 sub_1422D7C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D1440));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D53E0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D7C10(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D7C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D53E0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D7C70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D7D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D5400));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D7D20(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D7D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422D1510));
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    return rax;
}

u64 sub_1422D7F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D2D70));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D53E0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D7F40(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D7FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D53E0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D7FA0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D5400));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D8050(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422D5190));
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    return rax;
}

u64 sub_1422D82D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D82D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D8380(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D53E0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D8530(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D8590(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1422D65F0_sub_1422D8650(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422D5920));
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5400));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    return rax;
}

u64 sub_1422D87F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D1440));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D58A0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D87F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D58A0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D8850(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D8910(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D2D70));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D58A0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D8B20(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D58A0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D8B80(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D5920));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D8C30(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422D5190));
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    return rax;
}

u64 sub_1422D8DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D53E0));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D58A0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D8DF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D58A0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D8E50(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D8F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D8F10(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D92E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D58A0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422D65F0_sub_1422D92E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D9310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422D5420));
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    return rax;
}

u64 sub_1422D93E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1422D58A0));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5920));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D93E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422D97D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422DA7D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x4c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_1422DCDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422DCEC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)((long long)(short)(*(u16*)(r8 + 2)));
    rax = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_1422DD330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1422DE670));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422DD720));
    *(u16*)(rcx + 8) = (u16)(rax);
    return F_1422FF300_sub_1422DD330(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422DD338(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422DD720));
    *(u16*)(rcx + 8) = (u16)(rax);
    return F_1422FF300_sub_1422DD338(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422DD52F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_1422DD52F(rcx, rdx, r8, r9);
    return F_1422DD5D6_sub_1422DD52F(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(r15)));
    rcx = (u64)(r9);
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    return rax;
}

u64 sub_1422DED98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rcx + 0x618);
    *(u16*)(rsp) = (u16)(r15);
    r15 = (u64)(u32)((u32)(r12));
    rbp = (u64)(u32)(*(u16*)(rbx - 0x30c));
    return rax;
}

u64 sub_1422DEED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1422E0220));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422DF2E0));
    *(u16*)(rcx + 8) = (u16)(rax);
    return F_1422FDF40_sub_1422DEED0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422DEED8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1422DF2E0));
    *(u16*)(rcx + 8) = (u16)(rax);
    return F_1422FDF40_sub_1422DEED8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422DF160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(r12 + rdx*8 + 2));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r12 + rdx*8 + 6));
    *(u16*)(rcx + 4) = (u16)((u16)(rax));
    return rax;
}

u64 sub_1422E6B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x150) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422E63B0));
    *(u16*)(rcx + 0x170) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422E6780));
    *(u16*)(rcx + 0x178) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422E6580));
    *(u16*)(rcx + 0x180) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422EB990));
    *(u16*)(rcx + 0x158) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422EB930));
    *(u16*)(rcx + 0x160) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422EB8D0));
    *(u16*)(rcx + 0x168) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422EBE30));
    *(u16*)(rcx + 0x188) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422EC5B0));
    *(u16*)(rcx + 0x190) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422E6C20));
    *(u16*)(rcx + 0x198) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422EB360));
    *(u16*)(rcx + 0x1a0) = (u16)(rax);
    return F_1422FDF40_sub_1422E6B80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422EA610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1422E9160_sub_1422EA610(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422ECF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x50) = (u16)(r12);
    rbx = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x58) = (u16)(r14);
    r12 = (u64)(rcx);
    rcx = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(rdx));
    r14 = (u64)(u32)((u32)(r15));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422ECFBD;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rbx));
    L_1422ECF92:;
    rcx = (u64)(r12);
    rax = F_140108310_sub_1422ECF50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422ECFB8;
    rbx = (u64)(u32)((u32)(rbp));
    r14 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(2ULL);
    r14 = (u64)(u32)((((u32)(r14)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422ECF92;
    L_1422ECFB8:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    L_1422ECFBD:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422ECFD4;
    L_1422ECFC1:;
    rcx = (u64)(r12);
    rax = F_140108310_sub_1422ECF50(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r15))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r15)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1422ECFC1;
    L_1422ECFD4:;
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(r15 + r14);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)(rsi + rsi);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1422ED018;
    rcx = (u64)(u32)(rsi + rsi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1422ED047;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422ED009;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422ED009:;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422ED018:;
    rdx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(u32)(rdx + rdx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1422ED042;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422ED039;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(rdi - 1);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422ED039:;
    rcx = (u64)(u32)(rax + 1);
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    L_1422ED042:;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(rdi - 1);
    L_1422ED047:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422F3FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    r15 = (u64)(r8);
    rbp = (u64)((long long)(i32)((u32)(r9)));
    r8 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_1425E2290));
    rsi = (u64)(rcx);
    rax = F_140204510_sub_1422F3FF0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(rsp + 0x60));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422F4073;
    L_1422F4030:;
    r14 = (u64)(u32)(((u32)(r14)) - 1); zf = ((u32)((u32)(r14)) == 0);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422F405C;
    L_1422F4040:;
    r8 = (u64)(u32)(*(u8*)(rbx + rdi));
    rdx = (u64)((u64)(&g_rip_14293D50C));
    rcx = (u64)(rsi);
    rax = F_140204510_sub_1422F3FF0(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1422F4040;
    L_1422F405C:;
    rdx = (u64)((u64)(&g_rip_1425E2300));
    rcx = (u64)(rsi);
    rdi = (u64)(((rdi) + (r15)));
    zf = ((u64)(((rdi) + (r15))) == 0); sf = ((u64)(((rdi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140204510_sub_1422F3FF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422F4030;
    L_1422F4073:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1422F4080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422FBDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rdi = (u64)(rcx);
    rbp = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(u32)(1ULL);
    r14 = (u64)(u32)((u32)(r9));
    r15 = (u64)(rdx);
    rax = F_14050EF1C_sub_1422FBDA0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_1425E2290));
    rcx = (u64)(rax);
    rsi = (u64)(rax);
    rax = F_140204510_sub_1422FBDA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422FBE33;
    r15 = (u64)(((long long)(r15) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (r15)));
    zf = ((u64)(((r15) + (r15))) == 0); sf = ((u64)(((r15) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    L_1422FBDF0:;
    r14 = (u64)(u32)(((u32)(r14)) - 1); zf = ((u32)((u32)(r14)) == 0);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422FBE1C;
    L_1422FBE00:;
    r8 = (u64)(u32)(*(u16*)(rdi + rbx*2));
    rdx = (u64)((u64)(&g_rip_14293D530));
    rcx = (u64)(rsi);
    rax = F_140204510_sub_1422FBDA0(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1422FBE00;
    L_1422FBE1C:;
    rdx = (u64)((u64)(&g_rip_1425E2300));
    rcx = (u64)(rsi);
    rdi = (u64)(((rdi) + (r15)));
    zf = ((u64)(((rdi) + (r15))) == 0); sf = ((u64)(((rdi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140204510_sub_1422FBDA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422FBDF0;
    L_1422FBE33:;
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

u64 sub_1422FBE50(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    r15 = (u64)(r8);
    rbp = (u64)((long long)(i32)((u32)(r9)));
    r8 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_1425E2290));
    rsi = (u64)(rcx);
    rax = F_140204510_sub_1422FBE50(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(rsp + 0x60));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422FBED3;
    r15 = (u64)(((long long)(r15) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (r15)));
    zf = ((u64)(((r15) + (r15))) == 0); sf = ((u64)(((r15) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    L_1422FBE95:;
    r14 = (u64)(u32)(((u32)(r14)) - 1); zf = ((u32)((u32)(r14)) == 0);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422FBEBC;
    L_1422FBEA0:;
    r8 = (u64)(u32)(*(u16*)(rdi + rbx*2));
    rdx = (u64)((u64)(&g_rip_14293D530));
    rcx = (u64)(rsi);
    rax = F_140204510_sub_1422FBE50(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1422FBEA0;
    L_1422FBEBC:;
    rdx = (u64)((u64)(&g_rip_1425E2300));
    rcx = (u64)(rsi);
    rdi = (u64)(((rdi) + (r15)));
    zf = ((u64)(((rdi) + (r15))) == 0); sf = ((u64)(((rdi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140204510_sub_1422FBE50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422FBE95;
    L_1422FBED3:;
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

u64 sub_1422FDE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r8 = (u64)(r10);
    rax = (u64)((u64)(&g_rip_14293D540));
    r8 = (u64)(((r8) << ((u8)(rcx))));
    zf = ((u64)(((r8) << ((u8)(rcx)))) == 0); sf = ((u64)(((r8) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + r8*2));
    return rax;
    return rax;
}

u64 sub_1422FDE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_142306DD0_sub_1422FDE70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422FDF38;
    rcx = (u64)((u64)(&g_rip_14010DFF0));
    *(u16*)(rbx + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14010EAB0));
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14010F410));
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422FDF38;
    rcx = (u64)((u64)(&g_rip_14010D7B0));
    *(u16*)(rbx) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14010BDD0));
    *(u16*)(rbx + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14010C7C0));
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14010D050));
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422FDF38;
    rcx = (u64)((u64)(&g_rip_14010B700));
    *(u16*)(rbx) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140109E30));
    *(u16*)(rbx + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14010A7C0));
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14010B000));
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1422FDF38;
    rax = (u64)((u64)(&g_rip_140109AA0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140108610));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140108CD0));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140109440));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    L_1422FDF38:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422FE270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xfde2dc66ULL)));
    zf = ((u32)((((u32)(rax)) | (0xfde2dc66ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xfde2dc66ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x2a8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C8D0));
    *(u16*)(rbx + 0x2f0) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012BFD0));
    *(u16*)(rbx + 0x2b0) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C000));
    *(u16*)(rbx + 0x2c8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012BF50));
    *(u16*)(rbx + 0x300) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C1D0));
    *(u16*)(rbx + 0x2b8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C250));
    *(u16*)(rbx + 0x2c0) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C280));
    *(u16*)(rbx + 0x2e8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C620));
    *(u16*)(rbx + 0x2d0) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C6A0));
    *(u16*)(rbx + 0x2e0) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C6D0));
    *(u16*)(rbx + 0x2d8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C7E0));
    *(u16*)(rbx + 0x2f8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C2B0));
    *(u16*)(rbx + 0x310) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C700));
    *(u16*)(rbx + 0x320) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14012C870));
    return rax;
}

u64 F_1404FE110_sub_1422C4B50(u64, u64, u64, u64);
u64 F_1422C3880_sub_1422C4B50(u64, u64, u64, u64);
u64 F_1422C3A90_sub_1422C4B50(u64, u64, u64, u64);
u64 F_1422C4E20_sub_1422C4B50(u64, u64, u64, u64);
extern u8 g_rip_1422CCB00;
extern u8 g_rip_1422CCB40;
extern u8 g_rip_1422CCB90;
extern u8 g_rip_1422CCCC0;
extern u8 g_rip_1422CCDA0;
extern u8 g_rip_1422CCDF0;
extern u8 g_rip_1422CCE40;
extern u8 g_rip_1422CCF80;
extern u8 g_rip_1422CD070;
extern u8 g_rip_1422CD0C0;
extern u8 g_rip_1422CD110;
extern u8 g_rip_1422CD250;
extern u8 g_rip_1422CD340;
extern u8 g_rip_1422CD390;
extern u8 g_rip_1422CD4D0;
extern u8 g_rip_1422CD570;
extern u8 g_rip_1422CD980;
extern u8 g_rip_1422CD9D0;
extern u8 g_rip_1422CDA20;
extern u8 g_rip_1422CDB60;
extern u8 g_rip_1422CDC50;
extern u8 g_rip_1422CDC90;
extern u8 g_rip_1422CDCE0;
extern u8 g_rip_1422CDD30;
extern u8 g_rip_1422CDD80;
extern u8 g_rip_1422CDDD0;
extern u8 g_rip_1422CDE20;
extern u8 g_rip_1422CDE60;
extern u8 g_rip_1422CDEB0;
extern u8 g_rip_1422CDFE0;
extern u8 g_rip_1422CE030;
extern u8 g_rip_1422CE080;
extern u8 g_rip_1422CE0C0;
extern u8 g_rip_1422CE110;
extern u8 g_rip_1422CE1F0;
extern u8 g_rip_1422CE240;
extern u8 g_rip_1422CE290;
extern u8 g_rip_1422CE3D0;
extern u8 g_rip_1422CE4C0;
extern u8 g_rip_1422CE510;
extern u8 g_rip_1422CE560;
extern u8 g_rip_1422CE6A0;
extern u8 g_rip_1422CE740;
extern u8 g_rip_1422CE790;
extern u8 g_rip_1422CE7E0;
extern u8 g_rip_1422CE830;
extern u8 g_rip_1422CE970;
extern u8 g_rip_1422CEA60;
extern u8 g_rip_1422CEAB0;
extern u8 g_rip_1422CEB00;
extern u8 g_rip_1422CEC40;
extern u8 g_rip_1422CED30;
extern u8 g_rip_1422CED70;
extern u8 g_rip_1422CEDC0;
extern u8 g_rip_1422CEEF0;
extern u8 g_rip_1422CEFD0;
extern u8 g_rip_1422CF020;
extern u8 g_rip_1422CF160;
extern u8 g_rip_1422CF200;
extern u8 g_rip_1422CF250;
extern u8 g_rip_1422CF2A0;
extern u8 g_rip_1422CF3E0;
extern u8 g_rip_1422CF480;
extern u8 g_rip_1422CF4D0;
extern u8 g_rip_1422CF520;
extern u8 g_rip_1422CF570;
extern u8 g_rip_1422CF6B0;
extern u8 g_rip_1422CF750;
extern u8 g_rip_1422CF7A0;
extern u8 g_rip_1422CF7F0;
extern u8 g_rip_1422CF930;
extern u8 g_rip_1422CF9D0;
extern u8 g_rip_1422CFA20;
extern u8 g_rip_1422CFA60;
extern u8 g_rip_1422CFAB0;
extern u8 g_rip_1422CFB00;
extern u8 g_rip_1422CFB50;
extern u8 g_rip_1422CFBA0;
extern u8 g_rip_1422CFBE0;
extern u8 g_rip_1422CFD10;
extern u8 g_rip_1422CFD60;
u64 F_1422FE1A0_sub_1422C7440(u64, u64, u64, u64);
extern u8 g_rip_1422C87F0;
u64 F_1422CD5C0_sub_1422CE220(u64, u64, u64, u64);
extern u8 g_rip_1422D5AC0;
extern u8 g_rip_1422D5C20;
extern u8 g_rip_1422D5DE0;
extern u8 g_rip_1422D5F40;
extern u8 g_rip_1422D6110;
extern u8 g_rip_1422D61C0;
extern u8 g_rip_1422D6270;
extern u8 g_rip_1422D63E0;
extern u8 g_rip_1422D6490;
extern u8 g_rip_1422D6B40;
extern u8 g_rip_1422D6CA0;
extern u8 g_rip_1422D7090;
extern u8 g_rip_1422D7370;
extern u8 g_rip_1422D7540;
extern u8 g_rip_1422D75F0;
extern u8 g_rip_1422D76A0;
extern u8 g_rip_1422D7870;
extern u8 g_rip_1422D7920;
extern u8 g_rip_1422D79D0;
extern u8 g_rip_1422D7BA0;
extern u8 g_rip_1422D7D00;
extern u8 g_rip_1422D7ED0;
extern u8 g_rip_1422D7F80;
extern u8 g_rip_1422D8030;
extern u8 g_rip_1422D81F0;
extern u8 g_rip_1422D82A0;
extern u8 g_rip_1422D8350;
extern u8 g_rip_1422D84B0;
extern u8 g_rip_1422D8560;
extern u8 g_rip_1422D8610;
extern u8 g_rip_1422D8780;
extern u8 g_rip_1422D8830;
extern u8 g_rip_1422D8AB0;
extern u8 g_rip_1422D8B60;
extern u8 g_rip_1422D8C10;
extern u8 g_rip_1422D8D80;
extern u8 g_rip_1422D8E30;
extern u8 g_rip_1422D8EE0;
extern u8 g_rip_1422D9210;
extern u8 g_rip_1422D93D0;
extern u8 g_rip_1422D59B0;
extern u8 g_rip_1422D5A00;
extern u8 g_rip_1422D5A60;
extern u8 g_rip_1422D5BC0;
extern u8 g_rip_1422D5CC0;
extern u8 g_rip_1422D5D20;
extern u8 g_rip_1422D5D80;
extern u8 g_rip_1422D5EE0;
extern u8 g_rip_1422D5FF0;
extern u8 g_rip_1422D6050;
extern u8 g_rip_1422D60B0;
extern u8 g_rip_1422D6210;
extern u8 g_rip_1422D6320;
extern u8 g_rip_1422D6380;
extern u8 g_rip_1422D64E0;
extern u8 g_rip_1422D6590;
extern u8 g_rip_1422D6A20;
extern u8 g_rip_1422D6A80;
extern u8 g_rip_1422D6AE0;
extern u8 g_rip_1422D6C40;
extern u8 g_rip_1422D6D50;
extern u8 g_rip_1422D6DA0;
extern u8 g_rip_1422D6E00;
extern u8 g_rip_1422D6E60;
extern u8 g_rip_1422D6EC0;
extern u8 g_rip_1422D6F20;
extern u8 g_rip_1422D6F80;
extern u8 g_rip_1422D6FD0;
extern u8 g_rip_1422D7030;
extern u8 g_rip_1422D71A0;
extern u8 g_rip_1422D7200;
extern u8 g_rip_1422D7260;
extern u8 g_rip_1422D72B0;
extern u8 g_rip_1422D7310;
extern u8 g_rip_1422D7420;
extern u8 g_rip_1422D7480;
extern u8 g_rip_1422D74E0;
extern u8 g_rip_1422D7640;
extern u8 g_rip_1422D7750;
extern u8 g_rip_1422D77B0;
extern u8 g_rip_1422D7810;
extern u8 g_rip_1422D7970;
extern u8 g_rip_1422D7A20;
extern u8 g_rip_1422D7A80;
extern u8 g_rip_1422D7AE0;
extern u8 g_rip_1422D7B40;
extern u8 g_rip_1422D7CA0;
extern u8 g_rip_1422D7DB0;
extern u8 g_rip_1422D7E10;
extern u8 g_rip_1422D7E70;
extern u8 g_rip_1422D7FD0;
extern u8 g_rip_1422D80E0;
extern u8 g_rip_1422D8130;
extern u8 g_rip_1422D8190;
extern u8 g_rip_1422D82F0;
extern u8 g_rip_1422D83F0;
extern u8 g_rip_1422D8450;
extern u8 g_rip_1422D85B0;
extern u8 g_rip_1422D8660;
extern u8 g_rip_1422D86C0;
extern u8 g_rip_1422D8720;
extern u8 g_rip_1422D8880;
extern u8 g_rip_1422D8930;
extern u8 g_rip_1422D8990;
extern u8 g_rip_1422D89F0;
extern u8 g_rip_1422D8A50;
extern u8 g_rip_1422D8BB0;
extern u8 g_rip_1422D8C60;
extern u8 g_rip_1422D8CC0;
extern u8 g_rip_1422D8D20;
extern u8 g_rip_1422D8E80;
extern u8 g_rip_1422D8F30;
extern u8 g_rip_1422D8F90;
extern u8 g_rip_1422D8FE0;
extern u8 g_rip_1422D9040;
extern u8 g_rip_1422D90A0;
extern u8 g_rip_1422D9100;
extern u8 g_rip_1422D9160;
extern u8 g_rip_1422D91B0;
extern u8 g_rip_1422D9310;
extern u8 g_rip_1422D9370;
u64 F_1422FDF40_sub_1422D0520(u64, u64, u64, u64);
u64 F_1422DB530_sub_1422DC000(u64, u64, u64, u64);
extern u8 g_rip_14293B230;
extern u8 g_rip_142B8ACE8;
u64 F_1404FE110_sub_1422DF2F0(u64, u64, u64, u64);
u64 F_1422DEEF0_sub_1422DF2F0(u64, u64, u64, u64);
u64 F_1422DF670_sub_1422DF2F0(u64, u64, u64, u64);
extern u8 g_rip_14293B608;
u64 F_1422F46DE_sub_1422F4340(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
u64 F_1422F4090_sub_1422F4B00(u64, u64, u64, u64);
u64 F_1422F49F0_sub_1422F4B00(u64, u64, u64, u64);
u64 F_1401495A0_sub_1422FFC40(u64, u64, u64, u64);
u64 F_1422FF500_sub_1422FFC40(u64, u64, u64, u64);
u64 F_1422FF840_sub_1422FFC40(u64, u64, u64, u64);
u64 F_1422FFE31_sub_1422FFC40(u64, u64, u64, u64);

u64 sub_1422C2B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rbp)));
    rcx = (u64)(u32)(r12 + r13);
    rdx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rax))));
    return rax;
}

u64 sub_1422C4B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(rdi + 1);
    rax = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rax)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rsp + 0x60);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(rdi));
    if ((!zf && (sf == of))) { r9 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    r8 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(((r8) + (r10)));
    zf = ((u64)(((r8) + (r10))) == 0); sf = ((u64)(((r8) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1422C4E20_sub_1422C4B50(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(rdi*2 - 2);
    r13 = (u64)(u32)(2ULL);
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(rsp + 0x60);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    goto L_1422C4C0D;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1422C3A90_sub_1422C4B50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422C4BF5;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    r8 = (u64)(u32)(rdi + 1);
    rcx = (u64)(u32)((u32)(r15));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { r9 = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) + (r10)));
    zf = ((u64)(((rdx) + (r10))) == 0); sf = ((u64)(((rdx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1422C3880_sub_1422C4B50(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    rcx = (u64)(rsp + 0x60);
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1422C4C07;
    L_1422C4BF5:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(u32)(rsi - 1);
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(r10 - 1);
    if ((sf != of)) { rax = (u64)(u32)((u32)(r15)); }
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1422C4C07:;
    r13 = (u64)(u32)(1ULL);
    L_1422C4C0D:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rcx);
    r12 = (u64)(u32)((u32)(rbp));
    r11 = (u64)(rsi);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422C4CCA;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbp = (u64)((long long)(i32)((u32)(rdi)));
    L_1422C4C30:;
    rdi = (u64)(u32)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) & (0x3eULL)));
    zf = ((u32)((((u32)(rdi)) & (0x3eULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0x3eULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422C4CB6;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    r9 = (u64)(rcx);
    r10 = (u64)((long long)(i32)((u32)(r12)));
    r10 = (u64)(((long long)(r10) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r10) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r10) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (r10)));
    zf = ((u64)(r9) == (u64)(r10)); cf = ((u64)(r9) < (u64)(r10)); sf = ((u64)(((r9) - (r10))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) + (r14)));
    zf = ((u64)(((rsi) + (r14))) == 0); sf = ((u64)(((rsi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    L_1422C4C53:;
    { u64 _a = (u64)(r10), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1422C4C8B;
    rax = (u64)(u32)(*(u8*)(r9));
    rcx = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u8*)(r9 - 1));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rdi))));
    r10 = (u64)(((r10) + (r13)));
    zf = ((u64)(((r10) + (r13))) == 0); sf = ((u64)(((r10) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (r13)));
    zf = ((u64)(r9) == (u64)(r13)); cf = ((u64)(r9) < (u64)(r13)); sf = ((u64)(((r9) - (r13))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsi) = (u8)((u8)(rax));
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1422C4C53;
    goto L_1422C4CB2;
    L_1422C4C8B:;
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(r8);
    rax = (u64)(((long long)(rax) * (long long)(rbx)));
    rdx = (u64)(((rdx) - (rbp)));
    zf = ((u64)(rdx) == (u64)(rbp)); cf = ((u64)(rdx) < (u64)(rbp)); sf = ((u64)(((rdx) - (rbp))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) + (r14)));
    zf = ((u64)(((rax) + (r14))) == 0); sf = ((u64)(((rax) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rsp + 0x50))));
    zf = ((u64)(((rax) + (*(u16*)(rsp + 0x50)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsp + 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    L_1422C4CA2:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1422C4CA2;
    L_1422C4CB2:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    L_1422C4CB6:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    r12 = (u64)(u32)((((u32)(r12)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r12)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r12)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1422C4C30;
    L_1422C4CCA:;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_1422C4B50(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_1422C5FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 0x14)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rsi))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 5)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rdi))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1422C5FD5;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1422C5FDC;
    L_1422C5FD5:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(r9)); }
    L_1422C5FDC:;
    *(u16*)(r10 + 4) = (u16)((u16)(r8));
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 0x36)));
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 0x27)));
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 6)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r15))));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r12))));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(rbx))));
    return rax;
}

u64 sub_1422C6000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r14))));
    r8 = (u64)(u32)((((u32)(r8)) + (8ULL)));
    zf = ((u32)((((u32)(r8)) + (8ULL))) == 0); sf = ((u32)((((u32)(r8)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 0x17)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rbp))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 0x16)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rsi))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 7)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rdi))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1422C6036;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1422C603D;
    L_1422C6036:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(r9)); }
    L_1422C603D:;
    *(u16*)(r10 + 6) = (u16)((u16)(r8));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (r13)));
    zf = ((u64)(((r10) + (r13))) == 0); sf = ((u64)(((r10) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422C6510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax + 2);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(rcx))));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rsi))));
    rcx = (u64)(u32)(rdx + 0x80);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422C7440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1422CE740));
    *(u16*)(rbx + 0xe0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF750));
    *(u16*)(rbx + 0xd8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF200));
    *(u16*)(rbx + 0x100) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF9D0));
    *(u16*)(rbx + 0xf8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD570));
    *(u16*)(rbx + 0xf0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF480));
    *(u16*)(rbx + 0xe8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE0C0));
    *(u16*)(rbx + 0x3b8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CFD10));
    *(u16*)(rbx + 0x400) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CCF80));
    *(u16*)(rbx + 0x3c8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDB60));
    *(u16*)(rbx + 0x3c0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CCCC0));
    *(u16*)(rbx + 0x3d0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE970));
    *(u16*)(rbx + 0x3f0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD250));
    *(u16*)(rbx + 0x3f8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CEC40));
    *(u16*)(rbx + 0x3e0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE3D0));
    *(u16*)(rbx + 0x3d8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CEEF0));
    *(u16*)(rbx + 0x3e8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE6A0));
    *(u16*)(rbx + 0x410) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF6B0));
    *(u16*)(rbx + 0x408) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF160));
    *(u16*)(rbx + 0x430) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF930));
    *(u16*)(rbx + 0x428) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD4D0));
    *(u16*)(rbx + 0x420) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF3E0));
    *(u16*)(rbx + 0x418) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE110));
    *(u16*)(rbx + 0x7f8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CFD60));
    *(u16*)(rbx + 0x840) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDCE0));
    *(u16*)(rbx + 0x770) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CFAB0));
    *(u16*)(rbx + 0x7b8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CCDF0));
    *(u16*)(rbx + 0x780) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD9D0));
    *(u16*)(rbx + 0x778) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CCB40));
    *(u16*)(rbx + 0x788) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE7E0));
    *(u16*)(rbx + 0x7a8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD0C0));
    *(u16*)(rbx + 0x7b0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CEAB0));
    *(u16*)(rbx + 0x798) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE240));
    *(u16*)(rbx + 0x790) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CED70));
    *(u16*)(rbx + 0x7a0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE510));
    *(u16*)(rbx + 0x7c8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF520));
    *(u16*)(rbx + 0x7c0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CEFD0));
    *(u16*)(rbx + 0x7e8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF7A0));
    *(u16*)(rbx + 0x7e0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD340));
    *(u16*)(rbx + 0x7d8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF250));
    *(u16*)(rbx + 0x7d0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDD80));
    *(u16*)(rbx + 0x440) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CFB00));
    *(u16*)(rbx + 0x488) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CCE40));
    *(u16*)(rbx + 0x450) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDA20));
    *(u16*)(rbx + 0x448) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CCB90));
    *(u16*)(rbx + 0x458) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_1422CE830));
    *(u16*)(rbx + 0x478) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD110));
    *(u16*)(rbx + 0x480) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CEB00));
    *(u16*)(rbx + 0x468) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE290));
    *(u16*)(rbx + 0x460) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CEDC0));
    *(u16*)(rbx + 0x470) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE560));
    *(u16*)(rbx + 0x498) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF570));
    *(u16*)(rbx + 0x490) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF020));
    *(u16*)(rbx + 0x4b8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF7F0));
    *(u16*)(rbx + 0x4b0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD390));
    *(u16*)(rbx + 0x4a8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF2A0));
    *(u16*)(rbx + 0x4a0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDC50));
    *(u16*)(rbx + 0x110) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CFA20));
    *(u16*)(rbx + 0x158) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CCDA0));
    *(u16*)(rbx + 0x120) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD980));
    *(u16*)(rbx + 0x118) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CCB00));
    *(u16*)(rbx + 0x128) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE790));
    *(u16*)(rbx + 0x148) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CD070));
    *(u16*)(rbx + 0x150) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CEA60));
    *(u16*)(rbx + 0x138) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE1F0));
    *(u16*)(rbx + 0x130) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CED30));
    *(u16*)(rbx + 0x140) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE4C0));
    *(u16*)(rbx + 0x168) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CF4D0));
    *(u16*)(rbx + 0x160) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDC90));
    *(u16*)(rbx + 0x4c8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CFA60));
    *(u16*)(rbx + 0x510) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDD30));
    *(u16*)(rbx + 0x908) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDEB0));
    *(u16*)(rbx + 0x880) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CFBE0));
    *(u16*)(rbx + 0x8c8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDDD0));
    *(u16*)(rbx + 0x550) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CFB50));
    *(u16*)(rbx + 0x598) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDE20));
    *(u16*)(rbx + 0x198) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CFBA0));
    *(u16*)(rbx + 0x1e0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDE60));
    *(u16*)(rbx + 0x5d8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CDFE0));
    *(u16*)(rbx + 0x990) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE030));
    *(u16*)(rbx + 0x660) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422CE080));
    *(u16*)(rbx + 0x220) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422FE1A0_sub_1422C7440(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422C8BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x69ULL)));
    zf = ((u8)((((u8)(rax)) + (0x69ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x69ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8C00;
    rax = (u64)(u32)((u32)(r15));
    goto L_1422C8C07;
    L_1422C8C00:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(r12)); }
    L_1422C8C07:;
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x46)));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + r13*4) = (u16)((u16)(rax));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8C1F;
    r10 = (u64)(u32)((u32)(r15));
    goto L_1422C8C26;
    L_1422C8C1F:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r10 = (u64)(u32)((u32)(r12)); }
    L_1422C8C26:;
    rax = (u64)(r13*2);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax*2) = (u16)((u16)(r10));
    r10 = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x48)));
    rax = (u64)(u32)(r10 + r11);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8C4A;
    rax = (u64)(u32)((u32)(r15));
    goto L_1422C8C51;
    L_1422C8C4A:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(r12)); }
    L_1422C8C51:;
    r11 = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x4a)));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + r13*8) = (u16)((u16)(rax));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8C69;
    rbx = (u64)(u32)((u32)(r15));
    goto L_1422C8C70;
    L_1422C8C69:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rbx = (u64)(u32)((u32)(r12)); }
    L_1422C8C70:;
    rax = (u64)(r13*4);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax*2) = (u16)((u16)(rbx));
    rbx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x4c)));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8C90;
    rdi = (u64)(u32)((u32)(r15));
    goto L_1422C8C97;
    L_1422C8C90:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdi = (u64)(u32)((u32)(r12)); }
    L_1422C8C97:;
    rax = (u64)(r13*2);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax*4) = (u16)((u16)(rdi));
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x4e)));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8CC3;
    *(u16*)(rsp + 0xb0) = (u16)((u32)(r15));
    goto L_1422C8CD1;
    L_1422C8CC3:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(r12)); }
    *(u16*)(rsp + 0xb0) = (u16)((u32)(rax));
    L_1422C8CD1:;
    r12 = (u64)(u32)(*(u16*)(rsp + 0xb0));
    rdi = (u64)(u32)((((u32)(rdi)) - (*(u16*)(rsp + 0xa0))));
    zf = ((u32)((u32)(rdi)) == (u32)(*(u16*)(rsp + 0xa0))); cf = ((u32)((u32)(rdi)) < (u32)(*(u16*)(rsp + 0xa0))); sf = ((u32)((((u32)(rdi)) - (*(u16*)(rsp + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(((long long)(r13) * (long long)(0xeULL)));
    *(u16*)(rax + rcx) = (u16)((u16)(r12));
    r12 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8CFB;
    rdi = (u64)(u32)((u32)(r15));
    goto L_1422C8D02;
    L_1422C8CFB:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdi = (u64)(u32)((u32)(r12)); }
    L_1422C8D02:;
    rbx = (u64)(u32)((((u32)(rbx)) - (*(u16*)(rsp + 0xa8))));
    zf = ((u32)((u32)(rbx)) == (u32)(*(u16*)(rsp + 0xa8))); cf = ((u32)((u32)(rbx)) < (u32)(*(u16*)(rsp + 0xa8))); sf = ((u32)((((u32)(rbx)) - (*(u16*)(rsp + 0xa8)))) >> (31)) & 1; of = 0;
    rax = (u64)(r13);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax*8) = (u16)((u16)(rdi));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8D1D;
    rbx = (u64)(u32)((u32)(r15));
    goto L_1422C8D24;
    L_1422C8D1D:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rbx = (u64)(u32)((u32)(r12)); }
    L_1422C8D24:;
    r11 = (u64)(u32)((((u32)(r11)) - (*(u16*)(rsp + 0xb8))));
    zf = ((u32)((u32)(r11)) == (u32)(*(u16*)(rsp + 0xb8))); cf = ((u32)((u32)(r11)) < (u32)(*(u16*)(rsp + 0xb8))); sf = ((u32)((((u32)(r11)) - (*(u16*)(rsp + 0xb8)))) >> (31)) & 1; of = 0;
    rax = (u64)(r13*8);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax*2) = (u16)((u16)(rbx));
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8D45;
    r11 = (u64)(u32)((u32)(r15));
    goto L_1422C8D4C;
    L_1422C8D45:;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r11 = (u64)(u32)((u32)(r12)); }
    L_1422C8D4C:;
    r10 = (u64)(u32)((((u32)(r10)) - (*(u16*)(rsp + 0x30))));
    zf = ((u32)((u32)(r10)) == (u32)(*(u16*)(rsp + 0x30))); cf = ((u32)((u32)(r10)) < (u32)(*(u16*)(rsp + 0x30))); sf = ((u32)((((u32)(r10)) - (*(u16*)(rsp + 0x30)))) >> (31)) & 1; of = 0;
    rax = (u64)(r13*4);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax*4) = (u16)((u16)(r11));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8D6B;
    r10 = (u64)(u32)((u32)(r15));
    goto L_1422C8D72;
    L_1422C8D6B:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r10 = (u64)(u32)((u32)(r12)); }
    L_1422C8D72:;
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsp + 0x34))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsp + 0x34))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsp + 0x34))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsp + 0x34)))) >> (31)) & 1; of = 0;
    rax = (u64)(((long long)(r13) * (long long)(0x16ULL)));
    *(u16*)(rax + rcx) = (u16)((u16)(r10));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8D8A;
    r9 = (u64)(u32)((u32)(r15));
    goto L_1422C8D91;
    L_1422C8D8A:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r9 = (u64)(u32)((u32)(r12)); }
    L_1422C8D91:;
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rsp + 0x38))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rsp + 0x38))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rsp + 0x38))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rsp + 0x38)))) >> (31)) & 1; of = 0;
    rax = (u64)(r13*2);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax*8) = (u16)((u16)(r9));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8DB0;
    r8 = (u64)(u32)((u32)(r15));
    goto L_1422C8DB7;
    L_1422C8DB0:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(r12)); }
    L_1422C8DB7:;
    rax = (u64)(((long long)(r13) * (long long)(0x1aULL)));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r14))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rdx)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    *(u16*)(rax + rcx) = (u16)((u16)(r8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8DCD;
    rdx = (u64)(u32)((u32)(r15));
    goto L_1422C8DD4;
    L_1422C8DCD:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r12)); }
    L_1422C8DD4:;
    rax = (u64)(((long long)(r13) * (long long)(0x1cULL)));
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rsi)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    *(u16*)(rax + rcx) = (u16)((u16)(rdx));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422C8DEE;
    rax = (u64)(((long long)(r13) * (long long)(0x1eULL)));
    *(u16*)(rax + rcx) = (u16)((u16)(r15));
    goto L_1422C8DFD;
    L_1422C8DEE:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rsi = (u64)(u32)((u32)(r12)); }
    rax = (u64)(((long long)(r13) * (long long)(0x1eULL)));
    *(u16*)(rax + rcx) = (u16)((u16)(rsi));
    L_1422C8DFD:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_1422CE220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_1422CD5C0_sub_1422CE220(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x9615b385ULL) - (cf ? 1 : 0)));
    rdi = (u64)(u32)(0x48810378ULL);
    rsp = (u64)(u32)((((u32)(rsp)) - (0x58ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x58ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x58ULL)); sf = ((u32)((((u32)(rsp)) - (0x58ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1422CC420));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422C87F0));
    return rax;
}

u64 sub_1422D0080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rcx + rdx*2)));
    r11 = (u64)(rcx);
    rsi = (u64)(r9);
    r14 = (u64)(r8);
    rbx = (u64)(rdx);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(2ULL);
    if (zf) { r10 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(rdx + rdx*2);
    r8 = (u64)(u32)((long long)(short)(*(u16*)(r11 + rax*2)));
    rcx = (u64)(u32)((u8)(r10));
    r9 = (u64)(u32)((long long)(short)(*(u16*)(r11 + rbx*4)));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r11)));
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r8))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r8))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(r9)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(rcx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) - ((u16)(rdi))));
    zf = ((u16)((u16)(rcx)) == (u16)((u16)(rdi))); cf = ((u16)((u16)(rcx)) < (u16)((u16)(rdi))); sf = ((u16)((((u16)(rcx)) - ((u16)(rdi)))) >> (15)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x18));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - ((u16)(rax))));
    zf = ((u16)((u16)(rdx)) == (u16)((u16)(rax))); cf = ((u16)((u16)(rdx)) < (u16)((u16)(rax))); sf = ((u16)((((u16)(rdx)) - ((u16)(rax)))) >> (15)) & 1; of = 0;
    *(u16*)(r14) = (u16)((u16)(rdx));
    *(u16*)(r14 + rsi*2) = (u16)((u16)(rax));
    rax = (u64)(rsi + rsi*2);
    *(u16*)(r14 + rsi*4) = (u16)((u16)(rcx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(r9))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(r9)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(r14 + rax*2) = (u16)((u16)(rcx));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    return rax;
}

u64 sub_1422D0240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x2e0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D61C0));
    *(u16*)(rbx + 0x2e8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7F80));
    *(u16*)(rbx + 0x2d0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D75F0));
    *(u16*)(rbx + 0x2c8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D82A0));
    *(u16*)(rbx + 0x2d8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7920));
    *(u16*)(rbx + 0x300) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8B60));
    *(u16*)(rbx + 0x2f8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8560));
    *(u16*)(rbx + 0x320) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8E30));
    *(u16*)(rbx + 0x318) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6490));
    *(u16*)(rbx + 0x310) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8830));
    *(u16*)(rbx + 0x308) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7090));
    *(u16*)(rbx + 0x6e8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D9210));
    *(u16*)(rbx + 0x730) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5DE0));
    *(u16*)(rbx + 0x6f8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6B40));
    *(u16*)(rbx + 0x6f0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5AC0));
    *(u16*)(rbx + 0x700) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7BA0));
    *(u16*)(rbx + 0x720) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6110));
    *(u16*)(rbx + 0x728) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7ED0));
    *(u16*)(rbx + 0x710) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7540));
    *(u16*)(rbx + 0x708) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D81F0));
    *(u16*)(rbx + 0x718) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7870));
    *(u16*)(rbx + 0x740) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8AB0));
    *(u16*)(rbx + 0x738) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D84B0));
    *(u16*)(rbx + 0x760) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8D80));
    *(u16*)(rbx + 0x758) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D63E0));
    *(u16*)(rbx + 0x750) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8780));
    *(u16*)(rbx + 0x748) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7370));
    *(u16*)(rbx + 0x330) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D93D0));
    *(u16*)(rbx + 0x378) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5F40));
    *(u16*)(rbx + 0x340) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6CA0));
    *(u16*)(rbx + 0x338) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5C20));
    *(u16*)(rbx + 0x348) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7D00));
    *(u16*)(rbx + 0x368) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6270));
    *(u16*)(rbx + 0x370) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8030));
    *(u16*)(rbx + 0x358) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D76A0));
    *(u16*)(rbx + 0x350) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8350));
    *(u16*)(rbx + 0x360) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D79D0));
    *(u16*)(rbx + 0x388) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8C10));
    *(u16*)(rbx + 0x380) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8610));
    *(u16*)(rbx + 0x3a8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8EE0));
    *(u16*)(rbx + 0x3a0) = (u16)(rax);
    return rax;
}

u64 sub_1422D0520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1422D7A20));
    *(u16*)(rbx + 0xe0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8C60));
    *(u16*)(rbx + 0xd8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8660));
    *(u16*)(rbx + 0x100) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8F30));
    *(u16*)(rbx + 0xf8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6590));
    *(u16*)(rbx + 0xf0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8930));
    *(u16*)(rbx + 0xe8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D72B0));
    *(u16*)(rbx + 0x3b8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D9310));
    *(u16*)(rbx + 0x400) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5EE0));
    *(u16*)(rbx + 0x3c8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6C40));
    *(u16*)(rbx + 0x3c0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5BC0));
    *(u16*)(rbx + 0x3d0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7CA0));
    *(u16*)(rbx + 0x3f0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6210));
    *(u16*)(rbx + 0x3f8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7FD0));
    *(u16*)(rbx + 0x3e0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7640));
    *(u16*)(rbx + 0x3d8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D82F0));
    *(u16*)(rbx + 0x3e8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7970));
    *(u16*)(rbx + 0x410) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8BB0));
    *(u16*)(rbx + 0x408) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D85B0));
    *(u16*)(rbx + 0x430) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8E80));
    *(u16*)(rbx + 0x428) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D64E0));
    *(u16*)(rbx + 0x420) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8880));
    *(u16*)(rbx + 0x418) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7310));
    *(u16*)(rbx + 0x7f8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D9370));
    *(u16*)(rbx + 0x840) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6E00));
    *(u16*)(rbx + 0x770) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D9040));
    *(u16*)(rbx + 0x7b8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5D20));
    *(u16*)(rbx + 0x780) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6A80));
    *(u16*)(rbx + 0x778) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5A00));
    *(u16*)(rbx + 0x788) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7AE0));
    *(u16*)(rbx + 0x7a8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6050));
    *(u16*)(rbx + 0x7b0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7E10));
    *(u16*)(rbx + 0x798) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7480));
    *(u16*)(rbx + 0x790) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8130));
    *(u16*)(rbx + 0x7a0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D77B0));
    *(u16*)(rbx + 0x7c8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D89F0));
    *(u16*)(rbx + 0x7c0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D83F0));
    *(u16*)(rbx + 0x7e8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8CC0));
    *(u16*)(rbx + 0x7e0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6320));
    *(u16*)(rbx + 0x7d8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D86C0));
    *(u16*)(rbx + 0x7d0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6EC0));
    *(u16*)(rbx + 0x440) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D90A0));
    *(u16*)(rbx + 0x488) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5D80));
    *(u16*)(rbx + 0x450) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6AE0));
    *(u16*)(rbx + 0x448) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5A60));
    *(u16*)(rbx + 0x458) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_1422D7B40));
    *(u16*)(rbx + 0x478) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D60B0));
    *(u16*)(rbx + 0x480) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7E70));
    *(u16*)(rbx + 0x468) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D74E0));
    *(u16*)(rbx + 0x460) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8190));
    *(u16*)(rbx + 0x470) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7810));
    *(u16*)(rbx + 0x498) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8A50));
    *(u16*)(rbx + 0x490) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8450));
    *(u16*)(rbx + 0x4b8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8D20));
    *(u16*)(rbx + 0x4b0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6380));
    *(u16*)(rbx + 0x4a8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8720));
    *(u16*)(rbx + 0x4a0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6D50));
    *(u16*)(rbx + 0x110) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8F90));
    *(u16*)(rbx + 0x158) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5CC0));
    *(u16*)(rbx + 0x120) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6A20));
    *(u16*)(rbx + 0x118) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D59B0));
    *(u16*)(rbx + 0x128) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7A80));
    *(u16*)(rbx + 0x148) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D5FF0));
    *(u16*)(rbx + 0x150) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7DB0));
    *(u16*)(rbx + 0x138) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7420));
    *(u16*)(rbx + 0x130) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D80E0));
    *(u16*)(rbx + 0x140) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7750));
    *(u16*)(rbx + 0x168) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8990));
    *(u16*)(rbx + 0x160) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6DA0));
    *(u16*)(rbx + 0x4c8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D8FE0));
    *(u16*)(rbx + 0x510) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6E60));
    *(u16*)(rbx + 0x908) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7030));
    *(u16*)(rbx + 0x880) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D91B0));
    *(u16*)(rbx + 0x8c8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6F20));
    *(u16*)(rbx + 0x550) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D9100));
    *(u16*)(rbx + 0x598) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6F80));
    *(u16*)(rbx + 0x198) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D9160));
    *(u16*)(rbx + 0x1e0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D6FD0));
    *(u16*)(rbx + 0x5d8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D71A0));
    *(u16*)(rbx + 0x990) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7200));
    *(u16*)(rbx + 0x660) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422D7260));
    *(u16*)(rbx + 0x220) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422FDF40_sub_1422D0520(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422D3170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x50) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(((i32)(*(u16*)(rbp - 0x58)) * (i32)(0x7e3ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r11)) * (i32)(0x7b6ULL)));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r14))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rax)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    *(u16*)(rbp - 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)(*(u16*)(rbp - 0x80)) * (i32)(0x222ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)(*(u16*)(rsp + 0x5c)) * (i32)(0x505ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x400ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x400ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x400ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x6c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0xcfULL)));
    rax = (u64)(u32)((((u32)(rax)) + (0x800ULL)));
    zf = ((u32)((((u32)(rax)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0xfffffe4bULL)));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r10))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rax)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(r13)) * (i32)(0x732ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(r8)) * (i32)(0x3e2ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0xa73ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r12)) * (i32)(0xfffffed3ULL)));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rbp - 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xbULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(r12)) * (i32)(0xbULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x2c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x12dULL)));
    rdx = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0x505ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x3e2ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(((i32)((u32)(r8)) * (i32)(0xa73ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(r13)) * (i32)(0x1b5ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x732ULL)));
    return rax;
}

u64 sub_1422D5590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x8bULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x8bULL)); cf = ((u8)((u8)(rax)) < (u8)(0x8bULL)); sf = ((u8)((((u8)(rax)) - (0x8bULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x18ULL)));
    zf = ((u8)((((u8)(rax)) | (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x6a1ULL)));
    rax = (u64)(u32)((((u32)(rax)) + (0x400ULL)));
    zf = ((u32)((((u32)(rax)) + (0x400ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x400ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rcx*2);
    rax = (u64)(((long long)(rdi) * (long long)(0x2cULL)));
    *(u16*)(rax + rsi) = (u16)((u32)(rcx));
    rax = (u64)(r11 + r11*2);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + rax*8));
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x6a1ULL)));
    rax = (u64)(u32)((((u32)(rax)) + (0x400ULL)));
    zf = ((u32)((((u32)(rax)) + (0x400ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x400ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rcx*2);
    rax = (u64)(rdi + rdi*2);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + rax*8) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(r11) * (long long)(0x34ULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x6a1ULL)));
    rax = (u64)(u32)((((u32)(rax)) + (0x400ULL)));
    zf = ((u32)((((u32)(rax)) + (0x400ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x400ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rcx*2);
    rax = (u64)(((long long)(rdi) * (long long)(0x34ULL)));
    *(u16*)(rax + rsi) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(r11) * (long long)(0x38ULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x6a1ULL)));
    rax = (u64)(u32)((((u32)(rax)) + (0x400ULL)));
    zf = ((u32)((((u32)(rax)) + (0x400ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x400ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rcx*2);
    rax = (u64)(((long long)(rdi) * (long long)(0x38ULL)));
    *(u16*)(rax + rsi) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(r11) * (long long)(0x3cULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x6a1ULL)));
    rax = (u64)(u32)((((u32)(rax)) + (0x400ULL)));
    zf = ((u32)((((u32)(rax)) + (0x400ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x400ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rcx*2);
    rax = (u64)(((long long)(rdi) * (long long)(0x3cULL)));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    *(u16*)(rax + rsi) = (u16)((u32)(rcx));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_1422D5640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rax = (u64)(u32)(*(u16*)(rcx));
    r10 = (u64)(rdx*4);
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(r9*4);
    *(u16*)(r8) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(r10 + rcx));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*8));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + r9*8) = (u16)((u32)(rax));
    rax = (u64)(rdx + rdx*2);
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    rax = (u64)(r9 + r9*2);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rax*4) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + r10*4));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + r11*4) = (u16)((u32)(rax));
    rax = (u64)(rdx + rdx*4);
    rcx = (u64)(u32)(*(u16*)(rbx + rax*4));
    rax = (u64)(r9 + r9*4);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rax*4) = (u16)((u32)(rcx));
    rax = (u64)(rdx + rdx*2);
    rcx = (u64)(u32)(*(u16*)(rbx + rax*8));
    rax = (u64)(r9 + r9*2);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rax*8) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(rdx) * (long long)(0x1cULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r9) * (long long)(0x1cULL)));
    *(u16*)(rax + r8) = (u16)((u32)(rcx));
    rax = (u64)(rdx);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rax = (u64)(r9);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + r8) = (u16)((u32)(rcx));
    rax = (u64)(rdx + rdx*8);
    rcx = (u64)(u32)(*(u16*)(rbx + rax*4));
    rax = (u64)(r9 + r9*8);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rax*4) = (u16)((u32)(rcx));
    rax = (u64)(rdx + rdx*4);
    rcx = (u64)(u32)(*(u16*)(rbx + rax*8));
    rax = (u64)(r9 + r9*4);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rax*8) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(rdx) * (long long)(0x2cULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r9) * (long long)(0x2cULL)));
    *(u16*)(rax + r8) = (u16)((u32)(rcx));
    rax = (u64)(rdx + rdx*2);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + rax*8));
    rax = (u64)(r9 + r9*2);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rax*8) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(rdx) * (long long)(0x34ULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r9) * (long long)(0x34ULL)));
    *(u16*)(rax + r8) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(rdx) * (long long)(0x38ULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r9) * (long long)(0x38ULL)));
    *(u16*)(rax + r8) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(rdx) * (long long)(0x3cULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rax = (u64)(((long long)(r9) * (long long)(0x3cULL)));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + r8) = (u16)((u32)(rcx));
    rax = (u64)(rdx);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rax = (u64)(r9);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + r8) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(rdx) * (long long)(0x44ULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r9) * (long long)(0x44ULL)));
    *(u16*)(rax + r8) = (u16)((u32)(rcx));
    rax = (u64)(rdx + rdx*8);
    rcx = (u64)(u32)(*(u16*)(rbx + rax*8));
    rax = (u64)(r9 + r9*8);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rax*8) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(rdx) * (long long)(0x4cULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r9) * (long long)(0x4cULL)));
    *(u16*)(rax + r8) = (u16)((u32)(rcx));
    rax = (u64)(rdx + rdx*4);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + rax*8));
    rax = (u64)(r9 + r9*4);
    return rax;
}

u64 sub_1422D9710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    r10 = (u64)(rcx);
    rbx = (u64)(r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r8);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(2ULL);
    r11 = (u64)(u32)(*(u16*)(r10 + rdx*4));
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    r9 = (u64)(u32)(*(u16*)(r10));
    rax = (u64)(rdx + rdx*2);
    r8 = (u64)(u32)(*(u16*)(r10 + rax*4));
    rdx = (u64)(u32)(*(u16*)(r10 + rdx*8));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(((i32)((u32)(r11)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r11)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r11)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r11))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r11))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rcx)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1422DC000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(r8));
    rdi = (u64)(r9);
    rsi = (u64)(u32)((((u32)(rsi)) | (*(u16*)(r8 + 4))));
    zf = ((u32)((((u32)(rsi)) | (*(u16*)(r8 + 4)))) == 0); sf = ((u32)((((u32)(rsi)) | (*(u16*)(r8 + 4)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(r8);
    rsi = (u64)(u32)((((u32)(rsi)) | (*(u16*)(r8 + 8))));
    zf = ((u32)((((u32)(rsi)) | (*(u16*)(r8 + 8)))) == 0); sf = ((u32)((((u32)(rsi)) | (*(u16*)(r8 + 8)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(rdx);
    r12 = (u64)(rcx);
    rbx = (u64)(u32)(1ULL);
    if (zf) goto L_1422DC0D7;
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    r12 = (u64)(((r12) - (r9)));
    zf = ((u64)(r12) == (u64)(r9)); cf = ((u64)(r12) < (u64)(r9)); sf = ((u64)(((r12) - (r9))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x78) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x90));
    L_1422DC050:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422DC0BF;
    rax = (u64)(u32)(*(u8*)(rdi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422DC06C;
    rax = (u64)(r15*4);
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    L_1422DC06C:;
    rcx = (u64)(u32)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422DC0BF;
    rdx = (u64)(u32)(*(u8*)(rcx + rbp));
    r9 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)(*(u8*)(rcx + rbp + 0x40));
    r9 = (u64)(u32)((((u32)(r9)) >> (4ULL)));
    zf = ((u32)((((u32)(r9)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(r14 + 8)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422DC091;
    rcx = (u64)(u32)(2ULL);
    goto L_1422DC09D;
    L_1422DC091:;
    { u16 _r = (u16)(*(u16*)(r14 + 4)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_1422DC09D:;
    rax = (u64)(u32)(4ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12 + rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(r13);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_1422DB530_sub_1422DC000(rcx, rdx, r8, r9);
    L_1422DC0BF:;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422DC050;
    r15 = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    L_1422DC0D7:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422DF2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x48fe21deULL);
    rsp = (u64)(u32)((((u32)(rsp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x3d5a0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x3d648));
    r12 = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rsp + 0x3d630));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x3d628));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x3d620));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(r8);
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30050);
    rax = F_1422DEEF0_sub_1422DF2F0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x3d638)));
    rcx = (u64)((u64)(&g_rip_14293B230));
    r8 = (u64)((long long)(short)(*(u16*)(rsp + 0x3d628)));
    rdx = (u64)((long long)(short)(*(u16*)(rsp + 0x3d630)));
    rsi = (u64)(r8);
    r15 = (u64)(rdx);
    rax = (u64)(rax*8);
    { u16 _a = (u16)(*(u16*)(rax + rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1422DF44D;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rax + rcx + 6)));
    r9 = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x3d650));
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    r8 = (u64)(u32)(0x186ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(9ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)(rsp + 0x30050);
    rax = F_1422DF670_sub_1422DF2F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x3d640));
    r14 = (u64)(u32)(0x80ULL);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax + 2)));
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r14)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422DF64C;
    r12 = (u64)(((long long)(r12) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x50);
    r12 = (u64)(((r12) + (r12)));
    zf = ((u64)(((r12) + (r12))) == 0); sf = ((u64)(((r12) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    L_1422DF3F4:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422DF438;
    r8 = (u64)(r9);
    L_1422DF400:;
    rax = (u64)(u32)(*(u16*)(rdi + rdx*2));
    rcx = (u64)(u32)(*(u16*)(r8));
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (8ULL)));
    zf = ((u32)((((u32)(rax)) + (8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r14))));
    rax = (u64)(u32)((((u32)(rax)) << (7ULL)));
    zf = ((u32)((((u32)(rax)) << (7ULL))) == 0); sf = ((u32)((((u32)(rax)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1422DF423;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1422DF428;
    L_1422DF423:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rbx)); }
    L_1422DF428:;
    *(u16*)(rdi + rdx*2) = (u16)((u16)(rcx));
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1422DF400;
    L_1422DF438:;
    rdi = (u64)(((rdi) + (r12)));
    zf = ((u64)(((rdi) + (r12))) == 0); sf = ((u64)(((rdi) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (0x600ULL)));
    zf = ((u64)(((r9) + (0x600ULL))) == 0); sf = ((u64)(((r9) + (0x600ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1422DF3F4;
    goto L_1422DF64C;
    L_1422DF44D:;
    { u16 _a = (u16)(*(u16*)(rax + rcx + 2)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(rax + rcx);
    if (!zf) goto L_1422DF51D;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 4)));
    rcx = (u64)(rsp + 0x50);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x3d650));
    r9 = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    r8 = (u64)(u32)(0x186ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(0x19ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)(rsp + 0x30050);
    rax = F_1422DF670_sub_1422DF2F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x3d640));
    r10 = (u64)(u32)((long long)(short)(*(u16*)(rax)));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422DF64C;
    r12 = (u64)(((long long)(r12) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x50);
    r12 = (u64)(((r12) + (r12)));
    zf = ((u64)(((r12) + (r12))) == 0); sf = ((u64)(((r12) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    L_1422DF4B8:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422DF508;
    r8 = (u64)(r9);
    L_1422DF4D0:;
    rcx = (u64)(u32)(*(u16*)(rdi + rdx*2));
    rax = (u64)(u32)(*(u16*)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (8ULL)));
    zf = ((u32)((((u32)(rcx)) + (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r10))));
    rcx = (u64)(u32)((((u32)(rcx)) << (7ULL)));
    zf = ((u32)((((u32)(rcx)) << (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1422DF4F3;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1422DF4F8;
    L_1422DF4F3:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rbx)); }
    L_1422DF4F8:;
    *(u16*)(rdi + rdx*2) = (u16)((u16)(rax));
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1422DF4D0;
    L_1422DF508:;
    rdi = (u64)(((rdi) + (r12)));
    zf = ((u64)(((rdi) + (r12))) == 0); sf = ((u64)(((rdi) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (0x600ULL)));
    zf = ((u64)(((r9) + (0x600ULL))) == 0); sf = ((u64)(((r9) + (0x600ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1422DF4B8;
    goto L_1422DF64C;
    L_1422DF51D:;
    rbx = (u64)(u32)((long long)(short)(*(u16*)(rax + rcx + 6)));
    r14 = (u64)(u32)(0x80ULL);
    rax = (u64)(*(u16*)(rsp + 0x3d640));
    *(u16*)(rsp + 0x3d5c0) = (u16)(rbp);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x3d650));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbp));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax + 2)));
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r14)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x3d5b8) = (u16)(r13);
    r13 = (u64)(u32)((long long)(short)(*(u16*)(rax)));
    rcx = (u64)(rsp + 0x50);
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 4)));
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(r13))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(r13))); cf = ((u32)((u32)(r14)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(r14)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    r9 = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)(0x19ULL);
    r8 = (u64)(u32)(0x186ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)(rsp + 0x30050);
    rax = F_1422DF670_sub_1422DF2F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x3d630));
    rdx = (u64)(rsp + 0x30050);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x3d628));
    rcx = (u64)(rsp + 0x18050);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0x186ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)(9ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1422DF670_sub_1422DF2F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422DF63C;
    r12 = (u64)(((long long)(r12) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (r12)));
    zf = ((u64)(((r12) + (r12))) == 0); sf = ((u64)(((r12) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1422DF5D5:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422DF62C;
    r9 = (u64)(r10);
    L_1422DF5E0:;
    rcx = (u64)(u32)(*(u16*)(rdi + r8*2));
    rdx = (u64)(u32)(*(u16*)(rsp + r9 + 0x18050));
    rax = (u64)(u32)(*(u16*)(rsp + r9 + 0x50));
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r14))));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r13))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 8);
    rax = (u64)(u32)((((u32)(rax)) << (7ULL)));
    zf = ((u32)((((u32)(rax)) << (7ULL))) == 0); sf = ((u32)((((u32)(rax)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1422DF616;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1422DF61B;
    L_1422DF616:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rbp)); }
    L_1422DF61B:;
    *(u16*)(rdi + r8*2) = (u16)((u16)(rdx));
    r9 = (u64)(((r9) + (4ULL)));
    zf = ((u64)(((r9) + (4ULL))) == 0); sf = ((u64)(((r9) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u64 _a = (u64)(r8), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1422DF5E0;
    L_1422DF62C:;
    rdi = (u64)(((rdi) + (r12)));
    zf = ((u64)(((rdi) + (r12))) == 0); sf = ((u64)(((rdi) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (0x600ULL)));
    zf = ((u64)(((r10) + (0x600ULL))) == 0); sf = ((u64)(((r10) + (0x600ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1422DF5D5;
    L_1422DF63C:;
    rbp = (u64)(*(u16*)(rsp + 0x3d5c0));
    r13 = (u64)(*(u16*)(rsp + 0x3d5b8));
    L_1422DF64C:;
    rcx = (u64)(*(u16*)(rsp + 0x3d5a0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_1422DF2F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x3d5c8ULL)));
    zf = ((u64)(((rsp) + (0x3d5c8ULL))) == 0); sf = ((u64)(((rsp) + (0x3d5c8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422E5500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u8*)(r10 - 1));
    r14 = (u64)(r10 + 4);
    rbx = (u64)(u32)(*(u8*)(r10 + 2));
    rsi = (u64)(u32)(*(u8*)(r10 + 1));
    rdi = (u64)(u32)(*(u8*)(r10 + 3));
    rbp = (u64)(u32)(*(u8*)(r10 + 5));
    r15 = (u64)(u32)(*(u8*)(r14));
    r11 = (u64)(u32)((u8)(rcx));
    r8 = (u64)((long long)(i32)((u32)(r13)));
    r8 = (u64)(((long long)(r8) >> (0xaULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (0xaULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (0xaULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (0x40ULL)));
    zf = ((u64)(((r8) + (0x40ULL))) == 0); sf = ((u64)(((r8) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rdx + r8*8 + 2)));
    r8 = (u64)(rdx + r8*8);
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 5)));
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(r8)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rbx))));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rsi))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 3)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r15))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 4)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r9))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 6)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rdi))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 7)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rbp))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 - 2));
    r10 = (u64)(u32)(*(u8*)(r10 + 6));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsp)));
    r13 = (u64)(u32)((((u32)(r13)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r13)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r13)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 1)));
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r11))));
    rdx = (u64)(u32)((((u32)(rdx)) + (4ULL)));
    zf = ((u32)((((u32)(rdx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r13)));
    rax = (u64)(((long long)(rax) >> (0xaULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (0xaULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (0xaULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((((u32)(r13)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r13)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r13)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r12 - 4) = (u16)((u16)(rcx));
    rcx = (u64)((u64)(&g_rip_14293B608));
    rcx = (u64)(rcx + rax*8);
    rcx = (u64)(rcx + 0x200);
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 1)));
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 7)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r10))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 5)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rbx))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 6)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r15))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 2)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rdi))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 3)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rbp))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 4)));
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rcx)));
    rdx = (u64)(u32)((((u32)(rdx)) + (4ULL)));
    zf = ((u32)((((u32)(rdx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r9))));
    r9 = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r11))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422EBCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0x8349024eULL);
    *(u8*)(rdx) = (u8)(0x44ULL);
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbp + 2)));
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)(*(u16*)(rsp + 4));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbp = (u64)(((rbp) + (2ULL)));
    zf = ((u64)(((rbp) + (2ULL))) == 0); sf = ((u64)(((rbp) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r11 = (u64)(((r11) + (2ULL)));
    zf = ((u64)(((r11) + (2ULL))) == 0); sf = ((u64)(((r11) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x40ULL);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xc));
    rax = (u64)(u32)((((u32)(rax)) + (0x26ULL)));
    zf = ((u32)((((u32)(rax)) + (0x26ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x26ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rdx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(0x40ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(rdx))));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r8))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 8)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422F4340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r12);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(r11);
    *(u16*)(rsp + 0x20) = (u16)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x298)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0xd0));
    rax = (u64)(u32)((u32)(r14));
    r11 = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x54))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x54)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x54)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rdx + rdx*2);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x64));
    rax = (u64)(*(u16*)(rsp + 0xd8));
    r10 = (u64)((long long)(short)(*(u16*)(rsp + 0x130)));
    rbx = (u64)(*(u16*)(r15 + 0xca8));
    r14 = (u64)(u32)((((u32)(r14)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x5c));
    r11 = (u64)(u32)((((u32)(r11)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r11)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422F43D7;
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    r8 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rsp + 0xe8));
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    r9 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + r10*8 + 0x100)))(rcx, rdx, r8, r9);
    return F_1422F46DE_sub_1422F4340(rcx, rdx, r8, r9);
    L_1422F43D7:;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    r8 = (u64)(r12);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    return rax;
}

u64 sub_1422F4B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r12 + 0x10));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r11));
    rax = F_1422F4090_sub_1422F4B00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422F4BA3;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(*(u16*)(rsp + 0x70))));
    r8 = (u64)(r12 + 0x22e0);
    r10 = (u64)(*(u16*)(rsi + 0xca8));
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsp + 0x70))));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x80));
    rdx = (u64)(*(u16*)(rsp + 0xe0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((long long)(rcx) * (long long)(*(u16*)(rsp + 0xe0))));
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0xd8))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0xd8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0xd8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x278)))(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    r10 = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u8*)(r10 + rbp*4 + 0x293b351));
    rax = (u64)(u32)(2ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rax = (u64)(u32)((u32)(rcx)); }
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsp + 0x110)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422F4BA1;
    r8 = (u64)(*(u16*)(rsp + 0x78));
    return F_1422F49F0_sub_1422F4B00(rcx, rdx, r8, r9);
    L_1422F4BA1:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1422F4BA3:;
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0xe8));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422F5C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(rsi); }
    rax = (u64)(*(u16*)(rax + rbx));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rcx = (u64)(*(u16*)(rbx + r12*8 + 0x1538));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rcx);
    rcx = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422F5C7F;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)(1ULL);
    if (!zf) goto L_1422F5C82;
    L_1422F5C7F:;
    rdx = (u64)(u32)((u32)(r14));
    L_1422F5C82:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x83c));
    rsi = (u64)(u32)(0xc78ULL);
    rbp = (u64)(*(u16*)(rbx + 0xca8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r11))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rax)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0xc70ULL);
    r8 = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xc7cULL);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rsi = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(0xc74ULL);
    if (!zf) { rdi = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((u32)(rdx));
    if ((sf != of)) { r9 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(*(u16*)(rbx + 0xd08));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rbx + 0x940));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(((i32)((u32)(r10)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r10)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r10)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(rdx + rax*4);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1164));
    rdx = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1422FFC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) & (0xffffffe0ULL)));
    zf = ((u32)((((u32)(rbp)) & (0xffffffe0ULL))) == 0); sf = ((u32)((((u32)(rbp)) & (0xffffffe0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x18020) = (u16)(rax);
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x18128)));
    r13 = (u64)(rdx);
    rsi = (u64)(*(u16*)(rsp + 0x18130));
    r12 = (u64)(rcx);
    *(u16*)(rbp + 8) = (u16)(r9);
    rdx = (u64)(rcx);
    *(u16*)(rbp + 0x10) = (u16)(r8);
    r15 = (u64)(rax*8);
    *(u16*)(rbp + 0x18) = (u16)(rsi);
    rax = (u64)((u64)(&g_rip_14293B230));
    { u16 _a = (u16)(*(u16*)(r15 + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1422FFCED;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r15 + rax + 6)));
    rax = (u64)(u32)(*(u16*)(rsp + 0x18138));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x18120));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x18118));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x18110));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)(rbp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(r8);
    r8 = (u64)(r13);
    rax = F_1422FF500_sub_1422FFC40(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsi + 2)));
    rcx = (u64)(u32)(0x80ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    goto L_1422FFD49;
    L_1422FFCED:;
    { u16 _a = (u16)(*(u16*)(r15 + rax + 2)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r15 + rax + 4)));
    if (!zf) goto L_1422FFD64;
    rax = (u64)(u32)(*(u16*)(rsp + 0x18138));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x18120));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x18118));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x18110));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)(rbp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(r8);
    r8 = (u64)(r13);
    rax = F_1422FF840_sub_1422FFC40(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsi)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    L_1422FFD49:;
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    r8 = (u64)(rbp + 0x20);
    rdx = (u64)(r13);
    rcx = (u64)(r12);
    rax = F_1401495A0_sub_1422FFC40(rcx, rdx, r8, r9);
    return F_1422FFE31_sub_1422FFC40(rcx, rdx, r8, r9);
    L_1422FFD64:;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x18138));
    r14 = (u64)(u32)(*(u16*)(rsp + 0x18120));
    rsi = (u64)(u32)(*(u16*)(rsp + 0x18118));
    rbx = (u64)(*(u16*)(rsp + 0x18110));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)(rbp + 0xc020);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(r8);
    r8 = (u64)(r13);
    rax = F_1422FF840_sub_1422FFC40(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x10));
    rax = (u64)((u64)(&g_rip_14293B230));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r15 + rax + 6)));
    rcx = (u64)(rbp + 0x20);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdi));
    r8 = (u64)(r13);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rdx = (u64)(r12);
    rax = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    return rax;
}

extern u8 g_rip_F47CF746;
u64 F_1422D65F0_sub_1422D9440(u64, u64, u64, u64);
u64 F_1404FE110_sub_1422D96C0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1422E3CF0(u64, u64, u64, u64);
u64 F_1422E3560_sub_1422E3CF0(u64, u64, u64, u64);

u64 sub_1422D1330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rbp) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422D133D;
    r9 = (u64)(u32)((u32)(rdx));
    goto L_1422D1344;
    L_1422D133D:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r9 = (u64)(u32)((u32)(r8)); }
    L_1422D1344:;
    r13 = (u64)(u32)((((u32)(r13)) - (*(u16*)(rsp + 0x90))));
    zf = ((u32)((u32)(r13)) == (u32)(*(u16*)(rsp + 0x90))); cf = ((u32)((u32)(r13)) < (u32)(*(u16*)(rsp + 0x90))); sf = ((u32)((((u32)(r13)) - (*(u16*)(rsp + 0x90)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422D135B;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)((u32)(r13));
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r8)); }
    L_1422D135B:;
    rax = (u64)(u32)(r15 + r14);
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(r15))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(r15))); cf = ((u32)((u32)(r14)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(r14)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xb5ULL)));
    rax = (u64)(((long long)(rbx) * (long long)(0x1cULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rcx)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rcx)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    *(u16*)(rax + rbp) = (u16)((u32)(rcx));
    rax = (u64)(rbx);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r14)) * (i32)(0xb5ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rcx)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rcx)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rbp) = (u16)((u32)(rcx));
    rax = (u64)(u32)(rsi + r10);
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xb5ULL)));
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rsi))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(r10)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rcx)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rcx)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + rax*8) = (u16)((u32)(rcx));
    rax = (u64)(((long long)(rbx) * (long long)(0x2cULL)));
    rcx = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0xb5ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rcx)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rcx)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    *(u16*)(rax + rbp) = (u16)((u32)(rcx));
    rax = (u64)(u32)(rdi + r11);
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xb5ULL)));
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rdi))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(r11)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = (u64)(rbx + rbx*2);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rcx)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rcx)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + rax*8) = (u16)((u32)(rcx));
    rax = (u64)(rbx + rbx*8);
    rcx = (u64)(u32)(((i32)((u32)(r11)) * (i32)(0xb5ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rcx)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rcx)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    *(u16*)(rbp + rax*4) = (u16)((u32)(rcx));
    rax = (u64)(u32)(rdx + r9);
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xb5ULL)));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(rbx + rbx*4);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rcx)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rcx)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    *(u16*)(rbp + rax*4) = (u16)((u32)(rcx));
    rax = (u64)(rbx + rbx*4);
    rcx = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0xb5ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rcx)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rcx)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + rax*8) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax + 0x3beb7fd5) = (u16)(((*(u16*)(rax + 0x3beb7fd5)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax + 0x3beb7fd5)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3beb7fd5)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x4808245c8948f6f4));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdi));
    rbx = (u64)(u32)(*(u16*)(rcx + rdx*8));
    rax = (u64)(rdx + rdx*2);
    r11 = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rdx = (u64)(u32)(*(u16*)(rcx + rax*4));
    rdi = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x64eULL)));
    r10 = (u64)(u32)(((i32)((u32)(r11)) * (i32)(0x2f0ULL)));
    rcx = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x529ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x125ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x64eULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0xfffffad7ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x125ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + r9*4) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xd1ULL)));
    rax = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x64eULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rcx)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rcx)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rcx)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + r9*8) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xfffffad7ULL)));
    rdx = (u64)(u32)(r10 + 0x800);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x125ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(r9 + r9*2);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r11))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rdx)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(r8 + rax*4) = (u16)((u32)(rdx));
    return rax;
    return rax;
}

u64 sub_1422D9440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1422D65F0_sub_1422D9440(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(((i32)(*(u16*)(&g_rip_F47CF746)) * (i32)(0x48ULL)));
    rax = (u64)(u32)((u32)(rsp));
    *(u16*)(rax + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x48) = (u16)(xmm[6]);
    *(u16*)(rax - 0x58) = (u16)(xmm[7]);
    return rax;
}

u64 sub_1422D96C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x18) = (u16)(rax);
    *(u16*)(r12 + 0x20) = (u16)(rax);
    *(u16*)(r12 + 0x28) = (u16)(rax);
    *(u16*)(r12 + 0x30) = (u16)(rax);
    *(u16*)(r12 + 0x38) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_1422D96C0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xd0);
    rbx = (u64)(*(u16*)(r11 + 0x58));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1422E3CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1422E3560_sub_1422E3CF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    cf = 1;
    rax = (u64)(u32)((((u32)(rax)) - (0x6028d4a8ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax + 0x53))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax + 0x53)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax + 0x53)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(u32)(0x81c8ULL);
    rax = F_1404FD1B0_sub_1422E3CF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x81b0) = (u16)(xmm[6]);
    return rax;
}

} // namespace wow
