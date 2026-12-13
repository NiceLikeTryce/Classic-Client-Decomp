#include "wow/types.h"

namespace wow {

struct Obj18 {
    u8 pad[0x98];
    void* ptr;
};

extern void forward18(Obj18* self, void* p, u32 a, u32 b, u32 c, u32 d, void* e);

void sub_140496080(Obj18* self, u32 a, u32 b, u32 c, u32 d, void* e) {
    forward18(self, self->ptr, a, b, c, d, e);
}

struct Obj18_90 {
    u8 pad[0x90];
    void* ptr;
};

void sub_140496B70(Obj18_90* self, u32 a, u32 b, u32 c, u32 d, void* e) {
    forward18(reinterpret_cast<Obj18*>(self), self->ptr, a, b, c, d, e);
}

struct Child18 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void on_event(void* item);
};
struct Item18 {
    u64 f00;
    u64 key;
};
struct Self18 {
    u64 f00, f08;
    Child18* child;
    u8 pad[0x718];
    u8 map[1];
};
extern void remove18(void* map, u64 key);

void sub_1404B0B70(Self18* self, Item18* item) {
    if (!item) return;
    remove18(self->map, item->key);
    self->child->on_event(item);
}

extern void T_sub_1404A59A0();
void sub_1404A59A0() { T_sub_1404A59A0(); }
extern void T_sub_1404A59B0();
void sub_1404A59B0() { T_sub_1404A59B0(); }
extern void T_sub_1404A59C0(void*);
void sub_1404A59C0(u8* p) { T_sub_1404A59C0(p + (-32)); }
extern void T_sub_1404A59D0(void*);
void sub_1404A59D0(u8* p) { T_sub_1404A59D0(p + (-32)); }
extern void T_sub_1404A59E0(void*);
void sub_1404A59E0(u8* p) { T_sub_1404A59E0(p + (-32)); }
extern void T_sub_1404A59F0(void*);
void sub_1404A59F0(u8* p) { T_sub_1404A59F0(p + (-32)); }
extern void T_sub_1404A5A00(void*);
void sub_1404A5A00(u8* p) { T_sub_1404A5A00(p + (-32)); }
extern void T_sub_1404BCBA0();
void sub_1404BCBA0() { T_sub_1404BCBA0(); }
extern void T_sub_1404BE8E0();
void sub_1404BE8E0() { T_sub_1404BE8E0(); }


void sub_1404BC1A0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x10); (*reinterpret_cast<void(***)(void*)>(o))[23](o); }


void sub_1404B3C00(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x10); (*reinterpret_cast<void(***)(void*)>(o))[58](o); }

void sub_1404BCCB0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x40); (*reinterpret_cast<void(***)(void*)>(o))[62](o); }

void sub_1404BD9B0(u8* a, void** b) { void* o = *reinterpret_cast<void**>(a + 0x58); (*reinterpret_cast<void (***)(void*, void*)>(o))[0x4b](o, *b); }

void sub_1404BEB10(u8* a, u8 b) { void* o = *reinterpret_cast<void**>(a + 0x10); (*reinterpret_cast<void (***)(void*, u32)>(o))[0x18](o, b); }

void sub_14049B020(void** a, void* b) { if (b) (*reinterpret_cast<void (***)(void*, void*)>(a))[6](a, b); }

void sub_1404BD990(u8* a, void** b) { void* o = *reinterpret_cast<void**>(a + 0x78); (*reinterpret_cast<void (***)(void*, void*)>(o))[0x4b](o, *b); }

extern void T_sub_1404928C0(void*);
void sub_1404928C0(u8* p) { T_sub_1404928C0(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x20) + 0x28)); }


extern void A_sub_1404BDC60(void*, void*);
void sub_1404BDC60(u8* a, void* b, u8* c, u32 d) { if (!c) return; void* o = *reinterpret_cast<void**>(a + 0x30); (*reinterpret_cast<void (***)(void*, void*, u64)>(o))[0x26](o, b, *reinterpret_cast<u64*>(c + 8) + d); u8* q = *reinterpret_cast<u8**>(c + 0x58); if (q && *reinterpret_cast<u64*>(q + 8)) A_sub_1404BDC60(*reinterpret_cast<void**>(a + 0x58), q); }

extern void A_sub_1404B0E70(void*);

extern u32 g_sub_1404B3C40[256];

extern void A_sub_1404B13A0(void*); extern void B_sub_1404B13A0(void*, void*);
void sub_1404B13A0(u8* p, u32 b, u32 c, u32 d) { if (*reinterpret_cast<u64*>(p + 0x40)) A_sub_1404B13A0(p); B_sub_1404B13A0(p + 0x178, p); void* o = *reinterpret_cast<void**>(p + 0x30); (*reinterpret_cast<void(***)(void*, u32, u32, u32)>(o))[0xe](o, b, c, d); }

extern void A_sub_1404B1330(void*); extern void B_sub_1404B1330(void*, void*);
void sub_1404B1330(u8* p, u32 b, u32 c, u32 d) { if (*reinterpret_cast<u64*>(p + 0x40)) A_sub_1404B1330(p); B_sub_1404B1330(p + 0x178, p); void* o = *reinterpret_cast<void**>(p + 0x30); (*reinterpret_cast<void(***)(void*, u32, u32, u32)>(o))[0xe](o, b, c, d); }

extern void A_sub_1404A5A10(void*, void*);
void sub_1404A5A10(u8* p, u64* b, u64* c) { void* o = *reinterpret_cast<void**>(p + 0x10); (*reinterpret_cast<void(***)(void*, u64, u64)>(o))[0x11](o, *c, *b); u8* d = reinterpret_cast<u8*>(b[0xb]); if (d && *reinterpret_cast<u64*>(d + 8)) A_sub_1404A5A10(*reinterpret_cast<void**>(p + 0x38), d); d = reinterpret_cast<u8*>(c[0xb]); if (d && *reinterpret_cast<u64*>(d + 8)) A_sub_1404A5A10(*reinterpret_cast<void**>(p + 0x38), d); }

void* sub_140491260(u8* p, void* d) { u8* c = *reinterpret_cast<u8**>(p + 0x98); (*reinterpret_cast<void(***)(void*)>(c))[5](c); return d; }

extern void T_sub_1404A1810(u8*); void sub_1404A1810(u8* p, void** d) { u8* c = *reinterpret_cast<u8**>(p + 0x10); (*reinterpret_cast<void(***)(void*, void*, u32)>(c))[0xa](c, *d, 0); p[0x30] = 1; *reinterpret_cast<u32*>(p + 0x9c) = 0; *reinterpret_cast<u32*>(p + 0xcc) = 0; T_sub_1404A1810(p - 0x20); }




extern void A_sub_1404BA880(void*); extern void T_sub_1404BA880(void*, void*); void sub_1404BA880(u8* p) { if (*reinterpret_cast<u64*>(p + 0x40)) A_sub_1404BA880(p); T_sub_1404BA880(p + 0x178, p); }





extern i32 A_sub_1404A1850(u8*, u32); void sub_1404A1850(u8* p) { u8 x[0x400]; i32 n = A_sub_1404A1850(x, 0x400); u8* q = *reinterpret_cast<u8**>(p + 0x10); auto vt = *reinterpret_cast<void (*const**)(u8*, u32, u8*, i32)>(q); vt[0x1c8 / 8](q, 1, x, n + 1); }

extern void A_sub_1404B0E70(u8*, u32, u32, u32); u32 sub_1404B0E70(u8* p, u32 a, u32 b, u32 c) { A_sub_1404B0E70(p, a, b, c); u8* q = *reinterpret_cast<u8**>(p + 0x30); auto vt = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32)>(q); vt[0xe](q, a, b, c); return 0xffffffffu; }

extern u32 g_sub_1404B3C10[]; void sub_1404B3C10(u8* p, u8* q, u8 a) { u8* r = *reinterpret_cast<u8**>(p + 0x30); auto vt = *reinterpret_cast<void (*const**)(u8*, u64, u32)>(r); vt[0x1a8 / 8](r, *reinterpret_cast<u64*>(q + 8), g_sub_1404B3C10[a]); }

extern u32 g_sub_1404B3C40[]; void sub_1404B3C40(u8* p, u8* q, u8 a) { u8* r = *reinterpret_cast<u8**>(p + 0x10); auto vt = *reinterpret_cast<void (*const**)(u8*, u64, u32)>(r); vt[0x1a8 / 8](r, *reinterpret_cast<u64*>(q + 8), g_sub_1404B3C40[a]); }

} // namespace wow
