#include "wow/types.h"

namespace wow {

struct HashTable112 {
    u64 cap;
    u64 pad;
    u64 count;
    float load_factor;
};
extern void rehash(HashTable112* t, u64 new_cap);

bool sub_141C24220(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C242A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C24320(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C243A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C24420(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C244A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C24520(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C245A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C24620(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C246A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C24720(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_141C247A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

bool sub_1414FCEB0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

extern void T_sub_141C0D1A0(void*);
void sub_141C0D1A0(u8* p) { T_sub_141C0D1A0(*reinterpret_cast<void**>(p + 0x40)); }
extern void T_sub_141C31420(void*);
void sub_141C31420(u8* p) { T_sub_141C31420(p + (16)); }
extern void T_sub_141C38EF0(void*);
void sub_141C38EF0(u8* p) { T_sub_141C38EF0(p + (48)); }
extern void T_sub_141C3F160();
void sub_141C3F160() { T_sub_141C3F160(); }


void sub_141C37960(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[28](p); }

bool sub_1404C5620(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_1404C56A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_1408C5CD0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_140A05910(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141663110(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_1417E85A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141944350(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141BBC3A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141BBC420(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C23EA0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C23F20(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C23FA0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C24020(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C240A0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_141C24120(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_1421E25F0(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}
bool sub_14250A320(HashTable112* t) {
    if (static_cast<float>(t->count) / static_cast<float>(t->cap) > t->load_factor) {
        rehash(t, t->cap * 2);
        return true;
    }
    return false;
}

extern void T_sub_141C028C0(void*);
void sub_141C028C0(u8* p) { p[0x178] = 1; T_sub_141C028C0(p); }


u8* sub_141C38EE0(u8* p, long long i) { return *reinterpret_cast<u8**>(p + 0x70) + i * 40; }


void sub_141C13530(void (*f)(void*, u8), void** b, u8* c) { f(*b, *c); }

extern void T_sub_141C39750(void*, void*, void*);
void sub_141C39750(void* a, void** b) { T_sub_141C39750(a, b[0], b[1]); }

void sub_141C36FD0(void** a, u8* b) { (*reinterpret_cast<void (***)(void*, u8)>(a))[0x1a](a, **reinterpret_cast<u8**>(b + 0x20)); }

extern void A_sub_141C071E0(void*); extern void B_sub_141C071E0(void*); extern void C_sub_141C071E0(void*); extern void D_sub_141C071E0(void*);
void sub_141C071E0(u8* p) { A_sub_141C071E0(p + 0x20); B_sub_141C071E0(p + 0x20); C_sub_141C071E0(p); D_sub_141C071E0(p); }

extern void A_sub_141C01350(void*, u32); extern void T_sub_141C01350(void*, void*, u32);
void sub_141C01350(void* a, void* b, u32 c) { A_sub_141C01350(a, 5); T_sub_141C01350(a, b, c); }

extern void A_sub_141C07A90(void*); extern void T_sub_141C07A90(void*);
void sub_141C07A90(u8* p) { A_sub_141C07A90(p); T_sub_141C07A90(p + 0x20); }

extern void A_sub_141C06620(void*); extern u8 B_sub_141C06620(void*, void*); extern void C_sub_141C06620(void*);

extern u8* (*g_sub_141C36FF0)(); extern void A_sub_141C36FF0(void*, u64, u32);
u8 sub_141C36FF0(void* a, u8* b) { if (!g_sub_141C36FF0) return 0; u8* x = g_sub_141C36FF0(); A_sub_141C36FF0(b, *reinterpret_cast<u64*>(x), *reinterpret_cast<u32*>(x + 8)); (*reinterpret_cast<void(***)(void*)>(b))[7](b); return 1; }

extern void T_sub_141C028B0(void*);
void sub_141C028B0(u8* p) { p[0x178] = 0; T_sub_141C028B0(p); }

extern void A_sub_141C0B840(void*); extern void B_sub_141C0B840(void*); extern void C_sub_141C0B840(void*); extern void D_sub_141C0B840(void*); extern void E_sub_141C0B840(void*, u32); extern void T_sub_141C0B840(void*);

extern u32 g1_sub_141C07EC0; extern u8* g2_sub_141C07EC0; extern u8* A_sub_141C07EC0(void*, u32, u32, u32, u32);

extern void T_sub_141C010F0(u32, u64, u64, u32); void sub_141C010F0(u8* p, u64 a, u64 b) { T_sub_141C010F0(*reinterpret_cast<u32*>(p + 0x620), a, b, 0); }

extern void* g1_sub_141C01100; extern void* g2_sub_141C01100; extern void T_sub_141C01100(void*, void*, u32, void*); void sub_141C01100(u64, void** p) { T_sub_141C01100(g1_sub_141C01100, g2_sub_141C01100, 0, *p); }

extern void A_sub_141C02470(u8*); extern void B_sub_141C02470(u8*); extern void C_sub_141C02470(void*); extern void D_sub_141C02470(void*, u32); extern void T_sub_141C02470(u8*); void sub_141C02470(u8* p) { A_sub_141C02470(p + 0x158); B_sub_141C02470(p + 0x130); B_sub_141C02470(p + 0x108); void* q = *reinterpret_cast<void**>(p + 0xf8); if (q) { C_sub_141C02470(q); D_sub_141C02470(q, 0x628); } T_sub_141C02470(p); }




void sub_141C37970(u8* p, u8* q) { void (*const* vt)(u8*, u32, u8) = *reinterpret_cast<void (*const**)(u8*, u32, u8)>(p); vt[0xe8/8](p, *reinterpret_cast<u32*>(q + 0x20), q[0x24]); }

void sub_141C37AD0(u8* p, u8* q) { if (p[0x368]) { *reinterpret_cast<u32*>(p + 0x36c) = *reinterpret_cast<u32*>(q + 0x20); *reinterpret_cast<u32*>(p + 0x370) = q[0x28]; } }

extern void T_sub_141C37AF0(u64, u64*); void sub_141C37AF0(u64* p) { T_sub_141C37AF0(p[1], p); }

extern void T_sub_141C37B00(u64, u64*); void sub_141C37B00(u64* p) { T_sub_141C37B00(p[1], p); }


void sub_141C37B30(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); void (*const* vt)(u8*, u8, u8*) = *reinterpret_cast<void (*const**)(u8*, u8, u8*)>(q); vt[0xc8/8](q, p[0x20], p + 0x28); }


extern void T_sub_141C37B70(u64, u64*); void sub_141C37B70(u64* p) { T_sub_141C37B70(p[1], p); }

extern void T_sub_141C37B80(u64, u64*); void sub_141C37B80(u64* p) { T_sub_141C37B80(p[1], p); }

extern void T_sub_141C37B90(u64, u64*); void sub_141C37B90(u64* p) { T_sub_141C37B90(p[1], p); }

void sub_141C37BA0(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(q); vt[0xf0/8](q); }

void sub_141C37BB0(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(q); vt[0xe0/8](q); }

void sub_141C37BC0(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); void (*const* vt)(u8*, u32, u8) = *reinterpret_cast<void (*const**)(u8*, u32, u8)>(q); vt[0xe8/8](q, *reinterpret_cast<u32*>(p + 0x20), p[0x24]); }

extern void T_sub_141C37C10(u64, u64*); void sub_141C37C10(u64* p) { T_sub_141C37C10(p[1], p); }

extern void T_sub_141C37C20(u64, u64*); void sub_141C37C20(u64* p) { T_sub_141C37C20(p[1], p); }

extern void T_sub_141C37C30(u64, u64*); void sub_141C37C30(u64* p) { T_sub_141C37C30(p[1], p); }

u8* sub_141C3E9F0(u8** p, u64 i) { return *p + i * 40; }



void sub_141C37B10(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); void (*const* vt)(u8*, u8) = *reinterpret_cast<void (*const**)(u8*, u8)>(q); vt[0x1b](q, **reinterpret_cast<u8**>(p + 0x20)); }

void sub_141C37B50(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); void (*const* vt)(u8*, u8) = *reinterpret_cast<void (*const**)(u8*, u8)>(q); vt[0x1a](q, **reinterpret_cast<u8**>(p + 0x20)); }

void sub_141C18060(u8* p, u64* q, u64 r, u64 s) { auto fn = *reinterpret_cast<void (**)(u64, u64, u64)>(p + 8); fn(*q, r, s); }


extern u32 a_sub_141C07EC0; extern u8* g_sub_141C07EC0; extern u8* A_sub_141C07EC0(u8*, u32, u32, u32, u32); u8 sub_141C07EC0(u8* p) { u8* a = A_sub_141C07EC0(p, a_sub_141C07EC0, 2, 0xc, 0); if (!a) return 0; u8* b = *reinterpret_cast<u8**>(a + 0x20); u8* c = b ? b : *reinterpret_cast<u8**>(g_sub_141C07EC0 + 0x20); if (!c[0x58]) return 0; return (b ? b : *reinterpret_cast<u8**>(g_sub_141C07EC0 + 0x20))[0x58]; }

extern u32 a_sub_141C08B00; extern u8* g_sub_141C08B00; extern u8* A_sub_141C08B00(u8*, u32, u32, u32, u32); u64 sub_141C08B00(u8* p) { u8* a = A_sub_141C08B00(p, a_sub_141C08B00, 2, 4, 0); if (!a) return 0; u8* b = *reinterpret_cast<u8**>(a + 0x20); u8* c = b ? b : *reinterpret_cast<u8**>(g_sub_141C08B00 + 0x20); if (!((*reinterpret_cast<u32*>(c + 0x10) >> 1) & 1)) return 0; return *reinterpret_cast<u64*>((b ? b : *reinterpret_cast<u8**>(g_sub_141C08B00 + 0x20)) + 0x18); }

extern void A_sub_141C0B840(u8*); extern void B_sub_141C0B840(u8*); extern void C_sub_141C0B840(u8*); extern void D_sub_141C0B840(u8*); extern void E_sub_141C0B840(u8*, u32); extern void F_sub_141C0B840(u8*); void sub_141C0B840(u8* p) { A_sub_141C0B840(p + 0x88); B_sub_141C0B840(p + 0x68); C_sub_141C0B840(p + 0x48); u8* q = *reinterpret_cast<u8**>(p + 0x40); if (q) { D_sub_141C0B840(q); E_sub_141C0B840(q, 0x70); } F_sub_141C0B840(p); }

extern void A_sub_141C06620(u8*); extern u8 B_sub_141C06620(u8*, u8*); extern void C_sub_141C06620(u8*); u8 sub_141C06620(u32* p, u8* q) { u8 buf[0x20]; A_sub_141C06620(buf); *reinterpret_cast<u32*>(buf + 0x10) |= 1; *reinterpret_cast<u32*>(buf + 0x18) = *p; u8 r = B_sub_141C06620(buf, q); C_sub_141C06620(buf); return r; }

} // namespace wow
