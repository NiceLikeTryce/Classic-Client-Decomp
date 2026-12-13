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

u64 F_140C593A0_sub_1424C1710(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C1710(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C18A0(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C18A0(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C1C80(u64, u64, u64, u64);
extern u8 g_rip_142973620;
u64 F_140C593A0_sub_1424C1D60(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C1D60(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C1D90(u64, u64, u64, u64);
extern u8 g_rip_142973380;
u64 F_140C593A0_sub_1424C1E00(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C1E00(u64, u64, u64, u64);
extern u8 g_rip_142973640;
extern u8 g_rip_1429733C0;
u64 F_140C593A0_sub_1424C1FD0(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C1FD0(u64, u64, u64, u64);
extern u8 g_rip_142973880;
u64 F_140C593A0_sub_1424C22F0(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C2380(u64, u64, u64, u64);
extern u8 g_rip_142972F40;
u64 F_140C593A0_sub_1424C23B0(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C23B0(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C23F0(u64, u64, u64, u64);
extern u8 g_rip_142973B40;
u64 F_140C593A0_sub_1424C2650(u64, u64, u64, u64);
extern u8 g_rip_1429732E0;
u64 F_140C593A0_sub_1424C2A50(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C2A50(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C2AA0(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C2AF0(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C2D70(u64, u64, u64, u64);
extern u8 g_rip_142973320;
u64 F_140C593A0_sub_1424C2DE0(u64, u64, u64, u64);
extern u8 g_rip_142973460;
u64 F_140C593A0_sub_1424C3160(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C3160(u64, u64, u64, u64);
extern u8 g_rip_1429734E0;
u64 F_140C593A0_sub_1424C3340(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C3390(u64, u64, u64, u64);
extern u8 g_rip_142973000;
u64 F_140C593A0_sub_1424C35C0(u64, u64, u64, u64);
extern u8 g_rip_142972FE0;
u64 F_140C593A0_sub_1424C35F0(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C35F0(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C3640(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C36C0(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C3E60(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C3E60(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C3EE0(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C3EE0(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C3F60(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C3F60(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C4030(u64, u64, u64, u64);
extern u8 g_rip_1429739E0;
u64 F_1424EE740_sub_1424C4F60(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C58D0(u64, u64, u64, u64);
u64 F_1424EE7D0_sub_1424C58D0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C5F90(u64, u64, u64, u64);
u64 F_1424EE7D0_sub_1424C5F90(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C67D0(u64, u64, u64, u64);
u64 F_1424EE7D0_sub_1424C67D0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C6A10(u64, u64, u64, u64);
u64 F_140C5E610_sub_1424C6A10(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C6E20(u64, u64, u64, u64);
u64 F_140C5F750_sub_1424C6E20(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C7090(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1424C7090(u64, u64, u64, u64);
u64 F_1424C73C0_sub_1424C7190(u64, u64, u64, u64);
u64 F_1424C7730_sub_1424C7190(u64, u64, u64, u64);
u64 F_140AC8E70_sub_1424C7330(u64, u64, u64, u64);
u64 F_1424C7790_sub_1424C7330(u64, u64, u64, u64);
extern u8 g_rip_1429741F8;
u64 F_1405B8DB0_sub_1424C9B8E(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424C9B8E(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424C9B8E(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_1424C9B8E(u64, u64, u64, u64);
u64 F_1402AA790_sub_1424CA1C0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CA1C0(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CA360(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CA360(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_1424CA360(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CA380(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424CA510(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CA550(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CA550(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_1424CA550(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CA600(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CA600(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_1424CA600(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1424CA8C0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CA8C0(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_1424CA8C0(u64, u64, u64, u64);
u64 F_1402AA790_sub_1424CA9B0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424CA9B0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1424CA9B0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CA9B0(u64, u64, u64, u64);
u64 F_1402AA790_sub_1424CAAC0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424CAAC0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1424CAAC0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424CAC10(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424CAE70(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1424CAE70(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CAFA0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CAFA0(u64, u64, u64, u64);
u64 F_140A3E6B0_sub_1424CAFA0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CB05C(u64, u64, u64, u64);
extern u8 g_rip_1429745D0;
u64 F_1405B9730_sub_1424CE400(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1424CE5B5(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_1424CE5E0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1424CEB70(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1424CEB70(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CEB70(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CEB70(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1424CED20(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CED20(u64, u64, u64, u64);
u64 F_1424CEAA0_sub_1424CED20(u64, u64, u64, u64);
u64 F_1402AA790_sub_1424CED60(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CED60(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CF0A0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CF0A0(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_1424CF0A0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CF370(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CF450(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CF610(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CF790(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CF870(u64, u64, u64, u64);
u64 F_1402AA790_sub_1424D0350(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424D0350(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1424D0DC0(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424D0DC0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424D0DC0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1424D0EE0(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424D0EE0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424D0EE0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1424D0F80(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424D0F80(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1424D0F80(u64, u64, u64, u64);
u64 F_1402AA790_sub_1424D1110(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424D1110(u64, u64, u64, u64);
u64 F_1424D270E_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D57B0_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D5BC0_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D5D00_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D6C50_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D6C60_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D6C70_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D6C90_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D6CF0_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D6D00_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D6D20_sub_1424D1650(u64, u64, u64, u64);
u64 F_1424D270E_sub_1424D17D7(u64, u64, u64, u64);
u64 F_1424D57B0_sub_1424D17D7(u64, u64, u64, u64);
u64 F_1424D6C80_sub_1424D17D7(u64, u64, u64, u64);
extern u8 g_rip_142974958;
u64 F_1424D3170_sub_1424D2F50(u64, u64, u64, u64);
extern u8 g_rip_142C27AB0;
u64 F_140209E60_sub_1424D33E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424D33E0(u64, u64, u64, u64);
u64 F_1424D3170_sub_1424D34C0(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_1424D4040(u64, u64, u64, u64);
u64 F_140A3E6B0_sub_1424D4040(u64, u64, u64, u64);
u64 F_140A3E770_sub_1424D4040(u64, u64, u64, u64);
u64 F_140A3E830_sub_1424D4040(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_1424D4040(u64, u64, u64, u64);
u64 F_1424D40B8_sub_1424D4040(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1424D4440(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424D4440(u64, u64, u64, u64);
u64 F_1424D3FD0_sub_1424D4440(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1424D4580(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424D4580(u64, u64, u64, u64);
u64 F_1424D3FD0_sub_1424D4580(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424D4840(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424D4840(u64, u64, u64, u64);
u64 F_1405B88B0_sub_1424D4C40(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424D5820(u64, u64, u64, u64);
extern u8 g_rip_142974A48;
extern u8 g_rip_142BE6998;
u64 F_140209E60_sub_1424D6690(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424D6690(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424D7370(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424D7370(u64, u64, u64, u64);
u64 F_140C5B680_sub_1424D7910(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424D7AE0(u64, u64, u64, u64);
u64 F_142363660_sub_1424DA02E(u64, u64, u64, u64);
extern u8 g_rip_142974D98;
extern u8 g_rip_142974E18;
u64 F_140BFC120_sub_1424DB030(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424DB320(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424DB670(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1424DB670(u64, u64, u64, u64);
u64 F_140BFC120_sub_1424DB670(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1424DB780(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424DB780(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424DB780(u64, u64, u64, u64);
u64 F_141C48A40_sub_1424DB780(u64, u64, u64, u64);
extern u8 g_rip_14284E550;
extern u8 g_rip_14284F860;
extern u8 g_rip_14284F868;
extern u8 g_rip_14284F8E8;
u64 F_1405B8120_sub_1424DBE00(u64, u64, u64, u64);
u64 F_140B80010_sub_1424DBE00(u64, u64, u64, u64);
extern u8 g_rip_142C1F9F8;
u64 F_14020AD90_sub_1424DE144(u64, u64, u64, u64);
u64 F_1423635C0_sub_1424DE390(u64, u64, u64, u64);
u64 F_1424E0C90_sub_1424DE390(u64, u64, u64, u64);
u64 F_1424E0D10_sub_1424DE390(u64, u64, u64, u64);
u64 F_1424E0D90_sub_1424DE390(u64, u64, u64, u64);
u64 F_1405B87B0_sub_1424DE860(u64, u64, u64, u64);
u64 F_141C48990_sub_1424DE860(u64, u64, u64, u64);
u64 F_1424E1730_sub_1424DE860(u64, u64, u64, u64);
u64 F_141C48990_sub_1424DE9E0(u64, u64, u64, u64);
u64 F_1424DEA50_sub_1424DE9E0(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424DED00(u64, u64, u64, u64);
u64 F_1405B87B0_sub_1424DED00(u64, u64, u64, u64);
u64 F_141C48990_sub_1424DED00(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1424DFCE0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424DFCE0(u64, u64, u64, u64);
u64 F_140A3E6B0_sub_1424DFCE0(u64, u64, u64, u64);
u64 F_141C48A40_sub_1424DFCE0(u64, u64, u64, u64);
extern u8 g_rip_142C527E8;
u64 F_14020AD90_sub_1424E1DA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424E1DAA(u64, u64, u64, u64);
extern u8 g_rip_142C52698;
u64 F_14020AD90_sub_1424E208F(u64, u64, u64, u64);
extern u8 g_rip_142975890;
u64 F_140C646F0_sub_1424E37A0(u64, u64, u64, u64);
u64 F_1424E3970_sub_1424E37A0(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_1424E3C60(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424E3C60(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E3C60(u64, u64, u64, u64);
extern u8 g_rip_142975790;
u64 F_1405B8080_sub_1424E3DE0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E3DE0(u64, u64, u64, u64);
u64 F_1424E8380_sub_1424E3DE0(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424E3F90(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E3F90(u64, u64, u64, u64);
extern u8 g_rip_14278D510;
u64 F_1405B8080_sub_1424E4C00(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E4C00(u64, u64, u64, u64);
extern u8 g_rip_1429757F0;
extern u8 g_rip_142C211C0;
u64 F_140209E60_sub_1424E65A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424E65A0(u64, u64, u64, u64);
u64 F_1402BCA90_sub_1424E65A0(u64, u64, u64, u64);
u64 F_1402A3C70_sub_1424E70D0(u64, u64, u64, u64);
u64 F_140AF1120_sub_1424E7850(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E8080(u64, u64, u64, u64);
u64 F_1405B88B0_sub_1424E8080(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424E8080(u64, u64, u64, u64);
u64 F_140C66D70_sub_1424E8080(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E8260(u64, u64, u64, u64);
u64 F_1424E8380_sub_1424E8260(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424E82D0(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424E8370(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424E8430(u64, u64, u64, u64);
u64 F_1405B81C0_sub_1424E8430(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E88B0(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424E8BF0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E8BF0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E8C70(u64, u64, u64, u64);
u64 F_1424E7E00_sub_1424E8C70(u64, u64, u64, u64);
u64 F_1424EE020_sub_1424E8C70(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424E9070(u64, u64, u64, u64);
u64 F_1424E91F0_sub_1424E9070(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424E9810(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424E9C10(u64, u64, u64, u64);
u64 F_140BEAE90_sub_1424E9C10(u64, u64, u64, u64);
u64 F_1424EC100_sub_1424EC4A0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424ED21F(u64, u64, u64, u64);
extern u8 g_rip_142C52168;
u64 F_14020AD90_sub_1424EDFEB(u64, u64, u64, u64);
u64 F_1409BD300_sub_1424EEFC0(u64, u64, u64, u64);
extern u8 g_rip_14278E710;
u64 F_1402AA370_sub_1424EF1B0(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424EF1B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424EF1B0(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424EFC40(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424EFC40(u64, u64, u64, u64);
u64 F_140C49850_sub_1424EFC40(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424EFD30(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424EFD30(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424EFE20(u64, u64, u64, u64);
u64 F_140C49850_sub_1424EFE20(u64, u64, u64, u64);
u64 F_1424D9CF0_sub_1424F096B(u64, u64, u64, u64);
u64 F_1424F1350_sub_1424F1330(u64, u64, u64, u64);
u64 F_140C72660_sub_1424F1E50(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424F2099(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424F2116(u64, u64, u64, u64);
u64 F_141C48990_sub_1424F2116(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424F22C0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_1424F2380(u64, u64, u64, u64);
extern u8 g_rip_1426EFB70;
u64 F_14020AD90_sub_1424F2680(u64, u64, u64, u64);
u64 F_142363660_sub_1424F2870(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424F2A80(u64, u64, u64, u64);
u64 F_141C48990_sub_1424F2A80(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424F2B00(u64, u64, u64, u64);
u64 F_141C48990_sub_1424F2BE0(u64, u64, u64, u64);
u64 F_141C48990_sub_1424F2E50(u64, u64, u64, u64);
u64 F_1423635C0_sub_1424F2ED0(u64, u64, u64, u64);
u64 F_142363660_sub_1424F2ED0(u64, u64, u64, u64);
u64 F_1423635C0_sub_1424F2FF0(u64, u64, u64, u64);
u64 F_142363660_sub_1424F2FF0(u64, u64, u64, u64);
u64 F_1406FA720_sub_1424F58D0(u64, u64, u64, u64);
u64 F_1409A5350_sub_1424F58D0(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424F6FD0(u64, u64, u64, u64);
u64 F_140BE8160_sub_1424F6FD0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_1424F76CF(u64, u64, u64, u64);
u64 F_140BDB9F0_sub_1424F76CF(u64, u64, u64, u64);
u64 F_140BE8160_sub_1424F76CF(u64, u64, u64, u64);
extern u8 g_rip_142975B18;
u64 F_140B98FD0_sub_1424F83B0(u64, u64, u64, u64);
u64 F_140BEAC90_sub_1424F83B0(u64, u64, u64, u64);
u64 F_1406DA640_sub_1424F9BED(u64, u64, u64, u64);
u64 F_1424F3F10_sub_1424F9BED(u64, u64, u64, u64);
u64 F_1424F58D0_sub_1424F9BED(u64, u64, u64, u64);
u64 F_1424F9D14_sub_1424F9BED(u64, u64, u64, u64);
u64 F_140209E60_sub_1424F9F40(u64, u64, u64, u64);
u64 F_1424FEE20_sub_1424F9F40(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
extern u8 g_rip_142C527B0;
u64 F_140209E60_sub_1424FA1C6(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424FA1C6(u64, u64, u64, u64);
u64 F_140209E60_sub_1424FA240(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424FA240(u64, u64, u64, u64);
u64 F_140209E60_sub_1424FA330(u64, u64, u64, u64);
u64 F_1424FEFB0_sub_1424FA330(u64, u64, u64, u64);
u64 F_1424F8E80_sub_1424FABA0(u64, u64, u64, u64);
u64 F_140A3CDE0_sub_1424FACE0(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424FB3B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424FB3B0(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424FBA00(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424FBD22(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424FBD34(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424FBD34(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424FBD70(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424FBD70(u64, u64, u64, u64);
u64 F_142500DE0_sub_1424FBD70(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424FBF03(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424FBF03(u64, u64, u64, u64);
u64 F_140BE8160_sub_1424FBF03(u64, u64, u64, u64);
u64 F_18B3358BD_sub_1424FBF03(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424FC290(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424FC290(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424FC290(u64, u64, u64, u64);
u64 F_140B98FD0_sub_1424FC720(u64, u64, u64, u64);
u64 F_140BEAC90_sub_1424FC720(u64, u64, u64, u64);
u64 F_1424F9940_sub_1424FCD30(u64, u64, u64, u64);
u64 F_1402AA790_sub_1424FDAE0(u64, u64, u64, u64);

u64 sub_1424C0F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1424C0F90:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424C0F9A;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    L_1424C0F9A:;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424C0F90;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C0FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 0x39e4);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x66ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_1424C1630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C1710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C1710(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C1710(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C1840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C18A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C18A0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C18A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C1C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C1C80(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C1D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C1D60(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C1D60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x108) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xf0));
    *(u16*)(rsi + 0x110) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x11ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(u32)((u32)(rbx));
    { u8 _a = (u8)(*(u8*)(rsp + 0*4 - 0x2e)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax + 0x53) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973620));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C1D60(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C1D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x110) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x11ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(u32)((u32)(rbx));
    { u8 _a = (u8)(*(u8*)(rsp + 0*4 - 0x2e)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax + 0x53) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973620));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C1D90(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C1DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973380));
    return rax;
}

u64 sub_1424C1E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C1E00(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C1E00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x108) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1424C1E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973640));
    return rax;
}

u64 sub_1424C1F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1429733C0));
    return rax;
}

u64 sub_1424C1FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C1FD0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C1FD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x108) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1424C2050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973880));
    return rax;
}

u64 sub_1424C21B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C22F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C22F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C2380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C2380(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C23B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142972F40));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C23B0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C23B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C23F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142972F40));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C23F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1424C24A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1424C24E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C25D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973B40));
    return rax;
}

u64 sub_1424C2650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973B40));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C2650(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return rax;
}

u64 sub_1424C26E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C2A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1424C2A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1429732E0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C2A50(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C2A50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C2AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C2AA0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C2AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C2AF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C2C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C2D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C2D70(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C2DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973320));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C2DE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424C3160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973460));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C3160(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C3160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x108) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    *(u16*)(rsi + 0x110) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C31C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973460));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424C32C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1429734E0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424C3340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C3340(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C3390(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    L_1424C3551:;
    if (!sf) goto L_1424C3551;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C35B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973000));
    return rax;
}

u64 sub_1424C35C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C35C0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C35F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142972FE0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C35F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C35F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C3640(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C36C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C36C0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    L_1424C3DB1:;
    if (!sf) goto L_1424C3DB1;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C3E60(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C3E60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    L_1424C3EB1:;
    if (!sf) goto L_1424C3EB1;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C3EE0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C3EE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    L_1424C3F31:;
    if (!sf) goto L_1424C3F31;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C3F60(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C3F60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    L_1424C3FB1:;
    if (!sf) goto L_1424C3FB1;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C4030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C4030(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C40A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1429739E0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    return rax;
}

u64 sub_1424C4DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424C4E00;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1424C4E00:;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424C4F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424C4F72;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424C4F72:;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424EE740_sub_1424C4F60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x110));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x110) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424C58D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3a38ULL);
    rax = F_1405B8D10_sub_1424C58D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rdx = (u64)(rdi);
    rax = F_1424EE7D0_sub_1424C58D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424C5910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3a39ULL);
    return rax;
}

u64 sub_1424C5F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3a11ULL);
    rax = F_1405B8D10_sub_1424C5F90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rdx = (u64)(rdi);
    rax = F_1424EE7D0_sub_1424C5F90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x118));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_1424C67D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(0x3a13ULL);
    rax = F_1405B8D10_sub_1424C67D0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rdx = (u64)(rsi);
    rax = F_1424EE7D0_sub_1424C67D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x110));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_1424C6A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x39f0ULL);
    rax = F_1405B8D10_sub_1424C6A10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rdx = (u64)(rdi);
    rax = F_140C5E610_sub_1424C6A10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424C6E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C6E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x39f4ULL);
    rax = F_1405B8D10_sub_1424C6E20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rdx = (u64)(rdi);
    rax = F_140C5F750_sub_1424C6E20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424C7090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3a3cULL);
    rax = F_1405B8D10_sub_1424C7090(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_1424C7090(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + 4));
    rax = F_1405B8DB0_sub_1424C7090(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)((((u32)(rsp)) - ((u32)(rsp))));
    zf = ((u32)((u32)(rsp)) == (u32)((u32)(rsp))); cf = ((u32)((u32)(rsp)) < (u32)((u32)(rsp))); sf = ((u32)((((u32)(rsp)) - ((u32)(rsp)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1424C7190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(rsp + 0x210));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C73C0_sub_1424C7190(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C7730_sub_1424C7190(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1e8ULL)));
    zf = ((u64)(((rsp) + (0x1e8ULL))) == 0); sf = ((u64)(((rsp) + (0x1e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    r9 = (u64)(*(u16*)(rsp + 0x210));
    return rax;
}

u64 sub_1424C7330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140AC8E70_sub_1424C7330(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C7790_sub_1424C7330(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1e8ULL)));
    zf = ((u64)(((rsp) + (0x1e8ULL))) == 0); sf = ((u64)(((rsp) + (0x1e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    r9 = (u64)(*(u16*)(rsp + 0x210));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_1424C7D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r9 + 0x20));
    rcx = (u64)(u32)(*(u8*)(rax + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rdx + 0x30) = (u8)((u8)(rcx));
    return rax;
    return rax;
}

u64 sub_1424C7DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1424C7DE0:;
    rcx = (u64)(u32)(*(u8*)(rdx + rax));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rdx + rax + 1));
    *(u8*)(rax + 1) = (u8)((u8)(rcx));
    rax = (u64)(rax + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424C7DE0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x6cULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (rdx & ~0xFFULL) | (u8)(0x89ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rax = (u64)(u32)(rcx - 0x305c);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_1424C7E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1429741F8));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    return rax;
}

u64 sub_1424C7E1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_1424C9B8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(rbx);
    rbp = (u64)(rcx);
    L_1424C9BA0:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rdx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424C9BA0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_1424C9B8E(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424C9B8E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x64));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_1424C9B8E(rcx, rdx, r8, r9);
    L_1424C9BD0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424C9BD0;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424C9B8E(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1424CA1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402AA790_sub_1424CA1C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x28));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1424CA1E7;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_1424CA1E7:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CA1C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CA360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_1424CA360(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CA360(rcx, rdx, r8, r9);
    L_1424CA374:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CA374;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424CA360(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CA380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424CA380(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CA510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(0x308aULL);
    rax = F_1405B8D10_sub_1424CA510(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_1424CA540:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CA540;
    return rax;
}

u64 sub_1424CA550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_1424CA550(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CA550(rcx, rdx, r8, r9);
    L_1424CA564:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CA564;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424CA550(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CA600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_1424CA600(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CA600(rcx, rdx, r8, r9);
    L_1424CA614:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CA614;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424CA600(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CA8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1424CA8C0:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CA8C0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_1424CA8C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rdi = (u64)(u32)((((u32)(rdi)) & (3ULL)));
    zf = ((u32)((((u32)(rdi)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140A3E5F0_sub_1424CA8C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CA8C0(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return rax;
}

u64 sub_1424CA9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x306eULL);
    rax = F_1405B8D10_sub_1424CA9B0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_1424CA9B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_1424CA9B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x34));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1424CA9F6;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_1424CA9F6:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CA9B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CAAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3069ULL);
    rax = F_1405B8D10_sub_1424CAAC0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_1424CAAC0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_1424CAAC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_1424CAAC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CAC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x306fULL);
    rax = F_1405B8D10_sub_1424CAC10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x28));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1424CAE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3080ULL);
    rax = F_1405B8D10_sub_1424CAE70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_1424CAE70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424CAFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) & (7ULL)));
    zf = ((u32)((((u32)(rdi)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140A3E6B0_sub_1424CAFA0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CAFA0(rcx, rdx, r8, r9);
    L_1424CAFB6:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CAFB6;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi + 0x20);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_1424CAFA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_1424CB05C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CB05C(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1424CB290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_1424CB710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1429745D0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    r9 = (u64)(u32)(0x7fULL);
    rax = (u64)(rcx + 0x20);
    return rax;
}

u64 sub_1424CD360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1424CD360:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424CD380;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424CD360;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_1424CD380:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_1424CE2F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424CE400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsp));
    rax = F_1405B9730_sub_1424CE400(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    L_1424CE410:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + r8 + 0x152)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CE410;
    rdx = (u64)(r14 + 0x152);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_1424CE400(rcx, rdx, r8, r9);
    L_1424CE430:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rbx + 0x284)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CE430;
    r8 = (u64)(rbx);
    rdx = (u64)(r14 + 0x284);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_1424CE400(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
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

u64 sub_1424CE5B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx + 0x24);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x20));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_1424CE5B5(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_1424CE5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_1424CE5E7:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CE5E7;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_1424CE5E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424CEB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1424CEBA5;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)(((u8)(r15)) + 1); zf = ((u8)((u8)(r15)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(r15));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(r15)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CEBA5;
    rcx = (u64)(r12);
    rax = F_1405B8C70_sub_1424CEB70(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_1424CEBA5:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CEB70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x114));
    rcx = (u64)(r13);
    rax = F_1405B8DB0_sub_1424CEB70(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rdi);
    r12 = (u64)(*(u16*)(rsp + 0x38));
    L_1424CEBD0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CEBD0;
    rdx = (u64)(rbp);
    rcx = (u64)(r13);
    rax = F_1405B9730_sub_1424CEB70(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    L_1424CEBF0:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CEBF0;
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    return rax;
}

u64 sub_1424CED20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1424CED20:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rdi + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CED20;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_1424CED20(rcx, rdx, r8, r9);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (1ULL)));
    zf = ((u8)((((u8)(rdi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    rax = F_140A3D480_sub_1424CED20(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x154);
    rdx = (u64)(rbp);
    rax = F_1424CEAA0_sub_1424CED20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1424CED60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r14 + 0x270);
    rcx = (u64)(rbp);
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1402AA790_sub_1424CED60(rcx, rdx, r8, r9);
    L_1424CED73:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CED73;
    r8 = (u64)(rbx);
    rdx = (u64)(r14 + 0x20);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_1424CED60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u8)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CEDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1424CEF67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    L_1424CEF70:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + r8 + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CEF70;
    rdx = (u64)(rbp + 0x20);
    return rax;
}

u64 sub_1424CF0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_1424CF0A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CF0A0(rcx, rdx, r8, r9);
    L_1424CF0B4:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CF0B4;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424CF0A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CF370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CF370(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x78));
    r8 = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1424CF450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424CF450(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CF4EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_1424CF610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CF610(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x78));
    r8 = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1424CF790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CF790(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x78));
    r8 = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1424CF870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424CF870(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D0350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140A3D480_sub_1424D0350(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(r12);
    rdx = (u64)(((rdx) + (0x388ULL)));
    zf = ((u64)(((rdx) + (0x388ULL))) == 0); sf = ((u64)(((rdx) + (0x388ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA790_sub_1424D0350(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + r14 + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1424D0DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_1424D0DC0(rcx, rdx, r8, r9);
    rbp = (u64)(rbx);
    L_1424D0DD0:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rbp + 0x156)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424D0DD0;
    rdi = (u64)(u32)((u32)(rbp));
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << (7ULL)));
    zf = ((u8)((((u8)(rsi)) << (7ULL))) == 0); sf = ((u8)((((u8)(rsi)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rdx = (u64)(u32)((u8)(rdi));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (1ULL)));
    zf = ((u8)((((u8)(rdx)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rsi))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_1424D0DC0(rcx, rdx, r8, r9);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (1ULL)));
    zf = ((u8)((((u8)(rdi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)(2ULL);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) & (1ULL)));
    zf = ((u8)((((u8)(rbp)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbp)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) | ((u8)(rbp))));
    zf = ((u8)((((u8)(rdi)) | ((u8)(rbp)))) == 0); sf = ((u8)((((u8)(rdi)) | ((u8)(rbp)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    rax = F_140A3D480_sub_1424D0DC0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    L_1424D0E20:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + r8 + 0x24)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424D0E20;
    rdx = (u64)(r14 + 0x24);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_1424D0DC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424D0EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_1424D0EE0(rcx, rdx, r8, r9);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (1ULL)));
    zf = ((u8)((((u8)(rdi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    rax = F_140A3D480_sub_1424D0EE0(rcx, rdx, r8, r9);
    L_1424D0F02:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424D0F02;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_1424D0EE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D0F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x37f2ULL);
    rax = F_1405B8D10_sub_1424D0F80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_1424D0F80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rdi);
    rax = F_1405B8D10_sub_1424D0F80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x24));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_1424D0F80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D1110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x37ccULL);
    rax = F_1405B8D10_sub_1424D1110(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_1424D1110(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)(*(u8*)(rbp - 0x59f4edb6)) & (u8)(0x98ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    { u16 _a = (u16)(*(u16*)(rcx + 0x5c894857)), _b = (u16)(0x48570824ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1424D1650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D5D00_sub_1424D1650(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D6D00_sub_1424D1650(rcx, rdx, r8, r9);
    return F_1424D270E_sub_1424D1650(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x2f0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D5D00_sub_1424D1650(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D6CF0_sub_1424D1650(rcx, rdx, r8, r9);
    return F_1424D270E_sub_1424D1650(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x2f0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D5D00_sub_1424D1650(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D6C70_sub_1424D1650(rcx, rdx, r8, r9);
    return F_1424D270E_sub_1424D1650(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x2f0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D5D00_sub_1424D1650(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D6C60_sub_1424D1650(rcx, rdx, r8, r9);
    return F_1424D270E_sub_1424D1650(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x2f0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D5D00_sub_1424D1650(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D6D20_sub_1424D1650(rcx, rdx, r8, r9);
    return F_1424D270E_sub_1424D1650(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x2f0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D5D00_sub_1424D1650(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D6C90_sub_1424D1650(rcx, rdx, r8, r9);
    return F_1424D270E_sub_1424D1650(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x2f0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D5BC0_sub_1424D1650(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D6C50_sub_1424D1650(rcx, rdx, r8, r9);
    return F_1424D270E_sub_1424D1650(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x2f0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D57B0_sub_1424D1650(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424D17D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_1424D270E_sub_1424D17D7(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x2f0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D57B0_sub_1424D17D7(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rax = F_1424D6C80_sub_1424D17D7(rcx, rdx, r8, r9);
    return F_1424D270E_sub_1424D17D7(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x2f0));
    return rax;
}

u64 sub_1424D2F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u8)(r8));
    rax = (u64)((u64)(&g_rip_142974958));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u8)(r9));
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rax = F_1424D3170_sub_1424D2F50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    *(u8*)(rsi + 0x3a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x58));
    *(u8*)(rsi + 0x3b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    *(u8*)(rsi + 0x38) = (u8)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rsi + 0x39) = (u8)((u8)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142974958));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_1424D3110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1424D33E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_1424D3415;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rdx = (u64)((u64)(&g_rip_142C27AB0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424D33E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    L_1424D3415:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424D3428;
    rdx = (u64)(u32)(0x208ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1424D33E0(rcx, rdx, r8, r9);
    L_1424D3428:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(u32)((((u32)(rbp)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rbp)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbp)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
    return rax;
}

u64 sub_1424D34C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_1424D3170_sub_1424D34C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424D3570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x49f0c7b9)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u16 _a = (u16)(*(u16*)(r8 - 0x49f0c6b9)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(r8 - 0x75)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x3a) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D35C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(r11 - 0x74b7c3bd)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D3C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax - 0x49f0c5b9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x438b3b47)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_1424D4040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140A3E8F0_sub_1424D4040(rcx, rdx, r8, r9);
    return F_1424D40B8_sub_1424D4040(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140A3E830_sub_1424D4040(rcx, rdx, r8, r9);
    return F_1424D40B8_sub_1424D4040(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140A3E770_sub_1424D4040(rcx, rdx, r8, r9);
    return F_1424D40B8_sub_1424D4040(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140A3E6B0_sub_1424D4040(rcx, rdx, r8, r9);
    return F_1424D40B8_sub_1424D4040(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140A3E5F0_sub_1424D4040(rcx, rdx, r8, r9);
    return F_1424D40B8_sub_1424D4040(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424D4440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(0x3998ULL);
    rax = F_1405B8D10_sub_1424D4440(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rdx = (u64)(rsi);
    rax = F_1424D3FD0_sub_1424D4440(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x38));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rsi);
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1405B8C70_sub_1424D4440(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x39));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_1424D4440(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D4580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(0x3996ULL);
    rax = F_1405B8D10_sub_1424D4580(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rdx = (u64)(rsi);
    rax = F_1424D3FD0_sub_1424D4580(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x38));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rsi);
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1405B8C70_sub_1424D4580(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x39));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_1424D4580(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D46B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D4840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_1424D4840(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_1424D4874;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424D4874:;
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_1424D4840(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x10) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424D4840(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rdi + 0x11) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D48A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rdi + 0x11) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D4C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(r9);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(*(u16*)(r9 + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r9 + 0x1c))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r9 + 0x1c))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r9 + 0x1c))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r9 + 0x1c)))) >> (31)) & 1; of = 0;
    rax = F_1405B88B0_sub_1424D4C40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D5820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424D5820(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D6060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_142974A48));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(r9);
    rdi = (u64)(r8);
    return rax;
}

u64 sub_1424D6690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0xc0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_1424D66CE;
    rcx = (u64)(*(u16*)(rcx + 0xb0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424D6690(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb0) = (u16)(0ULL);
    L_1424D66CE:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424D66E1;
    rdx = (u64)(u32)(0x148ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1424D6690(rcx, rdx, r8, r9);
    L_1424D66E1:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D7370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rdi = (u64)(u32)((u8)(r8));
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_1424D7370(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424D7370(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x38);
    return rax;
}

u64 sub_1424D7910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140C5B680_sub_1424D7910(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424D7AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x30);
    *(u8*)(rbp + 0x30) = (u8)((u8)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_1424D7AE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x10c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424D7B0A;
    *(u8*)(rbx + 0x10c) = (u8)((u8)(rax));
    L_1424D7B0A:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x114)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424D7B22;
    *(u8*)(rbx + 0x114) = (u8)((u8)(rax));
    L_1424D7B22:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x11c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424D7B3A;
    *(u8*)(rbx + 0x11c) = (u8)((u8)(rax));
    L_1424D7B3A:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    return rax;
}

u64 sub_1424D81A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (7ULL)));
    zf = ((u8)((((u8)(rdx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 2) = (u8)((u8)(rdx));
    *(u8*)(rdi + 1) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D8F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D9CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424DA02E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rdi - 8));
    rcx = (u64)(rsi);
    rax = F_142363660_sub_1424DA02E(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r15);
    *(u16*)(rbx + 8) = (u16)((u32)(r15));
    return rax;
}

u64 sub_1424DA4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142974D98));
    return rax;
}

u64 sub_1424DA4B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_1424DA570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142974E18));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    return rax;
}

u64 sub_1424DA57E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_1424DB030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1424DB030:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(r15);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFC120_sub_1424DB030(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DB04B;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DB04B;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1424DB04D;
    L_1424DB04B:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424DB04D:;
    rsi = (u64)(((rsi) + (0x20ULL)));
    zf = ((u64)(((rsi) + (0x20ULL))) == 0); sf = ((u64)(((rsi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424DB030;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(r14 + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424DB097;
    rsi = (u64)(u32)((u32)(rax));
    L_1424DB070:;
    rcx = (u64)(*(u16*)(r14 + 0x38));
    rdx = (u64)(r15);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFC120_sub_1424DB030(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DB08B;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DB08B;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1424DB08D;
    L_1424DB08B:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424DB08D:;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424DB070;
    L_1424DB097:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424DB320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424DB320(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424DB670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r14 = (u64)(rcx);
    rcx = (u64)(r15);
    rdx = (u64)(u32)(0x3129ULL);
    rax = F_1405B8D10_sub_1424DB670(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x28));
    rcx = (u64)(r15);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1405B8DB0_sub_1424DB670(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x40));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_1424DB670(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x50));
    rcx = (u64)(r15);
    rax = F_1405B8D10_sub_1424DB670(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x54));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_1424DB670(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x58));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_1424DB670(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x28));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424DB71C;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rsi = (u64)(u32)((u32)(rdi));
    rbp = (u64)(u32)((u32)(rax));
    L_1424DB6F0:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(r15);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFC120_sub_1424DB670(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DB70B;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DB70B;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1424DB70D;
    L_1424DB70B:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424DB70D:;
    rsi = (u64)(((rsi) + (0x20ULL)));
    zf = ((u64)(((rsi) + (0x20ULL))) == 0); sf = ((u64)(((rsi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424DB6F0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    L_1424DB71C:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424DB757;
    rsi = (u64)(u32)((u32)(rax));
    L_1424DB730:;
    rcx = (u64)(*(u16*)(r14 + 0x38));
    rdx = (u64)(r15);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFC120_sub_1424DB670(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DB74B;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DB74B;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1424DB74D;
    L_1424DB74B:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424DB74D:;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424DB730;
    L_1424DB757:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424DB780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3128ULL);
    rax = F_1405B8D10_sub_1424DB780(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u16 _a = (u16)(*(u16*)(rsi + 0x20)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1424DB7B2;
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    goto L_1424DB7B4;
    L_1424DB7B2:;
    rax = (u64)(u32)((u32)(rbx));
    L_1424DB7B4:;
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_1424DB780(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x30)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1424DB7CA;
    rbx = (u64)(u32)(*(u16*)(rsi + 0x38));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    L_1424DB7CA:;
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_1424DB780(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424DB780(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_141C48A40_sub_1424DB780(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x30);
    rax = F_141C48A40_sub_1424DB780(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424DBC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(r9));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1424DBC51;
    rax = (u64)((u64)(&g_rip_14284E550));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    L_1424DBC51:;
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_14284F860));
    rax = (u64)(((rax) + (*(u16*)(rdx))));
    zf = ((u64)(((rax) + (*(u16*)(rdx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    return rax;
    return rax;
}

u64 sub_1424DBE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rdx = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x38) = (u16)(r12);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x78) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424DBE00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x78));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DBE5E;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1424DBE4F;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DBEB6;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_140B80010_sub_1424DBE00(rcx, rdx, r8, r9);
    goto L_1424DBE62;
    L_1424DBE4F:;
    rdx = (u64)(u32)(0x7fffffffULL);
    rcx = (u64)(rsi);
    rax = F_140B80010_sub_1424DBE00(rcx, rdx, r8, r9);
    goto L_1424DBE62;
    L_1424DBE5E:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DBEB1;
    L_1424DBE62:;
    r15 = (u64)(u32)(*(u8*)(rsp + 0x88));
    r12 = (u64)(*(u16*)(rsp + 0x80));
    L_1424DBE73:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DBE88;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1424DBE88;
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rsi))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    L_1424DBE88:;
    rax = (u64)(*(u16*)(&g_rip_14284F8E8));
    r9 = (u64)(u32)(2ULL);
    *(u8*)(rsp + 0x28) = (u8)((u8)(r15));
    r8 = (u64)(r14);
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DBF14;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1424DBE73;
    L_1424DBEB1:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424DBEF5;
    L_1424DBEB6:;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1424DBEF5;
    rbx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rax)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(rsi))));
    zf = ((u64)(((rbx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1424DBEF5;
    L_1424DBEE0:;
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_14284F868)))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1424DBEE0;
    L_1424DBEF5:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1424DBEF7:;
    r12 = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424DBF14:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1424DBEF7;
    return rax;
}

u64 sub_1424DCD8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_1424DD75E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_1424DDE7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x54) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x55));
    *(u8*)(r14 + 0x55) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x56));
    return rax;
}

u64 sub_1424DE144(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F9F8));
    rax = F_14020AD90_sub_1424DE144(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424DE390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u8*)(rcx + 8) = (u8)(0ULL);
    *(u16*)(rcx + 0x49) = (u16)(0ULL);
    *(u8*)(rcx + 0x70) = (u8)(0ULL);
    rcx = (u64)(((rcx) + (0x98ULL)));
    zf = ((u64)(((rcx) + (0x98ULL))) == 0); sf = ((u64)(((rcx) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423635C0_sub_1424DE390(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xa8);
    rax = F_1424E0D90_sub_1424DE390(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xc0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1424E0C90_sub_1424DE390(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1424E0D10_sub_1424DE390(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424DE670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424DE800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x60) = (u8)(0ULL);
    rdi = (u64)(u32)(rcx*8);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_1424DE860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(rdi + 0x50);
    rax = F_1424E1730_sub_1424DE860(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B87B0_sub_1424DE860(rcx, rdx, r8, r9);
    *(u8*)(rbx + rdi) = (u8)((u8)(r15));
    rcx = (u64)(rsi + 0x28);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x30));
    r9 = (u64)(u32)((u8)(r12));
    rdx = (u64)(r14);
    rax = F_141C48990_sub_1424DE860(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp + 0x48));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)(8ULL);
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x40)));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    return rax;
}

u64 sub_1424DE9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1424DE9E0:;
    rcx = (u64)(*(u16*)(rsi + 0x50));
    r8 = (u64)(u32)((u8)(r12));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_1424DEA50_sub_1424DE9E0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x100ULL)));
    zf = ((u64)(((rbx) + (0x100ULL))) == 0); sf = ((u64)(((rbx) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424DE9E0;
    rdi = (u64)((long long)(short)(*(u16*)(rsi + 0x40)));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424DEA3C;
    rbx = (u64)(r15);
    L_1424DEA10:;
    rax = (u64)(*(u16*)(r13));
    r9 = (u64)(u32)((u8)(r12));
    rcx = (u64)((long long)(i32)((u32)(r15)));
    rdx = (u64)(r14);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + rbx + 8));
    rax = F_141C48990_sub_1424DE9E0(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rbx = (u64)(rbx + 0x10);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424DEA10;
    L_1424DEA3C:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424DED00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(r15);
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_1424DED00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u16*)(r14) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (7ULL)));
    zf = ((u8)((((u8)(rbx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_1424DED00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (7ULL)));
    zf = ((u8)((((u8)(rdx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(rsp + 0x58);
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    rdi = (u64)(u32)(rcx*8);
    rcx = (u64)(r15);
    rax = F_1405B8080_sub_1424DED00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x58));
    rax = (u64)(u32)(rbx*4);
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x50) = (u16)((u32)(rdx));
    rdx = (u64)(r14);
    rbx = (u64)(u32)(*(u16*)(r14));
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_1424DED00(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14) = (u8)(0ULL);
    rcx = (u64)(r14 + 0x48);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x50));
    r9 = (u64)(u32)((u8)(rbp));
    rdx = (u64)(r15);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_1424DED00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424DF8EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    r13 = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(rdi);
    rbp = (u64)(rcx);
    r12 = (r12 & ~0xFFULL) | (u8)(1ULL);
    L_1424DF913:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424DF913;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x70));
    return rax;
}

u64 sub_1424DFCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r13);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    r8 = (u64)(r13);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424DFDB9;
    rbx = (u64)(u32)(*(u8*)(rsp + 0x60));
    *(u16*)(rsp + 0x38) = (u16)(r12);
    r12 = (u64)(u32)((u32)(r14));
    L_1424DFD12:;
    rax = (u64)(*(u16*)(rbp + 0xe8));
    { u16 _a = (u16)(*(u16*)(r12 + rax)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1424DFD28;
    rsi = (u64)(u32)(*(u16*)(r12 + rax + 8));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    goto L_1424DFD30;
    L_1424DFD28:;
    rsi = (u64)(u32)((u32)(r14));
    L_1424DFD30:;
    r15 = (u64)(u32)((u32)(rsi));
    r15 = (u64)(u32)((((u32)(r15)) >> (3ULL)));
    zf = ((u32)((((u32)(r15)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r15)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424DFD49;
    rdx = (u64)(u32)((u8)(r15));
    rcx = (u64)(r8);
    rax = F_1405B8C70_sub_1424DFCE0(rcx, rdx, r8, r9);
    goto L_1424DFD80;
    L_1424DFD49:;
    rdi = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r15));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r9)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r9)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r9)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r9)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r9));
    rax = F_1405B8C70_sub_1424DFCE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r15))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r15)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    L_1424DFD80:;
    rsi = (u64)(u32)((((u32)(rsi)) & (7ULL)));
    zf = ((u32)((((u32)(rsi)) & (7ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((u8)(rbx));
    rax = F_140A3E6B0_sub_1424DFCE0(rcx, rdx, r8, r9);
    r12 = (u64)(((r12) + (0x10ULL)));
    zf = ((u64)(((r12) + (0x10ULL))) == 0); sf = ((u64)(((r12) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(((*(u16*)(rsp + 0x60)) - (1ULL)));
    zf = ((u16)(*(u16*)(rsp + 0x60)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rsp + 0x60)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rsp + 0x60)) - (1ULL))) >> (15)) & 1; of = 0;
    if (zf) goto L_1424DFDB4;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x29));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x28));
    r8 = (u64)(*(u16*)(rsp + 0x20));
    goto L_1424DFD12;
    L_1424DFDB4:;
    r12 = (u64)(*(u16*)(rsp + 0x38));
    L_1424DFDB9:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424DFCE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0xf0));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424DFDFC;
    rbx = (u64)(u32)((u32)(rax));
    L_1424DFDE0:;
    rcx = (u64)(*(u16*)(rbp + 0xe8));
    rdx = (u64)(r13);
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C48A40_sub_1424DFCE0(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424DFDE0;
    L_1424DFDFC:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E0210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_1424E05F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    return rax;
}

u64 sub_1424E1DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C527E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424E1DA0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E1DAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424E1DAA(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E208F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424E20B3;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C52698));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424E208F(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(r15);
    L_1424E20B3:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E3537(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5c));
    return rax;
}

u64 sub_1424E3799(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424E37A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142975890));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    r14 = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_1424E3970_sub_1424E37A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rdi + 0x18);
    *(u16*)(r14 + 0x20) = (u16)(rax);
    rcx = (u64)(r14 + 0x38);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(r14 + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(r14 + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(r14 + 0x30) = (u16)((u32)(rax));
    rax = F_140C646F0_sub_1424E37A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0x74)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1424E381F;
    rax = (u64)(*(u16*)(r14 + 0x60));
    r8 = (u64)(r14 + 0x70);
    rdx = (u64)(r14 + 0x68);
    r9 = (u64)(r14 + 0x74);
    rcx = (u64)(r14 + 0x60);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1424E381F:;
    rax = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x68) = (u16)(rax);
    *(u16*)(r14 + 0x70) = (u16)(0ULL);
    *(u16*)(r14 + 0x74) = (u16)(0xffffffffULL);
    *(u16*)(r14 + 0x7c) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0x78) = (u16)((u32)(rax));
    rax = (u64)(r14);
    return rax;
}

u64 sub_1424E3870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    rax = (u64)((u64)(&g_rip_142975890));
    return rax;
}

u64 sub_1424E3C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402C8CF0_sub_1424E3C60(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(r14 + 0x48)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424E3CAA;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(u32)((u32)(r15));
    L_1424E3C80:;
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r15));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_1424E3C60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x40));
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1424E3C80;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_1424E3CAA:;
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x60) = (u8)((u8)(r15));
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_1424E3C60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x60)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x34) = (u8)((u8)(rax));
    rax = (u64)(r14);
    *(u8*)(r14 + 0x3e) = (u8)((u8)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E3D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_142975790));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1424E3DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x40) = (u16)(rsi);
    rax = (u64)((u64)(&g_rip_142975790));
    *(u16*)(rcx + 0x48) = (u16)(rsi);
    rbx = (u64)(r9);
    *(u16*)(rcx + 0x50) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rcx + 0x74) = (u8)((u8)(rsi));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424E8380_sub_1424E3DE0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424E3DE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x68) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E3DE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x6c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E3DE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x70) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_1424E3DE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((u8)(rax));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x74) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x75) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    *(u8*)(rdi + 0x76) = (u8)((u8)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E3F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_1424E3F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rbx + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_1424E3F90(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E49F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278D510));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x54) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x8c) = (u16)((u32)(rdx));
    return rax;
    return rax;
}

u64 sub_1424E4C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_1424E4C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424E4C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x4c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E4C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E4C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x54) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E4C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x58) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_1424E4C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rdi + 0x5c) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E5674(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E5690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1429757F0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_1424E5C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x23481) = (u8)(((*(u8*)(rax + 0x23481)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x23481)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x23481)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0x48000002ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x240) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x248) = (u16)(rax);
    *(u16*)(rcx + 0x250) = (u16)(rax);
    *(u16*)(rcx + 0x258) = (u16)(rax);
    *(u16*)(rcx + 0x260) = (u16)(rax);
    *(u16*)(rcx + 0x268) = (u16)(rax);
    *(u16*)(rcx + 0x270) = (u16)(rax);
    *(u16*)(rcx + 0x278) = (u16)(rax);
    *(u8*)(rcx + 0x290) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x298) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x2a8) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x2b4) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x2b8) = (u16)(rax);
    *(u16*)(rcx + 0x2c0) = (u16)(rax);
    *(u16*)(rcx + 0x2c8) = (u16)(rax);
    *(u16*)(rcx + 0x2d0) = (u16)(rax);
    *(u16*)(rcx + 0x2d8) = (u16)(rax);
    *(u16*)(rcx + 0x2e0) = (u16)(rax);
    *(u16*)(rcx + 0x2e8) = (u16)(rax);
    *(u16*)(rcx + 0x2f0) = (u16)(rax);
    *(u16*)(rcx + 0x2f8) = (u16)(rax);
    *(u8*)(rcx + 0x310) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x318) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    *(u8*)(rcx + 0x28) = (u8)(0ULL);
    *(u8*)(rcx + 0x34) = (u8)(0ULL);
    *(u8*)(rcx + 0x328) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x334) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x338) = (u16)(rax);
    *(u16*)(rcx + 0x340) = (u16)(rax);
    *(u16*)(rcx + 0x348) = (u16)(rax);
    *(u16*)(rcx + 0x350) = (u16)(rax);
    *(u16*)(rcx + 0x358) = (u16)(rax);
    *(u16*)(rcx + 0x360) = (u16)(rax);
    *(u16*)(rcx + 0x368) = (u16)(rax);
    *(u16*)(rcx + 0x370) = (u16)(rax);
    *(u16*)(rcx + 0x378) = (u16)(rax);
    *(u8*)(rcx + 0x390) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x398) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x3a8) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x3b4) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x3b8) = (u16)(rax);
    *(u16*)(rcx + 0x3c0) = (u16)(rax);
    *(u16*)(rcx + 0x3c8) = (u16)(rax);
    *(u16*)(rcx + 0x3d0) = (u16)(rax);
    return rax;
}

u64 sub_1424E65A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402BCA90_sub_1424E65A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424E65DE;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)((u64)(&g_rip_142C211C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424E65A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(0ULL);
    L_1424E65DE:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424E65F1;
    rdx = (u64)(u32)(0x90ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1424E65A0(rcx, rdx, r8, r9);
    L_1424E65F1:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E70D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx + 0x5a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x5c));
    *(u16*)(rcx + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x60));
    *(u8*)(rcx + 0x60) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x61));
    rdx = (u64)(((rdx) + (0x40ULL)));
    zf = ((u64)(((rdx) + (0x40ULL))) == 0); sf = ((u64)(((rdx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x61) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402A3C70_sub_1424E70D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x68));
    return rax;
}

u64 sub_1424E7850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x48) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AF1120_sub_1424E7850(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1424E8080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 0x20);
    rdx = (u64)(rbx);
    rax = F_140C66D70_sub_1424E8080(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_1424E8080(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rcx = (u64)(rbx);
    rax = F_1405B88B0_sub_1424E8080(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424E80FF;
    { u16 _a = (u16)(*(u16*)(rdi + 0x7c)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_1424E80E1;
    rax = (u64)(*(u16*)(rdi + 0x68));
    r8 = (u64)(rdi + 0x78);
    rdx = (u64)(rdi + 0x70);
    r9 = (u64)(rdi + 0x7c);
    rcx = (u64)(rdi + 0x68);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1424E80E1:;
    *(u16*)(rdi + 0x70) = (u16)(rbp);
    *(u16*)(rdi + 0x78) = (u16)((u32)(r14));
    *(u16*)(rdi + 0x7c) = (u16)(0xffffffffULL);
    *(u16*)(rdi + 0x84) = (u16)((u32)(r14));
    *(u16*)(rdi + 0x80) = (u16)((u32)(rsi));
    goto L_1424E811B;
    L_1424E80FF:;
    rdx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rdi + 0x68);
    r8 = (u64)(rsi);
    rax = F_1405B9730_sub_1424E8080(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(rdi + 0x68);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    L_1424E811B:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E8260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424E8380_sub_1424E8260(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424E8260(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x68) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424E8260(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x6c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    return rax;
}

u64 sub_1424E82D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi + 0x70) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424E82D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x74) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x76) = (u8)((u8)(rcx));
    *(u8*)(rdi + 0x75) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E8370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AA370_sub_1424E8370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424E8430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424E846C;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rbx = (u64)(u32)((u32)(r15));
    L_1424E8440:;
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rcx = (u64)(rdi);
    rax = F_1405B81C0_sub_1424E8430(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + rbx*8) = (u16)(rax);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1424E8440;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    L_1424E846C:;
    rdx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0x40) = (u8)((u8)(r15));
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_1424E8430(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x41) = (u8)((u8)(rcx));
    *(u8*)(r14 + 0x40) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E88B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E88B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E88B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E88B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E88B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E88B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_1424E8BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E8BF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rdi + 0x4c) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E8BF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E8BF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x54) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_1424E8BF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x58) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x10) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_1424E8BF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rdi + 0x5c) = (u8)((u8)(rax));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E8C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_1424E8C70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x20);
    rcx = (u64)(r14);
    rax = F_1424EE020_sub_1424E8C70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424E8CDC;
    rdi = (u64)(u32)((u32)(rax));
    L_1424E8CC0:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_1424E7E00_sub_1424E8C70(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424E8CC0;
    L_1424E8CDC:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E9070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1424E908D;
    rdx = (u64)(rbp + 0x48);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_1424E9070(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    *(u8*)(r15 + 0x130) = (u8)((u8)(rax));
    L_1424E908D:;
    rax = (u64)(u32)(*(u16*)(r15 + 0x140));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424E90BF;
    rbx = (u64)(u32)((u32)(rax));
    L_1424E90A0:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(r12));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_1424E91F0_sub_1424E9070(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x88ULL)));
    zf = ((u64)(((rdi) + (0x88ULL))) == 0); sf = ((u64)(((rdi) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424E90A0;
    L_1424E90BF:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(2ULL);
    r14 = (u64)(rdx);
    return rax;
}

u64 sub_1424E9810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rax);
    rax = F_1405B8080_sub_1424E9810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x23) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x24) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (7ULL)));
    zf = ((u8)((((u8)(rdx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x26) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x25) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E9C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u8)(r8));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rax = F_140BEAE90_sub_1424E9C10(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_1424E9C10(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rbx + 0xa0);
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + ((u8)(r9))));
    zf = ((u8)((((u8)(r9)) + ((u8)(r9)))) == 0); sf = ((u8)((((u8)(r9)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rdi));
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(rsi);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x420) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r9));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + ((u8)(r9))));
    zf = ((u8)((((u8)(r9)) + ((u8)(r9)))) == 0); sf = ((u8)((((u8)(r9)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x421) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r9));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + ((u8)(r9))));
    zf = ((u8)((((u8)(r9)) + ((u8)(r9)))) == 0); sf = ((u8)((((u8)(r9)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x422) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r9));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + ((u8)(r9))));
    zf = ((u8)((((u8)(r9)) + ((u8)(r9)))) == 0); sf = ((u8)((((u8)(r9)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x423) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r9));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + ((u8)(r9))));
    zf = ((u8)((((u8)(r9)) + ((u8)(r9)))) == 0); sf = ((u8)((((u8)(r9)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) >> (7ULL)));
    zf = ((u8)((((u8)(r9)) >> (7ULL))) == 0); sf = ((u8)((((u8)(r9)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x425) = (u8)((u8)(r9));
    *(u8*)(rbx + 0x424) = (u8)((u8)(rax));
    rax = F_140BEAE90_sub_1424E9C10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x120);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140BEAE90_sub_1424E9C10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1a0);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140BEAE90_sub_1424E9C10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x220);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140BEAE90_sub_1424E9C10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x2a0);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140BEAE90_sub_1424E9C10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x320);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140BEAE90_sub_1424E9C10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x3a0);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140BEAE90_sub_1424E9C10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424E9E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424EA82B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x70));
    *(u8*)(rdi + 0x70) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x71));
    *(u8*)(rdi + 0x71) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x72));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x72) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424EB1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424EB1E8;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1424EB1E8:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_1424EC4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) goto L_1424EC4DF;
    rbp = (u64)(u32)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1424EC4B0:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(rdi);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424EC100_sub_1424EC4A0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424EC4CB;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424EC4CB;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1424EC4CD;
    L_1424EC4CB:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424EC4CD:;
    rsi = (u64)(((rsi) + (0x88ULL)));
    zf = ((u64)(((rsi) + (0x88ULL))) == 0); sf = ((u64)(((rsi) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424EC4B0;
    rax = (u64)(u32)((u8)(rbx));
    goto L_1424EC4E1;
    L_1424EC4DF:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1424EC4E1:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424EC900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424EC920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_1424ED21F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r13));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424ED21F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x58);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x58) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_1424ED21F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rbp - 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x10) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_1424ED21F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x10));
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1424ED2E5;
    { u8 _a = (u8)(*(u8*)(rsi + 0x34)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424ED286;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r13));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424ED21F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rsi + 0x30) = (u16)((u32)(rax));
    L_1424ED286:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x3c)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424ED2A2;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r13));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424ED21F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rsi + 0x38) = (u16)((u32)(rax));
    L_1424ED2A2:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x44)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424ED2BE;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r13));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424ED21F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rsi + 0x40) = (u16)((u32)(rax));
    L_1424ED2BE:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x4c)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424ED2DA;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r13));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424ED21F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rsi + 0x48) = (u16)((u32)(rax));
    L_1424ED2DA:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    goto L_1424ED2E7;
    L_1424ED2E5:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424ED2E7:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_1424EDFEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C52168));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424EDFEB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424EE183(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + r9*4 - 0x38) = (u8)(((*(u8*)(r11 + r9*4 - 0x38)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r11 + r9*4 - 0x38)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r11 + r9*4 - 0x38)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(rcx + rcx*2);
    return rax;
}

u64 sub_1424EE6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1424EEFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x38) = (u16)(r15);
    rax = F_1409BD300_sub_1424EEFC0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(r14);
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x48));
    return rax;
}

u64 sub_1424EF1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rsi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278E710));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424EF1B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdi = (u64)(rbx + 0x58);
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    rbp = (u64)(u32)(2ULL);
    L_1424EF210:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_1424EF1B0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424EF210;
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rbp));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_1424EF1B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x20));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    *(u8*)(rbx + 0x21) = (u8)((u8)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x58ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424EF24F;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424EF26B;
    L_1424EF24F:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424EF1B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x20));
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    L_1424EF26B:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x52ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424EF2A4;
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_1424EF1B0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424EF1B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rbx + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_1424EF1B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x20));
    L_1424EF2A4:;
    rax = (u64)(u32)(rcx - 0x55);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfaULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424EF2C8;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x59ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424EF2C8;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424EF1B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    L_1424EF2C8:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424EFBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_1424EFC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rsp));
    L_1424EFC42:;
    rbx = (u64)(*(u16*)(r14));
    rcx = (u64)(rdi);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA370_sub_1424EFC40(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_1424EFC40(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_1424EFC40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rbx + 0x28);
    r8 = (u64)(u32)((u8)(r15));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rdi);
    rax = F_140C49850_sub_1424EFC40(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0xa0ULL)));
    zf = ((u64)(((rsi) + (0xa0ULL))) == 0); sf = ((u64)(((rsi) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424EFC42;
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424EFD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(r12));
    rcx = (u64)(rsi);
    rdi = (u64)(((rdi) + (r14)));
    zf = ((u64)(((rdi) + (r14))) == 0); sf = ((u64)(((rdi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1402AA370_sub_1424EFD30(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_1424EFD30(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424EFD30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rdi + 0x28);
    r8 = (u64)(u32)((u8)(r13));
    return rax;
}

u64 sub_1424EFE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_1424EFE20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbx + 0x28);
    r8 = (u64)(u32)((u8)(rdi));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140C49850_sub_1424EFE20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424F096B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return F_1424D9CF0_sub_1424F096B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424F0980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1424F0B8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x404b8948) = (u8)(((*(u8*)(rax + 0x404b8948)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x404b8948)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x404b8948)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x188) = (u8)((u8)(rcx));
    rdx = (u64)(rbx + 0x20);
    *(u8*)(rbx + 0x1a0) = (u8)((u8)(rcx));
    *(u16*)(rbx + 0x1a8) = (u16)(rcx);
    *(u16*)(rbx + 0x1b0) = (u16)((u32)(rcx));
    *(u8*)(rbx + 0x1b4) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_1424F1290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x2d0));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0x300) = (u16)((u32)(rax));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F1330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424F1350_sub_1424F1330(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F1E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140C72660_sub_1424F1E50(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1424F2099(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x3c) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x40) = (u16)(rax);
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x4c) = (u8)((u8)(rax));
    rcx = (u64)(r9);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_1424F2099(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rbx = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_1424F2099(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u32)(rdi));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x28) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_1424F2099(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = (u64)(u32)(rcx + rcx);
    return rax;
}

u64 sub_1424F2116(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_1424F2116(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(r15 + 0x20);
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u8)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (2ULL)));
    zf = ((u8)((((u8)(r8)) << (2ULL))) == 0); sf = ((u8)((((u8)(r8)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx);
    rdx = (u64)(u32)((u8)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x48) = (u16)((u32)(rdx));
    rdx = (u64)(rbp);
    r8 = (u64)(u32)(*(u16*)(r15 + 0x28));
    rax = F_141C48990_sub_1424F2116(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r15 + 0x38));
    rcx = (u64)(r15 + 0x30);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbp);
    rax = F_141C48990_sub_1424F2116(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r15 + 0x48));
    rcx = (u64)(r15 + 0x40);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbp);
    rax = F_141C48990_sub_1424F2116(rcx, rdx, r8, r9);
    rax = (u64)(r15);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424F22C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + rcx);
    rcx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(r15);
    rax = F_1405B8080_sub_1424F22C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x70));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (2ULL)));
    zf = ((u8)((((u8)(rdx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424F2380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(r15);
    rax = F_1405B87B0_sub_1424F2380(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(r12);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    *(u8*)(rbx + r12 + 0x50) = (u8)((u8)(r13));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F2680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F26AD;
    { u8 _a = (u8)(*(u8*)(rbx + 0x2c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424F26AD;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426EFB70));
    r8 = (u64)(u32)(0x82ULL);
    rax = F_14020AD90_sub_1424F2680(rcx, rdx, r8, r9);
    L_1424F26AD:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F26D1;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424F26D1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426EFB70));
    r8 = (u64)(u32)(0x82ULL);
    rax = F_14020AD90_sub_1424F2680(rcx, rdx, r8, r9);
    L_1424F26D1:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F26F9;
    { u8 _a = (u8)(*(u8*)(rbx + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424F26F9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426EFB70));
    r8 = (u64)(u32)(0x82ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1424F2680(rcx, rdx, r8, r9);
    L_1424F26F9:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F2870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142363660_sub_1424F2870(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F2A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(r14);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rbx = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_1424F2A80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rdi + 0x20);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rbp));
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_1424F2A80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424F2B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xfeULL)));
    zf = ((u8)((((u8)(rax)) | (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(r12);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rbx = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_1424F2B00(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u32)(rdi));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424F2BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_1424F2BE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424F2E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x30));
    rax = F_141C48990_sub_1424F2E50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x40));
    rcx = (u64)(r14 + 0x38);
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(r12);
    rax = F_141C48990_sub_1424F2E50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x50));
    rcx = (u64)(r14 + 0x48);
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(r12);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_1424F2E50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424F2ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(rdx + 0x20);
    { u64 _a = (u64)(r14), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424F2EF5;
    rcx = (u64)(rsi);
    rax = F_1423635C0_sub_1424F2ED0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F2EF5;
    r8 = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rsi);
    rax = F_142363660_sub_1424F2ED0(rcx, rdx, r8, r9);
    L_1424F2EF5:;
    rsi = (u64)(rdi + 0x30);
    r14 = (u64)(rbx + 0x30);
    { u64 _a = (u64)(r14), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424F2F1E;
    rcx = (u64)(rsi);
    rax = F_1423635C0_sub_1424F2ED0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F2F1E;
    r8 = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rsi);
    rax = F_142363660_sub_1424F2ED0(rcx, rdx, r8, r9);
    L_1424F2F1E:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424F2F51;
    rcx = (u64)(rdi);
    rax = F_1423635C0_sub_1424F2ED0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F2F51;
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_142363660_sub_1424F2ED0(rcx, rdx, r8, r9);
    L_1424F2F51:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F2FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(rbx + 0x40);
    { u64 _a = (u64)(r14), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424F3015;
    rcx = (u64)(rsi);
    rax = F_1423635C0_sub_1424F2FF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F3015;
    r8 = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rsi);
    rax = F_142363660_sub_1424F2FF0(rcx, rdx, r8, r9);
    L_1424F3015:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rdi + 0x50);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x50);
    r8 = (u64)(u32)(0xfULL);
    L_1424F3030:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F3050;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424F3030;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_1424F3050:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F4B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1424F57F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x45d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x45e));
    *(u8*)(rdi + 0x45e) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1424F5863(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F58D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424F599E;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(r8 + 0x28);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rcx + 0x28);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424F5903:;
    rax = (u64)(u32)(*(u16*)(rdi - 0x28));
    rdx = (u64)(rdi - 0x18);
    *(u16*)(rsi) = (u16)((u32)(rax));
    rcx = (u64)(rbx - 0x18);
    rax = (u64)(u32)(*(u8*)(rdi - 0x20));
    *(u8*)(rbx - 0x20) = (u8)((u8)(rax));
    rax = F_1409A5350_sub_1424F58D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi));
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    *(u8*)(rbx) = (u8)((u8)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424F5940;
    rax = F_1406FA720_sub_1424F58D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(r14);
    L_1424F5940:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    rsi = (u64)(((rsi) + (0x90ULL)));
    zf = ((u64)(((rsi) + (0x90ULL))) == 0); sf = ((u64)(((rsi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x48));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x4c));
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x50));
    *(u8*)(rbx + 0x50) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x64));
    rdi = (u64)(((rdi) + (0x90ULL)));
    zf = ((u64)(((rdi) + (0x90ULL))) == 0); sf = ((u64)(((rdi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0x28);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424F5903;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1424F599E:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F62E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x7eb783bd) = (u8)(((*(u8*)(rcx - 0x7eb783bd)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x7eb783bd)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x7eb783bd)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424F6300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F670E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1424F6FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rax)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rax)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rax)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rdx = (u64)(r9);
    *(u16*)(rcx) = (u16)(rax);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BE8160_sub_1424F6FD0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_1424F6FD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x40) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424F6FD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424F76CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x40ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140BDB9F0_sub_1424F76CF(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x20);
    *(u16*)(rsi + 0x3e8) = (u16)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rdi);
    rax = F_140BE8160_sub_1424F76CF(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B81C0_sub_1424F76CF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424F7C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)(r13);
    r15 = (u64)(rcx);
    *(u16*)(rcx + 0x30) = (u16)(r13);
    rbx = (u64)(r9);
    *(u16*)(rcx + 0x38) = (u16)(r13);
    *(u16*)(rcx + 0x50) = (u16)(r13);
    *(u16*)(rcx + 0x58) = (u16)(r13);
    *(u16*)(rcx + 0x60) = (u16)(r13);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_142975B18));
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u8*)(rcx + 0x23) = (u8)((u8)(r13));
    *(u16*)(rcx + 0x40) = (u16)(r13);
    return rax;
}

u64 sub_1424F83B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsp));
    rax = F_140B98FD0_sub_1424F83B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r15 + 0x28));
    r13 = (u64)(*(u16*)(rsp + 0x60));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424F83EF;
    rbx = (u64)(u32)((u32)(rax));
    L_1424F83D0:;
    rcx = (u64)(*(u16*)(r15 + 0x20));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r12);
    rax = F_140BEAC90_sub_1424F83B0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0xe0ULL)));
    zf = ((u64)(((rdi) + (0xe0ULL))) == 0); sf = ((u64)(((rdi) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424F83D0;
    L_1424F83EF:;
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F9490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rcx - 0x4a) = (u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rdx = (u64)(((rdx) + (*(u16*)(rdi))));
    zf = ((u64)(((rdx) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424F9BED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rcx + rax*8);
    r8 = (u64)(rbx);
    rax = F_1424F58D0_sub_1424F9BED(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rcx + rcx*8);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r14))));
    zf = ((u64)(((rdx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*8);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r14))));
    zf = ((u64)(((rcx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424F3F10_sub_1424F9BED(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    return F_1424F9D14_sub_1424F9BED(rcx, rdx, r8, r9);
    rsi = (u64)(rbx + r8*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424F9C58;
    L_1424F9C40:;
    rcx = (u64)(rbx);
    rax = F_1406DA640_sub_1424F9BED(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424F9C40;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    L_1424F9C58:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1424F9F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x40ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1424FEE20_sub_1424F9F40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F9F5A;
    rdx = (u64)(u32)(0x60ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1424F9F40(rcx, rdx, r8, r9);
    L_1424F9F5A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1424FA1C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_1424FA1F5;
    rcx = (u64)(*(u16*)(rcx + 0x50));
    rdx = (u64)((u64)(&g_rip_142C527B0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424FA1C6(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(0ULL);
    L_1424FA1F5:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424FA21B;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424FA1C6(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    L_1424FA21B:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424FA22E;
    rdx = (u64)(u32)(0x68ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1424FA1C6(rcx, rdx, r8, r9);
    L_1424FA22E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424FA240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_1424FA275;
    rcx = (u64)(*(u16*)(rcx + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424FA240(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x68) = (u16)(0ULL);
    L_1424FA275:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424FA29B;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424FA240(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(0ULL);
    L_1424FA29B:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424FA2AE;
    rdx = (u64)(u32)(0x88ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1424FA240(rcx, rdx, r8, r9);
    L_1424FA2AE:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424FA330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(((i32)((u32)(rbp)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbp)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbp)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(0ULL);
    rcx = (u64)(rbx + 0x20);
    rax = F_1424FEFB0_sub_1424FA330(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424FA356;
    rdx = (u64)(u32)(0x68ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1424FA330(rcx, rdx, r8, r9);
    L_1424FA356:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424FAAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1424FABA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x21));
    *(u8*)(rcx + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x22));
    *(u8*)(rcx + 0x22) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x28));
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424F8E80_sub_1424FABA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424FACE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 0x68);
    rax = F_140A3CDE0_sub_1424FACE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x80));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x80) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424FAFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424FB3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x58) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424FB3B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rbp + 0x58);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x58) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424FB3B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rbp + 0x58);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x58) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424FB3B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x58));
    rdx = (u64)(rbp + 0x58);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x1c) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x58) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424FB3B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x58));
    rcx = (u64)(rdi + 0x20);
    r8 = (u64)(u32)((u8)(r13));
    *(u8*)(rdi + 0x1d) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1424FBA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x40) = (u16)(rax);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424FBA00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rdi + 0x48) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424FBD22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424FBD22(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424FBD34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x40) = (u8)((u8)(r12));
    rax = F_1405B8080_sub_1424FBD34(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u8*)(rbx + 0x50) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424FBD34(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_1424FBD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_1424FBD70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424FBD70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    r15 = (u64)(rbx + 0x60);
    rcx = (u64)(r15);
    rax = F_142500DE0_sub_1424FBD70(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)((u8)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_1424FBD70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u8*)(rbx + 0x79) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x40) = (u8)((u8)(r12));
    rax = F_1405B8080_sub_1424FBD70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    r14 = (u64)((long long)(short)(*(u16*)(rbx + 0x68)));
    return rax;
}

u64 sub_1424FBEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2c2b60fULL)));
    zf = ((u32)((((u32)(rax)) + (0x2c2b60fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2c2b60fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rax*4) = (u8)(((i32)(*(u8*)(rax + rax*4)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rax + rax*4)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rax + rax*4)) >> ((u8)(rcx) & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rdi + 6) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424FBF03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (7ULL)));
    zf = ((u8)((((u8)(rdx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 8) = (u8)((u8)(rdx));
    *(u8*)(rdi + 7) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)(0xa7f98785ULL);
    rax = F_18B3358BD_sub_1424FBF03(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rsi = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BE8160_sub_1424FBF03(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_1424FBF03(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_1424FBF03(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x44) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_1424FBF03(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x48) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(r14));
    L_1424FBFA0:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424FBF03(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)((u8)(r14));
    rax = F_1405B8080_sub_1424FBF03(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdi = (u64)(rdi + 4);
    *(u8*)(rbx + rbp + 0x5c) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1424FBFA0;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424FBF03(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbp + 0x4c) = (u16)((u32)(rax));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424FC290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_1424FC2B6;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424FC303;
    rsi = (u64)(r13);
    L_1424FC2A0:;
    rbx = (u64)(*(u16*)(r12));
    rcx = (u64)(rdi);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA370_sub_1424FC290(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x30);
    L_1424FC2B6:;
    *(u16*)(rbp + 0x30) = (u16)((u32)(r13));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_1424FC290(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(r13));
    rax = F_1405B8080_sub_1424FC290(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(r13));
    rax = F_1405B8080_sub_1424FC290(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rsi = (u64)(((rsi) + (0x20ULL)));
    zf = ((u64)(((rsi) + (0x20ULL))) == 0); sf = ((u64)(((rsi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10) = (u8)((u8)(rax));
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424FC2A0;
    L_1424FC303:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424FC720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x28));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(r14 + 8) = (u16)(r12);
    rcx = (u64)(rbx + 0x38);
    r8 = (u64)(u32)((u8)(r13));
    rdx = (u64)(r15);
    rax = F_140B98FD0_sub_1424FC720(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    r12 = (u64)(*(u16*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424FC76F;
    rbx = (u64)(u32)((u32)(rax));
    L_1424FC750:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(r13));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15);
    rax = F_140BEAC90_sub_1424FC720(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0xe0ULL)));
    zf = ((u64)(((rdi) + (0xe0ULL))) == 0); sf = ((u64)(((rdi) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424FC750;
    L_1424FC76F:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424FCCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (3ULL)));
    zf = ((u8)((((u8)(rcx)) ^ (3ULL))) == 0); sf = ((u8)((((u8)(rcx)) ^ (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r9 + 0x3e8));
    *(u16*)(r8 + 0x3e8) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x3b8ULL)));
    zf = ((u64)(((rsp) + (0x3b8ULL))) == 0); sf = ((u64)(((rsp) + (0x3b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1424FCD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 - 0x7cb7d3be) = (u8)(((*(u8*)(r11 - 0x7cb7d3be)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r11 - 0x7cb7d3be)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r11 - 0x7cb7d3be)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r11 - 0x7cb7d3be)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x48ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x48ULL)); sf = ((u8)((((u8)(rax)) - (0x48ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x30ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x30ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1424F9940_sub_1424FCD30(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1424FD510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x7c) = (u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x80) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424FDAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_1424FDAE0(rcx, rdx, r8, r9);
    return rax;
}

u64 F_140C593A0_sub_1424C2070(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C2070(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C20A0(u64, u64, u64, u64);
extern u8 g_rip_1429738C0;
u64 F_140C593A0_sub_1424C2280(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C2280(u64, u64, u64, u64);
extern u8 g_rip_142973580;
u64 F_140C593A0_sub_1424C3FE0(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C3FE0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424C4290(u64, u64, u64, u64);
u64 F_1424C43E5_sub_1424C42C0(u64, u64, u64, u64);
extern u8 g_rip_142BE6999;
u64 F_1402AA790_sub_1424C6E90(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C6E90(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424CA590(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CA590(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CA590(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_1424CA590(u64, u64, u64, u64);
u64 F_1124FFC3A_sub_1424CB3F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1424CB3F0(u64, u64, u64, u64);
extern u8 g_rip_142BE6C68;
extern u8 g_rip_142BED740;
extern u8 g_rip_142C52640;
u64 F_14020AD90_sub_1424D28D0(u64, u64, u64, u64);
extern u8 g_rip_142C2C018;
u64 F_14020ACA0_sub_1424DB8E0(u64, u64, u64, u64);
extern u8 g_rip_142850140;
extern u8 g_rip_142974E90;
extern u8 g_rip_1429756E0;
u64 F_1405B8080_sub_1424E0600(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E0600(u64, u64, u64, u64);
u64 F_1405B87B0_sub_1424E0600(u64, u64, u64, u64);
u64 F_140B80010_sub_1424E0600(u64, u64, u64, u64);
u64 F_141C48990_sub_1424E0600(u64, u64, u64, u64);
u64 F_1424E0120_sub_1424E0600(u64, u64, u64, u64);
u64 F_140BEAE90_sub_1424E9C90(u64, u64, u64, u64);
u64 F_1424EAD8D_sub_1424EACC0(u64, u64, u64, u64);
extern u8 g_rip_142C31738;
extern u8 g_rip_142C31739;
extern u8 g_rip_142975A08;
u64 F_1402AA370_sub_1424F0F90(u64, u64, u64, u64);
u64 F_140C71270_sub_1424F0F90(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424F1FC0(u64, u64, u64, u64);
extern u8 g_rip_142C52668;
extern u8 g_rip_142C52669;
u64 F_14020ACA0_sub_1424F9C5A(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424F9C5A(u64, u64, u64, u64);
u64 F_1424F3F10_sub_1424F9C5A(u64, u64, u64, u64);
u64 F_140BE8160_sub_1424FB4E1(u64, u64, u64, u64);
u64 F_1424FB2ED_sub_1424FB4E1(u64, u64, u64, u64);
u64 F_1424A7C10_sub_1424FFB2F(u64, u64, u64, u64);
u64 F_1424FF030_sub_1424FFB2F(u64, u64, u64, u64);

u64 sub_1424C2070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C2070(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C2070(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x108) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 0x29779789) = (u16)(((*(u16*)(rsi + 0x29779789)) - ((u32)(rbp)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973880));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C2070(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C20A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 0x29779789) = (u16)(((*(u16*)(rsi + 0x29779789)) - ((u32)(rbp)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973880));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C20A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C2280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1429738C0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C2280(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C2280(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x108) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax + 0x53))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax + 0x53)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax + 0x53)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1429738C0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C2280(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C2450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rbx)); rbx = (u64)(u32)(*(u16*)(rax)); *(u16*)(rax) = (u16)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rbx + 0xe887) = (u8)(((*(u8*)(rbx + 0xe887)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xe887)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xe887)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x108) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    *(u16*)(rsi + 0x110) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C3FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C3FE0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424C3FE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x108) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbp + 0x40005ce7) = (u16)((~(*(u16*)(rbp + 0x40005ce7))));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973580));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C593A0_sub_1424C3FE0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C4060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((((u16)(*(u16*)(rdi)) >> ((0x10ULL) & 15)) | ((u16)(*(u16*)(rdi)) << ((16 - ((0x10ULL) & 15)) & 15))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)(((*(u16*)(rcx + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    return rax;
    return rax;
}

u64 sub_1424C4290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_1424C42AD;
    rcx = (u64)(*(u16*)(r15));
    r8 = (u64)(u32)(r13 - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6998));
    rax = F_14020AD90_sub_1424C4290(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(r13);
    L_1424C42AD:;
    *(u16*)(rsp + 0x68) = (u16)(r12);
    r12 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_1424C42C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_1424C4302;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0xa0) = (u16)(((*(u16*)(rsi + 0xa0)) & (r12)));
    zf = ((u16)(((*(u16*)(rsi + 0xa0)) & (r12))) == 0); sf = ((u16)(((*(u16*)(rsi + 0xa0)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xa0) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r13);
    *(u16*)(rbx + 8) = (u16)(r13);
    return F_1424C43E5_sub_1424C42C0(rcx, rdx, r8, r9);
    L_1424C4302:;
    rcx = (u64)(*(u16*)(rsi + 0xa0));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    return rax;
}

u64 sub_1424C4340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    if (cf) goto L_1424C4344;
    L_1424C4344:;
    rcx = (u64)((u64)(&g_rip_142BE6999));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424C4376;
    L_1424C4360:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424C4360;
    L_1424C4376:;
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE6998));
    rdx = (u64)(u32)(0xbULL);
    return rax;
}

u64 sub_1424C4B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)(*(u16*)(rcx + rax)); *(u16*)(rcx + rax) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x118));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x118) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C6E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(rdi + 0x1db5086c)); *(u16*)(rdi + 0x1db5086c) = (u16)(_xt); }
    rcx = (u64)(u32)(0x4804c0d0ULL);
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3a1aULL);
    rax = F_1405B8D10_sub_1424C6E90(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_1424C6E90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424C9930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x41000000) = (u16)(((*(u16*)(rax + 0x41000000)) - (0x84808bULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x84) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x9c));
    *(u16*)(r9 + 0x9c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x88));
    *(u16*)(r9 + 0x88) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0xa0));
    *(u16*)(r9 + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x8c));
    *(u16*)(r9 + 0x8c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0xa4));
    *(u16*)(r9 + 0xa4) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_1424CA590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdx);
    rdx = (u64)(u32)(0x307bULL);
    rax = F_1405B8D10_sub_1424CA590(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x8948a79de9f213fb));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(0x307eULL);
    rax = F_1405B8D10_sub_1424CA590(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_1424CA5F0:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CA5F0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_1424CA590(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CA590(rcx, rdx, r8, r9);
    L_1424CA614:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CA614;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424CA590(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CB270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rax) = (u8)((u8)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CB3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rax = F_1124FFC3A_sub_1424CB3F0(rcx, rdx, r8, r9);
    rbx = (u64)(((long long)(rdx) * (long long)(0x11ULL)));
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1424CB3F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424CB560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)((u32)(rsi)) << ((0x81ULL) & 31)) | ((u32)((u32)(rsi)) >> ((32 - ((0x81ULL) & 31)) & 31))));
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424D28D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424D2971;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rbx = (u64)(rcx + 0x70);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424D28F1:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424D2910;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424D28D0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    L_1424D2910:;
    { u16 _a = (u16)(*(u16*)(rbx - 8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424D2931;
    rcx = (u64)(*(u16*)(rbx - 0x18));
    rdx = (u64)((u64)(&g_rip_142BED740));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424D28D0(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x18) = (u16)(rsi);
    L_1424D2931:;
    { u16 _a = (u16)(*(u16*)(rbx - 0x28)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424D2952;
    rcx = (u64)(*(u16*)(rbx - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424D28D0(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x38) = (u16)(rsi);
    L_1424D2952:;
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x70);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424D28F1;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    L_1424D2971:;
    return rax;
    *(u16*)(rdx - 0x1c) = (u16)(((*(u16*)(rdx - 0x1c)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rdx - 0x1c)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x1c)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xea424cddULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u16*)(0x246c8948dac336c6));
    *(u8*)(rcx + 0x56) = (u8)(((*(u8*)(rcx + 0x56)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x56)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x56)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx));
    rsi = (u64)(rax + rax*4);
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424D2A39;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rdi + 0x70);
    L_1424D29C0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424D29DF;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424D28D0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rbp);
    L_1424D29DF:;
    { u16 _a = (u16)(*(u16*)(rbx - 8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424D2A00;
    rcx = (u64)(*(u16*)(rbx - 0x18));
    rdx = (u64)((u64)(&g_rip_142BED740));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424D28D0(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x18) = (u16)(rbp);
    L_1424D2A00:;
    { u16 _a = (u16)(*(u16*)(rbx - 0x28)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424D2A21;
    rcx = (u64)(*(u16*)(rbx - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424D28D0(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x38) = (u16)(rbp);
    L_1424D2A21:;
    rdi = (u64)(((rdi) + (0xa0ULL)));
    zf = ((u64)(((rdi) + (0xa0ULL))) == 0); sf = ((u64)(((rdi) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424D29C0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1424D2A39:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424D2A62;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C52640));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424D28D0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rbp);
    L_1424D2A62:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424DA5A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rcx - 0x3e74b7f0) = (u8)(((*(u8*)(rcx - 0x3e74b7f0)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return rax;
    return rax;
}

u64 sub_1424DB7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r13))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r13)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r13)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 - 1) = (u8)(((*(u8*)(r14 - 1)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r14 - 1)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r14 - 1)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1424DB8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1424DB8E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424DB8E0;
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C2C018));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1424DB8E0(rcx, rdx, r8, r9);
    *(u16*)(r13) = (u16)(rax);
    rax = (u64)(r14);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_1424DC1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    rax = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    r8 = (u64)((u64)(&g_rip_142850140));
    rax = (u64)(((rax) + (*(u16*)(rdx))));
    zf = ((u64)(((rax) + (*(u16*)(rdx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_1424DEE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1429756E0));
    return rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x543cb103ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x19ULL) + (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rax = (u64)((u64)(&g_rip_142850140));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142974E90));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
    return rax;
}

u64 sub_1424E0600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    r12 = (u64)(rcx);
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_1424E0600(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x50));
    rax = (u64)(u32)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (7ULL)));
    zf = ((u8)((((u8)(rcx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r12) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1424E08EB;
    rbx = (u64)(u32)((u8)(rcx));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424E0600(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x50));
    rax = (u64)(u32)((u32)(rsi));
    rbx = (u64)(u32)((((u32)(rbx)) << (5ULL)));
    zf = ((u32)((((u32)(rbx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << (5ULL)));
    zf = ((u8)((((u8)(rsi)) << (5ULL))) == 0); sf = ((u8)((((u8)(rsi)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x41) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x21ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1424E08EB;
    rdx = (u64)(rbp + 0x50);
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_1424E0600(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x50));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x62) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x81ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1424E08EB;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_1424E0600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r12 + 0xe4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_1424E0600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdi + 0x1c))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdi + 0x1c))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdi + 0x1c))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdi + 0x1c)))) >> (31)) & 1; of = 0;
    rcx = (u64)(((long long)(rdx) * (long long)(0xbULL)));
    rcx = (u64)(((rcx) + (7ULL)));
    zf = ((u64)(((rcx) + (7ULL))) == 0); sf = ((u64)(((rcx) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1424E08EB;
    r13 = (u64)(r12 + 0xe8);
    rcx = (u64)(r13);
    *(u16*)(rbp - 0x18) = (u16)(r13);
    rax = F_140B80010_sub_1424E0600(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(r12));
    rdx = (u64)(r12);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B87B0_sub_1424E0600(rcx, rdx, r8, r9);
    *(u8*)(rbx + r12) = (u8)((u8)(r14));
    rdx = (u64)(r12 + 0x41);
    rbx = (u64)(u32)(*(u16*)(r12 + 0x41));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_1424E0600(rcx, rdx, r8, r9);
    *(u8*)(rbx + r12 + 0x41) = (u8)((u8)(r14));
    rdx = (u64)(r12 + 0x62);
    rbx = (u64)(u32)(*(u16*)(r12 + 0x62));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_1424E0600(rcx, rdx, r8, r9);
    *(u8*)(rbx + r12 + 0x62) = (u8)((u8)(r14));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r12 + 0xf0)));
    rsi = (rsi & ~0xFFULL) | (u8)(8ULL);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424E088E;
    rax = (u64)(*(u16*)(r13));
    r12 = (u64)(u32)((u32)(r14));
    r15 = (u64)(u32)((u32)(r14));
    L_1424E0770:;
    rax = (u64)(((rax) + (r15)));
    zf = ((u64)(((rax) + (r15))) == 0); sf = ((u64)(((rax) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(rax);
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424E07BD;
    rdx = (u64)(rbp + 0x50);
    *(u8*)(rbp + 0x50) = (u8)((u8)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_1424E0600(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x60);
    rcx = (u64)(rdi);
    *(u8*)(rbp + 0x60) = (u8)((u8)(r14));
    rax = F_1405B8080_sub_1424E0600(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x60));
    r13 = (u64)(u32)(rbx*8);
    rax = (u64)(u32)((u32)(rdx));
    rsi = (rsi & ~0xFFULL) | (u8)(3ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (3ULL)));
    zf = ((u8)((((u8)(rdx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1424E0854;
    L_1424E07BD:;
    rbx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(rbp - 0x28);
    r13 = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)((u8)(r13));
    *(u8*)(rbp - 0x28) = (u8)((u8)(r14));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_1424E0600(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp - 0x28));
    rcx = (u64)(u32)(8ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rsi))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rsi))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rsi))); sf = ((u8)((((u8)(rcx)) - ((u8)(rsi)))) >> (7)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r13));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    r13 = (u64)(u32)(r8*8);
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1424E0815;
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (3ULL)));
    zf = ((u8)((((u8)(rdx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + (3ULL)));
    zf = ((u8)((((u8)(rsi)) + (3ULL))) == 0); sf = ((u8)((((u8)(rsi)) + (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1424E0854;
    L_1424E0815:;
    rcx = (u64)(u32)((u8)(rsi));
    rdx = (u64)(rbp - 0x27);
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u32)(rax));
    *(u8*)(rbp - 0x27) = (u8)((u8)(r14));
    rax = F_1405B8080_sub_1424E0600(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp - 0x27));
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) - (5ULL)));
    zf = ((u8)((u8)(rsi)) == (u8)(5ULL)); cf = ((u8)((u8)(rsi)) < (u8)(5ULL)); sf = ((u8)((((u8)(rsi)) - (5ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(u32)((u8)(rsi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rsi))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rsi))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rsi))); sf = ((u8)((((u8)(rcx)) - ((u8)(rsi)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r8));
    L_1424E0854:;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rbp - 0x18));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r13));
    { u16 _a = (u16)(*(u16*)(rax + r15 + 8)), _b = (u16)(0x401ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1424E08EB;
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    r15 = (u64)(((r15) + (0x10ULL)));
    zf = ((u64)(((r15) + (0x10ULL))) == 0); sf = ((u64)(((r15) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r12), _b = (u64)(*(u16*)(rbp - 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1424E0770;
    r12 = (u64)(*(u16*)(rbp + 0x48));
    rax = (u64)(u32)(*(u16*)(r12 + 0xf0));
    L_1424E088E:;
    r15 = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424E08D3;
    rbx = (u64)(r14);
    rsi = (u64)(r14);
    L_1424E08A0:;
    rax = (u64)(*(u16*)(r13));
    rdx = (u64)(rdi);
    r9 = (u64)(u32)(*(u8*)(rbp + 0x58));
    rcx = (u64)(u32)((u32)(r14));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + rsi + 8));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C48990_sub_1424E0600(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424E08EB;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1424E08A0;
    L_1424E08D3:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1424E08EB;
    rcx = (u64)(r12);
    rax = F_1424E0120_sub_1424E0600(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424E08EB;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1424E08ED;
    L_1424E08EB:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424E08ED:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E9C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 2) = (u16)((((u16)(*(u16*)(rbp + 2)) << ((0xc9ULL) & 15)) | ((u16)(*(u16*)(rbp + 2)) >> ((16 - ((0xc9ULL) & 15)) & 15))));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x423) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r9));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + ((u8)(r9))));
    zf = ((u8)((((u8)(r9)) + ((u8)(r9)))) == 0); sf = ((u8)((((u8)(r9)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) >> (7ULL)));
    zf = ((u8)((((u8)(r9)) >> (7ULL))) == 0); sf = ((u8)((((u8)(r9)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x425) = (u8)((u8)(r9));
    *(u8*)(rbx + 0x424) = (u8)((u8)(rax));
    rax = F_140BEAE90_sub_1424E9C90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x120);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140BEAE90_sub_1424E9C90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1a0);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140BEAE90_sub_1424E9C90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x220);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140BEAE90_sub_1424E9C90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x2a0);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140BEAE90_sub_1424E9C90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x320);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140BEAE90_sub_1424E9C90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x3a0);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140BEAE90_sub_1424E9C90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424EA550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6fc710ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_1424EACC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    return F_1424EAD8D_sub_1424EACC0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(rdi);
    return rax;
}

u64 sub_1424ED81E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 8) = (u16)(r15);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    rax = (u64)(0x7878787878787879ULL);
    *(u16*)(rcx + 8) = (u16)(r15);
    rcx = (u64)(((i32)(*(u16*)(rdx + 8)) * (i32)(0x88ULL)));
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rdx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x88) = (u16)(r12);
    rbx = (u64)(rcx + rdi);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    r12 = (u64)(rdx);
    r12 = (u64)(((long long)(r12) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r12);
    return rax;
}

u64 sub_1424EE107(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbx); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C31739));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C31738));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424EE156;
    L_1424EE140:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424EE140;
    L_1424EE156:;
    rcx = (u64)(rdx + rdx*2);
    return rax;
}

u64 sub_1424EEC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rsi - 0x10));
    rbx = (u64)(*(u16*)(rsi - 0x18));
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6C68));
    r15 = (u64)(((r15) << (2ULL)));
    zf = ((u64)(((r15) << (2ULL))) == 0); sf = ((u64)(((r15) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rbx + r15);
    r15 = (u64)(((long long)(r15) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424EECA6;
    L_1424EEC90:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424EEC90;
    L_1424EECA6:;
    rcx = (u64)(r15*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    return rax;
}

u64 sub_1424F009F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 0x10);
    return rax;
}

u64 sub_1424F0F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_142975A08));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    rax = (u64)(rcx + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    rax = (u64)(0x800000000000001aULL);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)(0ULL);
    rcx = (u64)(r9);
    rax = F_1402AA370_sub_1424F0F90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rdi);
    rax = F_140C71270_sub_1424F0F90(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u64)(&g_rip_142975A08));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x50);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    rax = (u64)(0x800000000000001aULL);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x40) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_1424F1350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x140);
    *(u16*)(rcx + 0x128) = (u16)(rax);
    rax = (u64)(0x800000000000001aULL);
    *(u16*)(rcx + 0x138) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x1c) = (u16)(rdx);
    *(u16*)(rcx + 0x24) = (u16)(rdx);
    *(u16*)(rcx + 0x2c) = (u16)(rdx);
    *(u8*)(rcx + 0x34) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x3c) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x44) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x4c) = (u8)((u8)(rdx));
    return rax;
}

u64 sub_1424F1FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x74b6d3bf) = (u8)(((*(u8*)(r8 - 0x74b6d3bf)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x74b6d3bf)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x74b6d3bf)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x74b6d3bf)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u8*)(rsp + 0x50) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_1424F1FC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rbx = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_1424F1FC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (u64)(r14 + 0x20);
    r8 = (u64)(u32)((((u32)(r8)) >> (7ULL)));
    zf = ((u32)((((u32)(r8)) >> (7ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_1424F604D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1424F7676(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rcx));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    *(u8*)(r14 + 0x3f1) = (u8)((u8)(rax));
    rax = (u64)(r14);
    *(u16*)(r14 + 0x3e8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F9C5A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1424F9C78;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C52668));
    rax = F_14020AD90_sub_1424F9C5A(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    L_1424F9C78:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C52668));
    rcx = (u64)((u64)(&g_rip_142C52669));
    rdx = (u64)(*(u16*)(r14 + 8));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F9CB6;
    L_1424F9CA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424F9CA0;
    L_1424F9CB6:;
    rcx = (u64)(rdx + rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C52668));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1424F9C5A(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rdx + rdx*8);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424F3F10_sub_1424F9C5A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F9F2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)((u8)(rax)) >> ((1ULL) & 7)) | ((u8)((u8)(rax)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(0x83485708245c8948) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1424FB4E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((i32)(*(u16*)(r14 + 8)) * (i32)(0x158ULL)));
    rdx = (u64)(((long long)(rdi) * (long long)(0x158ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(r14))));
    zf = ((u64)(((rcx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r14))));
    zf = ((u64)(((rdx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424FB527;
    rax = (u64)(rcx + 0x150);
    L_1424FB505:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424FB515;
    *(u16*)(rax - 0x10) = (u16)(r15);
    *(u16*)(rax - 8) = (u16)(r15);
    *(u16*)(rax) = (u16)(r15);
    L_1424FB515:;
    rcx = (u64)(((rcx) + (0x158ULL)));
    zf = ((u64)(((rcx) + (0x158ULL))) == 0); sf = ((u64)(((rcx) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x158ULL)));
    zf = ((u64)(((rax) + (0x158ULL))) == 0); sf = ((u64)(((rax) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424FB505;
    L_1424FB527:;
    *(u16*)(r14 + 8) = (u16)(rdi);
    return F_1424FB2ED_sub_1424FB4E1(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(u32)((u8)(r8));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140BE8160_sub_1424FB4E1(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x40);
    return rax;
}

u64 sub_1424FC8E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x38) = (u16)(((*(u16*)(rdi + 0x38)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424FE6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(rcx);
    r14 = (u64)(0x7fffffffffffffffULL);
    if ((sf != of)) goto L_1424FE72F;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (r14)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (r14))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424FE72F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rcx + 8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rax = (u64)(rcx);
    rbp = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) << (3ULL)));
    zf = ((u64)(((rbp) << (3ULL))) == 0); sf = ((u64)(((rbp) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1424FFB2F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi));
    r15 = (u64)(*(u16*)(rsp + 0xf8));
    rdi = (u64)(((long long)(rcx) * (long long)(0xe0ULL)));
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424FFB74;
    rbx = (u64)(rsi + 0x48);
    L_1424FFB50:;
    rcx = (u64)(rbx + 0x18);
    rax = F_1424A7C10_sub_1424FFB2F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1424FF030_sub_1424FFB2F(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xe0ULL)));
    zf = ((u64)(((rbx) + (0xe0ULL))) == 0); sf = ((u64)(((rbx) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x48);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424FFB50;
    rax = (u64)(*(u16*)(r14));
    L_1424FFB74:;
    rdi = (u64)(*(u16*)(rsp + 0x108));
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x120));
    rax = (u64)(0x4924924924924925ULL);
    rax = (u64)((long long)rax * (long long)(rsi)); rdx = 0;
    rsi = (u64)(*(u16*)(rsp + 0x110));
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r13);
    *(u16*)(r14 + 8) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x128ULL)));
    zf = ((u64)(((rsp) + (0x128ULL))) == 0); sf = ((u64)(((rsp) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142C524C0;
extern u8 g_rip_142C524C1;
u64 F_14020ACA0_sub_1424C02A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424C02A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1424C02A0(u64, u64, u64, u64);
extern u8 g_rip_142C525A0;
u64 F_14020ACA0_sub_1424C0530(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424C0530(u64, u64, u64, u64);
extern u8 g_rip_142973860;
u64 F_140C593A0_sub_1424C1390(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C1390(u64, u64, u64, u64);
extern u8 g_rip_1429730C0;
u64 F_140C599A0_sub_1424C1450(u64, u64, u64, u64);
u64 F_140C593A0_sub_1424C29A0(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424C29A0(u64, u64, u64, u64);
extern u8 g_rip_1429730A0;
extern u8 g_rip_142973960;
u64 F_140A3CDE0_sub_1424C4470(u64, u64, u64, u64);
u64 F_1424EE740_sub_1424C4E30(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1424C53A0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_1424C53A0(u64, u64, u64, u64);
u64 F_1424EE7D0_sub_1424C53A0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C61D0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_1424C61D0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C6210(u64, u64, u64, u64);
u64 F_1405B8E50_sub_1424C6210(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C6450(u64, u64, u64, u64);
u64 F_1405B8E50_sub_1424C6450(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C6590(u64, u64, u64, u64);
u64 F_1405B8E50_sub_1424C6590(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C6690(u64, u64, u64, u64);
u64 F_1405B8E50_sub_1424C6690(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C66D0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_1424C66D0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_1424C6790(u64, u64, u64, u64);
u64 F_1405B8E50_sub_1424C6790(u64, u64, u64, u64);
extern u8 g_rip_142973B68;
u64 F_1405B8080_sub_1424C7560(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424C7560(u64, u64, u64, u64);
u64 F_1405B81C0_sub_1424C7560(u64, u64, u64, u64);
u64 F_140B965A0_sub_1424C7560(u64, u64, u64, u64);
extern u8 g_rip_142973F98;
u64 F_1405B8D10_sub_1424CF3C0(u64, u64, u64, u64);
u64 F_1405B9730_sub_1424CF3C0(u64, u64, u64, u64);
u64 F_140A3D480_sub_1424CF3C0(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_1424CF3C0(u64, u64, u64, u64);
u64 F_1424D3170_sub_1424D3510(u64, u64, u64, u64);
u64 F_1514D3846_sub_1424D3840(u64, u64, u64, u64);
u64 F_140C59300_sub_1424D4CC0(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424D4D40(u64, u64, u64, u64);
u64 F_140C59300_sub_1424D4D40(u64, u64, u64, u64);
extern u8 g_rip_142974B28;
u64 F_140C593A0_sub_1424D59B0(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424D59B0(u64, u64, u64, u64);
extern u8 g_rip_142974A68;
u64 F_140C593A0_sub_1424D5C90(u64, u64, u64, u64);
u64 F_1424C4460_sub_1424D5C90(u64, u64, u64, u64);
extern u8 g_rip_142974AA8;
u64 F_1424D5FF0_sub_1424D5F40(u64, u64, u64, u64);
u64 F_1424D7A90_sub_1424D5F40(u64, u64, u64, u64);
u64 F_140C5A720_sub_1424D6100(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424D6290(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424D6290(u64, u64, u64, u64);
u64 F_140C59830_sub_1424D6290(u64, u64, u64, u64);
u64 F_140C5CAD0_sub_1424D6290(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424D6320(u64, u64, u64, u64);
u64 F_140C5CAD0_sub_1424D6320(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424D77D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424D77D0(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424D7DA0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424D7DA0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424D7E00(u64, u64, u64, u64);
u64 F_140C5CAD0_sub_1424D7E00(u64, u64, u64, u64);
u64 F_1424E6360_sub_1424E7890(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424E91F0(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_1424E91F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424E91F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424E91F0(u64, u64, u64, u64);
extern u8 g_rip_142C52198;
u64 F_14020AD90_sub_1424EDE90(u64, u64, u64, u64);
u64 F_1402240A0_sub_1424EDE90(u64, u64, u64, u64);
u64 F_1424ED6D0_sub_1424EDE90(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1424EE810(u64, u64, u64, u64);
u64 F_1405B8E50_sub_1424EE810(u64, u64, u64, u64);
u64 F_140C5E610_sub_1424EE810(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424F0650(u64, u64, u64, u64);
u64 F_1402240A0_sub_1424F0650(u64, u64, u64, u64);
u64 F_1406DA640_sub_1424F0650(u64, u64, u64, u64);
u64 F_1409BD300_sub_1424F0650(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_1424F0650(u64, u64, u64, u64);
extern u8 g_rip_1429759E8;
u64 F_140C5A720_sub_1424F0982(u64, u64, u64, u64);
u64 F_140C5A720_sub_1424F0F40(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424F1900(u64, u64, u64, u64);
u64 F_140C71270_sub_1424F1900(u64, u64, u64, u64);
u64 F_140C63710_sub_1424F1D40(u64, u64, u64, u64);
u64 F_140C726D0_sub_1424F1EA0(u64, u64, u64, u64);
u64 F_140C72250_sub_1424F1EC0(u64, u64, u64, u64);
extern u8 g_rip_14278D430;
extern u8 g_rip_14278D410;
u64 F_1424F8C60_sub_1424FAAC0(u64, u64, u64, u64);
u64 F_1424F9B40_sub_1424FAAC0(u64, u64, u64, u64);
u64 F_1402AA370_sub_1424FC320(u64, u64, u64, u64);
u64 F_1405B8080_sub_1424FC320(u64, u64, u64, u64);
u64 F_1405B8120_sub_1424FC320(u64, u64, u64, u64);
u64 F_140BE8160_sub_1424FC320(u64, u64, u64, u64);
u64 F_1424FE6D0_sub_1424FE640(u64, u64, u64, u64);
extern u8 g_rip_142C52740;
extern u8 g_rip_142C52741;
u64 F_14020ACA0_sub_1424FFBC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424FFBC0(u64, u64, u64, u64);
u64 F_1424FE530_sub_1424FFBC0(u64, u64, u64, u64);
u64 F_1424FEEA0_sub_1424FFBC0(u64, u64, u64, u64);

u64 sub_1424C02A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 8));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1424C02FC;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx + rax);
    { u64 _a = (u64)(rsi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424C044E;
    rbx = (u64)(((rbx) - (rdx)));
    zf = ((u64)(rbx) == (u64)(rdx)); cf = ((u64)(rbx) < (u64)(rdx)); sf = ((u64)(((rbx) - (rdx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1424C02A0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rdi))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbx) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424C02FC:;
    if ((cf || zf)) goto L_1424C044E;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rax = (u64)(rdx);
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1424C0414;
    rcx = (u64)(rdx);
    r8 = (u64)(0x3fffffffffffffffULL);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rcx = (u64)(rsi); }
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C524C1));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C524C0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424C0386;
    L_1424C0370:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424C0370;
    L_1424C0386:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C524C0));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1424C02A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424C03E8;
    L_1424C03D0:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r9 + 0x10);
    *(u16*)(r9 - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424C03D0;
    rcx = (u64)(*(u16*)(rdi));
    L_1424C03E8:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1424C0408;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C524C0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424C02A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_1424C0408:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_1424C0417;
    L_1424C0414:;
    rbx = (u64)(*(u16*)(rcx));
    L_1424C0417:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424C044A;
    L_1424C0436:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424C0441;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    L_1424C0441:;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424C0436;
    L_1424C044A:;
    *(u16*)(rdi + 8) = (u16)(rsi);
    L_1424C044E:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C0530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x79206bULL)));
    zf = ((u32)((((u32)(rax)) + (0x79206bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x79206bULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424C0556;
    L_1424C0540:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424C0540;
    L_1424C0556:;
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C525A0));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1424C0530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    r10 = (u64)(((r10) << (5ULL)));
    zf = ((u64)(((r10) << (5ULL))) == 0); sf = ((u64)(((r10) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424C05C1;
    L_1424C05A0:;
    xmm[0] = (u64)(*(u16*)(rcx));
    r9 = (u64)(r9 + 0x20);
    *(u16*)(r9 - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 0x10) = (u16)(xmm[1]);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424C05A0;
    rcx = (u64)(*(u16*)(rdi));
    L_1424C05C1:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1424C05E1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C525A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424C0530(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_1424C05E1:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_1424C05F0;
    rbx = (u64)(*(u16*)(rcx));
    L_1424C05F0:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424C0628;
    L_1424C0610:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424C061F;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    L_1424C061F:;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424C0610;
    L_1424C0628:;
    *(u16*)(rdi + 8) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C1390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142973860));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    r14 = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u8)(r9));
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C1390(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(r14 + 0x20);
    rax = F_1424C4460_sub_1424C1390(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r14);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(r14 + 0x118) = (u8)((u8)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0x108) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C1450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1429730C0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rax = F_140C599A0_sub_1424C1450(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx));
    rax = (u64)(rsi);
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1424C29A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r9));
    xmm[6] = (u64)(xmm[2]);
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424C29A0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(r14 + 0x20);
    rax = F_1424C4460_sub_1424C29A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe8));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1424C3DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1429730A0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_1424C4070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142973960));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1424C4470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x6c));
    *(u16*)(rcx + 0x6c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x7c));
    *(u16*)(rcx + 0x7c) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x84));
    *(u16*)(rcx + 0x84) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x88));
    *(u16*)(rcx + 0x88) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x8c));
    *(u8*)(rcx + 0x8c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x8d));
    rdx = (u64)(((rdx) + (0x90ULL)));
    zf = ((u64)(((rdx) + (0x90ULL))) == 0); sf = ((u64)(((rdx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x8d) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x90ULL)));
    zf = ((u64)(((rcx) + (0x90ULL))) == 0); sf = ((u64)(((rcx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A3CDE0_sub_1424C4470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0xa8));
    *(u16*)(rdi + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0xac));
    *(u8*)(rdi + 0xac) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(rdi + 0xb0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0xc0));
    *(u16*)(rdi + 0xc0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xd0));
    *(u16*)(rdi + 0xd0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xd8));
    *(u16*)(rdi + 0xd8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0xe0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0xe0) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C4E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424C4E42;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424C4E42:;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424EE740_sub_1424C4E30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x118));
    { u8 _a = (u8)(*(u8*)(rbx + 0x118)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424C4E64;
    *(u8*)(rbx + 0x118) = (u8)((u8)(rax));
    L_1424C4E64:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x118));
    xmm[0] = (u64)(*(u16*)(rdi + 0x110));
    *(u16*)(rbx + 0x110) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x118) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424C53A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424EE7D0_sub_1424C53A0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x110));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rsi);
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1405B8E50_sub_1424C53A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x114));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_1424C53A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x118));
    return rax;
}

u64 sub_1424C61D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3a03ULL);
    rax = F_1405B8D10_sub_1424C61D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = F_1405B8E50_sub_1424C61D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424C6210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x39fdULL);
    rax = F_1405B8D10_sub_1424C6210(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = F_1405B8E50_sub_1424C6210(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424C6450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3a2aULL);
    rax = F_1405B8D10_sub_1424C6450(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = F_1405B8E50_sub_1424C6450(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424C6590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3a30ULL);
    rax = F_1405B8D10_sub_1424C6590(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = F_1405B8E50_sub_1424C6590(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424C6690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x39feULL);
    rax = F_1405B8D10_sub_1424C6690(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = F_1405B8E50_sub_1424C6690(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424C66D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x39fcULL);
    rax = F_1405B8D10_sub_1424C66D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = F_1405B8E50_sub_1424C66D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424C6790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3a04ULL);
    rax = F_1405B8D10_sub_1424C6790(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = F_1405B8E50_sub_1424C6790(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1424C7560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    xmm[0] = (u64)(0);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_142973B68));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(r9);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = F_140B965A0_sub_1424C7560(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424C7560(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x140) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424C7560(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x144) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B81C0_sub_1424C7560(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x148) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424C7E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_142973F98));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(r9 + 0x30);
    *(u16*)(r9 + 0x18) = (u16)((u32)(rcx));
    *(u16*)(r9 + 0x20) = (u16)(rcx);
    *(u16*)(r9 + 0x28) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    rdx = (u64)(u32)(0x3ffULL);
    *(u16*)(r9 + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1424CF3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0xa0);
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_1424CF3C0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    cf = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)(0x48f38fbeULL);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(0x37d5ULL);
    rax = F_1405B8D10_sub_1424CF3C0(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_1424CF420:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CF420;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_1424CF3C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_1424CF3C0(rcx, rdx, r8, r9);
    L_1424CF444:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424CF444;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_1424CF3C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D3510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424D3170_sub_1424D3510(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rdi + 0x38) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rbx + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x48) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424D3840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1514D3846_sub_1424D3840(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x1d8) = (u16)(((*(u16*)(rdi + 0x1d8)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rdi + 0x1e8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x1f0));
    xmm[0] = (u64)(*(u16*)(rbx + 0x200));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdi + 0x1f0) = (u16)(xmm[1]);
    *(u16*)(rdi + 0x200) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D4CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14278E710));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    r14 = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    rax = F_140C59300_sub_1424D4CC0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0x30) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi));
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    xmm[2] = (u64)(*(u16*)(rsi + 0x20));
    xmm[3] = (u64)(*(u16*)(rsi + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x38) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x48) = (u16)(xmm[1]);
    *(u16*)(r14 + 0x58) = (u16)(xmm[2]);
    *(u16*)(r14 + 0x68) = (u16)(xmm[3]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D4D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    rax = (u64)((u64)(&g_rip_14278E710));
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C59300_sub_1424D4D40(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsi + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsi + 0x30) = (u16)((u32)(rbp));
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = F_1402AA370_sub_1424D4D40(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_1424D4E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r9));
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
}

u64 sub_1424D58C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rcx)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rcx)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rcx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x138) = (u16)(xmm[3]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x7aULL) - (cf ? 1 : 0)));
    rbp = (u64)(u32)((long long)(i32)((u32)(rcx)));
    return rax;
}

u64 sub_1424D59B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142974B28));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    r14 = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(r9));
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424D59B0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(r14 + 0x20);
    rax = F_1424C4460_sub_1424D59B0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r14);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 0x118) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0x108) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D5C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x50) = (u8)(((*(u8*)(rsp + 0x50)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x10c) = (u16)(xmm[0]);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D5C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142974A68));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    rdi = (u64)(rdx);
    rax = F_140C593A0_sub_1424D5C90(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_1424C4460_sub_1424D5C90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1424D5D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x108) = (u16)(xmm[0]);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D5F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x78ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x39) = (u8)((*(u8*)(rax - 0x39)) - 1); zf = ((u8)(*(u8*)(rax - 0x39)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x108) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(0x5c894852a0082bb4) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    rax = (u64)((u64)(&g_rip_142974AA8));
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424D5FF0_sub_1424D5F40(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1424D7A90_sub_1424D5F40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    return rax;
}

u64 sub_1424D6100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x41ULL) - (cf ? 1 : 0)));
    *(u8*)(rsi + 0x5c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(r14 + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x24));
    *(u16*)(r14 + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x28));
    *(u16*)(r14 + 0x68) = (u16)((u32)(rax));
    rax = F_140C5A720_sub_1424D6100(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(r15 + 0x180));
    rdx = (u64)(r15 + 0x1a0);
    *(u8*)(r14 + 0x1c0) = (u8)((u8)(rax));
    rcx = (u64)(r14 + 0x1e0);
    rax = (u64)(u32)(*(u8*)(r15 + 0x181));
    *(u8*)(r14 + 0x1c1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r15 + 0x182));
    *(u8*)(r14 + 0x1c2) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(r15 + 0x188));
    *(u16*)(r14 + 0x1c8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(r15 + 0x198));
    *(u8*)(r14 + 0x1d8) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1424D6290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    rax = (u64)((u64)(&g_rip_142974A48));
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C59830_sub_1424D6290(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_1424D6290(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_1424D6290(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424D6290(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x34) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424D6290(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rsi + 0x40);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsi + 0x38) = (u16)(xmm[0]);
    rdx = (u64)(rdi);
    rax = F_140C5CAD0_sub_1424D6290(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D6320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x34) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424D6320(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rsi + 0x40);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsi + 0x38) = (u16)(xmm[0]);
    rdx = (u64)(rdi);
    rax = F_140C5CAD0_sub_1424D6320(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D63C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[1]);
    *(u16*)(rcx + 4) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    *(u16*)(rcx + 0xc) = (u16)(xmm[3]);
    return rax;
    return rax;
}

u64 sub_1424D7350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x8b48fe0eULL)));
    zf = ((u32)((((u32)(rax)) | (0x8b48fe0eULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8b48fe0eULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) & ((u8)(r14))));
    zf = ((u8)((((u8)(r11)) & ((u8)(r14)))) == 0); sf = ((u8)((((u8)(r11)) & ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x14) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424D77D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x54) = (u16)(((*(u16*)(rbx + 0x54)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424D77D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x58) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424D77D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x5c) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424D77D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x64) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424D77D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(u32)(*(u8*)(rbx + 0x48));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x10)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1424D7DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rdi = (u64)(u32)((u8)(r8));
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_1424D7DA0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424D7DA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424D7DA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424D7E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x34) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_1424D7E00(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x40);
    r8 = (u64)(u32)((u8)(rdi));
    *(u16*)(rbx + 0x38) = (u16)(xmm[0]);
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140C5CAD0_sub_1424D7E00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424E7520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x30) = (u16)(((*(u16*)(rcx + 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rdx + 0x90));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xa0));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rdx + 0xb0));
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(rsp + 0x20);
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx + 0x60) = (u16)(xmm[1]);
    rcx = (u64)(rbx + 0xc0);
    xmm[0] = (u64)(*(u16*)(rax - 0x80));
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1424E7890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    rdx = (u64)(((rdx) + (0x40ULL)));
    zf = ((u64)(((rdx) + (0x40ULL))) == 0); sf = ((u64)(((rdx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424E6360_sub_1424E7890(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x58));
    *(u8*)(rbx + 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x59));
    *(u8*)(rbx + 0x59) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424E91F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    rdx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rbx = (u64)(rcx);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_1424E91F0(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x28));
    rcx = (u64)(rbx + 0x50);
    rax = F_1402C8CF0_sub_1424E91F0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x6c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x74) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x78) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    r15 = (u64)((long long)(short)(*(u16*)(rbx + 0x58)));
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbx + 0x80) = (u16)((u32)(rax));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424E9357;
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(r12));
    L_1424E9330:;
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rcx + rdi*4) = (u16)((u32)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1424E9330;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    L_1424E9357:;
    rdx = (u64)(rbp + 0x28);
    *(u8*)(rbp + 0x28) = (u8)((u8)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x28));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)((u8)(rax));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x14) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x15) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    r8 = (u64)(u32)(*(u8*)(rbx + 0x24));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424E93A8;
    *(u8*)(rbx + 0x24) = (u8)((u8)(rax));
    r8 = (u64)(u32)((u8)(rax));
    L_1424E93A8:;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x34));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424E93C0;
    *(u8*)(rbx + 0x34) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u8)(rax));
    L_1424E93C0:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x3c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424E93D2;
    *(u8*)(rbx + 0x3c) = (u8)((u8)(rax));
    L_1424E93D2:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x44)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424E93E4;
    *(u8*)(rbx + 0x44) = (u8)((u8)(rax));
    L_1424E93E4:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x4c)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424E93EF;
    *(u8*)(rbx + 0x4c) = (u8)((u8)(rcx));
    L_1424E93EF:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424E943A;
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u8*)(rbx + 0x34));
    L_1424E943A:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424E9454;
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    L_1424E9454:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x3c)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424E9470;
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_1424E9470:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x44)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424E948C;
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    L_1424E948C:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x4c)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424E94A8;
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_1424E91F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    L_1424E94A8:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u16)rax * (u16)(*(u16*)(rsi + 0*8))); rdx = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x68ULL);
    { u8 _a = (u8)(*(u8*)(rbx + 0x65ce4119)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rdx + 0x48)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1424EA652(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx + 0x20);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(rcx + 0x20);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x39));
    *(u8*)(rcx + 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x3a));
    *(u8*)(rcx + 0x3a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x3c));
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1424EDE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1424EDE90:;
    rsi = (u64)(rdi - 0x60);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424EDF5A;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rsi) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi - 0x58));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424EDECE;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_1424EDE90(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi) = (u16)(xmm[0]);
    L_1424EDECE:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi - 0x10);
    *(u16*)(rdi - 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rbx + 0x50);
    rax = (u64)(u32)(*(u8*)(rbx + 0x14));
    *(u8*)(rdi - 0x4c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x15));
    *(u8*)(rdi - 0x4b) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rdi - 0x48) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rdi - 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x2c));
    *(u16*)(rdi - 0x34) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rdi - 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rdi - 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rdi - 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rdi - 0x18) = (u16)(rax);
    *(u16*)(rcx) = (u16)(r12);
    *(u16*)(rdi - 8) = (u16)(r12);
    *(u16*)(rdi) = (u16)(r12);
    rax = F_1424ED6D0_sub_1424EDE90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x68));
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x6c));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x70));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x74));
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x78));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x7c));
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x80));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    L_1424EDF5A:;
    rdi = (u64)(((rdi) + (0x88ULL)));
    zf = ((u64)(((rdi) + (0x88ULL))) == 0); sf = ((u64)(((rdi) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x88ULL)));
    zf = ((u64)(((rbx) + (0x88ULL))) == 0); sf = ((u64)(((rbx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424EDE90;
    rcx = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(*(u16*)(r14));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(*(u16*)(rsp + 0x88));
    rdi = (u64)(((long long)(rcx) * (long long)(0x88ULL)));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424EDFCF;
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1424EDFA0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1424EDFBF;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C52198));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424EDE90(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r12);
    L_1424EDFBF:;
    rbx = (u64)(((rbx) + (0x88ULL)));
    zf = ((u64)(((rbx) + (0x88ULL))) == 0); sf = ((u64)(((rbx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x50);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424EDFA0;
    L_1424EDFCF:;
    rax = (u64)(*(u16*)(r14 + 0x10));
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1424EE004;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C52168));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424EDE90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    L_1424EE004:;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424EE810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_140C5E610_sub_1424EE810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0xe8));
    rcx = (u64)(rbx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424EE841;
    rax = F_1405B8DB0_sub_1424EE810(rcx, rdx, r8, r9);
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    goto L_1424EE849;
    L_1424EE841:;
    rax = F_1405B8DB0_sub_1424EE810(rcx, rdx, r8, r9);
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424EE849:;
    xmm[1] = (u64)(*(u16*)(rdi + 0xf0));
    rcx = (u64)(rbx);
    rax = F_1405B8E50_sub_1424EE810(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424EF990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x41ULL)));
    zf = ((u8)((((u8)(rax)) & (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x52ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424EF9C1;
    xmm[0] = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)(xmm[1]);
    return rax;
    L_1424EF9C1:;
    rax = (u64)(u32)(r8 - 0x55);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfaULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424EF9E0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x59ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424EF9E0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)((u32)(rax));
    L_1424EF9E0:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x58) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)(xmm[1]);
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x58LL));
    rcx = (u64)(u32)((u32)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rcx = (rcx & ~0xFFULL) | (u8)(0x97ULL);
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rdi + 0x48) = (u16)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424F0650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1424F0650:;
    rax = (u64)(rdi - 0x48);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F0705;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi - 0x40));
    *(u16*)(rdi - 0x38) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi - 0x30));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424F0697;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_1424F0650(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi - 0x38) = (u16)(xmm[0]);
    L_1424F0697:;
    rax = (u64)(u32)(*(u16*)(rsi - 0x30));
    rcx = (u64)(rdi - 0x10);
    *(u16*)(rdi - 0x28) = (u16)((u32)(rax));
    rdx = (u64)(rsi - 0x18);
    rax = (u64)(u32)(*(u16*)(rsi - 0x28));
    *(u16*)(rdi - 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi - 0x20));
    *(u8*)(rdi - 0x18) = (u8)((u8)(rax));
    *(u16*)(rcx) = (u16)(r12);
    *(u16*)(rdi - 8) = (u16)(r12);
    *(u16*)(rdi) = (u16)(r12);
    rax = F_1409BFFD0_sub_1424F0650(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi));
    rcx = (u64)(rdi + 0x10);
    *(u8*)(rdi + 8) = (u8)((u8)(rax));
    rdx = (u64)(rsi + 8);
    rax = (u64)(rdi + 0x40);
    *(u16*)(rcx) = (u16)(r12);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    *(u16*)(rdi + 0x18) = (u16)(r12);
    *(u16*)(rdi + 0x20) = (u16)(r12);
    *(u16*)(rdi + 0x30) = (u16)(r12);
    *(u16*)(rdi + 0x38) = (u16)(r13);
    rax = F_1409BD300_sub_1424F0650(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x30) = (u16)(r12);
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x48));
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x4c));
    *(u16*)(rdi + 0x54) = (u16)((u32)(rax));
    L_1424F0705:;
    rdi = (u64)(((rdi) + (0xa0ULL)));
    zf = ((u64)(((rdi) + (0xa0ULL))) == 0); sf = ((u64)(((rdi) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0xa0ULL)));
    zf = ((u64)(((rsi) + (0xa0ULL))) == 0); sf = ((u64)(((rsi) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424F0650;
    rcx = (u64)(*(u16*)(r14 + 8));
    r13 = (u64)(0x7fffffffffffffffULL);
    rbx = (u64)(*(u16*)(r14));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(rcx + rcx*4);
    rbp = (u64)(*(u16*)(rsp + 0x88));
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424F0775;
    L_1424F0760:;
    rcx = (u64)(rbx + 0x28);
    rax = F_1406DA640_sub_1424F0650(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424F0760;
    L_1424F0775:;
    rax = (u64)(*(u16*)(r14 + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1424F07A5;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C52640));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424F0650(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    L_1424F07A5:;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F0982(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_1429759E8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx + 0x60);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(0x800000000000001aULL);
    *(u16*)(rbx + 0x58) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rcx));
    rcx = (u64)(rbx + 0x48);
    xmm[0] = (u64)(*(u16*)(rdx));
    rdx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x3c) = (u16)(xmm[3]);
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x44) = (u16)((u32)(rax));
    rax = F_140C5A720_sub_1424F0982(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F0F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx + 0x50);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(0x800000000000001aULL);
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rcx));
    rcx = (u64)(rbx + 0x38);
    xmm[0] = (u64)(*(u16*)(rdx));
    rdx = (u64)(r8 + 8);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    rax = F_140C5A720_sub_1424F0F40(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F1900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_1424F1900(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x40);
    r8 = (u64)(u32)((u8)(rdi));
    *(u16*)(rbx + 0x3c) = (u16)(xmm[0]);
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140C71270_sub_1424F1900(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424F1D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1424F1D5C;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1424F1D74;
    L_1424F1D5C:;
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = F_140C63710_sub_1424F1D40(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_1424F1D74:;
    rcx = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424F1D9B;
    L_1424F1D80:;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0xc);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424F1D80;
    L_1424F1D9B:;
    *(u16*)(r14 + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u8*)(rbp + 0x188));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rsi + 0x188) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rbp + 0x190));
    xmm[1] = (u64)(*(u16*)(rbp + 0x1a0));
    xmm[2] = (u64)(*(u16*)(rbp + 0x1b0));
    xmm[3] = (u64)(*(u16*)(rbp + 0x1c0));
    xmm[4] = (u64)(*(u16*)(rbp + 0x1d0));
    *(u16*)(rsi + 0x190) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x1a0) = (u16)(xmm[1]);
    *(u16*)(rsi + 0x1b0) = (u16)(xmm[2]);
    *(u16*)(rsi + 0x1c0) = (u16)(xmm[3]);
    *(u16*)(rsi + 0x1d0) = (u16)(xmm[4]);
    rax = (u64)(u32)(*(u16*)(rbp + 0x1f0));
    xmm[0] = (u64)(*(u16*)(rbp + 0x1e0));
    *(u16*)(rsi + 0x1e0) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x1f0) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424F1E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424F1E68;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1424F1E68:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    rax = (u64)(u32)(*(u16*)(0xc04ac82f95fdd530));
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1424F1EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C726D0_sub_1424F1EA0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1424F1EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424F1ED0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1424F1ED0:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C72250_sub_1424F1EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1424F46E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x11ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x11ULL) & 7)) & 7))));
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x10ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x10ULL) & 7)) & 7))));
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rdx - 0x30) = (u16)(((*(u16*)(rdx - 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    return rax;
}

u64 sub_1424F4F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x11ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x11ULL) & 7)) & 7))));
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x10ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x10ULL) & 7)) & 7))));
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rdx - 0x30) = (u16)(((*(u16*)(rdx - 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    return rax;
}

u64 sub_1424F73B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278D430));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x40) = (u16)(r8);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x48) = (u8)((u8)(r9));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    return rax;
    return rax;
}

u64 sub_1424F8430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r10));
    *(u16*)(rcx + 0x20) = (u16)(r10);
    *(u16*)(rcx + 0x28) = (u16)(r10);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x30) = (u16)((u32)(r8));
    *(u8*)(rcx + 0x34) = (u8)((u8)(r9));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_1424FAAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424F9B40_sub_1424FAAC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x4c));
    *(u16*)(rcx + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x50));
    *(u8*)(rcx + 0x50) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x51));
    *(u8*)(rcx + 0x51) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x54));
    *(u16*)(rcx + 0x54) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5c));
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x78));
    *(u8*)(rcx + 0x78) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x79));
    rdx = (u64)(((rdx) + (0x60ULL)));
    zf = ((u64)(((rdx) + (0x60ULL))) == 0); sf = ((u64)(((rdx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x79) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1424F8C60_sub_1424FAAC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424FC320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_1424FC320(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424FC320(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424FC320(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x18) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_1424FC320(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x10) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rsi) = (u8)((((u8)(*(u8*)(rsi)) >> ((0xeeULL) & 7)) | ((u8)(*(u8*)(rsi)) << ((8 - ((0xeeULL) & 7)) & 7))));
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BE8160_sub_1424FC320(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_1424FC320(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424FCA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424FCA18;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1424FCA18:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1424FCB49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x2fULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(0x9da9b5fb9ad611da) = (u8)((u8)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424FCB68;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1424FCB68:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdx + 0x40));
    return rax;
}

u64 sub_1424FCBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1424FCBDC;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x3b8ULL)));
    zf = ((u64)(((rsp) + (0x3b8ULL))) == 0); sf = ((u64)(((rsp) + (0x3b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1424FCBDC:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    r10 = (u64)(u32)(7ULL);
    rax = (u64)(rdx + 0x40);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    rdx = (u64)(u32)((u32)(r10));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(rsp);
    L_1424FCC00:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424FCC00;
    xmm[0] = (u64)(*(u16*)(rax));
    rdx = (u64)(r8 + 0x40);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(rsp);
    rdx = (u64)(rdx + 0x80);
    return rax;
}

u64 sub_1424FE640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(((rdi) + (0x14ULL)));
    zf = ((u64)(((rdi) + (0x14ULL))) == 0); sf = ((u64)(((rdi) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbp + 0x30);
    L_1424FE648:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424FE695;
    xmm[0] = (u64)(*(u16*)(rdi - 0x14));
    rcx = (u64)(rsi - 0x10);
    rdx = (u64)(rdi + 0xc);
    *(u16*)(rbp) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rsi - 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsi - 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsi - 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 8));
    *(u8*)(rsi - 0x14) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 9));
    *(u8*)(rsi - 0x13) = (u8)((u8)(rax));
    *(u16*)(rcx) = (u16)(r15);
    *(u16*)(rsi - 8) = (u16)(r15);
    *(u16*)(rsi) = (u16)(r15);
    rax = F_1424FE6D0_sub_1424FE640(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x24));
    *(u16*)(rsi + 8) = (u16)(xmm[0]);
    L_1424FE695:;
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (0x40ULL)));
    zf = ((u64)(((rbp) + (0x40ULL))) == 0); sf = ((u64)(((rbp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x40ULL)));
    zf = ((u64)(((rsi) + (0x40ULL))) == 0); sf = ((u64)(((rsi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0x14);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424FE648;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14 + 8) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424FFBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    r13 = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1424FFE14;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    r8 = (u64)(rcx);
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(0x3fffffffffffffffULL);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x38) = (u16)(r12);
    rax = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    if (cf) { r8 = (u64)(rdx); }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C52741));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C52740));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424FFC66;
    L_1424FFC50:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424FFC50;
    L_1424FFC66:;
    rcx = (u64)(((long long)(r8) * (long long)(0x158ULL)));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C52740));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rax = F_14020ACA0_sub_1424FFBC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14));
    r15 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14 + 8));
    rbp = (u64)(((long long)(rcx) * (long long)(0x158ULL)));
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424FFDA7;
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rdi = (u64)(rax + 0x150);
    rsi = (u64)(rbx + 0x28);
    L_1424FFCC0:;
    rax = (u64)(rdi - 0x150);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424FFD7D;
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi - 0x117);
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rsi - 8));
    *(u16*)(rdi - 0x130) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rdi - 0x128) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rsi + 0x10));
    *(u8*)(rdi - 0x118) = (u8)((u8)(rax));
    rax = (u64)(rsi + 0x11);
    L_1424FFD10:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424FFD10;
    rcx = (u64)(rdi - 0x10);
    *(u16*)(rdi - 8) = (u16)(r12);
    rdx = (u64)(rsi + 0x118);
    *(u16*)(rcx) = (u16)(r12);
    *(u16*)(rdi) = (u16)(r12);
    rax = F_1424FE530_sub_1424FFBC0(rcx, rdx, r8, r9);
    L_1424FFD7D:;
    rdi = (u64)(((rdi) + (0x158ULL)));
    zf = ((u64)(((rdi) + (0x158ULL))) == 0); sf = ((u64)(((rdi) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x158ULL)));
    zf = ((u64)(((rbx) + (0x158ULL))) == 0); sf = ((u64)(((rbx) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x158ULL)));
    zf = ((u64)(((rsi) + (0x158ULL))) == 0); sf = ((u64)(((rsi) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424FFCC0;
    rcx = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(*(u16*)(r14));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    L_1424FFDA7:;
    r12 = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(((long long)(rcx) * (long long)(0x158ULL)));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424FFDD8;
    L_1424FFDC0:;
    rcx = (u64)(rbx + 0x140);
    rax = F_1424FEEA0_sub_1424FFBC0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x158ULL)));
    zf = ((u64)(((rbx) + (0x158ULL))) == 0); sf = ((u64)(((rbx) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424FFDC0;
    L_1424FFDD8:;
    rax = (u64)(*(u16*)(r14 + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1424FFE05;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C52740));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424FFBC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    L_1424FFE05:;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_1424FFE14:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
