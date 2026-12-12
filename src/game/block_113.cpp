#include "wow/types.h"

namespace wow {

extern int try_get113(void* a1, void** out);
extern int use113_ret(void* obj, u32 a2, void* a3, u8 a4);

int sub_141C74160(void* a1, u32 a2, void* a3, u8 a4) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) {
        r = use113_ret(obj, a2, a3, a4);
    }
    return r;
}

extern int use113_ptr(void* obj, void* a2);
extern int use113_u32(void* obj, u32 a2);

int sub_141C737C0(void* a1, void* a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_ptr(obj, a2);
    return r;
}
int sub_141C76900(void* a1, void* a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_ptr(obj, a2);
    return r;
}
int sub_141C745B0(void* a1, u32 a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_u32(obj, a2);
    return r;
}
int sub_141C748C0(void* a1, u32 a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_u32(obj, a2);
    return r;
}

extern int try_get113_6a(void* a1, void** out);
extern int get_u32_113(void* obj, u32* out);

int sub_141C76200(void* a1, u32* out) {
    void* obj;
    int r = try_get113_6a(a1, &obj);
    if (r != 0) {
        if (out) *out = 0;
        return r;
    }
    return get_u32_113(obj, out);
}

bool sub_141C4C620(u8* a, void* b, u64* c) { *c = (u64)(*a != 0); return true; }

i32 sub_141C45E80(u8* a, u8* b) { i32 x = *reinterpret_cast<i32*>(a + 0x14); i32 y = *reinterpret_cast<i32*>(b + 0x14); if (x > y) return 1; return x >= y ? 0 : -1; }

extern u32 A_sub_141C76710(void*, void**); extern void B_sub_141C76710(void*, u64*);
void sub_141C76710(void* p, u64* b) { void* x; if (A_sub_141C76710(p, &x)) { if (b) *b = 0; return; } B_sub_141C76710(x, b); }

extern u32 A_sub_141C7A630(void*, void**); extern u32 B_sub_141C7A630(void*, u8, u8);
u32 sub_141C7A630(void* a, u8 b) { void* x; u32 r = A_sub_141C7A630(a, &x); if (!r) return B_sub_141C7A630(x, b, 1); return r; }

extern u32 A_sub_141C7A600(void*, void**); extern u32 B_sub_141C7A600(void*, u8, u8);
u32 sub_141C7A600(void* a, u8 b) { void* x; u32 r = A_sub_141C7A600(a, &x); if (!r) return B_sub_141C7A600(x, b, 1); return r; }

extern void* A_sub_141C4D900(void*); extern void B_sub_141C4D900(void*, void*, u32); extern void C_sub_141C4D900(void*);
u8 sub_141C4D900(void* p) { u8 buf[0x90]; B_sub_141C4D900(A_sub_141C4D900(buf), p, 0x20); C_sub_141C4D900(buf); return 1; }

extern u8 g_sub_141C43A10; extern void A_sub_141C43A10(void*, void*, u32); extern void B_sub_141C43A10(void*, void*, u32, u32);
void sub_141C43A10(u8* p, u64* b, u32* c) { struct { u64 a; void* b; u32 c; u64 d; } s = {*b, 0, *c, 0}; A_sub_141C43A10(*reinterpret_cast<void**>(p + 8), &s, 1); B_sub_141C43A10(s.b, &g_sub_141C43A10, 0x22, 0); }

extern u32 T_sub_141C771D0(void*);
u32 sub_141C771D0(void* p) { if (!p) return 0x25; return T_sub_141C771D0(p); }

i32 sub_141C45E60(i32* a, i32* b) { i32 x = a[2]; i32 y = b[2]; if (x > y) return 1; return (x >= y) ? 0 : -1; }

} // namespace wow
