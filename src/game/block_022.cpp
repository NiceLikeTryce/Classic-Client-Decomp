#include "wow/types.h"

namespace wow {

extern void T_sub_14058EAA0();
void sub_14058EAA0() { T_sub_14058EAA0(); }
extern void T_sub_14058EAB0();
void sub_14058EAB0() { T_sub_14058EAB0(); }
extern void T_sub_14059B530();
void sub_14059B530() { T_sub_14059B530(); }
extern void T_sub_1405AF6D0(void*, u32);
void sub_1405AF6D0(void* a) { T_sub_1405AF6D0(a, 2); }
extern void T_sub_1405AF6E0(void*, u32);
void sub_1405AF6E0(void* a) { T_sub_1405AF6E0(a, 1); }
extern void T_sub_1405B73C0();
void sub_1405B73C0() { T_sub_1405B73C0(); }

extern void T_sub_1405A9CB0();
void sub_1405A9CB0() { T_sub_1405A9CB0(); }

extern void A_sub_1405A57A0(void*, void*); extern void B_sub_1405A57A0(void*, void*);
void sub_1405A57A0(void* a, u8* b) { if (*reinterpret_cast<u32*>(b + 0x10) != *reinterpret_cast<u32*>(b + 0x14)) A_sub_1405A57A0(a, b); else B_sub_1405A57A0(a, b); }

extern u8 g_sub_1405AEF40; extern void T_sub_1405AEF40(void*, void*);
void sub_1405AEF40(void* a) { T_sub_1405AEF40(&g_sub_1405AEF40, a); }

extern u8 g_sub_1405AEF10; extern void T_sub_1405AEF10(void*, void*);
void sub_1405AEF10(void* a) { T_sub_1405AEF10(&g_sub_1405AEF10, a); }
extern u8 g_sub_1409BBB00; extern void T_sub_1409BBB00(void*, void*);
void sub_1409BBB00(void* a) { T_sub_1409BBB00(&g_sub_1409BBB00, a); }
extern u8 g_sub_1411155C0; extern void T_sub_1411155C0(void*, void*);
void sub_1411155C0(void* a) { T_sub_1411155C0(&g_sub_1411155C0, a); }
extern u8 g_sub_1412F72A0; extern void T_sub_1412F72A0(void*, void*);
void sub_1412F72A0(void* a) { T_sub_1412F72A0(&g_sub_1412F72A0, a); }
extern u8 g_sub_1414C56B0; extern void T_sub_1414C56B0(void*, void*);
void sub_1414C56B0(void* a) { T_sub_1414C56B0(&g_sub_1414C56B0, a); }
extern u8 g_sub_1414C56C0; extern void T_sub_1414C56C0(void*, void*);
void sub_1414C56C0(void* a) { T_sub_1414C56C0(&g_sub_1414C56C0, a); }
extern u8 g_sub_1417EB340; extern void T_sub_1417EB340(void*, void*);
void sub_1417EB340(void* a) { T_sub_1417EB340(&g_sub_1417EB340, a); }
extern u8 g_sub_141BA3210; extern void T_sub_141BA3210(void*, void*);
void sub_141BA3210(void* a) { T_sub_141BA3210(&g_sub_141BA3210, a); }
extern u8 g_sub_141BBEE20; extern void T_sub_141BBEE20(void*, void*);
void sub_141BBEE20(void* a) { T_sub_141BBEE20(&g_sub_141BBEE20, a); }
extern u8 g_sub_14242DE60; extern void T_sub_14242DE60(void*, void*);
void sub_14242DE60(void* a) { T_sub_14242DE60(&g_sub_14242DE60, a); }
extern u8 g_sub_14242DE70; extern void T_sub_14242DE70(void*, void*);
void sub_14242DE70(void* a) { T_sub_14242DE70(&g_sub_14242DE70, a); }
extern u8 g_sub_14242DE80; extern void T_sub_14242DE80(void*, void*);
void sub_14242DE80(void* a) { T_sub_14242DE80(&g_sub_14242DE80, a); }

extern void T_sub_1405B4840(void*);
void sub_1405B4840(u8* a, i32 i) { T_sub_1405B4840(a + 0x18 + (long long)i * 16); }

extern void T_sub_1405AA430(void*);
void sub_1405AA430(u8* a, i32 i) { T_sub_1405AA430(a + 0x18 + (long long)i * 16); }

extern void T_sub_1405B3AF0(void*, u64, u32, void*, void*);
void sub_1405B3AF0(void* a, u64 b, void* c, void* d) { T_sub_1405B3AF0(a, b + 1, 0x10, c, d); }

extern u8 vt_sub_1405A99F0; extern void A_sub_1405A99F0(void*); extern void B_sub_1405A99F0(void*);
void sub_1405A99F0(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_1405A99F0; A_sub_1405A99F0(p + 0x100); B_sub_1405A99F0(p + 8); }

extern void T_sub_1405A3AB0(void*, void*, u32);
void sub_1405A3AB0(u8* p, void* b) { T_sub_1405A3AB0(p, b, *reinterpret_cast<u32*>(p + 0x10)); }

extern void T_sub_1405A8D60(void*, void*, u8);
void sub_1405A8D60(void* a, void* b) { T_sub_1405A8D60(a, b, 10); }

extern void A_sub_1405B73A0(); extern void B_sub_1405B73A0();
void sub_1405B73A0() { A_sub_1405B73A0(); B_sub_1405B73A0(); }

extern void A_sub_1413CA510(); extern void B_sub_1413CA510();
void sub_1413CA510() { A_sub_1413CA510(); B_sub_1413CA510(); }
extern void A_sub_1414B7010(); extern void B_sub_1414B7010();
void sub_1414B7010() { A_sub_1414B7010(); B_sub_1414B7010(); }
extern void A_sub_1414B7030(); extern void B_sub_1414B7030();
void sub_1414B7030() { A_sub_1414B7030(); B_sub_1414B7030(); }
extern void A_sub_141581020(); extern void B_sub_141581020();
void sub_141581020() { A_sub_141581020(); B_sub_141581020(); }
extern void A_sub_141746880(); extern void B_sub_141746880();
void sub_141746880() { A_sub_141746880(); B_sub_141746880(); }
extern void A_sub_141A4CB00(); extern void B_sub_141A4CB00();
void sub_141A4CB00() { A_sub_141A4CB00(); B_sub_141A4CB00(); }

extern void T_sub_14059C050(void*, void*, u32, u32);
void sub_14059C050(void* a, u8* b) { u8* r = b + 0x20; if (*reinterpret_cast<u8**>(b + 0x18) != r) { *reinterpret_cast<void**>(*reinterpret_cast<u8**>(b + 0x28) + 0x20) = *reinterpret_cast<void**>(r); *reinterpret_cast<void**>(*reinterpret_cast<u8**>(r) + 0x28) = *reinterpret_cast<void**>(b + 0x28); } T_sub_14059C050(a, b, 0x38, 0); }

extern void A_sub_1405B3A20(void*, u64, u32, void*, void*, u32, u32);
void sub_1405B3A20(void* a, u64 b, void* c, void* d, u32 e, u32 f) { A_sub_1405B3A20(a, b + 1, 0x10, c, d, e, f); }

extern void A_sub_14059D390(u8*, u8*); extern void B_sub_14059D390(u8*); void sub_14059D390(u8* p) { u8* rbx = *reinterpret_cast<u8**>(p + 0x38); *reinterpret_cast<u64*>(rbx + 0x38) = 0; *reinterpret_cast<u64*>(rbx + 0x40) = 0; *reinterpret_cast<u64*>(rbx + 0x48) = 0; u8* rax = *reinterpret_cast<u8**>(rbx + 0xc8); if (rax[0x11] & 3) A_sub_14059D390(rbx, rax); rax = *reinterpret_cast<u8**>(rbx + 0xc8); if (*reinterpret_cast<i32*>(rax + 0x98) >= 4) { u8* d = *reinterpret_cast<u8**>(rax + 0x90); if (d[0x11] & 3) A_sub_14059D390(rbx, d); } rax = *reinterpret_cast<u8**>(p + 0x38); if (*reinterpret_cast<i32*>(rax + 0xb8) >= 4) { u8* d = *reinterpret_cast<u8**>(rax + 0xb0); if (d[0x11] & 3) A_sub_14059D390(rbx, d); } B_sub_14059D390(rbx); rbx[0x22] = 1; }

extern void T_sub_1405A5310(u8*, u32, u32); void sub_1405A5310(u8* p, u32 d, u32 e, u32 f) { u8* a = *reinterpret_cast<u8**>(p + 0x18); T_sub_1405A5310(p, d | (((f << 8) | e) << 6), *reinterpret_cast<u32*>(a + 8)); }



extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)


extern u64 A_sub_1405B4860(void*); u64 sub_1405B4860(void* a, u8* b, u64 c, u32 d) { if (d == 0) { *reinterpret_cast<u64*>(b + 0x20) = c; return c; } if (d == 1) { *reinterpret_cast<u64*>(b + 0x20) += c; return *reinterpret_cast<u64*>(b + 0x20); } if (d == 2) { u64 r = A_sub_1405B4860(a) + c; *reinterpret_cast<u64*>(b + 0x20) = r; return r; } *reinterpret_cast<u64*>(b + 0x20) += c; return *reinterpret_cast<u64*>(b + 0x20); }

extern "C" long _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
void* sub_1405B73D0(volatile long* p, long* d) { *p = 0; _InterlockedExchange(p, *d); return (void*)p; }


u32** sub_1405A8580(u32** a, u32** b, u32** c) { u32 x = (*a)[0xd], y = (*b)[0xd], z = (*c)[0xd]; if (x < y) { if (y < z) return b; if (x < z) return c; return a; } if (x < z) return a; if (y < z) return c; return b; }

extern u8 g_sub_1405BD9A0; extern void A_sub_1405BD9A0(void*); u8* sub_1405BD9A0(u64, u8* q) { q[8] = 1; *reinterpret_cast<void**>(q) = &g_sub_1405BD9A0; A_sub_1405BD9A0(&g_sub_1405BD9A0); return q; }

extern u8 g_sub_1405AA0F0; extern void A_sub_1405AA0F0(u8*); extern void B_sub_1405AA0F0(u8*); extern void C_sub_1405AA0F0(u8*, u32); u8* sub_1405AA0F0(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1405AA0F0; A_sub_1405AA0F0(p + 0x100); B_sub_1405AA0F0(p + 8); if (d & 1) C_sub_1405AA0F0(p, 0x118); return p; }

extern "C" long _InterlockedDecrement(long volatile*); extern void A_sub_1405AA2D0(u8*, u32); u8* sub_1405AA2D0(u8* p, u32 d) { u8* q = *reinterpret_cast<u8**>(p + 0x10); if (q && _InterlockedDecrement(reinterpret_cast<long volatile*>(q + 0xc)) == 0) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[3](q); } if (d & 1) A_sub_1405AA2D0(p, 0x18); return p; }

extern u8 g_sub_1405AA320; extern void A_sub_1405AA320(u8*); extern void B_sub_1405AA320(u8*); extern void C_sub_1405AA320(u8*, u32); u8* sub_1405AA320(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1405AA320; A_sub_1405AA320(p + 0x100); B_sub_1405AA320(p + 8); if (d & 1) C_sub_1405AA320(p, 0x120); return p; }

} // namespace wow
