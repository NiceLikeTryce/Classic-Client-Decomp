#include "wow/combat.h"

extern "C" {
extern void sub_14020A400(void* p); // 0x14020a400
extern void* g_ptr_1415C6809; // 0x1415c6809
extern void* g_ptr_141745D69; // 0x141745d69
extern void* g_ptr_141B638FE; // 0x141b638fe
extern void* g_ptr_142BB8640; // 0x142bb8640
extern void* g_ptr_142BB8668; // 0x142bb8668
extern void* g_ptr_142BB8690; // 0x142bb8690
extern void* g_ptr_142F41D60; // 0x142f41d60
extern void* g_ptr_1431716B4; // 0x1431716b4
extern void* g_ptr_1431A6220; // 0x1431a6220
extern void* g_ptr_1431B700C; // 0x1431b700c
extern void* g_ptr_1431D1A08; // 0x1431d1a08
extern void* g_ptr_1431DEBF4; // 0x1431debf4
}

// 0x141137040 (32B) - combat_free_global_37040
extern "C" void sub_141137040() { sub_14020A400(g_ptr_142F41D60); g_ptr_142F41D60 = nullptr; }

// 0x1415af8a0 (25B) - combat_free_global_af8a0
extern "C" void sub_1415AF8A0() { sub_14020A400(g_ptr_1431716B4); g_ptr_1431716B4 = nullptr; }

// 0x1415c6800 (24B) - combat_free_global_c6800
extern "C" void sub_1415C6800() { sub_14020A400(g_ptr_1415C6809); g_ptr_1415C6809 = nullptr; }

// 0x141693e30 (26B) - combat_free_global_93e30
extern "C" void sub_141693E30() { sub_14020A400(g_ptr_1431A6220); g_ptr_1431A6220 = nullptr; }

// 0x14171b550 (26B) - combat_free_global_1b550
extern "C" void sub_14171B550() { sub_14020A400(g_ptr_142BB8640); g_ptr_142BB8640 = nullptr; }

// 0x14171b570 (26B) - combat_free_global_1b570
extern "C" void sub_14171B570() { sub_14020A400(g_ptr_142BB8668); g_ptr_142BB8668 = nullptr; }

// 0x14171b590 (26B) - combat_free_global_1b590
extern "C" void sub_14171B590() { sub_14020A400(g_ptr_142BB8690); g_ptr_142BB8690 = nullptr; }

// 0x141745d60 (24B) - combat_free_global_45d60
extern "C" void sub_141745D60() { sub_14020A400(g_ptr_141745D69); g_ptr_141745D69 = nullptr; }

// 0x1417afec0 (25B) - combat_free_global_afec0
extern "C" void sub_1417AFEC0() { sub_14020A400(g_ptr_1431B700C); g_ptr_1431B700C = nullptr; }

// 0x1418485a0 (26B) - combat_free_global_485a0
extern "C" void sub_1418485A0() { sub_14020A400(g_ptr_1431D1A08); g_ptr_1431D1A08 = nullptr; }

// 0x141866900 (25B) - combat_free_global_66900
extern "C" void sub_141866900() { sub_14020A400(g_ptr_1431DEBF4); g_ptr_1431DEBF4 = nullptr; }

// 0x141b638f0 (34B) - combat_free_global_638f0
extern "C" void sub_141B638F0() { sub_14020A400(g_ptr_141B638FE); g_ptr_141B638FE = nullptr; }
