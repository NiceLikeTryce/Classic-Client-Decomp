#include "wow/types.h"

namespace wow {

extern void T_sub_141F8A880(void*);
void sub_141F8A880(u8* p) { T_sub_141F8A880(p + (248)); }
extern void T_sub_141F8A890(void*);
void sub_141F8A890(u8* p) { T_sub_141F8A890(p + (328)); }
extern void T_sub_141FA2560(void*);
void sub_141FA2560(u8* p) { T_sub_141FA2560(p + (3752)); }


void sub_141F8A210(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[3](o); }

void sub_141F8A220(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[10](o); }

void sub_141F8A230(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[8](o); }

void sub_141F8A240(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[2](o); }

void sub_141F8A250(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[9](o); }

void sub_141F8A280(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[14](o); }

void sub_141F8A290(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[11](o); }

void sub_141F8A2B0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[13](o); }

void sub_141F8A2D0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[7](o); }

void sub_141F8A2E0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[6](o); }

void sub_141F8A2F0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[4](o); }


void sub_141F8A260(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[16](o); }

void sub_141F8A270(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[15](o); }
extern void T_sub_141F8A870(void*);
void sub_141F8A870(u8* p) { T_sub_141F8A870(p + (288)); }

void sub_141F90980(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[15](o); }

void sub_141F90990(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[14](o); }

void sub_141F90B50(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[11](o); }

void sub_141F90B60(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[12](o); }

void sub_141F90B70(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[13](o); }

void sub_141F90C30(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[6](o); }

void* sub_141FA1850(u8* a, void* b) { void* o = *reinterpret_cast<void**>(a + 0xf18); (*reinterpret_cast<void (***)(void*)>(o))[3](o); return b; }

extern u8 vt_sub_141F8C380; extern void A_sub_141F8C380(void*); extern void B_sub_141F8C380(void*, void*);
void sub_141F8C380(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141F8C380; A_sub_141F8C380(p + 0x38); B_sub_141F8C380(p + 0x10, *reinterpret_cast<void**>(p + 0x10)); }





extern void A_sub_141FA3480(void*); extern void B_sub_141FA3480(void*, void*); extern void T_sub_141FA3480(void*);
void sub_141FA3480(u8* p, void* b) { A_sub_141FA3480(p + 0xed8); B_sub_141FA3480(p + 0xee0, b); T_sub_141FA3480(p + 0xed8); }


extern u8 g_sub_141F9C090; extern void A_sub_141F9C090(void*, void*, i32, u32); extern void B_sub_141F9C090(void*, u32);

extern void* A_sub_141F9DB90(void*, void*, void*, void*); extern void B_sub_141F9DB90(void*, void*); extern u8 g_sub_141F9DB90; extern void C_sub_141F9DB90(void*, void*, i32, u32);

extern void T_sub_141F9CDB0(void*, u32);
void sub_141F9CDB0(u8* p, u32* b) { T_sub_141F9CDB0(*reinterpret_cast<u8**>(p + 8) + 0xea8, *b); }

extern u8 vt_sub_141FA3FD0; extern void A_sub_141FA3FD0(void*); extern void B_sub_141FA3FD0(void*, void*); extern void C_sub_141FA3FD0(void*); extern void D_sub_141FA3FD0(void*, u32, i32, u32); void sub_141FA3FD0(u8* p) { struct L { void* vt; void* self; } l = { &vt_sub_141FA3FD0, p }; A_sub_141FA3FD0(p + 0xed8); B_sub_141FA3FD0(p + 0xee0, &l); C_sub_141FA3FD0(p + 0xed8); if (((u64)l.vt & 1) == 0) { (*reinterpret_cast<void(***)(void*, u32)>(l.vt))[0](&l, 0); } if ((u64)l.vt & 1) { void* q = reinterpret_cast<void*>((u64)l.vt & ~1ULL); if (q) D_sub_141FA3FD0(q, 0, -6, 0); } }

extern void A_sub_141F8A820(u8*, void*); void sub_141F8A820(u8* p, u8 a2, void* a3, u32 a4, void* a5, u32 a6) { p[0x40] = a2; A_sub_141F8A820(p + 0x1e8, a3); *reinterpret_cast<u32*>(p + 0x28c) = a4; A_sub_141F8A820(p + 0x1c0, a5); *reinterpret_cast<u32*>(p + 0x288) = a6; }

extern u8 g1_sub_141F8C3B0, g2_sub_141F8C3B0; extern void A_sub_141F8C3B0(u8*); extern void T_sub_141F8C3B0(u8*, void*); void sub_141F8C3B0(u8* p) { *reinterpret_cast<void**>(p) = &g1_sub_141F8C3B0; *reinterpret_cast<void**>(p + 0x10) = &g2_sub_141F8C3B0; A_sub_141F8C3B0(p + 0x48); T_sub_141F8C3B0(p + 0x20, *reinterpret_cast<void**>(p + 0x20)); }




extern void T_sub_141F906D0(u8*, void*); void sub_141F906D0(u8* p, u64, void* r) { T_sub_141F906D0(p + 0x200, r); }

extern u8 g1_sub_141F9C020; extern void A_sub_141F9C020(void*, void*, i32, u32); extern void B_sub_141F9C020(u8*, u32); u8* sub_141F9C020(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0x48) >= 0) A_sub_141F9C020(*reinterpret_cast<void**>(p + 0x38), &g1_sub_141F9C020, -6, 0); if (*reinterpret_cast<long long*>(p + 0x20) >= 0) A_sub_141F9C020(*reinterpret_cast<void**>(p + 0x10), &g1_sub_141F9C020, -6, 0); if (d & 1) B_sub_141F9C020(p, 0x60); return p; }

extern u8 g1_sub_141F9C090; extern void A_sub_141F9C090(void*, void*, i32, u32); extern void B_sub_141F9C090(u8*, u32); u8* sub_141F9C090(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0x20) >= 0) A_sub_141F9C090(*reinterpret_cast<void**>(p + 0x10), &g1_sub_141F9C090, -6, 0); if (d & 1) B_sub_141F9C090(p, 0x40); return p; }


void sub_141F8EB50(u8* p, u8 d) { u8* c = *reinterpret_cast<u8**>(p + 0x280); auto vt = *reinterpret_cast<u8* (*const**)(u8*)>(c); u8* r = vt[0x110 / 8](c); auto vt2 = *reinterpret_cast<void (*const**)(u8*, u8)>(r); vt2[0x40 / 8](r, d); }


extern void T_sub_141F9D740(u8*, u32, u64, u64, u32); void sub_141F9D740(u8* p, u32* q, u64 r, u64 s, u32* t) { T_sub_141F9D740(*reinterpret_cast<u8**>(p + 8), *q, r, s, *t); }




void sub_141F8EB80(u8* p, void* q, void* r, void* s, u8 t) { u8* c = *reinterpret_cast<u8**>(p + 0x280); auto vt = *reinterpret_cast<u8* (*const**)(u8*)>(c); u8* a = vt[0x110 / 8](c); auto vt2 = *reinterpret_cast<void (*const**)(u8*, void*, void*, void*, u8)>(a); vt2[6](a, q, r, s, t); }

extern u8* A_sub_141F9DB90(u8*, u8*, u64, u64); extern void B_sub_141F9DB90(u8*, u8*); extern u8 g_sub_141F9DB90; extern void C_sub_141F9DB90(u64, u8*, u32, u32); void sub_141F9DB90(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 8); u8 buf[0x20]; B_sub_141F9DB90(a, A_sub_141F9DB90(a + 0x680, buf, *reinterpret_cast<u64*>(p + 0x10), *reinterpret_cast<u64*>(p + 0x18))); if (!(*reinterpret_cast<u64*>(buf + 0x10) & 0x8000000000000000ULL)) C_sub_141F9DB90(*reinterpret_cast<u64*>(buf), &g_sub_141F9DB90, (u32)-6, 0); }

void sub_141F8D810(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 8); u32 s = *reinterpret_cast<u32*>(a + 0x278); if (s == 0) { a[0x27c] = 0; } else if (s == 1) { a[0x27d] = 0; } else return; u8* b = *reinterpret_cast<u8**>(a + 0x1f8); auto vt = *reinterpret_cast<void (*const**)(u8*)>(b); vt[2](b); }

void sub_141F8EB00(u8* p, u64 a, u64 b, u32 c) { u8* q = *reinterpret_cast<u8**>(p + 0x280); auto vq = *reinterpret_cast<u8* (*const**)(u8*)>(q); u8* r = vq[0x110 / 8](q); auto vr = *reinterpret_cast<void (*const**)(u8*, u64, u64, u32)>(r); vr[7](r, a, b, c); }

u8 sub_141FA1830(u8* p) { if (p[0xf10] == 4) return 4; u8* q = *reinterpret_cast<u8**>(p + 0xf18); return (*reinterpret_cast<u8 (*const**)(u8*)>(q))[7](q); }

void sub_141FB3C50(u8* p) { u8* q = p + 0x3f0; if (*q & 1) q = reinterpret_cast<u8*>(*reinterpret_cast<u64*>(q) & ~1ULL); (*reinterpret_cast<void (*const**)(u8*)>(q))[1](q); }

void sub_141F9D710(u8* c) {
    u8* p = *(u8**)(c + 8);
    if (p[0xf10] == 4) {
        p[0xf10] = 3;
        u8* q = p + 0x98;
        if (*(u8*)q & 1) q = (u8*)(*(u64*)q & ~1ULL);
        (*(void(**)(u8*))(*(u8**)q + 8))(q);
    }
}

void sub_141F8A2C0(u8* c) {
    u8* p = *(u8**)(c + 0x48);
    (*(void(**)(u8*))(*(u8**)p + 8))(p);
}

} // namespace wow
