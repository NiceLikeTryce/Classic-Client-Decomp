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

void sub_141C18060(u8* a, void** b, u64 c, u64 d) { void (*f)(void*, u64, u64) = *reinterpret_cast<void (**)(void*, u64, u64)>(a + 8); f(*b, c, d); }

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
u32 sub_141C06620(u32* a, void* b) { struct { u8 pad[0x10]; u32 f; u32 pad2; u32 v; } s; A_sub_141C06620(&s); s.f |= 1; s.v = *a; u8 r = B_sub_141C06620(&s, b); C_sub_141C06620(&s); return r; }

extern u8* (*g_sub_141C36FF0)(); extern void A_sub_141C36FF0(void*, u64, u32);
u8 sub_141C36FF0(void* a, u8* b) { if (!g_sub_141C36FF0) return 0; u8* x = g_sub_141C36FF0(); A_sub_141C36FF0(b, *reinterpret_cast<u64*>(x), *reinterpret_cast<u32*>(x + 8)); (*reinterpret_cast<void(***)(void*)>(b))[7](b); return 1; }

extern void T_sub_141C028B0(void*);
void sub_141C028B0(u8* p) { p[0x178] = 0; T_sub_141C028B0(p); }

extern void A_sub_141C0B840(void*); extern void B_sub_141C0B840(void*); extern void C_sub_141C0B840(void*); extern void D_sub_141C0B840(void*); extern void E_sub_141C0B840(void*, u32); extern void T_sub_141C0B840(void*);
void sub_141C0B840(u8* p) { A_sub_141C0B840(p + 0x88); B_sub_141C0B840(p + 0x68); C_sub_141C0B840(p + 0x48); void* o = *reinterpret_cast<void**>(p + 0x40); if (o) { D_sub_141C0B840(o); E_sub_141C0B840(o, 0x70); } T_sub_141C0B840(p); }

extern u32 g1_sub_141C07EC0; extern u8* g2_sub_141C07EC0; extern u8* A_sub_141C07EC0(void*, u32, u32, u32, u32);
u8 sub_141C07EC0(void* p) { u8* a = A_sub_141C07EC0(p, g1_sub_141C07EC0, 2, 0xc, 0); if (a) { u8* rdx = *reinterpret_cast<u8**>(a + 0x20); if (!rdx) rdx = *reinterpret_cast<u8**>(g2_sub_141C07EC0 + 0x20); if (rdx[0x58]) { u8* rax = *reinterpret_cast<u8**>(a + 0x20); if (!rax) rax = *reinterpret_cast<u8**>(g2_sub_141C07EC0 + 0x20); return rax[0x58]; } } return 0; }

} // namespace wow
