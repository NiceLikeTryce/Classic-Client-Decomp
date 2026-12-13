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

u64 F_14020AD90_sub_141C00C7D(u64, u64, u64, u64);
extern u8 g_rip_142C408C0;
u64 F_14020AD90_sub_141C02430(u64, u64, u64, u64);
u64 F_1402BCA90_sub_141C05590(u64, u64, u64, u64);
u64 F_141DA1E40_sub_141C05590(u64, u64, u64, u64);
u64 F_141E3B890_sub_141C05590(u64, u64, u64, u64);
u64 F_141ED0EC0_sub_141C05590(u64, u64, u64, u64);
u64 F_140A54010_sub_141C055E0(u64, u64, u64, u64);
u64 F_142540FD0_sub_141C055E0(u64, u64, u64, u64);
extern u8 g_rip_142C495B0;
u64 F_14020AD90_sub_141C063A0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C0647B(u64, u64, u64, u64);
u64 F_14027CD60_sub_141C0647B(u64, u64, u64, u64);
u64 F_141C07010_sub_141C06FD9(u64, u64, u64, u64);
u64 F_141C07790_sub_141C06FD9(u64, u64, u64, u64);
extern u8 g_rip_142C497A0;
extern u8 g_rip_142C49880;
u64 F_14020AD90_sub_141C07010(u64, u64, u64, u64);
extern u8 g_rip_142C49800;
extern u8 g_rip_142C498E0;
u64 F_14020AD90_sub_141C070A0(u64, u64, u64, u64);
extern u8 g_rip_142C49670;
extern u8 g_rip_142C496F0;
u64 F_14020AD90_sub_141C07130(u64, u64, u64, u64);
u64 F_141E565A0_sub_141C07130(u64, u64, u64, u64);
u64 F_1124BBCB9_sub_141C074B2(u64, u64, u64, u64);
extern u8 g_rip_1428BB930;
extern u8 g_rip_14329AEA8;
u64 F_141C08130_sub_141C09600(u64, u64, u64, u64);
extern u8 g_rip_142C49A40;
extern u8 g_rip_142C49C20;
u64 F_14020AD90_sub_141C0B790(u64, u64, u64, u64);
u64 F_141E565A0_sub_141C0B790(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C0F8E0(u64, u64, u64, u64);
u64 F_140216650_sub_141C0F8E0(u64, u64, u64, u64);
u64 F_141EE24C0_sub_141C0F9AF(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C143E0(u64, u64, u64, u64);
extern u8 g_rip_14325440C;
extern u8 g_rip_1425EB704;
u64 F_141C15DB0_sub_141C15B5E(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C1630B(u64, u64, u64, u64);
u64 F_1406C9C00_sub_141C1630B(u64, u64, u64, u64);
extern u8 g_rip_141C16D50;
extern u8 g_rip_141C16FD0;
u64 F_141C162E0_sub_141C178C0(u64, u64, u64, u64);
u64 F_141C164F0_sub_141C178C0(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141C18040(u64, u64, u64, u64);
extern u8 g_rip_142C4A260;
u64 F_140209E60_sub_141C18D00(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C18D00(u64, u64, u64, u64);
u64 F_141C5A2F0_sub_141C1915F(u64, u64, u64, u64);
extern u8 g_rip_1428367D0;
extern u8 g_rip_142836830;
extern u8 g_rip_142836858;
extern u8 g_rip_143254430;
extern u8 g_rip_143254450;
u64 F_1402AFD60_sub_141C19E90(u64, u64, u64, u64);
u64 F_141BB2E20_sub_141C19E90(u64, u64, u64, u64);
u64 F_141BB32C0_sub_141C19E90(u64, u64, u64, u64);
u64 F_141C18900_sub_141C19E90(u64, u64, u64, u64);
u64 F_141C195A0_sub_141C19E90(u64, u64, u64, u64);
u64 F_141C23100_sub_141C19E90(u64, u64, u64, u64);
u64 F_141C48230_sub_141C19E90(u64, u64, u64, u64);
u64 F_141C5A2F0_sub_141C19E90(u64, u64, u64, u64);
u64 F_141C5A710_sub_141C19E90(u64, u64, u64, u64);
u64 F_141E4C810_sub_141C19E90(u64, u64, u64, u64);
u64 F_141E4C8C0_sub_141C19E90(u64, u64, u64, u64);
u64 F_141BB2330_sub_141C1D940(u64, u64, u64, u64);
u64 F_141BEC000_sub_141C1D940(u64, u64, u64, u64);
u64 F_141D8FA00_sub_141C1D940(u64, u64, u64, u64);
u64 F_141098870_sub_141C1DC5C(u64, u64, u64, u64);
u64 F_141098840_sub_141C1E316(u64, u64, u64, u64);
u64 F_1418FC180_sub_141C1E316(u64, u64, u64, u64);
u64 F_141BB2330_sub_141C1E316(u64, u64, u64, u64);
u64 F_141BD8820_sub_141C1E316(u64, u64, u64, u64);
u64 F_141098930_sub_141C1E6A0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C1EE2C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C1F1DC(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C1F58C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C1F93C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C1FCEC(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C2009C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C2044C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C207FC(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C20BAC(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C20F5C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C2130C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C216BC(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C21A6C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C21E1C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C221CC(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C2257C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C2292C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C22CDC(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C2308C(u64, u64, u64, u64);
extern u8 g_rip_141C1E310;
extern u8 g_rip_141C1E6D0;
extern u8 g_rip_1427B7420;
u64 F_14020AD90_sub_141C2316C(u64, u64, u64, u64);
u64 F_1404B83E0_sub_141C2316C(u64, u64, u64, u64);
u64 F_141BB2330_sub_141C2316C(u64, u64, u64, u64);
u64 F_141C1EAF0_sub_141C2316C(u64, u64, u64, u64);
extern u8 g_rip_1425E4320;
extern u8 g_rip_142836DF0;
u64 F_1402BE930_sub_141C2A640(u64, u64, u64, u64);
extern u8 g_rip_142836CB0;
u64 F_140AA7CE0_sub_141C2AC40(u64, u64, u64, u64);
u64 F_140AA7D70_sub_141C2AC40(u64, u64, u64, u64);
extern u8 g_rip_142BCC008;
extern u8 g_rip_142BCC010;
u64 F_1402BA970_sub_141C2B770(u64, u64, u64, u64);
u64 F_141F067C0_sub_141C2B770(u64, u64, u64, u64);
u64 F_142542220_sub_141C2B770(u64, u64, u64, u64);
u64 F_142542DB0_sub_141C2B770(u64, u64, u64, u64);
extern u8 g_rip_141C2ABC0;
u64 F_1401FFE10_sub_141C2B7F0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C2B7F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C2B7F0(u64, u64, u64, u64);
u64 F_140371570_sub_141C2B7F0(u64, u64, u64, u64);
u64 F_141C29E00_sub_141C2B7F0(u64, u64, u64, u64);
u64 F_141C2A2F0_sub_141C2B7F0(u64, u64, u64, u64);
u64 F_141C2B2C0_sub_141C2B7F0(u64, u64, u64, u64);
u64 F_141F06E10_sub_141C2B7F0(u64, u64, u64, u64);
u64 F_1425421A0_sub_141C2B7F0(u64, u64, u64, u64);
u64 F_142542650_sub_141C2B7F0(u64, u64, u64, u64);
u64 F_1419244F0_sub_141C2F051(u64, u64, u64, u64);
u64 F_1419339F0_sub_141C2F051(u64, u64, u64, u64);
u64 F_141BAB6F0_sub_141C2FC66(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_141C2FCA0(u64, u64, u64, u64);
u64 F_141E3B770_sub_141C2FCE0(u64, u64, u64, u64);
u64 F_141E56420_sub_141C2FCE0(u64, u64, u64, u64);
extern u8 g_rip_142C346C0;
extern u8 g_rip_142C34740;
extern u8 g_rip_142C4AD60;
extern u8 g_rip_142C4AE90;
u64 F_14020AD90_sub_141C2FE20(u64, u64, u64, u64);
extern u8 g_rip_142C3FF50;
u64 F_14020AD90_sub_141C30150(u64, u64, u64, u64);
u64 F_140209E60_sub_141C30219(u64, u64, u64, u64);
u64 F_141F05400_sub_141C32990(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C395D0(u64, u64, u64, u64);
u64 F_140212C90_sub_141C395D0(u64, u64, u64, u64);
u64 F_1416DE480_sub_141C395D0(u64, u64, u64, u64);
u64 F_141C392E8_sub_141C395D0(u64, u64, u64, u64);
u64 F_141C3E380_sub_141C395D0(u64, u64, u64, u64);
u64 F_141C3E750_sub_141C395D0(u64, u64, u64, u64);
u64 F_141C3E780_sub_141C395D0(u64, u64, u64, u64);
extern u8 g_rip_142C4B200;
u64 F_14020AD90_sub_141C3A120(u64, u64, u64, u64);
u64 F_141C3DD50_sub_141C3A120(u64, u64, u64, u64);
u64 F_140209E60_sub_141C3A390(u64, u64, u64, u64);
u64 F_141C3A220_sub_141C3A390(u64, u64, u64, u64);
u64 F_141C3A320_sub_141C3A390(u64, u64, u64, u64);
u64 F_141C3A4B0_sub_141C3A390(u64, u64, u64, u64);
u64 F_141C3A190_sub_141C3A510(u64, u64, u64, u64);
u64 F_140209E60_sub_141C3A525(u64, u64, u64, u64);
u64 F_141C3A220_sub_141C3A525(u64, u64, u64, u64);
u64 F_141C3A2B0_sub_141C3A525(u64, u64, u64, u64);
u64 F_140209E60_sub_141C3A5A5(u64, u64, u64, u64);
u64 F_141C3A190_sub_141C3A5A5(u64, u64, u64, u64);
u64 F_141C3A410_sub_141C3A5A5(u64, u64, u64, u64);
u64 F_141C3A990_sub_141C3AB6A(u64, u64, u64, u64);
u64 F_141C39A40_sub_141C3ABDA(u64, u64, u64, u64);
u64 F_141C3AC1D_sub_141C3ABDA(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C3AE30(u64, u64, u64, u64);
u64 F_141C39BD0_sub_141C3AE30(u64, u64, u64, u64);
u64 F_141C3AE70_sub_141C3AE30(u64, u64, u64, u64);
u64 F_141C51C10_sub_141C3EE5C(u64, u64, u64, u64);
extern u8 g_rip_14284DF20;
u64 F_14020AD90_sub_141C3EFF0(u64, u64, u64, u64);

u64 sub_141C00C7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C00C9C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C00C7D(rcx, rdx, r8, r9);
    L_141C00C9C:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C00E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C02430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C408C0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C02430(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r13 + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C04714(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d16a7ba) = (u8)((*(u8*)(rbx - 0x3d16a7ba)) - 1); zf = ((u8)(*(u8*)(rbx - 0x3d16a7ba)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x48402444) = (u8)(((*(u8*)(rbx + 0x48402444)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x48402444)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x48402444)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x72b7f877) = (u8)(((*(u8*)(rax - 0x72b7f877)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x72b7f877)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x72b7f877)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + r9*4 + 0x74) = (u8)(((*(u8*)(r11 + r9*4 + 0x74)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r11 + r9*4 + 0x74)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r11 + r9*4 + 0x74)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(r14);
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(r13);
    return rax;
}

u64 sub_141C05590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141ED0EC0_sub_141C05590(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x188));
    rsi = (u64)(*(u16*)(rsp + 0x180));
    rcx = (u64)(rbp - 0x40);
    rax = F_141E3B890_sub_141C05590(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x78);
    rax = F_141DA1E40_sub_141C05590(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x28);
    rax = F_1402BCA90_sub_141C05590(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x160);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C055E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x50);
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    rax = F_140A54010_sub_141C055E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    rax = F_142540FD0_sub_141C055E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C063A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C495B0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C063A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C0647B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL)));
    zf = ((u8)((((u8)(rax)) + (1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_141C0647B(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    r14 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(rcx + rcx*2);
    rbp = (u64)(((rbp) << (5ULL)));
    zf = ((u64)(((rbp) << (5ULL))) == 0); sf = ((u64)(((rbp) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C064F7;
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    rdi = (u64)(rax + 0x30);
    L_141C064B2:;
    rcx = (u64)(rdi - 0x30);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C064DE;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 8);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rdi - 0x28);
    rax = F_14027CD60_sub_141C0647B(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(rdi);
    rax = F_14027CD60_sub_141C0647B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    L_141C064DE:;
    rdi = (u64)(((rdi) + (0x60ULL)));
    zf = ((u64)(((rdi) + (0x60ULL))) == 0); sf = ((u64)(((rdi) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x60ULL)));
    zf = ((u64)(((rbx) + (0x60ULL))) == 0); sf = ((u64)(((rbx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C064B2;
    rcx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsi));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    L_141C064F7:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rcx + rcx*2);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141C06FD9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141C07790_sub_141C06FD9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C07010_sub_141C06FD9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C06FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C07010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C07098;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C07075;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_141C07033:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C07065;
    L_141C07040:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C497A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C07010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C07040;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_141C07065:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C07033;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_141C07075:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C49880));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C07010(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_141C07098:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C070A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C07128;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C07105;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_141C070C3:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C070F5;
    L_141C070D0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C49800));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C070A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C070D0;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_141C070F5:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C070C3;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_141C07105:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C498E0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C070A0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_141C07128:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C07130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C071D7;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C071B7;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_141C07160:;
    rbx = (u64)(*(u16*)(rcx + rsi*8));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C071A1;
    L_141C07170:;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx + 8);
    rax = F_141E565A0_sub_141C07130(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C49670));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C07130(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C07170;
    rcx = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(rcx);
    L_141C071A1:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C07160;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141C071B7:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C496F0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C07130(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 8) = (u16)(0ULL);
    L_141C071D7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C074B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1124BBCB9_sub_141C074B2(rcx, rdx, r8, r9);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C07D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C07EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C080C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C08120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C09600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1428BB930));
    r9 = (u64)(u32)(0xdULL);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    r8 = (u64)(u32)(r9 - 0xb);
    rax = F_141C08130_sub_141C09600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C09662;
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C09662;
    rax = (u64)(*(u16*)(rax + 0x20));
    rdx = (u64)(*(u16*)(&g_rip_14329AEA8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0964C;
    rcx = (u64)(*(u16*)(rdx + 0x20));
    L_141C0964C:;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C09662;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0965B;
    rax = (u64)(*(u16*)(rdx + 0x20));
    L_141C0965B:;
    rax = (u64)(u32)(*(u8*)(rax + 0x58));
    *(u8*)(rbx + 0x53) = (u8)((u8)(rax));
    L_141C09662:;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1428BB930));
    r9 = (u64)(u32)(0xeULL);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    r8 = (u64)(u32)(r9 - 0xc);
    rax = F_141C08130_sub_141C09600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C096BE;
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C096BE;
    rcx = (u64)(*(u16*)(rax + 0x20));
    rdx = (u64)(*(u16*)(&g_rip_14329AEA8));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C096A4;
    rax = (u64)(*(u16*)(rdx + 0x20));
    L_141C096A4:;
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C096BE;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C096B7;
    rcx = (u64)(*(u16*)(rdx + 0x20));
    L_141C096B7:;
    rax = (u64)(u32)(*(u8*)(rcx + 0x48));
    *(u8*)(rbx + 0x52) = (u8)((u8)(rax));
    L_141C096BE:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C0A131(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141C0ACC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_141C0AF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C0B790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0B837;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C0B817;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_141C0B7C0:;
    rbx = (u64)(*(u16*)(rcx + rsi*8));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0B801;
    L_141C0B7D0:;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx + 0x10);
    rax = F_141E565A0_sub_141C0B790(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C49A40));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C0B790(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0B7D0;
    rcx = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(rcx);
    L_141C0B801:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C0B7C0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141C0B817:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C49C20));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C0B790(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 8) = (u16)(0ULL);
    L_141C0B837:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C0BAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_141C0BACA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) << (0xe8ULL)));
    zf = ((u16)(((*(u16*)(rax)) << (0xe8ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) << (0xe8ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C0CC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x50));
    return rax;
}

u64 sub_141C0F1D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C0F8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141C0F910;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C0F8E0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C0F910;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rdx);
    L_141C0F910:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141C0F8E0(rcx, rdx, r8, r9);
    goto L_141C0F946;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0F935;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C0F938;
    L_141C0F935:;
    rax = (u64)(rbx);
    L_141C0F938:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141C0F946:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C0F9AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141EE24C0_sub_141C0F9AF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C104D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C1340C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x58);
    return rax;
}

u64 sub_141C13500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    r10 = (u64)(r8);
    r11 = (u64)(rdx);
    rax = (u64)(r9);
    rbx = (u64)(rcx);
    r9 = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rax);
    rdx = (u64)(u32)(*(u16*)(r10));
    rcx = (u64)(*(u16*)(r11));
    rax = (u64)(rbx);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141C13655(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x75)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C143E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C143E0(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x20);
    r8 = (u64)(rbp + 0xf0);
    return rax;
}

u64 sub_141C152A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u16*)(rcx + 0x70) = (u16)(rax);
    *(u16*)(rcx + 0x68) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(&g_rip_14325440C));
    *(u16*)(rcx + 0x80) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x20) = (u16)(8ULL);
    *(u16*)(rcx + 0x38) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x40) = (u16)(8ULL);
    *(u16*)(rcx + 0x58) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x60) = (u16)(8ULL);
    *(u16*)(rcx + 0x78) = (u16)(0x3f800000ULL);
    return rax;
    return rax;
}

u64 sub_141C15818(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1425EB704));
    return rax;
}

u64 sub_141C15B5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14) = (u16)(rax);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rax = F_141C15DB0_sub_141C15B5E(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_141C1630B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1406C9C00_sub_141C1630B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1632C;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141C16331;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C1632C:;
    rcx = (u64)(rsp + 0x20);
    L_141C16331:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C16354;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C1630B(rcx, rdx, r8, r9);
    L_141C16354:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C178C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x10) = (u16)(3ULL);
    rax = F_141C164F0_sub_141C178C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp - 0x20);
    rax = F_141C162E0_sub_141C178C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141C16FD0));
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x10) = (u16)(4ULL);
    rax = F_141C164F0_sub_141C178C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp - 0x20);
    rax = F_141C162E0_sub_141C178C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141C16D50));
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x10) = (u16)(5ULL);
    rax = F_141C164F0_sub_141C178C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp - 0x20);
    rax = F_141C162E0_sub_141C178C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C18040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FFF20_sub_141C18040(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C18D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4A260));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C18D00(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(r15 + 8) = (u16)(0ULL);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(r15);
    rax = F_140209E60_sub_141C18D00(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C18FE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi));
    r9 = (u64)(rcx + 0x38);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    return rax;
}

u64 sub_141C1915F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141C5A2F0_sub_141C1915F(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1b0);
    return rax;
}

u64 sub_141C19E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u8)(rdx));
    *(u8*)(&g_rip_143254430) = (u8)((u8)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)((u64)(&g_rip_143254450));
    if (zf) goto L_141C19F30;
    rax = F_141C5A710_sub_141C19E90(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19F12;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1428367D0));
    *(u16*)(rsp + 0x28) = (u16)(0x57ULL);
    rdx = (u64)((u64)(&g_rip_143254450));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_141C48230_sub_141C19E90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x24ULL);
    rdx = (u64)((u64)(&g_rip_142836830));
    rcx = (u64)(rsp + 0xe8);
    rax = F_1402AFD60_sub_141C19E90(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141C5A2F0_sub_141C19E90(rcx, rdx, r8, r9);
    L_141C19F12:;
    rax = F_141BB32C0_sub_141C19E90(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x1e0ULL)));
    zf = ((u64)(((rax) + (0x1e0ULL))) == 0); sf = ((u64)(((rax) + (0x1e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x180ULL)));
    zf = ((u64)(((rsp) + (0x180ULL))) == 0); sf = ((u64)(((rsp) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C18900_sub_141C19E90(rcx, rdx, r8, r9);
    L_141C19F30:;
    rax = F_141C5A710_sub_141C19E90(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19F90;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1428367D0));
    *(u16*)(rsp + 0x28) = (u16)(0x5bULL);
    rdx = (u64)((u64)(&g_rip_143254450));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_141C48230_sub_141C19E90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x22ULL);
    rdx = (u64)((u64)(&g_rip_142836858));
    rcx = (u64)(rsp + 0xe8);
    rax = F_1402AFD60_sub_141C19E90(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141C5A2F0_sub_141C19E90(rcx, rdx, r8, r9);
    L_141C19F90:;
    rax = F_141E4C8C0_sub_141C19E90(rcx, rdx, r8, r9);
    rax = F_141E4C810_sub_141C19E90(rcx, rdx, r8, r9);
    rax = F_141BB2E20_sub_141C19E90(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141C195A0_sub_141C19E90(rcx, rdx, r8, r9);
    rax = F_141C23100_sub_141C19E90(rcx, rdx, r8, r9);
    rax = F_141BB32C0_sub_141C19E90(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x208ULL)));
    zf = ((u64)(((rax) + (0x208ULL))) == 0); sf = ((u64)(((rax) + (0x208ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x180ULL)));
    zf = ((u64)(((rsp) + (0x180ULL))) == 0); sf = ((u64)(((rsp) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C18900_sub_141C19E90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C1D920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_141C1D940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141BB2330_sub_141C1D940(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141BEC000_sub_141C1D940(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141D8FA00_sub_141C1D940(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C1DC5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141C1DC6A;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(*(u16*)(rdi));
    rax = F_141098870_sub_141C1DC5C(rcx, rdx, r8, r9);
    L_141C1DC6A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C1E310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C1E316(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    rax = F_1418FC180_sub_141C1E316(rcx, rdx, r8, r9);
    rax = F_141BB2330_sub_141C1E316(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rax);
    rax = F_141BD8820_sub_141C1E316(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141098840_sub_141C1E316(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C1E6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141C1E6AD;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141098930_sub_141C1E6A0(rcx, rdx, r8, r9);
    L_141C1E6AD:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141C1EAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C1EE2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C1EE56;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C1EE56;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C1EE56;
    rax = (u64)(rbx);
    goto L_141C1EE80;
    L_141C1EE56:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C1EE2C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C1EE80;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C1EE80:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C1F1DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C1F206;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C1F206;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C1F206;
    rax = (u64)(rbx);
    goto L_141C1F230;
    L_141C1F206:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C1F1DC(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C1F230;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C1F230:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C1F58C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C1F5B6;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C1F5B6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C1F5B6;
    rax = (u64)(rbx);
    goto L_141C1F5E0;
    L_141C1F5B6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C1F58C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C1F5E0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C1F5E0:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C1F93C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C1F966;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C1F966;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C1F966;
    rax = (u64)(rbx);
    goto L_141C1F990;
    L_141C1F966:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C1F93C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C1F990;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C1F990:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C1FCEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C1FD16;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C1FD16;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C1FD16;
    rax = (u64)(rbx);
    goto L_141C1FD40;
    L_141C1FD16:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C1FCEC(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C1FD40;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C1FD40:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2009C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C200C6;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C200C6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C200C6;
    rax = (u64)(rbx);
    goto L_141C200F0;
    L_141C200C6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C2009C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C200F0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C200F0:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2044C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C20476;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C20476;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C20476;
    rax = (u64)(rbx);
    goto L_141C204A0;
    L_141C20476:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C2044C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C204A0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C204A0:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C207FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C20826;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C20826;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C20826;
    rax = (u64)(rbx);
    goto L_141C20850;
    L_141C20826:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C207FC(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C20850;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C20850:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C20BAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C20BD6;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C20BD6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C20BD6;
    rax = (u64)(rbx);
    goto L_141C20C00;
    L_141C20BD6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C20BAC(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C20C00;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C20C00:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C20F5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C20F86;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C20F86;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C20F86;
    rax = (u64)(rbx);
    goto L_141C20FB0;
    L_141C20F86:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C20F5C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C20FB0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C20FB0:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2130C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C21336;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C21336;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C21336;
    rax = (u64)(rbx);
    goto L_141C21360;
    L_141C21336:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C2130C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C21360;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C21360:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C216BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C216E6;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C216E6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C216E6;
    rax = (u64)(rbx);
    goto L_141C21710;
    L_141C216E6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C216BC(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C21710;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C21710:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C21A6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C21A96;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C21A96;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C21A96;
    rax = (u64)(rbx);
    goto L_141C21AC0;
    L_141C21A96:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C21A6C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C21AC0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C21AC0:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C21E1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C21E46;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C21E46;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C21E46;
    rax = (u64)(rbx);
    goto L_141C21E70;
    L_141C21E46:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C21E1C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C21E70;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C21E70:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C221CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C221F6;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C221F6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C221F6;
    rax = (u64)(rbx);
    goto L_141C22220;
    L_141C221F6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C221CC(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C22220;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C22220:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2257C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C225A6;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C225A6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C225A6;
    rax = (u64)(rbx);
    goto L_141C225D0;
    L_141C225A6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C2257C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C225D0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C225D0:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2292C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C22956;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C22956;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C22956;
    rax = (u64)(rbx);
    goto L_141C22980;
    L_141C22956:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C2292C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C22980;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C22980:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C22CDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C22D06;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C22D06;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C22D06;
    rax = (u64)(rbx);
    goto L_141C22D30;
    L_141C22D06:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C22CDC(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C22D30;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C22D30:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2308C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141C230B6;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C230B6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141C230B6;
    rax = (u64)(rbx);
    goto L_141C230E0;
    L_141C230B6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C2308C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C230E0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141C230E0:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2316C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C2316C(rcx, rdx, r8, r9);
    rax = F_141BB2330_sub_141C2316C(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C2316C(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_141C1E310));
    r8 = (u64)(u32)(3ULL);
    *(u16*)(rbp - 0x28) = (u16)(rcx);
    rbx = (u64)((u64)(&g_rip_1427B7420));
    rdx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x30) = (u16)(rbx);
    rcx = (u64)(rax + 0x28);
    rax = F_141C1EAF0_sub_141C2316C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C231C5;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C231EB;
    goto L_141C231C9;
    L_141C231C5:;
    rcx = (u64)(rbp - 0x30);
    L_141C231C9:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C231EB;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C2316C(rcx, rdx, r8, r9);
    L_141C231EB:;
    rax = F_141BB2330_sub_141C2316C(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C2316C(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_141C1E6D0));
    *(u16*)(rbp - 0x30) = (u16)(rbx);
    *(u16*)(rbp - 0x28) = (u16)(rcx);
    rdx = (u64)(rbp - 0x30);
    r8 = (u64)(u32)(3ULL);
    return rax;
}

u64 sub_141C27767(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C27987(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C27BA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C27DC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C27FE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C28207(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C28427(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C28647(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C28867(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C28A87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C28CA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C28EC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C290E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C29307(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C29527(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C29747(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C29967(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C29B87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C2A640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2A6A7;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(rax);
    rbx = (u64)(rcx + 0x10);
    rax = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rsi + 0x10);
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(1ULL);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = F_1402BE930_sub_141C2A640(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142836DF0));
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C2A6A7:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2A690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142836DF0));
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2A9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141C2AAA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(r8 - 0x75)) & (u16)(0x4d8d48d7ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C2AC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140AA7CE0_sub_141C2AC40(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_140AA7D70_sub_141C2AC40(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x18);
    rdx = (u64)((u64)(&g_rip_142836CB0));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    return rax;
}

u64 sub_141C2B3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141C2B770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rdi = (u64)(r9);
    rcx = (u64)(rax - 0x68);
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_141F067C0_sub_141C2B770(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0xe8);
    *(u16*)(rsp + 0x140) = (u16)(rax);
    rax = F_1402BA970_sub_141C2B770(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BCC008));
    rcx = (u64)(rsp + 0x140);
    r8 = (u64)(rax);
    rdx = (u64)(*(u16*)(rdx));
    rax = F_142542DB0_sub_141C2B770(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rcx = (u64)(rsp + 0x140);
    rdx = (u64)(rax);
    rax = F_142542220_sub_141C2B770(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BCC010));
    return rax;
}

u64 sub_141C2B7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142542650_sub_141C2B7F0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x140);
    r8 = (u64)(rbx);
    rax = F_1425421A0_sub_141C2B7F0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141C2ABC0));
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = F_140371570_sub_141C2B7F0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rsp + 0x88);
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFE10_sub_141C2B7F0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xc0) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rcx = (u64)(u32)(rdx + 0x6d);
    rax = F_14020ACA0_sub_141C2B7F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C2B87E;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_141C2B87E:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2B890;
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rax);
    rax = F_141C29E00_sub_141C2B7F0(rcx, rdx, r8, r9);
    L_141C2B890:;
    rcx = (u64)(rsp + 0x60);
    rax = F_141C2A2F0_sub_141C2B7F0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(rbp);
    rdx = (u64)(rsp + 0xd0);
    rax = F_141C2B2C0_sub_141C2B7F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2B8C1;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C2B8E9;
    goto L_141C2B8C6;
    L_141C2B8C1:;
    rcx = (u64)(rsp + 0x30);
    L_141C2B8C6:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2B8E9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C2B7F0(rcx, rdx, r8, r9);
    L_141C2B8E9:;
    rcx = (u64)(rsp + 0xd0);
    rax = F_141F06E10_sub_141C2B7F0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x130);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2C1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2DF97(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rcx + rsi + 0x48));
    return rax;
}

u64 sub_141C2EEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_141C2F051(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx - 1);
    *(u16*)(r14 + 0x40) = (u16)(rax);
    rax = F_1419339F0_sub_141C2F051(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1419244F0_sub_141C2F051(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C2FC66(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x30);
    rbx = (u64)(u32)(*(u16*)(rdx + 0x2c));
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rdx + 0x20));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141BAB6F0_sub_141C2FC66(rcx, rdx, r8, r9);
    r9 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_141C2FCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | (0x5cULL)));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | (0x5cULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | (0x5cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2FCC9;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C2FCA0(rcx, rdx, r8, r9);
    L_141C2FCC9:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2FCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1425E4320));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u16)(rax));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141E56420_sub_141C2FCE0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x38);
    rcx = (u64)(rdi + 0x40);
    rax = F_141E3B770_sub_141C2FCE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x68) = (u16)(rax);
    return rax;
}

u64 sub_141C2FE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x28) = (u16)(r15);
    r15 = (u64)(u32)((u32)(r12));
    { u16 _a = (u16)(*(u16*)(r13)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C2FF44;
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax - 0x10) = (u16)(rdi);
    *(u16*)(rax - 0x20) = (u16)(r14);
    L_141C2FE50:;
    rsi = (u64)(*(u16*)(rcx + r15*8));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2FF1B;
    L_141C2FE60:;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    r14 = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2FEF2;
    rbp = (u64)(r12);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C2FEDB;
    L_141C2FE80:;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rbx = (u64)(*(u16*)(rcx + rbp*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2FED2;
    L_141C2FE90:;
    rdi = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141C2FEB0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C2FE20(rcx, rdx, r8, r9);
    L_141C2FEB0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C346C0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C2FE20(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2FE90;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    L_141C2FED2:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C2FE80;
    L_141C2FEDB:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C34740));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C2FE20(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x18) = (u16)(r12);
    L_141C2FEF2:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4AD60));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C2FE20(rcx, rdx, r8, r9);
    rsi = (u64)(r14);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2FE60;
    rcx = (u64)(*(u16*)(r13 + 8));
    rax = (u64)(rcx);
    L_141C2FF1B:;
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    { u64 _a = (u64)(r15), _b = (u64)(*(u16*)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C2FE50;
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rax);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    L_141C2FF44:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4AE90));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C2FE20(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(r13 + 8) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C30150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C3FF50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C30150(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C30219(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141C30219(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C32990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = (u64)(rdi + 8);
    r8 = (u64)(rbp);
    r9 = (u64)(rsp + 0x80);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141F05400_sub_141C32990(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_141C395D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x50));
    rdx = (u64)(rax);
    rax = F_140212C90_sub_141C395D0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x28)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C395F8;
    rcx = (u64)(*(u16*)(rbp - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C395D0(rcx, rdx, r8, r9);
    L_141C395F8:;
    r14 = (u64)(rsi - 1);
    r9 = (u64)(r14);
    r8 = (u64)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)(0x2fULL);
    rcx = (u64)(rdi);
    rax = F_141C3E750_sub_141C395D0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rbp + 0x58));
    rsi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C3967D;
    L_141C39620:;
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C3967D;
    r9 = (u64)(rsi - 1);
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp - 0x38);
    rax = F_141C3E380_sub_141C395D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(r13);
    rax = F_1416DE480_sub_141C395D0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x28)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C39660;
    rcx = (u64)(*(u16*)(rbp - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C395D0(rcx, rdx, r8, r9);
    L_141C39660:;
    rbx = (u64)(rsi + 1);
    r9 = (u64)(r14);
    r8 = (u64)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)(0x2fULL);
    rcx = (u64)(rdi);
    rax = F_141C3E750_sub_141C395D0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C39620;
    L_141C3967D:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rbp + 0x48));
    { u8 _a = (u8)(*(u8*)(r14 + rax)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(rcx + 0x88) = (u8)((u8)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141C39741;
    r9 = (u64)(r14);
    r8 = (u64)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)(0x2eULL);
    rcx = (u64)(rdi);
    rax = F_141C3E780_sub_141C395D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x38);
    rsi = (u64)(rax);
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C396D3;
    r9 = (u64)(r14);
    rax = F_141C3E380_sub_141C395D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(r13);
    rax = F_1416DE480_sub_141C395D0(rcx, rdx, r8, r9);
    goto L_141C39724;
    L_141C396D3:;
    r9 = (u64)(rax - 1);
    rax = F_141C3E380_sub_141C395D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x48));
    rdx = (u64)(rax);
    rax = F_140212C90_sub_141C395D0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x28)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C39705;
    rcx = (u64)(*(u16*)(rbp - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C395D0(rcx, rdx, r8, r9);
    L_141C39705:;
    r8 = (u64)(rsi + 1);
    r9 = (u64)(r14);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp - 0x38);
    rax = F_141C3E380_sub_141C395D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x40));
    rdx = (u64)(rax);
    rax = F_140212C90_sub_141C395D0(rcx, rdx, r8, r9);
    L_141C39724:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x28)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C39741;
    rcx = (u64)(*(u16*)(rbp - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C395D0(rcx, rdx, r8, r9);
    L_141C39741:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141C392E8_sub_141C395D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C39B9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x10) = (u16)(rax);
    *(u8*)(rax + 0x18) = (u8)((u8)(rdx));
    *(u16*)(rax + 0x20) = (u16)(rdx);
    rax = (u64)(rcx + 0x38);
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    *(u8*)(rax + 0x18) = (u8)((u8)(rdx));
    *(u16*)(rax + 0x20) = (u16)(rdx);
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    *(u16*)(rcx + 0x60) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_141C39BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    r15 = (u64)(rdx);
    return rax;
}

u64 sub_141C3A120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3A181;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_141C3A130:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_141C3DD50_sub_141C3A120(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_141C3A15E;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C3A120(rcx, rdx, r8, r9);
    L_141C3A15E:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4B200));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C3A120(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C3A130;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_141C3A181:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C3A390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x28));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3A3F4;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3A3D1;
    rcx = (u64)(rsi);
    rax = F_141C3A4B0_sub_141C3A390(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x68ULL);
    rcx = (u64)(rsi);
    rax = F_140209E60_sub_141C3A390(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    L_141C3A3D1:;
    rcx = (u64)(rbx + 8);
    rax = F_141C3A220_sub_141C3A390(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141C3A390(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x28) = (u16)(0ULL);
    L_141C3A3F4:;
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C3A320_sub_141C3A390(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C3A510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x30) = (u16)(0ULL);
    rcx = (u64)(rdi + 8);
    rax = F_141C3A190_sub_141C3A510(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x38ULL);
    return rax;
}

u64 sub_141C3A525(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141C3A525(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x60) = (u16)(0ULL);
    rcx = (u64)(rbx + 0x38);
    rax = F_141C3A2B0_sub_141C3A525(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C3A220_sub_141C3A525(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C3A5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141C3A5A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x30));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3A5D3;
    rcx = (u64)(rdi);
    rax = F_141C3A410_sub_141C3A5A5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x68ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141C3A5A5(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    L_141C3A5D3:;
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C3A190_sub_141C3A5A5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C3A70C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C3A77C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141C3AA5A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141C3AB6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x38);
    rcx = (u64)(r14 + 0x38);
    rax = F_141C3A990_sub_141C3AB6A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C3ABDA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x441797b8) = (u8)(((*(u8*)(rbp - 0x441797b8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x441797b8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x441797b8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 2) = (u8)(((*(u8*)(rbp - 2)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbp - 2)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 2)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(r12 + 0x30));
    rcx = (u64)(rax);
    rax = F_141C39A40_sub_141C3ABDA(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x30) = (u16)(rax);
    return F_141C3AC1D_sub_141C3ABDA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C3AE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020ACA0_sub_141C3AE30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r13 + 0x30));
    rcx = (u64)(rax);
    rax = F_141C39BD0_sub_141C3AE30(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x30) = (u16)(rax);
    return F_141C3AE70_sub_141C3AE30(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_141C3EE5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C3EE6F;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141C3EE6F:;
    *(u16*)(rcx) = (u16)(r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C51C10_sub_141C3EE5C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C3EFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(rcx + 0x20);
    rdi = (u64)(u32)(0x16ULL);
    L_141C3F010:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14284DF20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x415ULL);
    rax = F_14020AD90_sub_141C3EFF0(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 8);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C3F010;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rdx = (u64)((u64)(&g_rip_14284DF20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x416ULL);
    rax = F_14020AD90_sub_141C3EFF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3F05B;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rdi + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C3F05B:;
    rcx = (u64)(*(u16*)(rsi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3F06E;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C3F06E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C3F060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3F06E;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C3F06E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C3F1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x480));
    return rax;
}

u64 sub_141C3FC6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rax));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(r11);
    rax = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(*(u16*)(r10 + 8));
    return rax;
}

extern u8 g_rip_142834821;
extern u8 g_rip_14329B820;
extern u8 g_rip_14329BC78;
u64 F_141936770_sub_141C03FF0(u64, u64, u64, u64);
u64 F_141BB32C0_sub_141C03FF0(u64, u64, u64, u64);
u64 F_141BF2C10_sub_141C03FF0(u64, u64, u64, u64);
u64 F_141C03B20_sub_141C03FF0(u64, u64, u64, u64);
u64 F_141DA0A60_sub_141C03FF0(u64, u64, u64, u64);
u64 F_141DA1E40_sub_141C03FF0(u64, u64, u64, u64);
u64 F_141DF6930_sub_141C03FF0(u64, u64, u64, u64);
extern u8 g_rip_142835A00;
u64 F_140209CE0_sub_141C05DD0(u64, u64, u64, u64);
u64 F_1402BCA90_sub_141C05DD0(u64, u64, u64, u64);
u64 F_1403B6030_sub_141C05DD0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_141C05DD0(u64, u64, u64, u64);
u64 F_1409BBED0_sub_141C05DD0(u64, u64, u64, u64);
u64 F_140A54010_sub_141C05DD0(u64, u64, u64, u64);
u64 F_141BABA80_sub_141C05DD0(u64, u64, u64, u64);
u64 F_141C51960_sub_141C05DD0(u64, u64, u64, u64);
u64 F_141DA1E40_sub_141C05DD0(u64, u64, u64, u64);
u64 F_141E3B7C0_sub_141C05DD0(u64, u64, u64, u64);
u64 F_141E3B890_sub_141C05DD0(u64, u64, u64, u64);
u64 F_141E3BB70_sub_141C05DD0(u64, u64, u64, u64);
u64 F_141E537C0_sub_141C05DD0(u64, u64, u64, u64);
u64 F_141ED0E10_sub_141C05DD0(u64, u64, u64, u64);
u64 F_142540FD0_sub_141C05DD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C06310(u64, u64, u64, u64);
extern u8 g_rip_14278089C;
extern u8 g_rip_142835F00;
extern u8 g_rip_142835F4C;
u64 F_1402AFD60_sub_141C10412(u64, u64, u64, u64);
u64 F_140A031B0_sub_141C10412(u64, u64, u64, u64);
u64 F_141BB08D0_sub_141C10412(u64, u64, u64, u64);
u64 F_141C48230_sub_141C10412(u64, u64, u64, u64);
u64 F_141C5A2F0_sub_141C10412(u64, u64, u64, u64);
u64 F_1402BCA90_sub_141C133B2(u64, u64, u64, u64);
u64 F_1409BBED0_sub_141C133B2(u64, u64, u64, u64);
u64 F_141C51960_sub_141C133B2(u64, u64, u64, u64);
u64 F_141E3B890_sub_141C133B2(u64, u64, u64, u64);
u64 F_141EE7E30_sub_141C133B2(u64, u64, u64, u64);
u64 F_142540FD0_sub_141C133B2(u64, u64, u64, u64);
extern u8 g_rip_142BE4680;
u64 F_14020AD90_sub_141C143F6(u64, u64, u64, u64);
u64 F_140A20DE0_sub_141C143F6(u64, u64, u64, u64);
extern u8 g_rip_142836188;
extern u8 g_rip_142C38800;
u64 F_14020AD90_sub_141C14B0E(u64, u64, u64, u64);
u64 F_141C16040_sub_141C15460(u64, u64, u64, u64);
extern u8 g_rip_142836550;
extern u8 g_rip_142836551;
extern u8 g_rip_1428365D0;
extern u8 g_rip_1428365D1;
u64 F_140209CE0_sub_141C16D50(u64, u64, u64, u64);
u64 F_1402BCA90_sub_141C16D50(u64, u64, u64, u64);
u64 F_1409BBED0_sub_141C16D50(u64, u64, u64, u64);
u64 F_140A54010_sub_141C16D50(u64, u64, u64, u64);
u64 F_141C17F80_sub_141C16D50(u64, u64, u64, u64);
u64 F_141C51960_sub_141C16D50(u64, u64, u64, u64);
u64 F_141DA0A60_sub_141C16D50(u64, u64, u64, u64);
u64 F_141F00160_sub_141C16D50(u64, u64, u64, u64);
u64 F_141F00310_sub_141C16D50(u64, u64, u64, u64);
u64 F_141F03B10_sub_141C16D50(u64, u64, u64, u64);
u64 F_141F03B40_sub_141C16D50(u64, u64, u64, u64);
u64 F_141F04BB0_sub_141C16D50(u64, u64, u64, u64);
u64 F_142540FD0_sub_141C16D50(u64, u64, u64, u64);
u64 F_1402BCA90_sub_141C173D0(u64, u64, u64, u64);
u64 F_1409BBED0_sub_141C173D0(u64, u64, u64, u64);
u64 F_140A54010_sub_141C173D0(u64, u64, u64, u64);
u64 F_141BB32C0_sub_141C173D0(u64, u64, u64, u64);
u64 F_141C03B20_sub_141C173D0(u64, u64, u64, u64);
u64 F_141C11B50_sub_141C173D0(u64, u64, u64, u64);
u64 F_141C17BB0_sub_141C173D0(u64, u64, u64, u64);
u64 F_141C51960_sub_141C173D0(u64, u64, u64, u64);
u64 F_141E3B890_sub_141C173D0(u64, u64, u64, u64);
u64 F_141E3BB70_sub_141C173D0(u64, u64, u64, u64);
u64 F_141EFE560_sub_141C173D0(u64, u64, u64, u64);
u64 F_142540FD0_sub_141C173D0(u64, u64, u64, u64);
u64 F_141BB08D0_sub_141C192EC(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141C193B0(u64, u64, u64, u64);
u64 F_141BB2E20_sub_141C193B0(u64, u64, u64, u64);
u64 F_141BB32C0_sub_141C193B0(u64, u64, u64, u64);
u64 F_141C18900_sub_141C193B0(u64, u64, u64, u64);
u64 F_141C195A0_sub_141C193B0(u64, u64, u64, u64);
u64 F_141C23100_sub_141C193B0(u64, u64, u64, u64);
u64 F_141C48230_sub_141C193B0(u64, u64, u64, u64);
u64 F_141C5A2F0_sub_141C193B0(u64, u64, u64, u64);
u64 F_141C5A710_sub_141C193B0(u64, u64, u64, u64);
u64 F_141E4C810_sub_141C193B0(u64, u64, u64, u64);
u64 F_141E4C8C0_sub_141C193B0(u64, u64, u64, u64);
extern u8 g_rip_1428367D1;
extern u8 g_rip_142C4A1E0;
extern u8 g_rip_142C4A650;
extern u8 g_rip_142C4A6E0;
extern u8 g_rip_143254470;
u64 F_140209E60_sub_141C199A0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C199A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C199A0(u64, u64, u64, u64);
u64 F_141C12180_sub_141C199A0(u64, u64, u64, u64);
u64 F_141C13540_sub_141C199A0(u64, u64, u64, u64);
u64 F_141C13730_sub_141C199A0(u64, u64, u64, u64);
u64 F_141C15290_sub_141C199A0(u64, u64, u64, u64);
u64 F_141C15420_sub_141C199A0(u64, u64, u64, u64);
u64 F_141C16360_sub_141C199A0(u64, u64, u64, u64);
u64 F_141C185A0_sub_141C199A0(u64, u64, u64, u64);
u64 F_141C18770_sub_141C199A0(u64, u64, u64, u64);
u64 F_141C320D0_sub_141C199A0(u64, u64, u64, u64);
u64 F_141C33890_sub_141C199A0(u64, u64, u64, u64);
u64 F_141EE24C0_sub_141C199A0(u64, u64, u64, u64);
extern u8 g_rip_142BCBFD8;
u64 F_1401FFE10_sub_141C1E110(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141C1E710(u64, u64, u64, u64);
u64 F_141920B40_sub_141C1E710(u64, u64, u64, u64);
extern u8 g_rip_142C40DC0;
extern u8 g_rip_142C40E30;
u64 F_14020AD90_sub_141C2F260(u64, u64, u64, u64);
u64 F_1406C2950_sub_141C30700(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C369E0(u64, u64, u64, u64);
extern u8 g_rip_1432547A0;
u64 F_141A46254_sub_141C37BFC(u64, u64, u64, u64);
extern u8 g_rip_142BCC2A0;
extern u8 g_rip_143254758;
u64 F_1404E0F20_sub_141C37DC0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_141C37DC0(u64, u64, u64, u64);
u64 F_1411C59E0_sub_141C37DC0(u64, u64, u64, u64);
u64 F_1401FE710_sub_141C3863C(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C3863C(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141C3863C(u64, u64, u64, u64);
extern u8 g_rip_142837DB0;
extern u8 g_rip_142837DB8;
extern u8 g_rip_142837DD0;
extern u8 g_rip_142837DE8;
extern u8 g_rip_142837E00;
extern u8 g_rip_142837E18;
extern u8 g_rip_142837E30;
u64 F_14020AD90_sub_141C38CF0(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141C38CF0(u64, u64, u64, u64);
u64 F_141C3E970_sub_141C38CF0(u64, u64, u64, u64);
u64 F_141C3E9F0_sub_141C38CF0(u64, u64, u64, u64);
u64 F_140255CA0_sub_141C3F0B0(u64, u64, u64, u64);
u64 F_141C3EDE0_sub_141C3F0B0(u64, u64, u64, u64);

u64 sub_141C02D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_142834821));
    rbp = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    return rax;
}

u64 sub_141C03FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_141DA0A60_sub_141C03FF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0401E;
    rax = (u64)(*(u16*)(&g_rip_14329BC78));
    rcx = (u64)(*(u16*)(rax + 0x18));
    L_141C0401E:;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04032;
    rax = (u64)(*(u16*)(&g_rip_14329B820));
    rcx = (u64)(*(u16*)(rax + 0x18));
    L_141C04032:;
    rdx = (u64)(rsp + 0x20);
    rax = F_141DF6930_sub_141C03FF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C04066;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rdx));
    rax = F_141BF2C10_sub_141C03FF0(rcx, rdx, r8, r9);
    rax = F_141BB32C0_sub_141C03FF0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rax + 0x370);
    rax = F_141936770_sub_141C03FF0(rcx, rdx, r8, r9);
    L_141C04066:;
    rcx = (u64)(rsp + 0x20);
    rax = F_141DA1E40_sub_141C03FF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax + 0x40b2f298) = (u16)((((u16)(*(u16*)(rax + 0x40b2f298)) >> ((0x53ULL) & 15)) | ((u16)(*(u16*)(rax + 0x40b2f298)) << ((16 - ((0x53ULL) & 15)) & 15))));
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(r9));
    rax = F_141BB32C0_sub_141C03FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax + 0x3e8);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C03B20_sub_141C03FF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C05DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C05DD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C05DD0;
    r8 = (u64)((u64)(&g_rip_142835A00));
    *(u16*)(rsp + 0x20) = (u16)(0xb1aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141C05DD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C05E14;
    rcx = (u64)(rax);
    rax = F_141E3B7C0_sub_141C05DD0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    goto L_141C05E1C;
    L_141C05E14:;
    rax = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    L_141C05E1C:;
    rdx = (u64)(rbp - 0x70);
    rcx = (u64)(rax);
    rax = F_141E3BB70_sub_141C05DD0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x58);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C05E8C;
    rcx = (u64)(rsp + 0x58);
    rax = F_1403B6030_sub_141C05DD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x58);
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsi + 8))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi + 8)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CDBB0_sub_141C05DD0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141C05E8C;
    *(u16*)(rsp + 0x140) = (u16)(rdi);
    rdi = (u64)(rbx);
    L_141C05E60:;
    rcx = (u64)(rsp + 0x58);
    rax = F_141BABA80_sub_141C05DD0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdi + rdx));
    rax = F_141E537C0_sub_141C05DD0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141C05E60;
    rdi = (u64)(*(u16*)(rsp + 0x140));
    L_141C05E8C:;
    rax = F_142540FD0_sub_141C05DD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140A54010_sub_141C05DD0(rcx, rdx, r8, r9);
    rax = (u64)(0xa3ddb1bd0000000aULL);
    *(u16*)(rbp - 0x10) = (u16)((u32)(rbx));
    rdx = (u64)(rbp - 8);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_141C51960_sub_141C05DD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C05EC3;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C05ECE;
    L_141C05EC3:;
    rcx = (u64)(rbp - 0x40);
    rax = F_1409BBED0_sub_141C05DD0(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_141C05ECE:;
    rcx = (u64)(rbp - 8);
    rax = F_1402BCA90_sub_141C05DD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141ED0E10_sub_141C05DD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_141E3B890_sub_141C05DD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_141DA1E40_sub_141C05DD0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x130);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C06310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C063A0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C063A0;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_141C06340:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C06398;
    r9 = (u64)(rbx - 1);
    L_141C06350:;
    rcx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(r8 + 8))));
    zf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r10)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C06350;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_141C06398:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C06340;
    L_141C063A0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C495B0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C06310(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C06C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rbp)));
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C07422(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r11)));
    r9 = (u64)(rdx + rbx);
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C0742E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r9);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (2ULL)));
    zf = ((u64)(((rcx) >> (2ULL))) == 0); sf = ((u64)(((rcx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(0x282c15e7f9ULL);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x28));
    rax = (u64)(((long long)(rax) * (long long)(r10)));
    r9 = (u64)(((r9) ^ (rcx)));
    zf = ((u64)(((r9) ^ (rcx))) == 0); sf = ((u64)(((r9) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r11)));
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_141C09240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1691c60ULL) + (cf ? 1 : 0)));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C09254;
    rax = (u64)(*(u16*)(rdx + 0x20));
    L_141C09254:;
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C0A4B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(0xc4ceb9fe1a85ec53ULL);
    r15 = (u64)(u32)(0x9e3779b9ULL);
    r11 = (u64)(0xff51afd7ed558ccdULL);
    r9 = (u64)(*(u16*)(rax + rdi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C0A519(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rcx = (u64)(((long long)(rcx) * (long long)(rbp)));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C10412(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x80);
    rax = F_141C48230_sub_141C10412(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x48ULL);
    rdx = (u64)((u64)(&g_rip_142835F00));
    rcx = (u64)(rsp + 0x128);
    rax = F_1402AFD60_sub_141C10412(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x1bc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)((u64)(&g_rip_14278089C));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x98);
    rax = (u64)(rsp + 0x1e8);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(rsp + 0x128);
    if (zf) { rcx = (u64)(rax); }
    rax = F_140A031B0_sub_141C10412(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x1bc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)((u64)(&g_rip_142835F4C));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x98);
    rax = (u64)(rsp + 0x128);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    if (zf) { rcx = (u64)(rax); }
    rdx = (u64)(rsp + 0x40);
    rax = F_141BB08D0_sub_141C10412(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x80);
    rax = F_141C5A2F0_sub_141C10412(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x1d0));
    rsp = (u64)(((rsp) + (0x1c0ULL)));
    zf = ((u64)(((rsp) + (0x1c0ULL))) == 0); sf = ((u64)(((rsp) + (0x1c0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C133B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x15b848fee40c58e8));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x483e1926) = (u8)(((*(u8*)(rdx + 0x483e1926)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx + 0x483e1926)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x483e1926)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x40) = (u16)((u32)(rax));
    rax = F_142540FD0_sub_141C133B2(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rsp + 0x30);
    rax = F_141C51960_sub_141C133B2(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C133E4;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C133EF;
    L_141C133E4:;
    rcx = (u64)(rbp - 0x60);
    rax = F_1409BBED0_sub_141C133B2(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_141C133EF:;
    rcx = (u64)(rbp - 0x28);
    rax = F_1402BCA90_sub_141C133B2(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141EE7E30_sub_141C133B2(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x78);
    rax = F_141E3B890_sub_141C133B2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C143F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0xa0);
    rax = F_140A20DE0_sub_141C143F6(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C14417;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C14417:;
    rbx = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(*(u16*)(rbp + 0x30));
    rcx = (u64)(rax + rax*4);
    rdi = (u64)(rbx + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C1445A;
    L_141C14430:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141C1444D;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C143F6(rcx, rdx, r8, r9);
    L_141C1444D:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C14430;
    rbx = (u64)(*(u16*)(rbp + 0x28));
    L_141C1445A:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x1f8));
    if ((sf != of)) goto L_141C14483;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4680));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C143F6(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x28) = (u16)(rsi);
    L_141C14483:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x1e8));
    return rax;
}

u64 sub_141C14B0E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r12);
    r9 = (u64)(0xff51afd7ed558ccdULL);
    r14 = (u64)(u32)((u32)(rdx));
    r10 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_141C14B34:;
    rdx = (u64)(*(u16*)(r13 + 0x10));
    r8 = (u64)((long long)(short)(*(u16*)(r15 + rax)));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C14C7E;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (r8)));
    zf = ((u64)(((rcx) ^ (r8))) == 0); sf = ((u64)(((rcx) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r9)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(r10)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13 + 8));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx + rcx*8));
    rdx = (u64)(rdx + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C14B93;
    L_141C14B82:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C14B93;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C14B82;
    L_141C14B93:;
    rbp = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C14C77;
    r8 = (u64)(*(u16*)(rbp + 0x18));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C14C77;
    rax = (u64)(r14);
    rax = (u64)(((long long)(rax) * (long long)(r9)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(((long long)(rdx) * (long long)(r10)));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdi = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C14BF3;
    L_141C14BE2:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C14BF3;
    rdi = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C14BE2;
    L_141C14BF3:;
    rsi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C14C77;
    { u8 _r = (u8)(*(u8*)(rsi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rsi));
    if (zf) goto L_141C14C12;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C14C16;
    L_141C14C12:;
    rcx = (u64)(rsi + 0x10);
    L_141C14C16:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C14C46;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C14C3E;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C14B0E(rcx, rdx, r8, r9);
    L_141C14C3E:;
    *(u16*)(rsi + 0x10) = (u16)(1ULL);
    L_141C14C46:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C38800));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C14B0E(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(r12);
    r9 = (u64)(0xff51afd7ed558ccdULL);
    *(u16*)(rbp + 0x20) = (u16)((*(u16*)(rbp + 0x20)) - 1); zf = ((u16)(*(u16*)(rbp + 0x20)) == 0);
    r10 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_141C14C77:;
    rax = (u64)((u64)(&g_rip_142836188));
    L_141C14C7E:;
    r15 = (u64)(((r15) + (4ULL)));
    zf = ((u64)(((r15) + (4ULL))) == 0); sf = ((u64)(((r15) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C14B34;
    r12 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C15291(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x39) = (u8)((((u8)(*(u8*)(rax - 0x39)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x39)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C15460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C15493;
    rdx = (u64)(*(u16*)(rcx));
    rax = F_141C16040_sub_141C15460(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 8));
    L_141C15493:;
    r11 = (u64)(u32)(*(u16*)(rsi));
    r14 = (u64)(0xc4ceb9fe1a85ec53ULL);
    r9 = (u64)(u32)(*(u16*)(rsi + 4));
    rbp = (u64)(0xff51afd7ed558ccdULL);
    r10 = (u64)(u32)(*(u16*)(rsi + 8));
    r15 = (u64)(u32)(0x9e3779b9ULL);
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(((long long)(rax) * (long long)(rbp)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(((long long)(rcx) * (long long)(r14)));
    rax = (u64)(((long long)(rax) * (long long)(rbp)));
    r8 = (u64)(rcx);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rcx)));
    zf = ((u64)(((r8) ^ (rcx))) == 0); sf = ((u64)(((r8) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r15)));
    zf = ((u64)(((r8) + (r15))) == 0); sf = ((u64)(((r8) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rcx = (u64)(((long long)(rcx) * (long long)(r14)));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (2ULL)));
    zf = ((u64)(((rcx) >> (2ULL))) == 0); sf = ((u64)(((rcx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r15)));
    zf = ((u64)(((rax) + (r15))) == 0); sf = ((u64)(((rax) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    r8 = (u64)(((r8) ^ (rcx)));
    zf = ((u64)(((r8) ^ (rcx))) == 0); sf = ((u64)(((r8) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rbp)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rcx = (u64)(((long long)(rcx) * (long long)(r14)));
    rax = (u64)(((rax) >> (2ULL)));
    zf = ((u64)(((rax) >> (2ULL))) == 0); sf = ((u64)(((rax) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C16D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x69);
    r15 = (u64)(rdx);
    rax = F_141F03B10_sub_141C16D50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r15 + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)((u64)(&g_rip_1428365D1));
    r14 = (u64)(u32)(0x811c9dc5ULL);
    rbx = (u64)(u32)(0x44ULL);
    if (zf) goto L_141C16E97;
    { u16 _a = (u16)(*(u16*)(rbp - 0x39)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x100) = (u16)(rdi);
    if (zf) goto L_141C16E0E;
    rcx = (u64)(rbp - 0x69);
    rax = F_141F04BB0_sub_141C16D50(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rbp - 0x39) = (u16)(0xaULL);
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rbx));
    L_141C16DC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C16DC0;
    r8 = (u64)((u64)(&g_rip_1428365D0));
    *(u16*)(rsp + 0x20) = (u16)(0x153ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_141C16D50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C16E06;
    rcx = (u64)(rax);
    rax = F_141F00310_sub_141C16D50(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    *(u16*)(rbp - 0x41) = (u16)(rax);
    goto L_141C16E12;
    L_141C16E06:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x41) = (u16)(rdi);
    goto L_141C16E12;
    L_141C16E0E:;
    rdi = (u64)(*(u16*)(rbp - 0x41));
    L_141C16E12:;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C16E78;
    r9 = (u64)(u32)((u32)(r14));
    rcx = (u64)((u64)(&g_rip_142836551));
    rax = (u64)(u32)((u32)(rbx));
    L_141C16E30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C16E30;
    r8 = (u64)((u64)(&g_rip_142836550));
    *(u16*)(rsp + 0x20) = (u16)(0x284ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_141C16D50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C16E72;
    rcx = (u64)(rax);
    rax = F_141DA0A60_sub_141C16D50(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    goto L_141C16E74;
    L_141C16E72:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C16E74:;
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    L_141C16E78:;
    rax = (u64)(u32)(*(u16*)(r15 + 4));
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) | (6ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) | (6ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) | (6ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x20) = (u16)(3ULL);
    rdi = (u64)(*(u16*)(rsp + 0x100));
    L_141C16E97:;
    { u16 _a = (u16)(*(u16*)(r15 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C16EAB;
    rdx = (u64)(*(u16*)(r15 + 8));
    rcx = (u64)(rbp - 0x69);
    rax = F_141C17F80_sub_141C16D50(rcx, rdx, r8, r9);
    L_141C16EAB:;
    { u16 _a = (u16)(*(u16*)(r15 + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C16F85;
    { u16 _a = (u16)(*(u16*)(rbp - 0x39)), _b = (u16)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C16F21;
    rcx = (u64)(rbp - 0x69);
    rax = F_141F04BB0_sub_141C16D50(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x39) = (u16)(0xbULL);
    L_141C16ED0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    r14 = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C16ED0;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0x17eULL);
    r8 = (u64)((u64)(&g_rip_1428365D0));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x38);
    rax = F_140209CE0_sub_141C16D50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C16F19;
    rcx = (u64)(rax);
    rax = F_141F00160_sub_141C16D50(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rbp - 0x41) = (u16)(rax);
    goto L_141C16F25;
    L_141C16F19:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x41) = (u16)(rdx);
    goto L_141C16F25;
    L_141C16F21:;
    rdx = (u64)(*(u16*)(rbp - 0x41));
    L_141C16F25:;
    rax = (u64)(*(u16*)(r15 + 0x30));
    rcx = (u64)(rbp - 0x69);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) | (0xcULL)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) | (0xcULL))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) | (0xcULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x18) = (u16)(rax);
    *(u16*)(rdx + 0x28) = (u16)(3ULL);
    rax = (u64)(*(u16*)(rbp - 0x69));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C16F85;
    rcx = (u64)(rbp - 0x29);
    rax = F_140A54010_sub_141C16D50(rcx, rdx, r8, r9);
    rax = (u64)(0x3a4218fb00000001ULL);
    *(u16*)(rbp - 9) = (u16)(rax);
    rax = F_142540FD0_sub_141C16D50(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0xf);
    *(u16*)(rbp + 7) = (u16)((u32)(rax));
    rcx = (u64)(rbp - 0x69);
    rax = F_141C51960_sub_141C16D50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C16FAC;
    rcx = (u64)(rbp + 0xf);
    rax = F_1402BCA90_sub_141C16D50(rcx, rdx, r8, r9);
    L_141C16F85:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C16F87:;
    rcx = (u64)(rbp - 0x69);
    rax = F_141F03B40_sub_141C16D50(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xe0);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C16FAC:;
    rcx = (u64)(rbp - 0x29);
    rax = F_1409BBED0_sub_141C16D50(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xf);
    rax = F_1402BCA90_sub_141C16D50(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_141C16F87;
    return rax;
}

u64 sub_141C173D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rsi);
    *(u8*)(rax + 0xf) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(0xfULL);
    rax = F_141C11B50_sub_141C173D0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141C17BB0_sub_141C173D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rax);
    rax = F_141E3BB70_sub_141C173D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x79));
    rcx = (u64)(rbp - 0x79);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C17442;
    rcx = (u64)(rbp - 0x29);
    rax = F_140A54010_sub_141C173D0(rcx, rdx, r8, r9);
    rax = (u64)(0x7caf61c900000001ULL);
    *(u16*)(rbp - 9) = (u16)(rax);
    rax = F_142540FD0_sub_141C173D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0xf);
    *(u16*)(rbp + 7) = (u16)((u32)(rax));
    rcx = (u64)(rbp - 0x79);
    rax = F_141C51960_sub_141C173D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C17446;
    rcx = (u64)(rbp + 0xf);
    rax = F_1402BCA90_sub_141C173D0(rcx, rdx, r8, r9);
    L_141C17442:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C1745A;
    L_141C17446:;
    rcx = (u64)(rbp - 0x29);
    rax = F_1409BBED0_sub_141C173D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xf);
    rax = F_1402BCA90_sub_141C173D0(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_141C1745A:;
    rcx = (u64)(rbp - 0x59);
    rax = F_141E3B890_sub_141C173D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x79);
    rax = F_141EFE560_sub_141C173D0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xf0);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r13 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(r9));
    rax = F_141BB32C0_sub_141C173D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax + 0x528);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C03B20_sub_141C173D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C192EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(rsp + 0x40);
    rax = F_141BB08D0_sub_141C192EC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rbp - 0x78);
    { u16 _a = (u16)(*(u16*)(rbp + 0xac)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_141C193B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_141C48230_sub_141C193B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x24ULL);
    rdx = (u64)((u64)(&g_rip_142836830));
    rcx = (u64)(rsp + 0xe8);
    rax = F_1402AFD60_sub_141C193B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141C5A2F0_sub_141C193B0(rcx, rdx, r8, r9);
    rax = F_141BB32C0_sub_141C193B0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x1e0ULL)));
    zf = ((u64)(((rax) + (0x1e0ULL))) == 0); sf = ((u64)(((rax) + (0x1e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x180ULL)));
    zf = ((u64)(((rsp) + (0x180ULL))) == 0); sf = ((u64)(((rsp) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C18900_sub_141C193B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C5A710_sub_141C193B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1946D;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1428367D0));
    *(u16*)(rsp + 0x28) = (u16)(0x5bULL);
    rdx = (u64)((u64)(&g_rip_143254450));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_141C48230_sub_141C193B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x22ULL);
    rdx = (u64)((u64)(&g_rip_142836858));
    rcx = (u64)(rsp + 0xe8);
    rax = F_1402AFD60_sub_141C193B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141C5A2F0_sub_141C193B0(rcx, rdx, r8, r9);
    L_141C1946D:;
    rax = F_141E4C8C0_sub_141C193B0(rcx, rdx, r8, r9);
    rax = F_141E4C810_sub_141C193B0(rcx, rdx, r8, r9);
    rax = F_141BB2E20_sub_141C193B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141C195A0_sub_141C193B0(rcx, rdx, r8, r9);
    rax = F_141C23100_sub_141C193B0(rcx, rdx, r8, r9);
    rax = F_141BB32C0_sub_141C193B0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x208ULL)));
    zf = ((u64)(((rax) + (0x208ULL))) == 0); sf = ((u64)(((rax) + (0x208ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x180ULL)));
    zf = ((u64)(((rsp) + (0x180ULL))) == 0); sf = ((u64)(((rsp) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C18900_sub_141C193B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C199A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(rbp);
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C19A5F;
    L_141C199B0:;
    rcx = (u64)(*(u16*)(r14 + 8));
    rdi = (u64)(*(u16*)(rcx + r15*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19A45;
    L_141C199C1:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x88)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rdi));
    if (zf) goto L_141C199DA;
    rcx = (u64)(*(u16*)(rdi + 0x88));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C199E1;
    L_141C199DA:;
    rcx = (u64)(rdi + 0x88);
    L_141C199E1:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19A1A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x88)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19A0F;
    rcx = (u64)(*(u16*)(rdi + 0x88));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C199A0(rcx, rdx, r8, r9);
    L_141C19A0F:;
    *(u16*)(rdi + 0x88) = (u16)(1ULL);
    L_141C19A1A:;
    rcx = (u64)(rdi + 0x10);
    rax = F_141EE24C0_sub_141C199A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4A1E0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C199A0(rcx, rdx, r8, r9);
    rdi = (u64)(rbp);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C199C1;
    rcx = (u64)(*(u16*)(r14 + 8));
    L_141C19A45:;
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    { u64 _a = (u64)(r15), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C199B0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)((u64)(&g_rip_1428367D1));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C19A5F:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4A260));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C199A0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(rbp);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(r14);
    rax = F_140209E60_sub_141C199A0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)((u32)(r14));
    rax = (u64)(rdi);
    L_141C19A92:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C19A92;
    rdx = (u64)(u32)(rcx + 0x19);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(u32)(rdx + 0x27);
    *(u16*)(rsp + 0x20) = (u16)(0x88ULL);
    r8 = (u64)((u64)(&g_rip_1428367D0));
    rax = F_14020ACA0_sub_141C199A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_143254470));
    rcx = (u64)(rax);
    rax = F_141C320D0_sub_141C199A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19AF6;
    rcx = (u64)(rbx);
    rax = F_141C18770_sub_141C199A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x40ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141C199A0(rcx, rdx, r8, r9);
    L_141C19AF6:;
    r9 = (u64)(u32)((u32)(r13));
    rax = (u64)(rdi);
    rcx = (u64)(u32)((u32)(r14));
    L_141C19B00:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C19B00;
    rdx = (u64)(u32)(rcx + 0x19);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(u32)(rdx + 7);
    *(u16*)(rsp + 0x20) = (u16)(0x89ULL);
    r8 = (u64)((u64)(&g_rip_1428367D0));
    rax = F_14020ACA0_sub_141C199A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_143254470));
    rcx = (u64)(rax);
    rax = F_141C12180_sub_141C199A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r12));
    *(u16*)(r12) = (u16)(rax);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19BF8;
    rcx = (u64)(*(u16*)(rsi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19BEB;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C19BD2;
    L_141C19B70:;
    rcx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rcx + rbp*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19BC3;
    L_141C19B80:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx));
    if ((sf != of)) goto L_141C19BA1;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C199A0(rcx, rdx, r8, r9);
    L_141C19BA1:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C346C0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C199A0(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C19B80;
    rcx = (u64)(*(u16*)(rsi + 8));
    L_141C19BC3:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C19B70;
    rdi = (u64)((u64)(&g_rip_1428367D1));
    L_141C19BD2:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C34740));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C199A0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(rbp);
    L_141C19BEB:;
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rsi);
    rax = F_140209E60_sub_141C199A0(rcx, rdx, r8, r9);
    L_141C19BF8:;
    r9 = (u64)(u32)((u32)(r13));
    rax = (u64)(rdi);
    rcx = (u64)(u32)((u32)(r14));
    L_141C19C01:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C19C01;
    rdx = (u64)(u32)(rcx + 0x19);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(u32)(rdx + 0x27);
    *(u16*)(rsp + 0x20) = (u16)(0x8aULL);
    r8 = (u64)((u64)(&g_rip_1428367D0));
    rax = F_14020ACA0_sub_141C199A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_143254470));
    rcx = (u64)(rax);
    rax = F_141C33890_sub_141C199A0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(r15 + 0x38));
    *(u16*)(r15 + 0x38) = (u16)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19C6A;
    rcx = (u64)(rbx);
    rax = F_141C185A0_sub_141C199A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x40ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141C199A0(rcx, rdx, r8, r9);
    L_141C19C6A:;
    r9 = (u64)(u32)((u32)(r13));
    rax = (u64)(rdi);
    rcx = (u64)(u32)((u32)(r14));
    L_141C19C73:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C19C73;
    rdx = (u64)(u32)(rcx + 0x19);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(u32)(rdx + 7);
    *(u16*)(rsp + 0x20) = (u16)(0x8bULL);
    r8 = (u64)((u64)(&g_rip_1428367D0));
    rax = F_14020ACA0_sub_141C199A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_143254470));
    rcx = (u64)(rax);
    rax = F_141C16360_sub_141C199A0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(r15 + 0x40));
    *(u16*)(r15 + 0x40) = (u16)(rax);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19D9B;
    rcx = (u64)(*(u16*)(rbp + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19D8E;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C19D6D;
    L_141C19CE0:;
    rcx = (u64)(*(u16*)(rbp + 8));
    rdi = (u64)(*(u16*)(rcx + r14*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19D59;
    L_141C19CF0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rdi));
    if (zf) goto L_141C19D03;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C19D07;
    L_141C19D03:;
    rcx = (u64)(rdi + 0x10);
    L_141C19D07:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19D37;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19D2F;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C199A0(rcx, rdx, r8, r9);
    L_141C19D2F:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    L_141C19D37:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4A650));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C199A0(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C19CF0;
    rcx = (u64)(*(u16*)(rbp + 8));
    L_141C19D59:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C19CE0;
    rdi = (u64)((u64)(&g_rip_1428367D1));
    L_141C19D6D:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4A6E0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C199A0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 8) = (u16)(0ULL);
    r14 = (u64)(u32)(0x44ULL);
    L_141C19D8E:;
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbp);
    rax = F_140209E60_sub_141C199A0(rcx, rdx, r8, r9);
    L_141C19D9B:;
    r9 = (u64)(u32)((u32)(r13));
    rax = (u64)(rdi);
    rcx = (u64)(u32)((u32)(r14));
    L_141C19DB0:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C19DB0;
    rdx = (u64)(u32)(rcx + 0x19);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rcx = (u64)(u32)(rdx + 0x6f);
    r8 = (u64)((u64)(&g_rip_1428367D0));
    *(u16*)(rsp + 0x20) = (u16)(0x8cULL);
    rax = F_14020ACA0_sub_141C199A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141C15290_sub_141C199A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r15 + 0x48));
    *(u16*)(r15 + 0x48) = (u16)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19E10;
    rcx = (u64)(rbx);
    rax = F_141C15420_sub_141C199A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x88ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141C199A0(rcx, rdx, r8, r9);
    L_141C19E10:;
    r13 = (u64)(u32)((((u32)(r13)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(r13)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(r13)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(*(u8*)(rdi));
    r13 = (u64)(u32)(((i32)((u32)(r13)) * (i32)(0x1000193ULL)));
    rdi = (u64)(rdi + 1);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C19E10;
    rdx = (u64)(u32)(r14 + 0x19);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rcx = (u64)(u32)(rdx + 0x2f);
    *(u16*)(rsp + 0x20) = (u16)(0x8dULL);
    r9 = (u64)(u32)((u32)(r13));
    r8 = (u64)((u64)(&g_rip_1428367D0));
    rax = F_14020ACA0_sub_141C199A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141C13540_sub_141C199A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r15 + 0x30));
    *(u16*)(r15 + 0x30) = (u16)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C19E72;
    rcx = (u64)(rbx);
    rax = F_141C13730_sub_141C199A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(r14 + 0x48);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141C199A0(rcx, rdx, r8, r9);
    L_141C19E72:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C1D970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(&g_rip_142BCBFD8));
    rbp = (u64)(rcx);
    rdi = (u64)(*(u16*)(rcx + 0x28));
    r14 = (u64)(0xff51afd7ed558ccdULL);
    return rax;
}

u64 sub_141C1DC18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x11) = (u8)(((*(u8*)(rbp - 0x11)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x11)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x11)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1E110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(0x8000000000000000ULL);
    rax = (u64)(*(u16*)(rbx - 0x38));
    rcx = (u64)(rsp + 0x48);
    r8 = (u64)(*(u16*)(rbx - 0x28));
    rdx = (u64)(*(u16*)(rbx - 0x30));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1401FFE10_sub_141C1E110(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rsp + 0x70);
    rdx = (u64)(*(u16*)(rbx - 8));
    rax = F_1401FFE10_sub_141C1E110(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x21));
    rax = (u64)(u32)(*(u8*)(rbx + 0x20));
    *(u8*)(rbp - 0x67) = (u8)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) - 1); zf = ((u8)((u8)(rcx)) == 0);
    return rax;
}

u64 sub_141C1E710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 + 0x47) = (u16)((*(u16*)(rbx + rcx*4 + 0x47)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 + 0x47)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdi + 0x48));
    rbx = (u64)(rax);
    rax = F_1401FFF20_sub_141C1E710(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_141920B40_sub_141C1E710(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x28) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return rax;
}

u64 sub_141C1E740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(rsi);
    r15 = (u64)(rdx);
    *(u16*)(rax + 0x18) = (u16)(r13);
    r13 = (u64)(rcx);
    *(u16*)(rax - 0x28) = (u16)(r14);
    r14 = (u64)(0xc4ceb9fe1a85ec53ULL);
    return rax;
}

u64 sub_141C29DA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x33) = (u16)(((*(u16*)(rax + 0x33)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x33)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x33)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x23) = (u8)((((u8)(*(u8*)(rcx + 0x23)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x23)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rcx - 0x75) = (u16)((((u16)(*(u16*)(rcx - 0x75)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x75)) << ((16 - ((1ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C2E6A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) { rax = (u64)(u32)(*(u16*)(rbp + 0x481d74c9)); }
    rbx = (u64)(u32)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C40DC0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141C2F260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2F2F0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C2F2F0;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_141C2F290:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2F2E8;
    r9 = (u64)(rbx - 1);
    L_141C2F2A0:;
    rcx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(r8 + 8))));
    zf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r10)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2F2A0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_141C2F2E8:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C2F290;
    L_141C2F2F0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C40E30));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C2F260(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C30700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 - 0x64) = (u8)((((u8)(*(u8*)(rbp + rcx*4 - 0x64)) >> ((0x24ULL) & 7)) | ((u8)(*(u8*)(rbp + rcx*4 - 0x64)) << ((8 - ((0x24ULL) & 7)) & 7))));
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rbx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_1406C2950_sub_141C30700(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_141C369E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)(0x9e3779b9ULL);
    r11 = (u64)(0xff51afd7ed558ccdULL);
    L_141C369F0:;
    r9 = (u64)(*(u16*)(rax + rdi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C36A8D;
    r10 = (u64)(rbx - 1);
    L_141C36A10:;
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0xc));
    rcx = (u64)(((long long)(rcx) * (long long)(rbp)));
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    r8 = (u64)(rcx);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rcx)));
    zf = ((u64)(((r8) ^ (rcx))) == 0); sf = ((u64)(((r8) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r15)));
    zf = ((u64)(((r8) + (r15))) == 0); sf = ((u64)(((r8) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rcx = (u64)(((long long)(rcx) * (long long)(rbp)));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (2ULL)));
    zf = ((u64)(((rcx) >> (2ULL))) == 0); sf = ((u64)(((rcx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r15)));
    zf = ((u64)(((rdx) + (r15))) == 0); sf = ((u64)(((rdx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r9));
    rdx = (u64)(((rdx) ^ (r8)));
    zf = ((u64)(((rdx) ^ (r8))) == 0); sf = ((u64)(((rdx) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r10)));
    zf = ((u64)(((rdx) & (r10))) == 0); sf = ((u64)(((rdx) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r9) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r9);
    r9 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C36A10;
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax);
    L_141C36A8D:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C369F0;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4AE90));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C369E0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C37BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432547A0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C37BF6;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141C37BF6:;
    return rax;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) + ((u64)(long long)(-0x31LL)) + (cf ? 1 : 0)));
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rsi))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C37BFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)(*(u16*)(rbx - 0x74b75ca0)) * (i32)((u64)(long long)(-0x2fLL))));
    rcx = (u64)(*(u16*)(rcx + 8));
    return F_141A46254_sub_141C37BFC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C37DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_143254758));
    rax = F_1404E0F20_sub_141C37DC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BCC2A0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C37DE5;
    rax = (u64)(u32)((u32)(rcx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C37DEA;
    L_141C37DE5:;
    rax = (u64)(u32)(1ULL);
    L_141C37DEA:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    if (zf) { rcx = (u64)(rdx); }
    L_141C37DF5:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C37E11;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C37E11;
    rbx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rax = F_1411C59E0_sub_141C37DC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    goto L_141C37DF5;
    L_141C37E11:;
    rcx = (u64)((u64)(&g_rip_143254758));
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404E0F60_sub_141C37DC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C3863C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(r15);
    rdx = (u64)(rbx);
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x50))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x50))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x50))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x50)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_141C3863C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3867A;
    rcx = (u64)(*(u16*)(rbp - 0x48));
    r8 = (u64)(r14);
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C3866E;
    rax = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rsi);
    rax = F_1404FEE30_sub_141C3863C(rcx, rdx, r8, r9);
    goto L_141C3867A;
    L_141C3866E:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x50))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x50)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_141C3863C(rcx, rdx, r8, r9);
    L_141C3867A:;
    rax = (u64)(*(u16*)(rbp - 0x50));
    r14 = (u64)(0x8000000000000000ULL);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rbp - 0x48) = (u16)(rbx);
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C386B1;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C3863C(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x48));
    L_141C386B1:;
    rcx = (u64)(*(u16*)(rbp - 0x40));
    return rax;
}

u64 sub_141C38CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u8*)(rcx + 0x28) = (u8)((u8)(rbp));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C3E970_sub_141C38CF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x48));
    *(u8*)(rax) = (u8)((u8)(rbp));
    rbx = (u64)(*(u16*)(rdi + 0x70));
    *(u16*)(rdi + 0x50) = (u16)(rbp);
    rax = (u64)(*(u16*)(rdi + 0x78));
    rcx = (u64)(rax + rax*4);
    rsi = (u64)(rbx + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C38D65;
    L_141C38D40:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141C38D5C;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C38CF0(rcx, rdx, r8, r9);
    L_141C38D5C:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C38D40;
    L_141C38D65:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x78) = (u16)(rbp);
    rax = (u64)(*(u16*)(rdi + 0x90));
    *(u8*)(rdi + 0x88) = (u8)((u8)(rbp));
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(*(u16*)(rdi + 0xb8));
    *(u16*)(rdi + 0x98) = (u16)(rbp);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rdi + 0xc0) = (u16)(rbp);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(*(u16*)(rdi + 0x108));
    *(u16*)(rdi + 0xe8) = (u16)(rbp);
    *(u8*)(rax) = (u8)((u8)(rbp));
    *(u16*)(rdi + 0x110) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if (!cf) goto L_141C38D5C;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xb7ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xb7ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xb7ULL)); sf = ((u8)((((u8)(rax)) - (0xb7ULL))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_142837DB0));
    rcx = (u64)(r8);
    rbp = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142837DB8));
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x30);
    rsi = (u64)(u32)((u32)(rbx));
    rax = F_1402DA5C0_sub_141C38CF0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C38E50;
    L_141C38E20:;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi + 0x30);
    rax = F_141C3E9F0_sub_141C38CF0(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)((u64)(&g_rip_142837DD0));
    rcx = (u64)(rbp);
    r9 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rax = F_1402DA5C0_sub_141C38CF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C38E20;
    L_141C38E50:;
    r8 = (u64)(*(u16*)(rdi + 0x48));
    rdx = (u64)((u64)(&g_rip_142837DE8));
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x78)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C38E95;
    rsi = (u64)(rbx);
    L_141C38E70:;
    r9 = (u64)(*(u16*)(rdi + 0x70));
    rdx = (u64)((u64)(&g_rip_142837E00));
    r8 = (u64)(rbx);
    rcx = (u64)(rbp);
    r9 = (u64)(*(u16*)(r9 + rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rsi = (u64)(rsi + 0x28);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 0x78)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C38E70;
    L_141C38E95:;
    r8 = (u64)(*(u16*)(rdi + 0x90));
    rdx = (u64)((u64)(&g_rip_142837E18));
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0xb8));
    rdx = (u64)((u64)(&g_rip_142837E30));
    rcx = (u64)(rbp);
    rax = (u64)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C3F0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 5) = (u8)(((*(u8*)(rbp + 5)) << (0xbaULL)));
    zf = ((u8)(((*(u8*)(rbp + 5)) << (0xbaULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 5)) << (0xbaULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(rdi);
    if (zf) { rcx = (u64)(rax); }
    L_141C3F0C6:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C3F0E8;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3F0E8;
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x38)));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rax + rcx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    goto L_141C3F0C6;
    L_141C3F0E8:;
    rax = (u64)(*(u16*)(rsi + 0x60));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C3F0F7;
    rcx = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C3F0FC;
    L_141C3F0F7:;
    rcx = (u64)(u32)(1ULL);
    L_141C3F0FC:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rdi = (u64)(rax); }
    L_141C3F102:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C3F128;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3F128;
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x50)));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rax + rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdi = (u64)(rbx);
    goto L_141C3F102;
    L_141C3F128:;
    rcx = (u64)(rsi + 0x50);
    rax = F_140255CA0_sub_141C3F0B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x38);
    rax = F_140255CA0_sub_141C3F0B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C3EDE0_sub_141C3F0B0(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_142BCBC38;
extern u8 g_rip_142BCBC40;
u64 F_140210050_sub_141C01290(u64, u64, u64, u64);
u64 F_1420F80B0_sub_141C01290(u64, u64, u64, u64);
u64 F_1420F8240_sub_141C01290(u64, u64, u64, u64);
u64 F_1420F8260_sub_141C01290(u64, u64, u64, u64);
u64 F_1420F84E0_sub_141C01290(u64, u64, u64, u64);
extern u8 g_rip_141C03F00;
extern u8 g_rip_141C04080;
extern u8 g_rip_14281EF20;
u64 F_14020ACA0_sub_141C03110(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C03110(u64, u64, u64, u64);
u64 F_141C03780_sub_141C03110(u64, u64, u64, u64);
u64 F_142541320_sub_141C03110(u64, u64, u64, u64);
extern u8 g_rip_141C03E80;
extern u8 g_rip_141C03F30;
extern u8 g_rip_141C03FA0;
extern u8 g_rip_141C03FF0;
extern u8 g_rip_141C041A0;
extern u8 g_rip_14275E1A0;
extern u8 g_rip_142834820;
extern u8 g_rip_142835AB0;
u64 F_14020ACA0_sub_141C033C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C033C0(u64, u64, u64, u64);
u64 F_140A03B30_sub_141C033C0(u64, u64, u64, u64);
u64 F_141BD3540_sub_141C033C0(u64, u64, u64, u64);
u64 F_141C02BD0_sub_141C033C0(u64, u64, u64, u64);
u64 F_141C02D10_sub_141C033C0(u64, u64, u64, u64);
extern u8 g_rip_142835AC0;
u64 F_141C055E0_sub_141C03E30(u64, u64, u64, u64);
u64 F_141ED00F0_sub_141C04B50(u64, u64, u64, u64);
u64 F_141ED0A90_sub_141C04B50(u64, u64, u64, u64);
u64 F_14220DF60_sub_141C04B50(u64, u64, u64, u64);
u64 F_142541080_sub_141C04B50(u64, u64, u64, u64);
u64 F_141ED0DB0_sub_141C04D80(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C06AD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C07920(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C07960(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
u64 F_141C0A62A_sub_141C0A5F0(u64, u64, u64, u64);
extern u8 g_rip_142C499B0;
extern u8 g_rip_142C499B1;
u64 F_14020ACA0_sub_141C0BC40(u64, u64, u64, u64);
u64 F_141C073D0_sub_141C0BC40(u64, u64, u64, u64);
u64 F_141C0E8F0_sub_141C0BC40(u64, u64, u64, u64);
u64 F_141E56260_sub_141C0BC40(u64, u64, u64, u64);
u64 F_141E572C0_sub_141C0BC40(u64, u64, u64, u64);
u64 F_158728AFC_sub_141C0BC40(u64, u64, u64, u64);
u64 F_141EDE850_sub_141C0CAB0(u64, u64, u64, u64);
u64 F_141EDE920_sub_141C0CAB0(u64, u64, u64, u64);
u64 F_14220DF60_sub_141C0CAB0(u64, u64, u64, u64);
u64 F_142541080_sub_141C0CAB0(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_142C49960;
extern u8 g_rip_142C49B40;
u64 F_14020AD90_sub_141C0D8E0(u64, u64, u64, u64);
u64 F_141BB32C0_sub_141C0D8E0(u64, u64, u64, u64);
u64 F_141C066D0_sub_141C0D8E0(u64, u64, u64, u64);
u64 F_141C0B8A0_sub_141C0D8E0(u64, u64, u64, u64);
u64 F_141C0C380_sub_141C0D8E0(u64, u64, u64, u64);
extern u8 g_rip_142835E20;
u64 F_140209CE0_sub_141C11250(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C11250(u64, u64, u64, u64);
u64 F_141C113D0_sub_141C11250(u64, u64, u64, u64);
u64 F_141E3B7C0_sub_141C11250(u64, u64, u64, u64);
u64 F_141E3B890_sub_141C11250(u64, u64, u64, u64);
u64 F_141E3BB70_sub_141C11250(u64, u64, u64, u64);
u64 F_141EE24C0_sub_141C11250(u64, u64, u64, u64);
u64 F_141C061B0_sub_141C120BB(u64, u64, u64, u64);
extern u8 g_rip_142C346C1;
u64 F_1401FFF20_sub_141C12580(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C12580(u64, u64, u64, u64);
u64 F_1418EAA40_sub_141C12580(u64, u64, u64, u64);
u64 F_141DA1E40_sub_141C12580(u64, u64, u64, u64);
u64 F_1419315E0_sub_141C15DC0(u64, u64, u64, u64);
u64 F_141C18160_sub_141C18160(u64, u64, u64, u64);
extern u8 g_rip_142C41B20;
extern u8 g_rip_142C41B21;
u64 F_14020ACA0_sub_141C1A551(u64, u64, u64, u64);
u64 F_141C1A62D_sub_141C1A60C(u64, u64, u64, u64);
extern u8 g_rip_142C41DC0;
extern u8 g_rip_142C41DC1;
u64 F_14020ACA0_sub_141C1A7B1(u64, u64, u64, u64);
u64 F_141C1A88D_sub_141C1A86C(u64, u64, u64, u64);
extern u8 g_rip_142C425F0;
extern u8 g_rip_142C425F1;
u64 F_14020ACA0_sub_141C1AA11(u64, u64, u64, u64);
u64 F_141C1AAED_sub_141C1AACC(u64, u64, u64, u64);
extern u8 g_rip_142C42060;
extern u8 g_rip_142C42061;
u64 F_14020ACA0_sub_141C1AC71(u64, u64, u64, u64);
u64 F_141C1AD4D_sub_141C1AD2C(u64, u64, u64, u64);
extern u8 g_rip_142C44660;
extern u8 g_rip_142C44661;
u64 F_14020ACA0_sub_141C1AED1(u64, u64, u64, u64);
u64 F_141C1AFAD_sub_141C1AF8C(u64, u64, u64, u64);
extern u8 g_rip_142C44960;
extern u8 g_rip_142C44961;
u64 F_14020ACA0_sub_141C1B131(u64, u64, u64, u64);
u64 F_141C1B20D_sub_141C1B1EC(u64, u64, u64, u64);
extern u8 g_rip_142C413E0;
extern u8 g_rip_142C413E1;
u64 F_14020ACA0_sub_141C1B391(u64, u64, u64, u64);
u64 F_141C1B46D_sub_141C1B44C(u64, u64, u64, u64);
extern u8 g_rip_142C428B0;
extern u8 g_rip_142C428B1;
u64 F_14020ACA0_sub_141C1B5F1(u64, u64, u64, u64);
u64 F_141C1B6CD_sub_141C1B6AC(u64, u64, u64, u64);
extern u8 g_rip_142C43BB0;
extern u8 g_rip_142C43BB1;
u64 F_14020ACA0_sub_141C1B851(u64, u64, u64, u64);
u64 F_141C1B92D_sub_141C1B90C(u64, u64, u64, u64);
extern u8 g_rip_142C430B0;
extern u8 g_rip_142C430B1;
u64 F_14020ACA0_sub_141C1BAB1(u64, u64, u64, u64);
u64 F_141C1BB8D_sub_141C1BB6C(u64, u64, u64, u64);
extern u8 g_rip_142C43370;
extern u8 g_rip_142C43371;
u64 F_14020ACA0_sub_141C1BD11(u64, u64, u64, u64);
u64 F_141C1BDED_sub_141C1BDCC(u64, u64, u64, u64);
extern u8 g_rip_142C42B50;
extern u8 g_rip_142C42B51;
u64 F_14020ACA0_sub_141C1BF71(u64, u64, u64, u64);
u64 F_141C1C04D_sub_141C1C02C(u64, u64, u64, u64);
extern u8 g_rip_142C42DF0;
extern u8 g_rip_142C42DF1;
u64 F_14020ACA0_sub_141C1C1D1(u64, u64, u64, u64);
u64 F_141C1C2AD_sub_141C1C28C(u64, u64, u64, u64);
extern u8 g_rip_142C438F0;
extern u8 g_rip_142C438F1;
u64 F_14020ACA0_sub_141C1C431(u64, u64, u64, u64);
u64 F_141C1C50D_sub_141C1C4EC(u64, u64, u64, u64);
extern u8 g_rip_142C40EA0;
extern u8 g_rip_142C40EA1;
u64 F_14020ACA0_sub_141C1C691(u64, u64, u64, u64);
u64 F_141C1C76D_sub_141C1C74C(u64, u64, u64, u64);
extern u8 g_rip_142C43E70;
extern u8 g_rip_142C43E71;
u64 F_14020ACA0_sub_141C1C8F1(u64, u64, u64, u64);
u64 F_141C1C9CD_sub_141C1C9AC(u64, u64, u64, u64);
extern u8 g_rip_142C41140;
extern u8 g_rip_142C41141;
u64 F_14020ACA0_sub_141C1CB51(u64, u64, u64, u64);
u64 F_141C1CC2D_sub_141C1CC0C(u64, u64, u64, u64);
extern u8 g_rip_142C41940;
extern u8 g_rip_142C41941;
u64 F_14020ACA0_sub_141C1CDB1(u64, u64, u64, u64);
u64 F_141C1CE8D_sub_141C1CE6C(u64, u64, u64, u64);
extern u8 g_rip_141C1D310;
extern u8 g_rip_141C1D400;
extern u8 g_rip_141C1D410;
extern u8 g_rip_141C1D520;
extern u8 g_rip_141C1D5B0;
extern u8 g_rip_141C1D830;
extern u8 g_rip_141C1DB60;
extern u8 g_rip_141C1DC80;
extern u8 g_rip_141C1DD10;
extern u8 g_rip_141C1DE50;
extern u8 g_rip_141C1DF90;
extern u8 g_rip_141C1DFF0;
extern u8 g_rip_141C1E050;
extern u8 g_rip_141C1E300;
extern u8 g_rip_141C1E340;
extern u8 g_rip_141C1E550;
extern u8 g_rip_142836A88;
u64 F_14020AD90_sub_141C23500(u64, u64, u64, u64);
u64 F_1404B83E0_sub_141C23500(u64, u64, u64, u64);
u64 F_140A03B30_sub_141C23500(u64, u64, u64, u64);
u64 F_141BB2330_sub_141C23500(u64, u64, u64, u64);
u64 F_141BD8830_sub_141C23500(u64, u64, u64, u64);
u64 F_141C1E740_sub_141C23500(u64, u64, u64, u64);
u64 F_141C1F9B0_sub_141C23500(u64, u64, u64, u64);
u64 F_141C1FD60_sub_141C23500(u64, u64, u64, u64);
u64 F_141C20110_sub_141C23500(u64, u64, u64, u64);
u64 F_141C204C0_sub_141C23500(u64, u64, u64, u64);
u64 F_141C20870_sub_141C23500(u64, u64, u64, u64);
u64 F_141C20FD0_sub_141C23500(u64, u64, u64, u64);
u64 F_141C21380_sub_141C23500(u64, u64, u64, u64);
u64 F_141C21730_sub_141C23500(u64, u64, u64, u64);
u64 F_141C21AE0_sub_141C23500(u64, u64, u64, u64);
u64 F_141C21E90_sub_141C23500(u64, u64, u64, u64);
u64 F_141C22240_sub_141C23500(u64, u64, u64, u64);
u64 F_141C225F0_sub_141C23500(u64, u64, u64, u64);
u64 F_141C24820_sub_141C23500(u64, u64, u64, u64);
extern u8 g_rip_142836D58;
u64 F_141C2A360_sub_141C2AAB0(u64, u64, u64, u64);
u64 F_142542160_sub_141C2AAB0(u64, u64, u64, u64);
u64 F_1425427D0_sub_141C2AAB0(u64, u64, u64, u64);
u64 F_142542BA0_sub_141C2AAB0(u64, u64, u64, u64);
extern u8 g_rip_142C2A9A0;
extern u8 g_rip_142C2A9A1;
extern u8 g_rip_1432997A0;
u64 F_14020ACA0_sub_141C2C1E0(u64, u64, u64, u64);
u64 F_14142BBB0_sub_141C2C1E0(u64, u64, u64, u64);
u64 F_141920B40_sub_141C2C1E0(u64, u64, u64, u64);
u64 F_141930590_sub_141C2C1E0(u64, u64, u64, u64);
u64 F_1419339F0_sub_141C2C1E0(u64, u64, u64, u64);
u64 F_141BC5B00_sub_141C2C1E0(u64, u64, u64, u64);
u64 F_141BEC000_sub_141C2C1E0(u64, u64, u64, u64);
u64 F_141C2C150_sub_141C2C1E0(u64, u64, u64, u64);
u64 F_141C2DB90_sub_141C2C1E0(u64, u64, u64, u64);
u64 F_141C321A0_sub_141C31FC9(u64, u64, u64, u64);
u64 F_141C33190_sub_141C324D0(u64, u64, u64, u64);
u64 F_141EF19B0_sub_141C324D0(u64, u64, u64, u64);
u64 F_141F053D0_sub_141C324D0(u64, u64, u64, u64);
extern u8 g_rip_142C4A9B0;
u64 F_14020AD90_sub_141C32BD0(u64, u64, u64, u64);
u64 F_141C322D0_sub_141C32BD0(u64, u64, u64, u64);
u64 F_141C32B71_sub_141C32BD0(u64, u64, u64, u64);
u64 F_141C32D3A_sub_141C32DD0(u64, u64, u64, u64);
extern u8 g_rip_142C4ABA0;
extern u8 g_rip_142C4ABA1;
u64 F_14020ACA0_sub_141C334E8(u64, u64, u64, u64);
u64 F_141C0B4D0_sub_141C334E8(u64, u64, u64, u64);
u64 F_141C33634_sub_141C334E8(u64, u64, u64, u64);
extern u8 g_rip_14284DEF8;
u64 F_1404FF610_sub_141C3ECB0(u64, u64, u64, u64);
u64 F_1404FF610_sub_141C3ED70(u64, u64, u64, u64);

u64 sub_141C01290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1420F8240_sub_141C01290(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp - 0x80);
    rax = F_1420F80B0_sub_141C01290(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xa0);
    *(u16*)(rbp + 0xa0) = (u16)(0xffffffffffffffffULL);
    rax = F_1420F84E0_sub_141C01290(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbp + 0xa0);
    rax = F_1420F8260_sub_141C01290(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x20ULL);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp + 0xa0);
    rax = F_1420F8260_sub_141C01290(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp + 0xa0);
    rax = F_1420F80B0_sub_141C01290(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(*(u16*)(&g_rip_142BCBC40));
    r9 = (u64)(rbp + 0x70);
    xmm[1] = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(*(u16*)(&g_rip_142BCBC38));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(0x30ULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbp + 0x80) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x90) = (u16)(xmm[0]);
    rax = F_140210050_sub_141C01290(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x640));
    rsp = (u64)(((rsp) + (0x630ULL)));
    zf = ((u64)(((rsp) + (0x630ULL))) == 0); sf = ((u64)(((rsp) + (0x630ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C03110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141C03110(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C0313D;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rdx);
    L_141C0313D:;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14 + 0x20);
    rax = F_141C03780_sub_141C03110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(r15);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03170;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C03170:;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03181;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C031A7;
    goto L_141C03185;
    L_141C03181:;
    rcx = (u64)(rbp - 0x28);
    L_141C03185:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C031A7;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C03110(rcx, rdx, r8, r9);
    L_141C031A7:;
    rax = (u64)((u64)(&g_rip_141C04080));
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rbp - 0x38));
    rsi = (u64)((u64)(&g_rip_14281EF20));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    r8 = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    rdx = (u64)(0xa3ddb1bd00000002ULL);
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    rax = F_142541320_sub_141C03110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C031F0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C03216;
    goto L_141C031F4;
    L_141C031F0:;
    rcx = (u64)(rbp - 0x28);
    L_141C031F4:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03216;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C03110(rcx, rdx, r8, r9);
    L_141C03216:;
    rax = (u64)((u64)(&g_rip_141C03F00));
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rbp - 0x38));
    r8 = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rdx = (u64)(0xa3ddb1bd00000003ULL);
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    rax = F_142541320_sub_141C03110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C033C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rbp - 0x28);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C033E7;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C033C0(rcx, rdx, r8, r9);
    L_141C033E7:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbp - 0x28) = (u16)(1ULL);
    rcx = (u64)(rbp - 0x28);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141C033C0(rcx, rdx, r8, r9);
    r14 = (u64)((u64)(&g_rip_14275E1A0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0342A;
    xmm[0] = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)((u64)(&g_rip_141C03F30));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(r14);
    L_141C0342A:;
    r8 = (u64)(rbp - 0x28);
    rdx = (u64)(0x6f259a1380000003ULL);
    rcx = (u64)(rsi);
    rax = F_141C02D10_sub_141C033C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03451;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C03477;
    goto L_141C03455;
    L_141C03451:;
    rcx = (u64)(rbp - 0x28);
    L_141C03455:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03477;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C033C0(rcx, rdx, r8, r9);
    L_141C03477:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbp - 0x28) = (u16)(1ULL);
    rcx = (u64)(rbp - 0x28);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141C033C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C034B3;
    xmm[0] = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)((u64)(&g_rip_141C03FA0));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(r14);
    L_141C034B3:;
    r8 = (u64)(rbp - 0x28);
    rdx = (u64)(0x6f259a1380000004ULL);
    rcx = (u64)(rsi);
    rax = F_141C02D10_sub_141C033C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C034DA;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C03500;
    goto L_141C034DE;
    L_141C034DA:;
    rcx = (u64)(rbp - 0x28);
    L_141C034DE:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03500;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C033C0(rcx, rdx, r8, r9);
    L_141C03500:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbp - 0x28) = (u16)(1ULL);
    rcx = (u64)(rbp - 0x28);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141C033C0(rcx, rdx, r8, r9);
    r14 = (u64)((u64)(&g_rip_14275E1A0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03543;
    xmm[0] = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)((u64)(&g_rip_141C03E80));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(r14);
    L_141C03543:;
    r8 = (u64)(rbp - 0x28);
    rdx = (u64)(0x6f259a1380000001ULL);
    rcx = (u64)(rsi);
    rax = F_141C02BD0_sub_141C033C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0356A;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C03590;
    goto L_141C0356E;
    L_141C0356A:;
    rcx = (u64)(rbp - 0x28);
    L_141C0356E:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03590;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C033C0(rcx, rdx, r8, r9);
    L_141C03590:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbp - 0x28) = (u16)(1ULL);
    rcx = (u64)(rbp - 0x28);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141C033C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C035CC;
    xmm[0] = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)((u64)(&g_rip_141C03FF0));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(r14);
    L_141C035CC:;
    r8 = (u64)(rbp - 0x28);
    rdx = (u64)(0x6f259a1380000002ULL);
    rcx = (u64)(rsi);
    rax = F_141C02BD0_sub_141C033C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C035F3;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C03619;
    goto L_141C035F7;
    L_141C035F3:;
    rcx = (u64)(rbp - 0x28);
    L_141C035F7:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03619;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C033C0(rcx, rdx, r8, r9);
    L_141C03619:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbp - 0x28) = (u16)(1ULL);
    rcx = (u64)(rbp - 0x28);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141C033C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0365C;
    xmm[0] = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)((u64)(&g_rip_141C041A0));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14275E1A0));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(rcx);
    L_141C0365C:;
    r14 = (u64)(0x6f259a1380000007ULL);
    *(u16*)(rbp + 0x40) = (u16)(r14);
    L_141C03670:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(r13))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(r12 + 1);
    r13 = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(r12 - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C03670;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_142834820));
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rdx = (u64)(u32)(rbx + 0x19);
    rcx = (u64)(u32)(rbx + 0x38);
    rax = F_14020ACA0_sub_141C033C0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_142835AB0));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)(r14);
    *(u16*)(rsi + 0x10) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C036D4;
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C03708;
    goto L_141C036D8;
    L_141C036D4:;
    rbx = (u64)(rbp - 0x28);
    L_141C036D8:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbp - 0x40);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rbp - 0x30));
    rcx = (u64)(rsi + 0x10);
    r8 = (u64)(*(u16*)(rbp - 0x38));
    rdx = (u64)(*(u16*)(rbp - 0x40));
    rax = F_140A03B30_sub_141C033C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141C03708:;
    rcx = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x40);
    rax = F_141BD3540_sub_141C033C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0372A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C0372A:;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0373B;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141C0373F;
    goto L_141C03761;
    L_141C0373B:;
    rcx = (u64)(rbp - 0x28);
    L_141C0373F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03761;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C033C0(rcx, rdx, r8, r9);
    L_141C03761:;
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C03E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C03E5D;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142835AC0));
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
    L_141C03E5D:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    r8 = (u64)(rdx);
    rdx = (u64)(0xa3ddb1bd00000006ULL);
    return F_141C055E0_sub_141C03E30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C04B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdi = (u64)(r9);
    rcx = (u64)(rbp + 0xf);
    rbx = (u64)(r8);
    r12 = (u64)(rdx);
    rax = F_141ED00F0_sub_141C04B50(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0xf);
    rcx = (u64)(rbx);
    rax = F_142541080_sub_141C04B50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04BA5;
    r14 = (u64)(u32)(0x80000136ULL);
    goto L_141C04CDE;
    L_141C04BA5:;
    rcx = (u64)(rbp + 0xf);
    rax = F_14220DF60_sub_141C04B50(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C04CBA;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C04C1C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04C09;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C04C09;
    L_141C04BF0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04C05;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C04BF0;
    L_141C04C05:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141C04C09:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 9));
    goto L_141C04C38;
    L_141C04C1C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 9) = (u16)(rcx);
    *(u16*)(rbp - 1) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(rbp + 7) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp + 7));
    L_141C04C38:;
    *(u16*)(rbp + 7) = (u16)(xmm[1]);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C04CBA;
    rsi = (u64)(*(u16*)(rbp + 7));
    rbx = (u64)(*(u16*)(rbp - 1));
    rdi = (u64)(*(u16*)(rbp - 9));
    L_141C04C60:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    if (zf) goto L_141C04C79;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141C04C79:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x29);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C04D0B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C04C9B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04C60;
    L_141C04C9B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C04CB5;
    L_141C04CA4:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04C60;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C04CA4;
    L_141C04CB5:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04C60;
    L_141C04CBA:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141C04CCC;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141C04CCC:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141C04CDE:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141ED0A90_sub_141C04B50(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C04D0B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141C04CDE;
    return rax;
}

u64 sub_141C04D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C04E8A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C04DEC;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x58) = (u16)(rcx);
    *(u16*)(rbp - 0x50) = (u16)(r8);
    *(u16*)(rbp - 0x48) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04DD9;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C04DD9;
    L_141C04DC0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x58) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04DD5;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C04DC0;
    L_141C04DD5:;
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    L_141C04DD9:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x58));
    xmm[1] = (u64)(*(u16*)(rbp - 0x48));
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x40));
    goto L_141C04E08;
    L_141C04DEC:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x40) = (u16)(rcx);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x30));
    L_141C04E08:;
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C04E8A;
    rsi = (u64)(*(u16*)(rbp - 0x30));
    rbx = (u64)(*(u16*)(rbp - 0x38));
    rdi = (u64)(*(u16*)(rbp - 0x40));
    L_141C04E30:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    if (zf) goto L_141C04E49;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141C04E49:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp - 0x28);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x60);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C04EDB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C04E6B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04E30;
    L_141C04E6B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C04E85;
    L_141C04E74:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04E30;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C04E74;
    L_141C04E85:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C04E30;
    L_141C04E8A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141C04E9C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141C04E9C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp - 0x28);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141C04EAE:;
    rcx = (u64)(rbp - 0x28);
    rax = F_141ED0DB0_sub_141C04D80(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x80);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C04EDB:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141C04EAE;
    return rax;
}

u64 sub_141C06AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x45158a40) = (u16)((*(u16*)(r13 - 0x45158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x45158a40)) == 0);
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C497A0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0xd);
    rax = F_14020ACA0_sub_141C06AD0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C06B11;
    *(u16*)(rax) = (u16)(0ULL);
    xmm[0] = (u64)(*(u16*)(rbp));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    L_141C06B11:;
    *(u16*)(r14) = (u16)(rsi);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    return rax;
}

u64 sub_141C07920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(rcx + rax*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C07992;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0797B;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C0797B;
    L_141C07960:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C07976;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C07960;
    L_141C07976:;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    L_141C0797B:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x40));
    goto L_141C079AF;
    L_141C07992:;
    rax = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x50) = (u16)(rdx);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    L_141C079AF:;
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C07A1F;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x78) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    L_141C079E0:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C079F3;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C079F3:;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C079E0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C07A1A;
    L_141C07A04:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C079E0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C07A04;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C079E0;
    L_141C07A1A:;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    L_141C07A1F:;
    { u16 _a = (u16)(*(u16*)(r14 + 8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C07A6E;
    rdi = (u64)(rbp);
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C07A6E;
    L_141C07A30:;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C07A62;
    L_141C07A40:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C49800));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C07920(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C07A40;
    rax = (u64)(*(u16*)(r14 + 8));
    L_141C07A62:;
    *(u16*)(rax + rdi*8) = (u16)(rbp);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C07A30;
    L_141C07A6E:;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r14 + 0x10) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C07960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C07960:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C07976;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C07960;
    L_141C07976:;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x40));
    goto L_141C079AF;
    rax = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x50) = (u16)(rdx);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    L_141C079AF:;
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C07A1F;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x78) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    L_141C079E0:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C079F3;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C079F3:;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C079E0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C07A1A;
    L_141C07A04:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C079E0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C07A04;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C079E0;
    L_141C07A1A:;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    L_141C07A1F:;
    { u16 _a = (u16)(*(u16*)(r14 + 8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C07A6E;
    rdi = (u64)(rbp);
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C07A6E;
    L_141C07A30:;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C07A62;
    L_141C07A40:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C49800));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C07960(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C07A40;
    rax = (u64)(*(u16*)(r14 + 8));
    L_141C07A62:;
    *(u16*)(rax + rdi*8) = (u16)(rbp);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C07A30;
    L_141C07A6E:;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r14 + 0x10) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C0A15D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C0A168;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141C0A17D;
    L_141C0A168:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C0A17D:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141C0A1A9;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141C0A1A9;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_141C0A1A9:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_141C0A1BD;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141C0A1D5;
    L_141C0A1BD:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C0A1D5:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    rbx = (u64)(u32)(8ULL);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) { rax = (u64)(rdx); }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rax = (u64)(r8); }
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C0A1FD;
    L_141C0A1F5:;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C0A1F5;
    L_141C0A1FD:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141C0A5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    rsi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C0A615;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C0A62A_sub_141C0A5F0(rcx, rdx, r8, r9);
    L_141C0A615:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C0BC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsi);
    rax = F_141E572C0_sub_141C0BC40(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r14 + 8));
    rbp = (u64)(u32)(*(u16*)(r12));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0BC64;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = F_141C0E8F0_sub_141C0BC40(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r14 + 8));
    L_141C0BC64:;
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x60);
    rax = F_141C073D0_sub_141C0BC40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + rax*8));
    r15 = (u64)(rdi + rax*8);
    rax = (u64)(rcx);
    rdx = (u64)(r15);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0BCC4;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x18));
    L_141C0BC91:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rcx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C0BCB1;
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C0BCB1;
    rax = (u64)(u32)(*(u16*)(rcx + 0x30));
    { u16 _a = (u16)(*(u16*)(rsi + 0x28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C0BCB1;
    rax = (u64)(*(u16*)(rcx + 0x28));
    { u16 _a = (u16)(*(u16*)(rsi + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C0BCC1;
    L_141C0BCB1:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rcx);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0BC91;
    goto L_141C0BCC4;
    L_141C0BCC1:;
    rax = (u64)(*(u16*)(rdx));
    L_141C0BCC4:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0BDB0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C499B0));
    r8 = (u64)((u64)(&g_rip_142C499B1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0BCF4;
    L_141C0BCE0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    r8 = (u64)(r8 + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0BCE0;
    L_141C0BCF4:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C499B0));
    rcx = (u64)(u32)(rdx + 0x35);
    rax = F_14020ACA0_sub_141C0BC40(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0BD3C;
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(rsi);
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(rax + 8);
    rax = F_141E56260_sub_141C0BC40(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x38) = (u16)(0ULL);
    L_141C0BD3C:;
    *(u16*)(r15) = (u16)(rdi);
    xmm[0] = (u64)(0);
    *(u16*)(r14 + 0x10) = (u16)((*(u16*)(r14 + 0x10)) + 1); zf = ((u16)(*(u16*)(r14 + 0x10)) == 0);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C0BD59;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141C0BD6E;
    L_141C0BD59:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C0BD6E:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C0BD7D;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141C0BD95;
    L_141C0BD7D:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C0BD95:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r14 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141C0BDAB;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_141C0E8F0_sub_141C0BC40(rcx, rdx, r8, r9);
    L_141C0BDAB:;
    *(u16*)(rdi + 0x38) = (u16)((u32)(rbp));
    goto L_141C0BDB3;
    L_141C0BDB0:;
    *(u16*)(rax + 0x38) = (u16)((u32)(rbp));
    L_141C0BDB3:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_158728AFC_sub_141C0BC40(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x48098b45ULL);
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x18));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C0CAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdi = (u64)(r9);
    rcx = (u64)(rbp + 0xf);
    rbx = (u64)(r8);
    r12 = (u64)(rdx);
    rax = F_141EDE850_sub_141C0CAB0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0xf);
    rcx = (u64)(rbx);
    rax = F_142541080_sub_141C0CAB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0CB05;
    r14 = (u64)(u32)(0x80000136ULL);
    goto L_141C0CC3E;
    L_141C0CB05:;
    rcx = (u64)(rbp + 0xf);
    rax = F_14220DF60_sub_141C0CAB0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C0CC1A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0CB7C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x11) = (u16)(rcx);
    *(u16*)(rbp - 9) = (u16)(r8);
    *(u16*)(rbp - 1) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0CB69;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 9) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C0CB69;
    L_141C0CB50:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x11) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0CB65;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C0CB50;
    L_141C0CB65:;
    *(u16*)(rbp - 9) = (u16)(rcx);
    L_141C0CB69:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x11));
    xmm[1] = (u64)(*(u16*)(rbp - 1));
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x29));
    goto L_141C0CB98;
    L_141C0CB7C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbp - 0x19) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x19));
    L_141C0CB98:;
    *(u16*)(rbp - 0x19) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0CC1A;
    rsi = (u64)(*(u16*)(rbp - 0x19));
    rbx = (u64)(*(u16*)(rbp - 0x21));
    rdi = (u64)(*(u16*)(rbp - 0x29));
    L_141C0CBC0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp + 7) = (u16)(rax);
    if (zf) goto L_141C0CBD9;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141C0CBD9:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp + 7);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0CC6B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0CBFB;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0CBC0;
    L_141C0CBFB:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C0CC15;
    L_141C0CC04:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0CBC0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C0CC04;
    L_141C0CC15:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0CBC0;
    L_141C0CC1A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141C0CC2C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141C0CC2C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141C0CC3E:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141EDE920_sub_141C0CAB0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C0CC6B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141C0CC3E;
    return rax;
}

u64 sub_141C0D8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x2c) = (u8)(1ULL);
    goto L_141C0D906;
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    rax = F_141C066D0_sub_141C0D8E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0D906;
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbp - 0x50) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbp - 0x4c)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C0D906;
    *(u8*)(rbp - 0x4c) = (u8)(1ULL);
    L_141C0D906:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    r8 = (u64)(rbp - 0x28);
    rdx = (u64)(r14);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rcx = (u64)(r15 + 0x68);
    *(u16*)(rbp - 0x28) = (u16)(8ULL);
    *(u16*)(rbp - 0x18) = (u16)(rdi);
    *(u16*)(rbp - 0x20) = (u16)(rdi);
    rax = F_141C0C380_sub_141C0D8E0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x28);
    rdx = (u64)(rsi);
    rcx = (u64)(r15 + 0x68);
    rax = F_141C0C380_sub_141C0D8E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x18)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C0D966;
    rax = F_141BB32C0_sub_141C0D8E0(rcx, rdx, r8, r9);
    r9 = (u64)(rbp - 0x28);
    r8 = (u64)(rbp - 0x38);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rax + 0x230);
    rax = F_141C0B8A0_sub_141C0D8E0(rcx, rdx, r8, r9);
    L_141C0D966:;
    rax = (u64)(*(u16*)(rbp - 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0D9D4;
    rdx = (u64)(*(u16*)(rbp - 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0D9BE;
    L_141C0D980:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C0D9B6;
    L_141C0D990:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C49960));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C0D8E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C0D990;
    rax = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)(*(u16*)(rbp - 0x28));
    L_141C0D9B6:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C0D980;
    L_141C0D9BE:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C49B40));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C0D8E0(rcx, rdx, r8, r9);
    L_141C0D9D4:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C11250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C112B2;
    r9 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rbx));
    L_141C11270:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C11270;
    r8 = (u64)((u64)(&g_rip_142835E20));
    *(u16*)(rsp + 0x20) = (u16)(0x362ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141C11250(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C112AD;
    rcx = (u64)(rax);
    rax = F_141E3B7C0_sub_141C11250(rcx, rdx, r8, r9);
    L_141C112AD:;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    L_141C112B2:;
    rdx = (u64)(rbp - 8);
    rcx = (u64)(rax);
    rax = F_141E3BB70_sub_141C11250(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x80));
    *(u16*)(rsp + 0x70) = (u16)(((*(u16*)(rsp + 0x70)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x70)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x70)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C11314;
    L_141C112D0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    r14 = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C112D0;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0x38bULL);
    r8 = (u64)((u64)(&g_rip_142835E20));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x28);
    rax = F_140209CE0_sub_141C11250(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C11310;
    rcx = (u64)(rax);
    rax = F_141E3B7C0_sub_141C11250(rcx, rdx, r8, r9);
    L_141C11310:;
    *(u16*)(rbp - 0x80) = (u16)(rax);
    L_141C11314:;
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rax);
    rax = F_141E3BB70_sub_141C11250(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x60));
    r8 = (u64)(rsp + 0x30);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    xmm[1] = (u64)(0);
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x48) = (u16)(xmm[1]);
    rax = F_141C113D0_sub_141C11250(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(u32)((u8)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C11363;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C11394;
    goto L_141C11368;
    L_141C11363:;
    rcx = (u64)(rsp + 0x30);
    L_141C11368:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1138B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C11250(rcx, rdx, r8, r9);
    L_141C1138B:;
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    L_141C11394:;
    rcx = (u64)(rbp - 0x30);
    rax = F_141E3B890_sub_141C11250(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 8);
    rax = F_141E3B890_sub_141C11250(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_141EE24C0_sub_141C11250(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x170));
    rsp = (u64)(((rsp) + (0x120ULL)));
    zf = ((u64)(((rsp) + (0x120ULL))) == 0); sf = ((u64)(((rsp) + (0x120ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C120BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C120CE;
    rcx = (u64)(*(u16*)(r14));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(r12);
    L_141C120CE:;
    *(u16*)(r14) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C120EB;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141C12100;
    L_141C120EB:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C12100:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1210F;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141C12127;
    L_141C1210F:;
    rax = (u64)(r8);
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C12127:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141C1213D;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(rdi);
    rax = F_141C061B0_sub_141C120BB(rcx, rdx, r8, r9);
    L_141C1213D:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(r15);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C12580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1418EAA40_sub_141C12580(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rsi);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    r15 = (u64)(r8 + rcx*8);
    rdi = (u64)(r15);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C125E8;
    L_141C125D8:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C125E8;
    rdi = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C125D8;
    L_141C125E8:;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C126EA;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C346C0));
    rcx = (u64)((u64)(&g_rip_142C346C1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C12626;
    L_141C12610:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C12610;
    L_141C12626:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C346C0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x2d);
    rax = F_14020ACA0_sub_141C12580(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1267C;
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(rax + 0x28);
    *(u16*)(rax + 0x10) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0ULL);
    L_141C1267C:;
    *(u16*)(r15) = (u16)(rdi);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C12699;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141C126AE;
    L_141C12699:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C126AE:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C126BD;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141C126D5;
    L_141C126BD:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C126D5:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141C126EA;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1418EAA40_sub_141C12580(rcx, rdx, r8, r9);
    L_141C126EA:;
    r8 = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rdi + 0x10);
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_141C12580(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x30);
    rax = F_141DA1E40_sub_141C12580(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C15DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)((((u8)(*(u8*)(rax - 0x7b)) >> ((0xd2ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7b)) << ((8 - ((0xd2ULL) & 7)) & 7))));
    if (sf) goto L_141C15DCD;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141C15DE2;
    L_141C15DCD:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C15DE2:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C15DF1;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141C15E09;
    L_141C15DF1:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C15E09:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141C15E27;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(r9);
    rax = F_1419315E0_sub_141C15DC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C15E27:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C18160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C181A3;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C181A3;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_141C18160_sub_141C18160(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(xmm[0]);
    L_141C181A3:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C1A551(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C41B20));
    rcx = (u64)((u64)(&g_rip_142C41B21));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1A596;
    L_141C1A580:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1A580;
    L_141C1A596:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C41B20));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1A551(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1A5F6;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1A5F6:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1A60C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1A618;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1A62D_sub_141C1A60C(rcx, rdx, r8, r9);
    L_141C1A618:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1A7B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C41DC0));
    rcx = (u64)((u64)(&g_rip_142C41DC1));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1A7F6;
    L_141C1A7E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1A7E0;
    L_141C1A7F6:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C41DC0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1A7B1(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1A856;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1A856:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1A86C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1A878;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1A88D_sub_141C1A86C(rcx, rdx, r8, r9);
    L_141C1A878:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1AA11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C425F0));
    rcx = (u64)((u64)(&g_rip_142C425F1));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1AA56;
    L_141C1AA40:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1AA40;
    L_141C1AA56:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C425F0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1AA11(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1AAB6;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1AAB6:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1AACC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1AAD8;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1AAED_sub_141C1AACC(rcx, rdx, r8, r9);
    L_141C1AAD8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1AC71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C42060));
    rcx = (u64)((u64)(&g_rip_142C42061));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1ACB6;
    L_141C1ACA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1ACA0;
    L_141C1ACB6:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C42060));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1AC71(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1AD16;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1AD16:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1AD2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1AD38;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1AD4D_sub_141C1AD2C(rcx, rdx, r8, r9);
    L_141C1AD38:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1AED1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C44660));
    rcx = (u64)((u64)(&g_rip_142C44661));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1AF16;
    L_141C1AF00:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1AF00;
    L_141C1AF16:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C44660));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1AED1(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1AF76;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1AF76:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1AF8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1AF98;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1AFAD_sub_141C1AF8C(rcx, rdx, r8, r9);
    L_141C1AF98:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1B131(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C44960));
    rcx = (u64)((u64)(&g_rip_142C44961));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1B176;
    L_141C1B160:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1B160;
    L_141C1B176:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C44960));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1B131(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1B1D6;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1B1D6:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1B1EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1B1F8;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1B20D_sub_141C1B1EC(rcx, rdx, r8, r9);
    L_141C1B1F8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1B391(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C413E0));
    rcx = (u64)((u64)(&g_rip_142C413E1));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1B3D6;
    L_141C1B3C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1B3C0;
    L_141C1B3D6:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C413E0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1B391(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1B436;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1B436:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1B44C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1B458;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1B46D_sub_141C1B44C(rcx, rdx, r8, r9);
    L_141C1B458:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1B5F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C428B0));
    rcx = (u64)((u64)(&g_rip_142C428B1));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1B636;
    L_141C1B620:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1B620;
    L_141C1B636:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C428B0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1B5F1(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1B696;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1B696:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1B6AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1B6B8;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1B6CD_sub_141C1B6AC(rcx, rdx, r8, r9);
    L_141C1B6B8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1B851(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C43BB0));
    rcx = (u64)((u64)(&g_rip_142C43BB1));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1B896;
    L_141C1B880:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1B880;
    L_141C1B896:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C43BB0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1B851(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1B8F6;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1B8F6:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1B90C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1B918;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1B92D_sub_141C1B90C(rcx, rdx, r8, r9);
    L_141C1B918:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1BAB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C430B0));
    rcx = (u64)((u64)(&g_rip_142C430B1));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1BAF6;
    L_141C1BAE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1BAE0;
    L_141C1BAF6:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C430B0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1BAB1(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1BB56;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1BB56:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1BB6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1BB78;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1BB8D_sub_141C1BB6C(rcx, rdx, r8, r9);
    L_141C1BB78:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1BD11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C43370));
    rcx = (u64)((u64)(&g_rip_142C43371));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1BD56;
    L_141C1BD40:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1BD40;
    L_141C1BD56:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C43370));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1BD11(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1BDB6;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1BDB6:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1BDCC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1BDD8;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1BDED_sub_141C1BDCC(rcx, rdx, r8, r9);
    L_141C1BDD8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1BF71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C42B50));
    rcx = (u64)((u64)(&g_rip_142C42B51));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1BFB6;
    L_141C1BFA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1BFA0;
    L_141C1BFB6:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C42B50));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1BF71(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1C016;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1C016:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1C02C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1C038;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1C04D_sub_141C1C02C(rcx, rdx, r8, r9);
    L_141C1C038:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1C1D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C42DF0));
    rcx = (u64)((u64)(&g_rip_142C42DF1));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1C216;
    L_141C1C200:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1C200;
    L_141C1C216:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C42DF0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1C1D1(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1C276;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1C276:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1C28C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1C298;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1C2AD_sub_141C1C28C(rcx, rdx, r8, r9);
    L_141C1C298:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1C431(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C438F0));
    rcx = (u64)((u64)(&g_rip_142C438F1));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1C476;
    L_141C1C460:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1C460;
    L_141C1C476:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C438F0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1C431(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1C4D6;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1C4D6:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1C4EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1C4F8;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1C50D_sub_141C1C4EC(rcx, rdx, r8, r9);
    L_141C1C4F8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1C691(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C40EA0));
    rcx = (u64)((u64)(&g_rip_142C40EA1));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1C6D6;
    L_141C1C6C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1C6C0;
    L_141C1C6D6:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C40EA0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1C691(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1C736;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1C736:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1C74C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1C758;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1C76D_sub_141C1C74C(rcx, rdx, r8, r9);
    L_141C1C758:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1C8F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C43E70));
    rcx = (u64)((u64)(&g_rip_142C43E71));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1C936;
    L_141C1C920:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1C920;
    L_141C1C936:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C43E70));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1C8F1(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1C996;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1C996:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1C9AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1C9B8;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1C9CD_sub_141C1C9AC(rcx, rdx, r8, r9);
    L_141C1C9B8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1CB51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C41140));
    rcx = (u64)((u64)(&g_rip_142C41141));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1CB96;
    L_141C1CB80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1CB80;
    L_141C1CB96:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C41140));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1CB51(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1CBF6;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1CBF6:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1CC0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1CC18;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1CC2D_sub_141C1CC0C(rcx, rdx, r8, r9);
    L_141C1CC18:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C1CDB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C41940));
    rcx = (u64)((u64)(&g_rip_142C41941));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1CDF6;
    L_141C1CDE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C1CDE0;
    L_141C1CDF6:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C41940));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_141C1CDB1(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C1CE56;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_141C1CE56:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C1CE6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C1CE78;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141C1CE8D_sub_141C1CE6C(rcx, rdx, r8, r9);
    L_141C1CE78:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C23500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23510;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C23536;
    goto L_141C23514;
    L_141C23510:;
    rcx = (u64)(rbp - 0x30);
    L_141C23514:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23536;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C23536:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2357D;
    rcx = (u64)((u64)(&g_rip_141C1D520));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C2357D:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x118);
    rax = F_141C1F9B0_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C235A4;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C235CA;
    goto L_141C235A8;
    L_141C235A4:;
    rcx = (u64)(rbp - 0x30);
    L_141C235A8:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C235CA;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C235CA:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23611;
    rcx = (u64)((u64)(&g_rip_141C1D830));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C23611:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x140);
    rax = F_141C20110_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23638;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C2365E;
    goto L_141C2363C;
    L_141C23638:;
    rcx = (u64)(rbp - 0x30);
    L_141C2363C:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2365E;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C2365E:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C236A5;
    rcx = (u64)((u64)(&g_rip_141C1D5B0));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C236A5:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x190);
    rax = F_141C1FD60_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C236CC;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C236F2;
    goto L_141C236D0;
    L_141C236CC:;
    rcx = (u64)(rbp - 0x30);
    L_141C236D0:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C236F2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C236F2:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23732;
    rcx = (u64)((u64)(&g_rip_141C1E050));
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rcx);
    L_141C23732:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x370);
    rax = F_141C1E740_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23759;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C2377F;
    goto L_141C2375D;
    L_141C23759:;
    rcx = (u64)(rbp - 0x30);
    L_141C2375D:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2377F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C2377F:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C237C6;
    rcx = (u64)((u64)(&g_rip_141C1DB60));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C237C6:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x1b8);
    rax = F_141C20FD0_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C237ED;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C23813;
    goto L_141C237F1;
    L_141C237ED:;
    rcx = (u64)(rbp - 0x30);
    L_141C237F1:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23813;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C23813:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2385A;
    rcx = (u64)((u64)(&g_rip_141C1DF90));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C2385A:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x1e0);
    rax = F_141C21E90_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23881;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C238A7;
    goto L_141C23885;
    L_141C23881:;
    rcx = (u64)(rbp - 0x30);
    L_141C23885:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C238A7;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C238A7:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C238EE;
    rcx = (u64)((u64)(&g_rip_141C1E550));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C238EE:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x230);
    rax = F_141C22240_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23915;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C2393B;
    goto L_141C23919;
    L_141C23915:;
    rcx = (u64)(rbp - 0x30);
    L_141C23919:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2393B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C2393B:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    rdi = (u64)((u64)(&g_rip_1427B7420));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23982;
    rcx = (u64)((u64)(&g_rip_141C1E340));
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rcx);
    L_141C23982:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x258);
    rax = F_141C21730_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C239A9;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C239CF;
    goto L_141C239AD;
    L_141C239A9:;
    rcx = (u64)(rbp - 0x30);
    L_141C239AD:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C239CF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C239CF:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23A0F;
    rcx = (u64)((u64)(&g_rip_141C1DD10));
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rcx);
    L_141C23A0F:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x280);
    rax = F_141C21730_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23A36;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C23A5C;
    goto L_141C23A3A;
    L_141C23A36:;
    rcx = (u64)(rbp - 0x30);
    L_141C23A3A:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23A5C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C23A5C:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23AA3;
    rcx = (u64)((u64)(&g_rip_141C1DE50));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C23AA3:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x2a8);
    rax = F_141C21AE0_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23ACA;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C23AF0;
    goto L_141C23ACE;
    L_141C23ACA:;
    rcx = (u64)(rbp - 0x30);
    L_141C23ACE:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23AF0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C23AF0:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23B37;
    rcx = (u64)((u64)(&g_rip_141C1D310));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C23B37:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x460);
    rax = F_141C204C0_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23B5E;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C23B84;
    goto L_141C23B62;
    L_141C23B5E:;
    rcx = (u64)(rbp - 0x30);
    L_141C23B62:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23B84;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C23500(rcx, rdx, r8, r9);
    L_141C23B84:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23BCB;
    rcx = (u64)((u64)(&g_rip_141C1D400));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C23BCB:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x488);
    rax = F_141C20870_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23BF2;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C23C06;
    goto L_141C23BF6;
    L_141C23BF2:;
    rcx = (u64)(rbp - 0x30);
    L_141C23BF6:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_141BD8830_sub_141C23500(rcx, rdx, r8, r9);
    L_141C23C06:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    rdi = (u64)((u64)(&g_rip_142836A88));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23C4D;
    rcx = (u64)((u64)(&g_rip_141C1D410));
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rcx);
    L_141C23C4D:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x398);
    rax = F_141C1E740_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23C74;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C23C88;
    goto L_141C23C78;
    L_141C23C74:;
    rcx = (u64)(rbp - 0x30);
    L_141C23C78:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_141BD8830_sub_141C23500(rcx, rdx, r8, r9);
    L_141C23C88:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23CCF;
    rcx = (u64)((u64)(&g_rip_141C1DFF0));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C23CCF:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x2f8);
    rax = F_141C225F0_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23CF6;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C23D0A;
    goto L_141C23CFA;
    L_141C23CF6:;
    rcx = (u64)(rbp - 0x30);
    L_141C23CFA:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_141BD8830_sub_141C23500(rcx, rdx, r8, r9);
    L_141C23D0A:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23D51;
    rcx = (u64)((u64)(&g_rip_141C1DC80));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427B7420));
    *(u16*)(rax) = (u16)(rcx);
    L_141C23D51:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x320);
    rax = F_141C21380_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23D78;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C23D8C;
    goto L_141C23D7C;
    L_141C23D78:;
    rcx = (u64)(rbp - 0x30);
    L_141C23D7C:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_141BD8830_sub_141C23500(rcx, rdx, r8, r9);
    L_141C23D8C:;
    rax = F_141BB2330_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404B83E0_sub_141C23500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140A03B30_sub_141C23500(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23DCC;
    rcx = (u64)((u64)(&g_rip_141C1E300));
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rcx);
    L_141C23DCC:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx + 0x3e8);
    rax = F_141C1E740_sub_141C23500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C23DF3;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C23E07;
    goto L_141C23DF7;
    L_141C23DF3:;
    rcx = (u64)(rbp - 0x30);
    L_141C23DF7:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_141BD8830_sub_141C23500(rcx, rdx, r8, r9);
    L_141C23E07:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)(*(u16*)(rdi)); *(u16*)(rdi) = (u16)(_xt); }
    *(u16*)(rcx*8 - 0x445cd9ed) = (u16)(((*(u16*)(rcx*8 - 0x445cd9ed)) - (0x48ULL)));
    zf = ((u16)(*(u16*)(rcx*8 - 0x445cd9ed)) == (u16)(0x48ULL)); cf = ((u16)(*(u16*)(rcx*8 - 0x445cd9ed)) < (u16)(0x48ULL)); sf = ((u16)(((*(u16*)(rcx*8 - 0x445cd9ed)) - (0x48ULL))) >> (15)) & 1; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rcx);
    r8 = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C23E3D;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141C23E52;
    L_141C23E3D:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C23E52:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C23E61;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141C23E79;
    L_141C23E61:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C23E79:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141C23E97;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(r9);
    rax = F_141C24820_sub_141C23500(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C23E97:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C2AAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    *(u16*)(rbp + 7) = (u16)(xmm[1]);
    rax = F_142542BA0_sub_141C2AAB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2AB44;
    rax = (u64)(rbp + 0x17);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142836D58));
    *(u16*)(rbp - 0x51) = (u16)(rax);
    rcx = (u64)(rbp - 0x71);
    *(u16*)(rbp - 0x69) = (u16)(rdi);
    rax = F_1425427D0_sub_141C2AAB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2AB0C;
    r8 = (u64)(rbp - 0x69);
    rdx = (u64)(rax);
    rcx = (u64)(rbp - 0x71);
    rax = F_142542160_sub_141C2AAB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2AB0C;
    rax = (u64)(*(u16*)(rbp - 0x69));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C2AB15;
    L_141C2AB0C:;
    *(u16*)(rbp + 0x6f) = (u16)(0x80000130ULL);
    goto L_141C2AB4D;
    L_141C2AB15:;
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rbp + 0x6f) = (u16)((u32)(rdi));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rbp - 0x59);
    xmm[0] = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rbp - 0x79) = (u16)(rax);
    *(u16*)(rbp - 0x39) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x40));
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x19) = (u16)(xmm[1]);
    goto L_141C2AB51;
    L_141C2AB44:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x6f) = (u16)(0x8000012fULL);
    L_141C2AB4D:;
    *(u16*)(rbp - 0x79) = (u16)(rdi);
    L_141C2AB51:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2AB5D;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141C2AB5D:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbp - 0x79);
    rdx = (u64)(rbp + 0x6f);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x1f);
    rax = F_141C2A360_sub_141C2AAB0(rcx, rdx, r8, r9);
    goto L_141C2ABA3;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x6f) = (u16)(0x8000012eULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x79) = (u16)(rdi);
    if (zf) goto L_141C2AB92;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141C2AB92:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbp - 0x79);
    rdx = (u64)(rbp + 0x6f);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141C2ABA3:;
    r11 = (u64)(rsp + 0xf0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C2C1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141C2DB90_sub_141C2C1E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rax = F_141C2C150_sub_141C2C1E0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rbp - 0x32)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (*(u8*)(rdi - 0x600bd188))));
    zf = ((u8)((((u8)(rdx)) | (*(u8*)(rdi - 0x600bd188)))) == 0); sf = ((u8)((((u8)(rdx)) | (*(u8*)(rdi - 0x600bd188)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rsp + rdi*4 + 0x40c3724c))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rsp + rdi*4 + 0x40c3724c))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rsp + rdi*4 + 0x40c3724c))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rsp + rdi*4 + 0x40c3724c)))) >> (31)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r13 = (u64)(rcx);
    r8 = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(r8 + 8));
    rax = F_141BEC000_sub_141C2C1E0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = F_1419339F0_sub_141C2C1E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 8);
    rax = F_141920B40_sub_141C2C1E0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1419339F0_sub_141C2C1E0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x61) = (u8)(1ULL);
    rcx = (u64)(rax);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    rax = F_141930590_sub_141C2C1E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2C4D7;
    rbx = (u64)(*(u16*)(rsi + 0x228));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2C4D7;
    rax = (u64)(*(u16*)(rsi + 0x220));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r15 = (u64)(rbx + rax*8);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2C2BA;
    rax = (u64)(rbx + 8);
    rbx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C2C2B1;
    L_141C2C2A0:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2C2BA;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C2C2A0;
    L_141C2C2B1:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2C4CD;
    L_141C2C2BA:;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    rsi = (u64)(0xff51afd7ed558ccdULL);
    *(u16*)(rsp + 0x78) = (u16)(r12);
    r12 = (u64)(0xc4ceb9fe1a85ec53ULL);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    L_141C2C2E0:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x75)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C2C47B;
    rcx = (u64)(rdi + 0x10);
    rax = F_141BC5B00_sub_141C2C1E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2C307;
    rax = (u64)(*(u16*)(&g_rip_1432997A0));
    rcx = (u64)(*(u16*)(rax + 0x18));
    L_141C2C307:;
    r14 = (u64)(*(u16*)(r13 + 8));
    rbp = (u64)(u32)(*(u16*)(rcx + 0x18));
    r8 = (u64)(*(u16*)(r14 + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2C326;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = F_14142BBB0_sub_141C2C1E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14 + 8));
    L_141C2C326:;
    rax = (u64)(rbp);
    rax = (u64)(((long long)(rax) * (long long)(rsi)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(((long long)(rdx) * (long long)(r12)));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    r12 = (u64)(r8 + rcx*8);
    rsi = (u64)(r12);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2C370;
    L_141C2C360:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C2C370;
    rsi = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2C360;
    L_141C2C370:;
    rsi = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2C464;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C2A9A0));
    rcx = (u64)((u64)(&g_rip_142C2A9A1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2C3B6;
    L_141C2C3A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2C3A0;
    L_141C2C3B6:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C2A9A0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 5);
    rax = F_14020ACA0_sub_141C2C1E0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2C3F3;
    rcx = (u64)(*(u16*)(r12));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)((u32)(rbp));
    *(u16*)(rax + 0xc) = (u16)(0ULL);
    L_141C2C3F3:;
    *(u16*)(r12) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(r14 + 0x10) = (u16)((*(u16*)(r14 + 0x10)) + 1); zf = ((u16)(*(u16*)(r14 + 0x10)) == 0);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    r8 = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C2C411;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141C2C426;
    L_141C2C411:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C2C426:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C2C435;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141C2C44D;
    L_141C2C435:;
    rax = (u64)(r8);
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C2C44D:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r14 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141C2C464;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(r14);
    rax = F_14142BBB0_sub_141C2C1E0(rcx, rdx, r8, r9);
    L_141C2C464:;
    *(u16*)(rsi + 0xc) = (u16)((*(u16*)(rsi + 0xc)) + 1); zf = ((u16)(*(u16*)(rsi + 0xc)) == 0);
    r12 = (u64)(0xc4ceb9fe1a85ec53ULL);
    rsi = (u64)(0xff51afd7ed558ccdULL);
    L_141C2C47B:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C2C48C;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2C2E0;
    L_141C2C48C:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C2C4BE;
    L_141C2C4A0:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2C2E0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C2C4A0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C2C2E0;
    L_141C2C4BE:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    L_141C2C4CD:;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    L_141C2C4D7:;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_141C31E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C31E0B;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141C31E20;
    L_141C31E0B:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C31E20:;
    xmm[1] = (u64)(0);
    return rax;
}

u64 sub_141C31FC9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 8);
    rcx = (u64)(u32)(*(u16*)(rbp));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rcx = (u64)(rax + 0x10);
    rax = F_141C321A0_sub_141C31FC9(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rsi);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C324D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x3817aab6) = (u16)((*(u16*)(rbp - 0x3817aab6)) - 1); zf = ((u16)(*(u16*)(rbp - 0x3817aab6)) == 0);
    { u64 _xt = (u64)((u32)(rbx)); rbx = (u64)(u32)(*(u16*)(rbp - 2)); *(u16*)(rbp - 2) = (u16)(_xt); }
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C324FC;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rbp);
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(rax + 8);
    rax = F_141EF19B0_sub_141C324D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x30);
    rax = F_141F053D0_sub_141C324D0(rcx, rdx, r8, r9);
    L_141C324FC:;
    *(u16*)(r14) = (u16)(rsi);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C32519;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141C3252E;
    L_141C32519:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C3252E:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C3253D;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141C32555;
    L_141C3253D:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141C32555:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141C3256A;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_141C33190_sub_141C324D0(rcx, rdx, r8, r9);
    L_141C3256A:;
    rax = (u64)(rsi + 0x30);
    goto L_141C32574;
    rax = (u64)(rcx + 0x30);
    L_141C32574:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C32BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C32BD0:;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rbp - 0x11) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C32BE5;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C32BD0;
    L_141C32BE5:;
    *(u16*)(rbp - 9) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx + 0x10);
    rax = F_141C322D0_sub_141C32BD0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4A9B0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C32BD0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(r14) = (u16)(rdi);
    *(u16*)(r15 + 0x30) = (u16)((*(u16*)(r15 + 0x30)) - 1); zf = ((u16)(*(u16*)(r15 + 0x30)) == 0);
    xmm[1] = (u64)(*(u16*)(rbp - 1));
    return F_141C32B71_sub_141C32BD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C32DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x20) = (u8)(((*(u8*)(rsp + 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(r14) = (u16)(rdi);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r15 + 0x10) = (u16)((*(u16*)(r15 + 0x10)) - 1); zf = ((u16)(*(u16*)(r15 + 0x10)) == 0);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    return F_141C32D3A_sub_141C32DD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C334E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    return F_141C33634_sub_141C334E8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4ABA0));
    rcx = (u64)((u64)(&g_rip_142C4ABA1));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C33526;
    L_141C33510:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C33510;
    L_141C33526:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C4ABA0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x35);
    rax = F_14020ACA0_sub_141C334E8(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C3356C;
    *(u16*)(rax) = (u16)(0ULL);
    rdx = (u64)(rbp + 8);
    rcx = (u64)(u32)(*(u16*)(rbp));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rcx = (u64)(rax + 0x10);
    rax = F_141C0B4D0_sub_141C334E8(rcx, rdx, r8, r9);
    L_141C3356C:;
    *(u16*)(r14) = (u16)(rsi);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141C37370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x73) = (u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0xf000000) = (u8)(((*(u8*)(rax + 0xf000000)) + (0x10ULL)));
    zf = ((u8)(((*(u8*)(rax + 0xf000000)) + (0x10ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0xf000000)) + (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x41000000) = (u8)(((*(u8*)(rax + 0x41000000)) + (0xfULL)));
    zf = ((u8)(((*(u8*)(rax + 0x41000000)) + (0xfULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x41000000)) + (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x80) = (u16)(((*(u16*)(rax - 0x80)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(r8 - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(r8 - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(r8 - 0x50) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141C37AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x374) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_141C3ECB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x38) = (u16)(0x20ULL);
    *(u16*)(rcx + 0x48) = (u16)(rdi);
    rax = (u64)((u64)(&g_rip_14284DEF8));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(rcx + 0x40);
    *(u16*)(rcx + 0x60) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)(rdi);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    r8 = (u64)(u32)(0x400ULL);
    rax = (u64)(rcx + 0x58);
    *(u16*)(rcx + 0x28) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x60) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rdi);
    *(u16*)(rcx + 0x18) = (u16)(rdi);
    *(u16*)(rcx + 0x10) = (u16)(rdi);
    *(u16*)(rcx + 0x50) = (u16)(0x20ULL);
    *(u8*)(rcx + 0x489) = (u8)((u8)(rdi));
    *(u8*)(rcx + 0x49c) = (u8)((u8)(rdi));
    *(u8*)(rcx + 0x4a4) = (u8)((u8)(rdi));
    *(u8*)(rcx + 0x4b4) = (u8)((u8)(rdi));
    *(u16*)(rcx + 0x30) = (u16)(rdi);
    *(u8*)(rcx + 0x68) = (u8)((u8)(rdi));
    *(u16*)(rcx + 0x6c) = (u16)((u32)(rdi));
    *(u8*)(rcx + 0x70) = (u8)(1ULL);
    *(u16*)(rcx + 0x74) = (u16)(rdi);
    *(u16*)(rcx + 0x7c) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    rax = F_1404FF610_sub_141C3ECB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x480) = (u16)(rdi);
    *(u16*)(rbx + 0x488) = (u16)(xmm[0]);
    rcx = (u64)(rbx + 0x4e8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x498) = (u16)(xmm[0]);
    r8 = (u64)(u32)(0x210ULL);
    *(u16*)(rbx + 0x4a8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x4b8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x4c8) = (u16)(rdi);
    rax = F_1404FF610_sub_141C3ECB0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x4d0) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x4d8) = (u16)(rdi);
    *(u16*)(rbx + 0x4e0) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x6f8) = (u16)((u16)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C3ED70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x41000004) = (u16)(((*(u16*)(rax + 0x41000004)) - ((u64)(long long)(-0x48LL)) - (cf ? 1 : 0)));
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x4a8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x4b8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x4c8) = (u16)(rdi);
    rax = F_1404FF610_sub_141C3ED70(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x4d0) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x4d8) = (u16)(rdi);
    *(u16*)(rbx + 0x4e0) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x6f8) = (u16)((u16)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
