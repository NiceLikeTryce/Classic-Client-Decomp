#include "wow/types.h"

namespace wow {

extern u8 g_map95;
extern void* g_ptr95;
extern void lookup95(void* map, u8* out, void* ptr);

u8* sub_1417EC930(u8* out) {
    if (g_ptr95) {
        lookup95(&g_map95, out, g_ptr95);
        return out;
    }
    out[1] = 0;
    return out;
}

extern void T_sub_1417C31B0();
void sub_1417C31B0() { T_sub_1417C31B0(); }
extern void T_sub_1417DD570(void*);
void sub_1417DD570(u8* p) { T_sub_1417DD570(p + (24)); }

extern void* g1_sub_1417EF050; extern u8 g2_sub_1417EF050; extern void T_sub_1417EF050(void*, void*, u32);
void sub_1417EF050(u32 c) { void* d = g1_sub_1417EF050; if (d) T_sub_1417EF050(&g2_sub_1417EF050, d, c); }

extern void* g1_sub_1417ED170; extern u8 g2_sub_1417ED170; extern void A_sub_1417ED170(void*);
u8 sub_1417ED170() { void* p = g1_sub_1417ED170; if (p && g2_sub_1417ED170) { A_sub_1417ED170(p); return 1; } return 5; }

extern void* g1_sub_1417EB7F0; extern u8 g2_sub_1417EB7F0; extern void T_sub_1417EB7F0(void*, u32);
void sub_1417EB7F0(u32 c) { void* p = g1_sub_1417EB7F0; if (p && g2_sub_1417EB7F0) T_sub_1417EB7F0(p, c); }

extern u8 g_sub_1417DC0B0; extern u64 T_sub_1417DC0B0(void*, const char*);
u64 sub_1417DC0B0(const char* s) { if (!s || !*s) return 0; return T_sub_1417DC0B0(&g_sub_1417DC0B0, s); }

extern void A_sub_1417E6050(void*, void*, u8, void*);
void* sub_1417E6050(void* a, void* b, u32 c) { A_sub_1417E6050(a, b, 5, &c); return a; }

extern void* g1_sub_1417EF030; extern u8 g2_sub_1417EF030; extern void T_sub_1417EF030(void*, void*, void*);
void sub_1417EF030(void* p) { if (g1_sub_1417EF030) T_sub_1417EF030(&g2_sub_1417EF030, g1_sub_1417EF030, p); }

extern u32 g1_sub_1417CE1F0; extern u32** g2_sub_1417CE1F0;
u8 sub_1417CE1F0(u32 c) { u32 cnt = g1_sub_1417CE1F0; for (u32 i = 0; i < cnt; i++) { if (g2_sub_1417CE1F0[i][1] == c) return 1; } return 0; }

extern u8 g_sub_1417CE2F0; extern void A_sub_1417CE2F0(void*, u32); extern void T_sub_1417CE2F0(); void sub_1417CE2F0() { A_sub_1417CE2F0(&g_sub_1417CE2F0, 0); T_sub_1417CE2F0(); }

extern u32 g_sub_1417D5530; extern void A_sub_1417D5530(void*, u32); u32 sub_1417D5530(void* p) { u32 v = g_sub_1417D5530; if (v) { A_sub_1417D5530(p, v); return 1; } return 0; }

} // namespace wow
