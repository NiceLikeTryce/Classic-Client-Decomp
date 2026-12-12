#include "wow/types.h"

namespace wow {

extern void (*pf_sub_140342990)();
void sub_140342990() { pf_sub_140342990(); }
extern void (*pf_sub_1403429A0)();
void sub_1403429A0() { pf_sub_1403429A0(); }
extern void (*pf_sub_1403429B0)();
void sub_1403429B0() { pf_sub_1403429B0(); }
extern void (*pf_sub_1403429C0)();
void sub_1403429C0() { pf_sub_1403429C0(); }
extern void T_sub_1403512E0();
void sub_1403512E0() { T_sub_1403512E0(); }
extern void (*pf_sub_140356E60)();
void sub_140356E60() { pf_sub_140356E60(); }
extern void (*pf_sub_140356E70)();
void sub_140356E70() { pf_sub_140356E70(); }
extern void (*pf_sub_140356E80)();
void sub_140356E80() { pf_sub_140356E80(); }
extern void (*pf_sub_140356E90)();
void sub_140356E90() { pf_sub_140356E90(); }
extern void (*pf_sub_140356EB0)();
void sub_140356EB0() { pf_sub_140356EB0(); }
extern void T_sub_14036A4A0(void*);
void sub_14036A4A0(u8* p) { T_sub_14036A4A0(p + (8)); }
extern void T_sub_14037C0A0(void*);
void sub_14037C0A0(u8* p) { T_sub_14037C0A0(p + (520)); }

extern void (*pf_sub_1411CE770)();
void sub_1411CE770() { pf_sub_1411CE770(); }

extern void T_sub_1403634A0();
void sub_1403634A0() { T_sub_1403634A0(); }
extern void T_sub_140371250(void*);
void sub_140371250(u8* p) { T_sub_140371250(p + (16)); }

extern void T_sub_14034B850(void*, void*, u32);
void sub_14034B850(u8* p) { T_sub_14034B850(p, *reinterpret_cast<void**>(p + 8), *reinterpret_cast<u32*>(p)); }

extern void A_sub_140356750(void*); extern void B_sub_140356750(void*);
void sub_140356750(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_140356750(a); else B_sub_140356750(a); }

extern void A_sub_1403563E0(void*); extern void B_sub_1403563E0(void*);
void sub_1403563E0(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_1403563E0(a); else B_sub_1403563E0(a); }
extern void A_sub_1403565B0(void*); extern void B_sub_1403565B0(void*);
void sub_1403565B0(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_1403565B0(a); else B_sub_1403565B0(a); }
extern void A_sub_140356690(void*); extern void B_sub_140356690(void*);
void sub_140356690(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_140356690(a); else B_sub_140356690(a); }
extern void A_sub_1403566B0(void*); extern void B_sub_1403566B0(void*);
void sub_1403566B0(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_1403566B0(a); else B_sub_1403566B0(a); }

extern void A_sub_140370930(void*); extern u8 B_sub_140370930(void*); extern void C_sub_140370930(void*);
u8 sub_140370930(u8* p) { A_sub_140370930(p + 0x80); u8 r = B_sub_140370930(p); C_sub_140370930(p + 0x80); return r; }

extern void A_sub_1403708F0(void*); extern u8 B_sub_1403708F0(void*); extern void C_sub_1403708F0(void*);
u8 sub_1403708F0(u8* p) { A_sub_1403708F0(p + 0x80); u8 r = B_sub_1403708F0(p); C_sub_1403708F0(p + 0x80); return r; }

void sub_140372560(u8* p) { void** vt = *reinterpret_cast<void***>(p + 0x10); reinterpret_cast<void (*)(void*, u32)>(vt[10])(p + 0x10, 0); }

extern void (*pf_sub_14035DAE0)(void*); extern void T_sub_14035DAE0(void*);
void sub_14035DAE0(u8* p) { pf_sub_14035DAE0(*reinterpret_cast<void**>(p + 8)); T_sub_14035DAE0(p); }

i32 sub_14034B9F0(u8* a, u8* b, u8* c, u8* d) { if (!a) return -1; if (b) *b = *(*reinterpret_cast<u8**>(a + 0x50) + 0x70); if (c) *c = *(*reinterpret_cast<u8**>(a + 0x50) + 0x71); if (d) *d = *(*reinterpret_cast<u8**>(a + 0x50) + 0x72); return 0; }

extern u8 g_sub_140365570; extern void A_sub_140365570(void*); extern void B_sub_140365570(void*);
void sub_140365570(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) B_sub_140365570(o); else A_sub_140365570(&g_sub_140365570); }

extern u8* A_sub_140348190(u32, u32); extern void B_sub_140348190(u32);
u32 sub_140348190() { u8* p = A_sub_140348190(1, 0x80); if (!p) { B_sub_140348190(0); return 0; } *reinterpret_cast<u32*>(p + 0x70) = 0xffffffff; return (u32)(u64)p; }

} // namespace wow
