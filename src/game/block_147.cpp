#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void* sub_1424C1B40(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C1BD0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C2250(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C3730(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C37B0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C3830(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C38B0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C3930(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C39B0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C3A30(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C3AB0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C3B30(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C3BB0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C3C30(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

void* sub_1424C3CB0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

extern u8 check_member(void* m, void* arg);

bool sub_1424C5C90(u8* self, void* arg) {
    helper_u32(arg, 0x3a21);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5CD0(u8* self, void* arg) {
    helper_u32(arg, 0x3a0c);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5D10(u8* self, void* arg) {
    helper_u32(arg, 0x3a22);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5D50(u8* self, void* arg) {
    helper_u32(arg, 0x3a0e);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5D90(u8* self, void* arg) {
    helper_u32(arg, 0x3a20);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5DD0(u8* self, void* arg) {
    helper_u32(arg, 0x3a34);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5E10(u8* self, void* arg) {
    helper_u32(arg, 0x3a35);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5E50(u8* self, void* arg) {
    helper_u32(arg, 0x3a0f);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5E90(u8* self, void* arg) {
    helper_u32(arg, 0x3a12);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5ED0(u8* self, void* arg) {
    helper_u32(arg, 0x3a36);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5F10(u8* self, void* arg) {
    helper_u32(arg, 0x3a37);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C5F50(u8* self, void* arg) {
    helper_u32(arg, 0x39ea);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6090(u8* self, void* arg) {
    helper_u32(arg, 0x3a16);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6190(u8* self, void* arg) {
    helper_u32(arg, 0x3a43);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6250(u8* self, void* arg) {
    helper_u32(arg, 0x3a1d);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6290(u8* self, void* arg) {
    helper_u32(arg, 0x3a26);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C62D0(u8* self, void* arg) {
    helper_u32(arg, 0x3a24);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6490(u8* self, void* arg) {
    helper_u32(arg, 0x3a27);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6650(u8* self, void* arg) {
    helper_u32(arg, 0x39f2);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6910(u8* self, void* arg) {
    helper_u32(arg, 0x3a28);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6950(u8* self, void* arg) {
    helper_u32(arg, 0x39e5);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C69D0(u8* self, void* arg) {
    helper_u32(arg, 0x39e4);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6A50(u8* self, void* arg) {
    helper_u32(arg, 0x39ef);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6D10(u8* self, void* arg) {
    helper_u32(arg, 0x39fb);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6D50(u8* self, void* arg) {
    helper_u32(arg, 0x3a1f);
    return check_member(self + 0x20, arg) != 0;
}

bool sub_1424C6D90(u8* self, void* arg) {
    helper_u32(arg, 0x39ee);
    return check_member(self + 0x20, arg) != 0;
}
extern void helper_write_f32(void* arg, float val);

bool sub_1424C6610(u8* self, void* arg) {
    helper_u32(arg, 0x39ff);
    helper_write_f32(arg, *reinterpret_cast<float*>(*reinterpret_cast<u8**>(self + 0x20)));
    return true;
}

extern void member_copy(void* p, void* arg);

void* sub_1424C3760(u8* self, void* arg) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    member_copy(self + 0x20, arg);
    return self;
}

void* sub_1424C37E0(u8* self, void* arg) { *reinterpret_cast<void**>(self) = g_vtable; *reinterpret_cast<u32*>(self + 0x18) = 0; member_init(self + 0x20); member_copy(self + 0x20, arg); return self; }
void* sub_1424C3860(u8* self, void* arg) { *reinterpret_cast<void**>(self) = g_vtable; *reinterpret_cast<u32*>(self + 0x18) = 0; member_init(self + 0x20); member_copy(self + 0x20, arg); return self; }
void* sub_1424C38E0(u8* self, void* arg) { *reinterpret_cast<void**>(self) = g_vtable; *reinterpret_cast<u32*>(self + 0x18) = 0; member_init(self + 0x20); member_copy(self + 0x20, arg); return self; }
void* sub_1424C3960(u8* self, void* arg) { *reinterpret_cast<void**>(self) = g_vtable; *reinterpret_cast<u32*>(self + 0x18) = 0; member_init(self + 0x20); member_copy(self + 0x20, arg); return self; }
void* sub_1424C39E0(u8* self, void* arg) { *reinterpret_cast<void**>(self) = g_vtable; *reinterpret_cast<u32*>(self + 0x18) = 0; member_init(self + 0x20); member_copy(self + 0x20, arg); return self; }
void* sub_1424C3A60(u8* self, void* arg) { *reinterpret_cast<void**>(self) = g_vtable; *reinterpret_cast<u32*>(self + 0x18) = 0; member_init(self + 0x20); member_copy(self + 0x20, arg); return self; }
void* sub_1424C3AE0(u8* self, void* arg) { *reinterpret_cast<void**>(self) = g_vtable; *reinterpret_cast<u32*>(self + 0x18) = 0; member_init(self + 0x20); member_copy(self + 0x20, arg); return self; }
void* sub_1424C3B60(u8* self, void* arg) { *reinterpret_cast<void**>(self) = g_vtable; *reinterpret_cast<u32*>(self + 0x18) = 0; member_init(self + 0x20); member_copy(self + 0x20, arg); return self; }
void* sub_1424C3BE0(u8* self, void* arg) { *reinterpret_cast<void**>(self) = g_vtable; *reinterpret_cast<u32*>(self + 0x18) = 0; member_init(self + 0x20); member_copy(self + 0x20, arg); return self; }
void* sub_1424C3C60(u8* self, void* arg) { *reinterpret_cast<void**>(self) = g_vtable; *reinterpret_cast<u32*>(self + 0x18) = 0; member_init(self + 0x20); member_copy(self + 0x20, arg); return self; }

extern void wr_u16_147(void* dst, u16 v);
extern void wr_u32_147(void* dst, u32 v);
extern void wr_u8_147(void* dst, u8 v);
extern void wr_ptr_147(void* dst, void* p);

bool sub_1424C6DD0(u8* self, void* dst) {
    wr_u16_147(dst, 0x39f8);
    wr_ptr_147(dst, self + 0x20);
    wr_u32_147(dst, *reinterpret_cast<u32*>(self + 0x30));
    wr_u32_147(dst, *reinterpret_cast<u32*>(self + 0x34));
    return true;
}

bool sub_1424D3F90(u8* self, void* dst) {
    wr_ptr_147(dst, self);
    wr_u8_147(dst, self[0x10]);
    wr_u8_147(dst, self[0x11]);
    return true;
}

void* sub_1424C14A0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}
void* sub_1424C1530(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}
void* sub_1424C16C0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}
void* sub_1424C18D0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}
void* sub_1424C1960(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}
void* sub_1424C2140(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}
void* sub_1424C2820(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}
void* sub_1424C2EC0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}
void* sub_1424D5FC0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

extern void T_sub_1424E9E60(void*);
void sub_1424E9E60(u8* p) { T_sub_1424E9E60(p + (32)); }
extern void T_sub_1424FBA30(void*);
void sub_1424FBA30(u8* p) { T_sub_1424FBA30(p + (32)); }

void* sub_1424C1310(u8* self, void* arg) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    member_copy(self + 0x20, arg);
    return self;
}
void* sub_1424C1360(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}
void* sub_1424C2D90(u8* self, void* arg) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    member_copy(self + 0x20, arg);
    return self;
}
void* sub_1424C3560(u8* self, void* arg) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    member_copy(self + 0x20, arg);
    return self;
}
void* sub_1424D5C60(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x20);
    return self;
}

extern u8 A_sub_1424D4130(void*); extern void B_sub_1424D4130(void*, u8);
u8 sub_1424D4130(u8* a, void* b) { u8 r = A_sub_1424D4130(a + 0x20) != 0; B_sub_1424D4130(b, a[0x38]); B_sub_1424D4130(b, a[0x39]); return r; }

extern u8 vt_sub_1424C1B70; extern void A_sub_1424C1B70(void*); extern void B_sub_1424C1B70(void*, void*);
u8* sub_1424C1B70(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &vt_sub_1424C1B70; A_sub_1424C1B70(p + 0x20); B_sub_1424C1B70(p + 0x20, b); *reinterpret_cast<u32*>(p + 0x108) = *reinterpret_cast<u32*>(b + 0xe8); return p; }

extern u8 vt_sub_1424E45D0;
u8* sub_1424E45D0(u8* p, u8 b, u16 c) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &vt_sub_1424E45D0; *reinterpret_cast<u16*>(p + 0x20) = c; p[0x22] = b; return p; }

extern u8 vt_sub_1424DA590;



extern u8 g_sub_1424C2420; extern void A_sub_1424C2420(u8*); u8* sub_1424C2420(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_1424C2420; A_sub_1424C2420(p + 0x20); p[0x118] = 0; return p; }

extern u8 g_sub_1424C45E0; extern void A_sub_1424C45E0(void*, void*, i32, u32); extern void B_sub_1424C45E0(u8*, u32); u8* sub_1424C45E0(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0xc0) >= 0) A_sub_1424C45E0(*reinterpret_cast<void**>(p + 0xb0), &g_sub_1424C45E0, -6, 0); *reinterpret_cast<u64*>(p + 0xb0) = 0; if (d & 1) B_sub_1424C45E0(p, 0x150); return p; }

extern u8 g_sub_1424D30F0; u8* sub_1424D30F0(u8* p) { *reinterpret_cast<void**>(p) = &g_sub_1424D30F0; *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 A_sub_1424D4180(u8*); extern void B_sub_1424D4180(void*, u8*); extern void C_sub_1424D4180(void*, u8); u8 sub_1424D4180(u8* p, void* q) { u8 r = A_sub_1424D4180(p + 0x20) != 0; B_sub_1424D4180(q, p + 0x38); C_sub_1424D4180(q, p[0x48]); return r; }

extern u8 g_sub_1424DA250; u8* sub_1424DA250(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_1424DA250; return p; }


extern void A_sub_1424DC1C0(u8*); u8 sub_1424DC1C0(u8* p) { A_sub_1424DC1C0(p); return 1; }

extern void T_sub_1424DE360(u8*); void sub_1424DE360(u8* p) { p[0] = 0; p[0x41] = 0; p[0x62] = 0; *reinterpret_cast<u32*>(p + 0xe4) = 0; T_sub_1424DE360(p + 0xe8); }

extern void T_sub_1424DE3E0(u8*); void sub_1424DE3E0(u8* p) { p[0] = 0; T_sub_1424DE3E0(p + 0x48); }

u8 sub_1424E2920(u32 c) { return c - 0x2922 <= 0x31; }


extern u8 A_sub_1424EE7D0(u8*, void*); extern void B_sub_1424EE7D0(void*, u32); u8 sub_1424EE7D0(u8* p, void* q) { u8 r = A_sub_1424EE7D0(p, q) != 0; B_sub_1424EE7D0(q, *reinterpret_cast<u32*>(p + 0xe8)); return r; }

u8 sub_1424EEA90(u32 c) { return c - 0x2da0 <= 7; }

u8 sub_1424F1EF0(u32 c) { return c - 0x303e <= 5; }

extern u8 g_sub_1424F71B0; u8* sub_1424F71B0(u8* p) { *reinterpret_cast<void**>(p) = &g_sub_1424F71B0; *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }


extern void A_sub_140B22D20(u8*); u8 sub_140B22D20(u8* p) { A_sub_140B22D20(p); return 1; }
extern void A_sub_140BE3CD0(u8*); u8 sub_140BE3CD0(u8* p) { A_sub_140BE3CD0(p); return 1; }


extern void T_sub_1424D4A30(u64, u64, u32, u32, u64); void sub_1424D4A30(u64 a, u64 b, u32, u32 d, u16 e, u64 f) { T_sub_1424D4A30(a, b, d, e, f); }


extern u8 g_sub_1424E3CF0; u8* sub_1424E3CF0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_1424E3CF0; *reinterpret_cast<u64*>(p + 0x40) = 0; *reinterpret_cast<u64*>(p + 0x48) = 0; *reinterpret_cast<u64*>(p + 0x50) = 0; return p; }

extern u8 g_sub_1424F8400; u8* sub_1424F8400(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_1424F8400; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; p[0x48] = 0; *reinterpret_cast<u64*>(p + 0x50) = 0; *reinterpret_cast<u64*>(p + 0x58) = 0; *reinterpret_cast<u64*>(p + 0x60) = 0; return p; }

extern u8 g_sub_1424C1010; u8* sub_1424C1010(u8* p) { u32* a = reinterpret_cast<u32*>(p + 0x28); *reinterpret_cast<u32**>(p + 0x20) = a; *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_1424C1010; *a = 0; return p; }

extern u8 g_sub_1424DA590; u8* sub_1424DA590(u8* p) { u32* a = reinterpret_cast<u32*>(p + 0x28); *reinterpret_cast<u32**>(p + 0x20) = a; *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_1424DA590; *a = 0; return p; }

} // namespace wow
