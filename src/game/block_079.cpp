#include "wow/types.h"

namespace wow {

extern void T_sub_1413DB0F0();
void sub_1413DB0F0() { T_sub_1413DB0F0(); }
extern void T_sub_1413EA0E0(void*);
void sub_1413EA0E0(u8* p) { T_sub_1413EA0E0(p + (632)); }
extern void T_sub_1413F4390();
void sub_1413F4390() { T_sub_1413F4390(); }


void sub_1413E7290(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x200); (*reinterpret_cast<void(***)(void*)>(o))[8](o); }

void sub_1413E72A0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x200); (*reinterpret_cast<void(***)(void*)>(o))[7](o); }

u32 sub_1413EA370(u8* p) { return *reinterpret_cast<u32*>(p + 0x1d0) & 0x1000000; }

u8 sub_1413EA070(u8* p) { return (*reinterpret_cast<u32*>(p + 0x1d0) >> 0x1e) & 1; }

bool sub_1413E9F50(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x200); return (*reinterpret_cast<void* (***)(void*)>(o))[7](o) != 0; }

bool sub_1413EA030(u8* p) { u8* o = *reinterpret_cast<u8**>(p + 0x248); return o && ((*reinterpret_cast<u32*>(o + 0x20) >> 8) & 1); }

u8 sub_1413EA080(u8* p) { if (!(*reinterpret_cast<u32*>(p + 0x1d0) & 0x40000000)) return 0; u32 a = *reinterpret_cast<u32*>(p + 0x23c); if (a == 2) return 0; if (a == 1) { u8* o = *reinterpret_cast<u8**>(p + 0x248); if (o && (o[0x20] & 1)) return 0; } u8* o = *reinterpret_cast<u8**>(p + 0x248); if (o && ((*reinterpret_cast<u32*>(o + 0x20) >> 2) & 1)) return 0; return 1; }

extern void A_sub_1413FFC70(void*);
void sub_1413FFC70(void* a, u8*** b) { u8** p = *b; if (p) { u8* q = *p; if (q) { A_sub_1413FFC70(a); *reinterpret_cast<u64*>(q + 0x1998) = 0; } } }

u8 sub_1413EA050(u8* p) { u8* o = *reinterpret_cast<u8**>(p + 0x248); if (o && ((*reinterpret_cast<u32*>(o + 0x20) >> 0xa) & 1)) return 1; return 0; }

} // namespace wow
