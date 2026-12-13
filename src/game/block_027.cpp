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

u8 sub_1406C27D0(u8* p) { return (p[0x168] >> 1) & 1; }

u32 sub_1406C27E0(u8* p, u8 d) { return *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x170) + (u64)d * 4 + 0x54); }

u32 sub_1406C27F0(u8* p) { return (*reinterpret_cast<u8**>(p + 0x170))[0xa]; }

u32 sub_1406C2800(u8* p) { return (*reinterpret_cast<u8**>(p + 0x170))[9]; }


extern void A_sub_1406C63F0(void*); extern void B_sub_1406C63F0(void*, u8); extern void T_sub_1406C63F0(void*); void sub_1406C63F0(u8* p, u8 d) { A_sub_1406C63F0(p + 0x10); void** b = *reinterpret_cast<void***>(p + 0x38); void** end = b + *reinterpret_cast<u64*>(p + 0x40); for (; b != end; ++b) { if (*b) B_sub_1406C63F0(*b, d); } T_sub_1406C63F0(p + 0x10); }

extern void A_sub_1406C6460(void*, void*, void*); u8 sub_1406C6460(u8* p, void* d) { A_sub_1406C6460(p + 0x38, *reinterpret_cast<void**>(p + 0x28), d); return 1; }

extern void A_sub_1406D3FC0(); extern u8 g_sub_1406D3FC0; extern void B_sub_1406D3FC0(void*); u32 sub_1406D3FC0() { A_sub_1406D3FC0(); B_sub_1406D3FC0(&g_sub_1406D3FC0); return 1; }


extern void** g_sub_1406EBCA0; extern u64 n_sub_1406EBCA0; void sub_1406EBCA0() { void** b = g_sub_1406EBCA0; void** e = b + n_sub_1406EBCA0; for (; b != e; ++b) { u8* c = reinterpret_cast<u8*>(*b); (*reinterpret_cast<void(***)(void*)>(c))[4](c); } }

extern void** g_sub_1406EBCE0; extern u64 n_sub_1406EBCE0; void sub_1406EBCE0() { void** b = g_sub_1406EBCE0; void** e = b + n_sub_1406EBCE0; for (; b != e; ++b) { u8* c = reinterpret_cast<u8*>(*b); (*reinterpret_cast<void(***)(void*)>(c))[5](c); } }

struct L_sub_1406F06C0 { u64 pad; L_sub_1406F06C0* next; u8 pad2[0x10]; u8 data[0x18]; void (*fn)(void*, void*, void*, u32); void* ctx; }; extern void T_sub_1406F06C0(void*); void sub_1406F06C0(u64, void* d, u8* e, u8 f) { L_sub_1406F06C0* rdi = reinterpret_cast<L_sub_1406F06C0*>(e + 0x180); u32 flag = (u32)(f ^ 1); for (L_sub_1406F06C0* rbx = rdi->next; rbx != rdi; rbx = rbx->next) { rbx->fn(d, rbx->data, rbx->ctx, flag); } T_sub_1406F06C0(rdi); }

struct L_sub_1406F4140 { u64 pad; L_sub_1406F4140* next; u8 pad2[0x10]; u8 data[0x18]; void (*fn)(void*, void*, void*, u32); void* ctx; }; extern void T_sub_1406F4140(void*); void sub_1406F4140(u64, void* d, u8* e, u8 f) { L_sub_1406F4140* rdi = reinterpret_cast<L_sub_1406F4140*>(e + 0x2f60); u32 flag = (u32)(f ^ 1); for (L_sub_1406F4140* rbx = rdi->next; rbx != rdi; rbx = rbx->next) { rbx->fn(d, rbx->data, rbx->ctx, flag); } T_sub_1406F4140(rdi); }

struct L_sub_1406F62A0 { u64 pad; L_sub_1406F62A0* next; u8 pad2[0x10]; u8 data[0x18]; void (*fn)(void*, void*, void*, u32); void* ctx; }; extern void T_sub_1406F62A0(void*); void sub_1406F62A0(u64, void* d, u8* e, u8 f) { L_sub_1406F62A0* rdi = reinterpret_cast<L_sub_1406F62A0*>(e + 0x1358); u32 flag = (u32)(f ^ 1); for (L_sub_1406F62A0* rbx = rdi->next; rbx != rdi; rbx = rbx->next) { rbx->fn(d, rbx->data, rbx->ctx, flag); } T_sub_1406F62A0(rdi); }

void sub_1406C5290(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); auto vt = *reinterpret_cast<void (*const**)(u8*, u64, u32, u8*)>(q); vt[3](q, 0, p[0x15c], q); }

u8 sub_1406D78B0(signed char c) { return c == 0 || c == 1 || c == 2 || c == 3; }

u8* sub_1406D7900(u8* p) { *reinterpret_cast<u32*>(p) = 0x16; p[4] = 0; return p; }

extern void (*g_sub_1406DDCB0)(void*); void sub_1406DDCB0() { g_sub_1406DDCB0(&g_sub_1406DDCB0); }

extern void (*g_sub_1406DDCD0)(void*); void sub_1406DDCD0() { g_sub_1406DDCD0(&g_sub_1406DDCD0); }

extern void (*g_sub_1406DDCF0)(void*); void sub_1406DDCF0() { g_sub_1406DDCF0(&g_sub_1406DDCF0); }

extern void (*g_sub_1406DDD30)(void*); void sub_1406DDD30() { g_sub_1406DDD30(&g_sub_1406DDD30); }

extern void (*g_sub_1406DDD50)(void*); void sub_1406DDD50() { g_sub_1406DDD50(&g_sub_1406DDD50); }

extern void (*g_sub_1406DDD70)(void*); void sub_1406DDD70() { g_sub_1406DDD70(&g_sub_1406DDD70); }

} // namespace wow
