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

} // namespace wow
