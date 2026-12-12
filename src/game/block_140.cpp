#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void sub_142335430(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

void sub_142335560(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}

void sub_142335580(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x20, a3, a4);
}

void sub_142335BB0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x4, a3, a4);
}

void sub_142335BD0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

void sub_142335EC0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x4, a3, a4);
}

void sub_142335EE0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

void sub_142335010(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}
void sub_142335450(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}
void sub_142335BF0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}

void sub_1423352E0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}
void sub_142335300(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x20, a3, a4);
}
void sub_1423357D0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x20, a3, a4);
}

void sub_1423352C0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

extern void A_sub_14233BC60(void*, void*, void*, void*, u32*);
u32 sub_14233BC60(void* a, void* b, void* c, void* d, u32* e) { A_sub_14233BC60(a, b, c, d, e); return *e; }

} // namespace wow
