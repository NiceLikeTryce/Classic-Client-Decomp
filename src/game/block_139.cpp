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

} // namespace wow
