#include "wow/types.h"

namespace wow {

extern u8 g_dtor_thunk027;
extern void atexit_thunk027(void* fn);
#define DEF_THUNK12_027(fn) void fn() { atexit_thunk027(&g_dtor_thunk027); }
DEF_THUNK12_027(sub_1406DEAE0)
DEF_THUNK12_027(sub_1406DEB20)
DEF_THUNK12_027(sub_1406DEB50)
DEF_THUNK12_027(sub_1406DEB80)

extern void T_sub_1406DEBC0(void*);
void sub_1406DEBC0(u8* p) { T_sub_1406DEBC0(p + (-72)); }
extern void T_sub_1406DEBD0(void*);
void sub_1406DEBD0(u8* p) { T_sub_1406DEBD0(p + (-72)); }
extern void T_sub_1406DEBE0(void*);
void sub_1406DEBE0(u8* p) { T_sub_1406DEBE0(p + (-72)); }
extern void T_sub_1406EC6D0();
void sub_1406EC6D0() { T_sub_1406EC6D0(); }
extern void T_sub_1406EFB60(void*);
void sub_1406EFB60(u8* p) { T_sub_1406EFB60(p + (8)); }

extern void T_sub_1406EE950(void*);
void sub_1406EE950(u8* p) { T_sub_1406EE950(p + (8)); }
extern void T_sub_1406F9C50(void*);
void sub_1406F9C50(u8* p) { T_sub_1406F9C50(p + (8)); }

extern void T_sub_1406D21B0(void*, u32, u32, u32);
void sub_1406D21B0(void* a) { T_sub_1406D21B0(a, 0, 0, 0); }

void sub_1406C5290(u8* a, u64 b) { void* o = *reinterpret_cast<void**>(a + 8); (*reinterpret_cast<void (***)(void*, u64, u32)>(o))[3](o, b, a[0x15c]); }

extern u64 g_sub_1406EF920;
void sub_1406EF920() { g_sub_1406EF920 = 0; }

extern u64 g_sub_1406F23A0;
void sub_1406F23A0() { g_sub_1406F23A0 = 0; }
extern u64 g_sub_1406F44D0;
void sub_1406F44D0() { g_sub_1406F44D0 = 0; }
extern u64 g_sub_1406F6640;
void sub_1406F6640() { g_sub_1406F6640 = 0; }
extern u64 g_sub_1406FB6F0;
void sub_1406FB6F0() { g_sub_1406FB6F0 = 0; }
extern u64 g_sub_14070F1C0;
void sub_14070F1C0() { g_sub_14070F1C0 = 0; }
extern u64 g_sub_1409DD1E0;
void sub_1409DD1E0() { g_sub_1409DD1E0 = 0; }

u8 sub_1406C2F10(u8* p) { return (p[0x168] >> 2) & 1; }

extern u8 g_sub_1406D21C0; extern void T_sub_1406D21C0(void*, u32, u32, u32);
void sub_1406D21C0(void* a) { g_sub_1406D21C0 = 1; T_sub_1406D21C0(a, 0, 0, 0); }

extern u8 g1_sub_1406DE830, g2_sub_1406DE830; extern void A_sub_1406DE830(void*);
void sub_1406DE830() { A_sub_1406DE830(&g1_sub_1406DE830); (*reinterpret_cast<void(**)(void*)>(*reinterpret_cast<void**>(&g1_sub_1406DE830)))(&g1_sub_1406DE830); g2_sub_1406DE830 = 0; }

extern u8 g1_sub_1406DE750, g2_sub_1406DE750; extern void A_sub_1406DE750(void*);
void sub_1406DE750() { A_sub_1406DE750(&g1_sub_1406DE750); (*reinterpret_cast<void(**)(void*)>(*reinterpret_cast<void**>(&g1_sub_1406DE750)))(&g1_sub_1406DE750); g2_sub_1406DE750 = 0; }
extern u8 g1_sub_1406DE910, g2_sub_1406DE910; extern void A_sub_1406DE910(void*);
void sub_1406DE910() { A_sub_1406DE910(&g1_sub_1406DE910); (*reinterpret_cast<void(**)(void*)>(*reinterpret_cast<void**>(&g1_sub_1406DE910)))(&g1_sub_1406DE910); g2_sub_1406DE910 = 0; }
extern u8 g1_sub_1406DE9C0, g2_sub_1406DE9C0; extern void A_sub_1406DE9C0(void*);
void sub_1406DE9C0() { A_sub_1406DE9C0(&g1_sub_1406DE9C0); (*reinterpret_cast<void(**)(void*)>(*reinterpret_cast<void**>(&g1_sub_1406DE9C0)))(&g1_sub_1406DE9C0); g2_sub_1406DE9C0 = 0; }
extern u8 g1_sub_1406DE9F0, g2_sub_1406DE9F0; extern void A_sub_1406DE9F0(void*);
void sub_1406DE9F0() { A_sub_1406DE9F0(&g1_sub_1406DE9F0); (*reinterpret_cast<void(**)(void*)>(*reinterpret_cast<void**>(&g1_sub_1406DE9F0)))(&g1_sub_1406DE9F0); g2_sub_1406DE9F0 = 0; }

struct E_sub_1406DAE10 { u64 pad0; E_sub_1406DAE10* prev; u64 pad2[2]; u64 k; void (*fn)(void*, void*, void*, u32); void* ctx; }; extern void A_sub_1406DAE10(void*); extern void B_sub_1406DAE10(void*); extern void T_sub_1406DAE10(void*); void sub_1406DAE10(u8* p) { E_sub_1406DAE10* rdi = reinterpret_cast<E_sub_1406DAE10*>(p + 0x2f60); for (E_sub_1406DAE10* rbx = rdi->prev; rbx != rdi; ) { E_sub_1406DAE10* next = rbx->prev; if (rbx->fn) rbx->fn(p + 0x2f58, &rbx->k, rbx->ctx, 4); rbx = next; } A_sub_1406DAE10(rdi); B_sub_1406DAE10(p + 0x2f78); A_sub_1406DAE10(rdi); T_sub_1406DAE10(p); }

} // namespace wow
