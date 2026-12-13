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

} // namespace wow
