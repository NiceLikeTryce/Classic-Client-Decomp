#include "wow/types.h"

namespace wow {

extern void T_sub_1412CD4D0();
void sub_1412CD4D0() { T_sub_1412CD4D0(); }
extern void T_sub_1412CDEA0(void*);
void sub_1412CDEA0(u8* p) { T_sub_1412CDEA0(p + (5600)); }
extern void T_sub_1412E20B0(void*);
void sub_1412E20B0(u8* p) { T_sub_1412E20B0(p + (5600)); }
extern void T_sub_1412E3C80(void*);
void sub_1412E3C80(u8* p) { T_sub_1412E3C80(p + (5600)); }

u8 sub_1412D3150(u8* p) { return (p[0xe7ba] >> 5) & 1; }

extern u32 A_sub_1412CDBF0(void*); extern void T_sub_1412CDBF0(u32, u32);
void sub_1412CDBF0(void* a, u32 b) { u32 x = A_sub_1412CDBF0(a); T_sub_1412CDBF0(b, x); }

extern u32 A_sub_1412CE6C0(u32); extern void T_sub_1412CE6C0(u32, u32);
void sub_1412CE6C0(u32 a) { u32 x = A_sub_1412CE6C0(a); T_sub_1412CE6C0(a, x); }

extern u32 A_sub_1423739D0(u32); extern void T_sub_1423739D0(u32, u32);
void sub_1423739D0(u32 a) { u32 x = A_sub_1423739D0(a); T_sub_1423739D0(a, x); }
extern u32 A_sub_142373A00(u32); extern void T_sub_142373A00(u32, u32);
void sub_142373A00(u32 a) { u32 x = A_sub_142373A00(a); T_sub_142373A00(a, x); }

extern void T_sub_1412C8660(u32, u32, void*, u32);
void sub_1412C8660(u8* p) { T_sub_1412C8660(*reinterpret_cast<u32*>(p + 0x88), *reinterpret_cast<u32*>(p + 0x8c), p + 0x68, 0); }

u8 sub_1412D35E0(u8* p) { return (p[0xe7a7] >> 4) & 1; }

extern u8* A_sub_1412D35F0(void*, u32, void*, u32); extern u8 g_sub_1412D35F0;
u32 sub_1412D35F0(void* p) { u8* a = A_sub_1412D35F0(p, 8, &g_sub_1412D35F0, 0x775); if (a) *reinterpret_cast<u32*>(a + 0x16ac) = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(a + 0x188) + 0x2f4); return 1; }

void sub_1412D3A30(u8* a, signed char* b) { *reinterpret_cast<i32*>(a + 0xe870) = b ? (i32)b[0xcc] : 0; }

extern u32 g_sub_1412CA350[256]; extern void T_sub_1412CA350(void*, u32, u32, u32);

extern void* A_sub_1412D3160(u32); extern u8 B_sub_1412D3160(void*, u32, u32); extern u8 T_sub_1412D3160(void*, u32, u32);

extern u8 g_sub_1412C1820; extern u8* A_sub_1412C1820(u8*, u32, void*, u32); extern void T_sub_1412C1820(void*, u32, i32, u32); void sub_1412C1820(u8* p) { u8* r = A_sub_1412C1820(p + 0x20, 8, &g_sub_1412C1820, 0x9b1); if (r) { u8* a = *reinterpret_cast<u8**>(r + 8); T_sub_1412C1820(*reinterpret_cast<void**>(a + 0x1b8), *reinterpret_cast<u16*>(p + 0x30), -1, 0); } }

extern u8 g_sub_1412C2690; extern u8* A_sub_1412C2690(u8*, u32, void*, u32); void sub_1412C2690(u8* p) { u8* r = A_sub_1412C2690(p + 0x20, 8, &g_sub_1412C2690, 0x9cf); if (r) *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(r + 8) + 0x2c0) = *reinterpret_cast<u16*>(p + 0x30); }

u8 sub_1412C88D0(u8* p) { return *(*reinterpret_cast<u8**>(p + 0x188) + 0x1ac); }






extern void T_sub_1412E3AD0(u8*, u64, u8); void sub_1412E3AD0(u8* p, u64 a2, u32 a3) { T_sub_1412E3AD0(p + 0x15e0, a2, a3 != 0); }

extern void T_sub_1412E3B90(void*, u64, u32); void sub_1412E3B90(u8* p, u64 a2) { T_sub_1412E3B90(*reinterpret_cast<void**>(p + 8), a2, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x188) + 0x310)); }

extern u8 A_sub_1412E88A0(u32*); extern void B_sub_1412E88A0(void*, u32*); extern void T_sub_1412E88A0(u32*); void sub_1412E88A0(u8* p, signed char i) { u32* q = reinterpret_cast<u32*>(p + 0x1850) + i; if (A_sub_1412E88A0(q)) B_sub_1412E88A0(*reinterpret_cast<void**>(p + 8), q); T_sub_1412E88A0(q); }

extern void T1_sub_1412EB770(u8*); extern void T2_sub_1412EB770(u8*); void sub_1412EB770(u8* p, u8 d) { if (d) T1_sub_1412EB770(p + 0x15e0); else T2_sub_1412EB770(p + 0x15e0); }

extern void A_sub_1412F6F00(void*); u32 sub_1412F6F00(u8* p) { if (p) A_sub_1412F6F00(*reinterpret_cast<void**>(p + 8)); return 1; }

u32 sub_1412F9580(u8* p) { return (p[0xe7b8] >> 6) & 1; }

extern void A_sub_1412F9590(u32, void*); void sub_1412F9590(u8* p) { void* q = *reinterpret_cast<void**>(p + 0xe990); if (q) { A_sub_1412F9590(0, q); *reinterpret_cast<void**>(p + 0xe990) = nullptr; } }

extern u8 g_sub_1412C17C0; extern u8* A_sub_1412C17C0(u8*, u32, void*, u32); extern void T_sub_1412C17C0(u8*, u32); extern void U_sub_1412C17C0(u64, u8); void sub_1412C17C0(u8* p) { u8* a = A_sub_1412C17C0(p + 0x20, 8, &g_sub_1412C17C0, 0xa0b); if (a && p[0x30]) T_sub_1412C17C0(a, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(a + 0x188) + 0x124)); else U_sub_1412C17C0(*reinterpret_cast<u64*>(a + 8), 1); }

extern u32 g_sub_1412CA350[]; extern void T_sub_1412CA350(void*, u32, u32, u32); void sub_1412CA350(u8* p, void* b, u32 c) { u8 v = (g_sub_1412CA350[p[0x20]] & 0x20) ? (*reinterpret_cast<u8**>(p + 0xe9a0))[0x46] : (*reinterpret_cast<u8**>(p + 0x188))[0xb7]; T_sub_1412CA350(b, c, v == 1 ? 3 : 2, 0); }







extern u8 A_sub_1412D0FE0(u8*, u32, u32); extern void B_sub_1412D0FE0(u8*, u32); extern void C_sub_1412D0FE0(u8*, u32); void sub_1412D0FE0(u8* p, u8* q) { if (A_sub_1412D0FE0(q, 2, 0x20)) { u32 f = *reinterpret_cast<u32*>(p + 0x1970); if (!(f & 0x20)) { *reinterpret_cast<u32*>(p + 0x1970) = f | 0x20; B_sub_1412D0FE0(p, 0); C_sub_1412D0FE0(p, 0); } } }

extern u8* X_sub_1412D3160(u32); extern u8 B_sub_1412D3160(u8*, u32, u32); extern void C_sub_1412D3160(u8*, u32, u32); u8 sub_1412D3160(u8* p, u32 d) { if (p[0xe7bb] & 2) { if (!B_sub_1412D3160(X_sub_1412D3160(d), 0xd, 0x8000000)) return 1; } C_sub_1412D3160(p, 0x14a, d); return 0; }

extern void A_sub_1412E01E0(u8*); extern u32 g_sub_1412E01E0[]; extern void B_sub_1412E01E0(u8*, u32); extern void C_sub_1412E01E0(u8*, u8); void sub_1412E01E0(u8* p, u32 d) { u8* q = *reinterpret_cast<u8**>(p + 8); A_sub_1412E01E0(q); if ((g_sub_1412E01E0[p[0x20]] >> 5) & 1) B_sub_1412E01E0(p, d); else C_sub_1412E01E0(q, 1); }

extern void A_sub_1412E3900(u8*); extern u32 B_sub_1412E3900(); extern u8 g_sub_1412E3900; extern void C_sub_1412E3900(u8*, u32, u32, u32); extern u32 h_sub_1412E3900[]; extern void D_sub_1412E3900(u32); extern void E_sub_1412E3900(u8*); void sub_1412E3900(u8* p) { A_sub_1412E3900(p + 0x15e0); C_sub_1412E3900(&g_sub_1412E3900, B_sub_1412E3900(), 1, 1); if ((h_sub_1412E3900[p[0x20]] >> 5) & 1) D_sub_1412E3900(0); E_sub_1412E3900(p); }

extern void A_sub_1412F3890(u8*, u8); extern void B_sub_1412F3890(u8*, u8); void sub_1412F3890(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 0x188); A_sub_1412F3890(*reinterpret_cast<u8**>(p + 8), *reinterpret_cast<long long*>(a + 0xc0) <= 0); a = *reinterpret_cast<u8**>(p + 0x188); if (*reinterpret_cast<long long*>(a + 0xc0) <= 0 || (a[0x168] & 1) || (*reinterpret_cast<i32 (*const**)(u8*)>(p))[0x3a0 / 8](p) == 7) B_sub_1412F3890(*reinterpret_cast<u8**>(p + 8), 1); }

extern u8* A_sub_1412F6EA0(i32); extern u8 B_sub_1412F6EA0(u8*); extern u32 C_sub_1412F6EA0(); u8 sub_1412F6EA0(u8* p, signed char d) { u8* a = A_sub_1412F6EA0(d); if (a && (B_sub_1412F6EA0(a + 8) & 2)) { u32 t = *reinterpret_cast<u32*>(p + 0xe8c8); if (t) { if ((i32)(C_sub_1412F6EA0() - t) < 0) return 1; *reinterpret_cast<u32*>(p + 0xe8c8) = 0; } } return 0; }

extern void A_sub_1412DAF00(u8*, u8, u32, u32); extern void B_sub_1412DAF00(u8*, u32); void sub_1412DAF00(u8* p) { if (!((*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x198) + 0x58) >> 0x14) & 1)) { A_sub_1412DAF00(*reinterpret_cast<u8**>(p + 8), 0xc, 1, 0); B_sub_1412DAF00(p, 0); } }

} // namespace wow
