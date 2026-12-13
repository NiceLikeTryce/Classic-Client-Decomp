#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void sub_142335430(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

void sub_142335560(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}

void sub_142335580(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x20, a3, a4);
}

void sub_142335BB0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x4, a3, a4);
}

void sub_142335BD0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

void sub_142335EC0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x4, a3, a4);
}

void sub_142335EE0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

void sub_142335010(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}
void sub_142335450(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}
void sub_142335BF0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}

void sub_1423352E0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}
void sub_142335300(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x20, a3, a4);
}
void sub_1423357D0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x20, a3, a4);
}

void sub_1423352C0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

extern void A_sub_14233BC60(void*, void*, void*, void*, u32*);
u32 sub_14233BC60(void* a, void* b, void* c, void* d, u32* e) { A_sub_14233BC60(a, b, c, d, e); return *e; }

extern void T1_sub_142314F20(void*, void*, void*, i32); extern void T2_sub_142314F20(void*, void*, void*, i32);
void sub_142314F20(void* a, void* b, void* c, i32 d) { if (d > 1) T1_sub_142314F20(a, b, c, d); else T2_sub_142314F20(a, b, c, d); }

extern void T1_sub_1423159B0(void*, void*, void*, i32); extern void T2_sub_1423159B0(void*, void*, void*, i32);
void sub_1423159B0(void* a, void* b, void* c, i32 d) { if (d > 1) T1_sub_1423159B0(a, b, c, d); else T2_sub_1423159B0(a, b, c, d); }

extern void* g_sub_142307130; extern void* T_sub_142307130(u32); void* sub_142307130(u8* p) { if (p) return T_sub_142307130(*reinterpret_cast<u32*>(p + 0x10)); return &g_sub_142307130; }



extern u32 g_sub_142315C90[]; u32 sub_142315C90(i32 i) { return g_sub_142315C90[i]; }


u32 sub_142307D90(u8* p, u32** q) { u32* r = *q; if (!r) return 8; u8* s = *reinterpret_cast<u8**>(p + 0xf8); if (!s) return 1; *r = *reinterpret_cast<u32*>(s + 0x4834); return 0; }


extern void A_sub_142321EB0(u8*, u8*, u8*); extern void B_sub_142321EB0(u8*); void sub_142321EB0(u8* a, u8* b) { A_sub_142321EB0(a, b, a); B_sub_142321EB0(a); B_sub_142321EB0(b); }

void sub_142312B10(u64* p) { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; p[5] = 0; *reinterpret_cast<u32*>(p + 1) = 0; }

long long sub_1423159C0(i32 c, i32* d) { return ((long long)*d * c) >> 0xe; }

void F1_sub_1423212B0(u8*, i32);
void sub_1423212B0(u8* c) {
    i32 d = *(i32*)(c + 0x68);
    if (d > 0x60) d = 0x60;
    F1_sub_1423212B0(c, d);
}

extern u8 g_rip_142B8ACE8;
u64 F_1404FE110_sub_142302690(u64, u64, u64, u64);
u64 F_1404FE110_sub_142305AC0(u64, u64, u64, u64);
u64 F_142310AD0_sub_1423075D0(u64, u64, u64, u64);
u64 F_14230932C_sub_142309330(u64, u64, u64, u64);
u64 F_14230BA70_sub_142309330(u64, u64, u64, u64);
u64 F_14230BC60_sub_142309C10(u64, u64, u64, u64);
u64 F_14231D480_sub_142309C10(u64, u64, u64, u64);
extern u8 g_rip_142942F78;
extern u8 g_rip_142942FA0;
u64 F_1404FF610_sub_14230B8F0(u64, u64, u64, u64);
u64 F_1423071D0_sub_14230B8F0(u64, u64, u64, u64);
u64 F_142310B60_sub_14230B8F0(u64, u64, u64, u64);
u64 F_142312F80_sub_14230B8F0(u64, u64, u64, u64);
u64 F_142318630_sub_14230B8F0(u64, u64, u64, u64);
u64 F_142319FE0_sub_14230B8F0(u64, u64, u64, u64);
u64 F_1404FF610_sub_14230BB3F(u64, u64, u64, u64);
u64 F_142314EC0_sub_14230BB3F(u64, u64, u64, u64);
u64 F_142314EF0_sub_14230BB3F(u64, u64, u64, u64);
u64 F_142314F20_sub_14230BB3F(u64, u64, u64, u64);
u64 F_142314F30_sub_14230BB3F(u64, u64, u64, u64);
u64 F_1423159B0_sub_14230BB3F(u64, u64, u64, u64);
u64 F_14230BD3F_sub_14230BCF0(u64, u64, u64, u64);
u64 F_142315430_sub_14230BCF0(u64, u64, u64, u64);
extern u8 g_rip_1425D0130;
extern u8 g_rip_1425D0170;
extern u8 g_rip_1425D0248;
extern u8 g_rip_13FFFFC00;
u64 F_1404FF610_sub_14230CB40(u64, u64, u64, u64);
extern u8 g_rip_1425D03C8;
u64 F_1404FE110_sub_142311CBE(u64, u64, u64, u64);
extern u8 g_rip_142943450;
extern u8 g_rip_142943470;
extern u8 g_rip_142943488;
u64 F_1423071D0_sub_142312130(u64, u64, u64, u64);
u64 F_1423212D0_sub_142312130(u64, u64, u64, u64);
extern u8 g_rip_1425D0128;
extern u8 g_rip_142BDE4C0;
u64 F_142310A40_sub_142320180(u64, u64, u64, u64);
u64 F_142320300_sub_142320180(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1423212E0(u64, u64, u64, u64);
u64 F_142320DE0_sub_1423212E0(u64, u64, u64, u64);
u64 F_1404FE110_sub_14232E6E0(u64, u64, u64, u64);
u64 F_1404FE110_sub_142333630(u64, u64, u64, u64);
u64 F_142330110_sub_142333630(u64, u64, u64, u64);
u64 F_142330290_sub_142333630(u64, u64, u64, u64);
u64 F_1423321E0_sub_142333630(u64, u64, u64, u64);
u64 F_1404FE110_sub_142333B40(u64, u64, u64, u64);
u64 F_142330110_sub_142333B40(u64, u64, u64, u64);
u64 F_1423327C0_sub_142333B40(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_142336280(u64, u64, u64, u64);
u64 F_1404FE110_sub_1423362E0(u64, u64, u64, u64);
u64 F_142336410_sub_1423362E0(u64, u64, u64, u64);
u64 F_142336680_sub_1423362E0(u64, u64, u64, u64);
u64 F_1404FE110_sub_1423363B0(u64, u64, u64, u64);
u64 F_142336410_sub_1423363B0(u64, u64, u64, u64);
u64 F_142336680_sub_1423363B0(u64, u64, u64, u64);
u64 F_1404FE110_sub_142339D70(u64, u64, u64, u64);
u64 F_14233A040_sub_142339D70(u64, u64, u64, u64);
u64 F_14233A470_sub_142339D70(u64, u64, u64, u64);
u64 F_140162F10_sub_14233D720(u64, u64, u64, u64);
u64 F_140161150_sub_14233E0B0(u64, u64, u64, u64);

u64 sub_142300660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1423015B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x28);
    rsp = (u64)(((rsp) - (0x128ULL)));
    zf = ((u64)(rsp) == (u64)(0x128ULL)); cf = ((u64)(rsp) < (u64)(0x128ULL)); sf = ((u64)(((rsp) - (0x128ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    r14 = (u64)(rcx);
    r10 = (u64)(u32)(*(u16*)(rbp + 0x90));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rbx = (u64)(u32)((u32)(r9));
    *(u16*)(rbp - 0x18) = (u16)(rdx);
    rdi = (u64)(u32)((u32)(r9));
    { u16 _a = (u16)(*(u16*)(rax + 0x3f4)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r13 = (u64)(u32)(0x10ULL);
    rsi = (u64)(u32)(*(u16*)(r14 + 0x840));
    r9 = (u64)(u32)(5ULL);
    rdx = (u64)(u32)(*(u16*)(r14 + 0xd0c));
    r11 = (r11 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142302690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    r11 = (u64)(*(u16*)(rcx + 0xca8));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)(*(u16*)(rsp + 0xe8));
    r10 = (u64)(r9);
    rbp = (u64)(*(u16*)(rsp + 0xd8));
    rsi = (u64)(r8);
    *(u16*)(rsp + 0x48) = (u16)(r9);
    r13 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    r9 = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(r11);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142302803;
    *(u16*)(rsp + 0xb8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    *(u16*)(rsp + 0x78) = (u16)(r14);
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(*(u16*)(rsp + 0xf0));
    *(u16*)(rsp + 0x70) = (u16)(r15);
    r15 = (u64)(u32)(*(u16*)(rsp + 0xf8));
    L_142302720:;
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14230272D;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423027DA;
    L_14230272D:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142302777;
    rcx = (u64)(u32)(*(u16*)(rbx - 2));
    rdx = (u64)(u32)(*(u16*)(rbx + 2));
    r8 = (u64)(u32)(*(u16*)(rbx + 6));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r8));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14230278E;
    rax = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14230278A;
    L_142302777:;
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_14230278A:;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    L_14230278E:;
    rdx = (u64)(*(u16*)(rsp + 0xe0));
    rax = (u64)(r9 + 0x1210);
    rcx = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x64) = (u16)(0ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r14))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rcx)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    r8 = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r11 + 0xcc0)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0x40));
    r10 = (u64)(*(u16*)(rsp + 0x48));
    r11 = (u64)(*(u16*)(rsp + 0x50));
    L_1423027DA:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (4ULL)));
    zf = ((u64)(((rbp) + (4ULL))) == 0); sf = ((u64)(((rbp) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142302720;
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    L_142302803:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_142302690(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142305AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    r10 = (u64)(*(u16*)(rcx + 0xca8));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)(*(u16*)(rsp + 0xe8));
    rsi = (u64)(r8);
    rbp = (u64)(*(u16*)(rsp + 0xd8));
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x48) = (u16)(r9);
    r13 = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x50) = (u16)(r10);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142305C30;
    *(u16*)(rsp + 0xb8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    *(u16*)(rsp + 0x78) = (u16)(r14);
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(*(u16*)(rsp + 0xf0));
    *(u16*)(rsp + 0x70) = (u16)(r15);
    r15 = (u64)(u32)(*(u16*)(rsp + 0xf8));
    L_142305B44:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142305B50;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142305C07;
    L_142305B50:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142305B9A;
    rcx = (u64)(u32)(*(u16*)(rbx - 2));
    rdx = (u64)(u32)(*(u16*)(rbx + 2));
    r8 = (u64)(u32)(*(u16*)(rbx + 6));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r8));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142305BB1;
    rax = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142305BAD;
    L_142305B9A:;
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_142305BAD:;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    L_142305BB1:;
    rax = (u64)(u32)(*(u16*)(r13 + 0x1164));
    rcx = (u64)(r13 + 0x1210);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x64) = (u16)(0ULL);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r14))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rdx)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    rdx = (u64)(*(u16*)(rsp + 0xe0));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0xcc0)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    r9 = (u64)(*(u16*)(rsp + 0x48));
    r10 = (u64)(*(u16*)(rsp + 0x50));
    L_142305C07:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (8ULL)));
    zf = ((u64)(((rbp) + (8ULL))) == 0); sf = ((u64)(((rbp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142305B44;
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    L_142305C30:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_142305AC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423063DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rax + 0x3f4));
    rax = (u64)(u32)((u32)(rdx));
    r9 = (u64)(*(u16*)(r9));
    rbx = (u64)(u32)(r11 - 1);
    *(u16*)(rsp + 0x58) = (u16)((u32)(r13));
    rdx = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_142307368(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230737B;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rbx));
    L_14230737B:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_142307380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423075D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x200ULL);
    rcx = (u64)(u32)(1ULL);
    rax = F_142310AD0_sub_1423075D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142307AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142307EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    return rax;
    rax = (u64)(u32)(8ULL);
    return rax;
    return rax;
}

u64 sub_142307F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x1f0) = (u16)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rdx));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rcx + 0x1f4) = (u16)((u32)(r8));
    return rax;
}

u64 sub_142308E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u16 _a = (u16)(*(u16*)(rcx + rdi)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142308EA2;
    rax = (u64)(u32)(0xffffffffULL);
    goto L_142308ED8;
    L_142308EA2:;
    *(u16*)(rcx + rdi + 8) = (u16)(rsi);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rdi + rax));
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rax + rdi + 8));
    *(u16*)(r14 + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + rdi + 0x10) = (u16)(1ULL);
    rcx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rcx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142308ED8:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142309330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r15 = (u64)(u32)(*(u16*)(rsp + 0xf8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x110));
    r8 = (u64)(rsi);
    r9 = (u64)(u32)(*(u16*)(r10 + 8));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x150));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x140));
    *(u16*)(rsp + 0x58) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x178));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x128));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x120));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    rax = F_14230BA70_sub_142309330(rcx, rdx, r8, r9);
    return F_14230932C_sub_142309330(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142309C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x244489d7) = (u8)(((*(u8*)(rbx + 0x244489d7)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x244489d7)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x244489d7)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x1102484) = (u8)(((*(u8*)(rbx + 0x1102484)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x1102484)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x1102484)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_14231D480_sub_142309C10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142309C54;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    r9 = (u64)(u32)((u8)(r14));
    rax = (u64)(u32)(*(u16*)(r15 + 0x18));
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = F_14230BC60_sub_142309C10(rcx, rdx, r8, r9);
    L_142309C54:;
    r11 = (u64)((long long)(short)(*(u16*)(rsp + 0x120)));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14230B8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(*(u16*)(rcx + 0x5f8));
    rsi = (u64)(rcx + 0x290);
    r13 = (u64)(u32)((((u32)(r13)) + (7ULL)));
    zf = ((u32)((((u32)(r13)) + (7ULL))) == 0); sf = ((u32)((((u32)(r13)) + (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r12);
    r13 = (u64)(u32)((((u32)(r13)) & (0xfffffff8ULL)));
    zf = ((u32)((((u32)(r13)) & (0xfffffff8ULL))) == 0); sf = ((u32)((((u32)(r13)) & (0xfffffff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx + 0x4e88);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r13));
    rbx = (u64)(rcx);
    rax = F_142312F80_sub_14230B8F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x4e80)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r12 = (u64)(rax);
    if (!zf) goto L_14230B9F0;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)((long long)(short)(*(u16*)(rbx + 0x4f10)));
    rcx = (u64)(r15 + r15*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142310B60_sub_14230B8F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x4870) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14230B970;
    r8 = (u64)((u64)(&g_rip_142942F78));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(rax + 2);
    rax = F_1423071D0_sub_14230B8F0(rcx, rdx, r8, r9);
    L_14230B970:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14230B9E4;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    r13 = (u64)(u32)(r15 - 1);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rdi));
    L_14230B990:;
    rbp = (u64)(*(u16*)(rbx + 0x4870));
    *(u16*)(rbx + 0x4e80) = (u16)((*(u16*)(rbx + 0x4e80)) + 1); zf = ((u16)(*(u16*)(rbx + 0x4e80)) == 0);
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r12)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14230B9CA;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r12 + 8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14230B9CA;
    r8 = (u64)((u64)(&g_rip_142942FA0));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(rax + 1);
    rax = F_1423071D0_sub_14230B8F0(rcx, rdx, r8, r9);
    L_14230B9CA:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)(((r14) + (0x30ULL)));
    zf = ((u64)(((r14) + (0x30ULL))) == 0); sf = ((u64)(((r14) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14230B990;
    r13 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    L_14230B9E4:;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(rbx + 0x4e88);
    L_14230B9F0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x4f24)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r12 = (u64)(*(u16*)(rsp + 0x60));
    if (!zf) goto L_14230BA07;
    { u16 _a = (u16)(*(u16*)(rbx + 0x4f20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14230BA2E;
    L_14230BA07:;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x10b8));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230BA2E;
    { u16 _a = (u16)(*(u16*)(rsi + 0x4548)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14230BA2E;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x4e80));
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142319FE0_sub_14230B8F0(rcx, rdx, r8, r9);
    L_14230BA2E:;
    rcx = (u64)(*(u16*)(rsi + 0x4588));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)((long long)(i32)((u32)(r13)));
    r8 = (u64)(rbx + rbx*2);
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_14230B8F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x4580));
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_14230B8F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142318630_sub_14230B8F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14230BB3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u8)(r8));
    rdi = (u64)(*(u16*)(rdx + rcx));
    if (zf) goto L_14230BB66;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(r10);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1423159B0_sub_14230BB3F(rcx, rdx, r8, r9);
    goto L_14230BBE4;
    L_14230BB66:;
    rcx = (u64)(u32)((u8)(rsi));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230BBCD;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14230BBB4;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14230BB9B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14230BC4D;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(r10);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_142314EF0_sub_14230BB3F(rcx, rdx, r8, r9);
    goto L_14230BBE4;
    L_14230BB9B:;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(r10);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_142314EC0_sub_14230BB3F(rcx, rdx, r8, r9);
    goto L_14230BBE4;
    L_14230BBB4:;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(r10);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_142314F30_sub_14230BB3F(rcx, rdx, r8, r9);
    goto L_14230BBE4;
    L_14230BBCD:;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(r10);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_142314F20_sub_14230BB3F(rcx, rdx, r8, r9);
    L_14230BBE4:;
    rcx = (u64)(u32)((u8)(rsi));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14230BC02;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u16)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14230BC02:;
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14230BC1C;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14230BC1C;
    rax = (u64)(u32)(4ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    goto L_14230BC40;
    L_14230BC1C:;
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14230BC2F;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14230BC2F;
    r8 = (u64)(u32)(0x200ULL);
    goto L_14230BC43;
    L_14230BC2F:;
    rax = (u64)(u32)((u8)(rsi));
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(u32)(rax + rax);
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rdx)));
    L_14230BC40:;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    L_14230BC43:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FF610_sub_14230BB3F(rcx, rdx, r8, r9);
    L_14230BC4D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14230BCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    r8 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = F_142315430_sub_14230BCF0(rcx, rdx, r8, r9);
    return F_14230BD3F_sub_14230BCF0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_14230BDFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi + rdi*2);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + rax) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rsi + 0x100));
    rcx = (u64)(*(u16*)(rax + rdx*8));
    rbx = (u64)(rax + rdx*8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14230BE40;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    L_14230BE40:;
    rcx = (u64)(*(u16*)(rsi + 0xf8));
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14230C1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(rax + rax);
    rax = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x80) = (u16)(((*(u16*)(rbx + 0x80)) + (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x80)) + (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x80)) + (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14230CB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)(rdi);
    *(u8*)(rsp + 0x20) = (u8)((u8)(r15));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0xd8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rsp + 0xa8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14230CBA0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r12));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)(u32)((u32)(rax));
    goto L_14230CB8E;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r9 = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)((u32)(r14));
    L_14230CB8E:;
    rdx = (u64)(rdi);
    *(u8*)(rsp + 0x20) = (u8)((u8)(r15));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0xd8)))(rcx, rdx, r8, r9);
    L_14230CBA0:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0xc0));
    r8 = (u64)((u64)(&g_rip_13FFFFC00));
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14230CC15;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14230CBC6;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14230CC15;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_14230CC15;
    L_14230CBC6:;
    rdi = (u64)((long long)(short)(*(u16*)(rsp + 0x44)));
    rcx = (u64)(rbp);
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 0x3670))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 0x3670)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 0x3670)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r15));
    rbx = (u64)(rax + rax);
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(rbx + r8 + 0x2946d50)));
    r8 = (u64)(rdi);
    rax = F_1404FF610_sub_14230CB40(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(rbx + rax + 0x2946d51)));
    rcx = (u64)(rsi + 0x3678);
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_14230CB40(rcx, rdx, r8, r9);
    L_14230CC15:;
    r13 = (u64)(*(u16*)(rsp + 0x60));
    r15 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14230F3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0xd0) = (u16)(rax);
    rax = (u64)(r10 + 0x250);
    rcx = (u64)(u32)(*(u8*)(r10 + 0x118));
    r8 = (u64)(((long long)(r8) >> ((u8)(rcx) & 0x3F)));
    zf = ((u64)(((long long)(r8) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> ((u8)(rcx) & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (*(u16*)(r10 + 0x228))));
    zf = ((u64)(((r8) + (*(u16*)(r10 + 0x228)))) == 0); sf = ((u64)(((r8) + (*(u16*)(r10 + 0x228)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x150) = (u16)(r8);
    rcx = (u64)(u32)(*(u8*)(r10 + 0x11c));
    r9 = (u64)(((long long)(r9) >> ((u8)(rcx) & 0x3F)));
    zf = ((u64)(((long long)(r9) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u64)(((long long)(r9) >> ((u8)(rcx) & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x158) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_14230F990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x168));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x170) = (u16)((u32)(rax));
    rdi = (u64)(rdx);
    rax = (u64)(u32)(*(u16*)(rcx + 0x16c));
    *(u16*)(rcx + 0x174) = (u16)((u32)(rax));
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_1423112B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03C8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_142311CBE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142311D01;
    r10 = (u64)(u32)((u32)(r12));
    L_142311CD0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142311CF4;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    L_142311CE0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (8ULL)));
    zf = ((u32)((((u32)(rcx)) + (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142311CE0;
    L_142311CF4:;
    *(u16*)(rbx) = (u16)((u32)(r8));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142311CD0;
    L_142311D01:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rax) = (u16)((u32)(r12));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_142311CBE(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142312130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r8);
    rax = F_1423212D0_sub_142312130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)((u64)(&g_rip_142943450));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(1ULL);
    rax = F_1423071D0_sub_142312130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)((u64)(&g_rip_142943488));
    rdx = (u64)(u32)(1ULL);
    rax = F_1423071D0_sub_142312130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)((u64)(&g_rip_142943470));
    rdx = (u64)(u32)(1ULL);
    rax = F_1423071D0_sub_142312130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423122C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x28) = (u16)(r8);
    *(u16*)(rbx + 0x30) = (u16)((u32)(r8));
    *(u16*)(rbx + 0x68) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x70) = (u16)(rsi);
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(r8);
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x24)));
    *(u16*)(rbx + 0x94) = (u16)((u32)(r8));
    rax = (u64)(rdx + rcx);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x28)));
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(rax);
    goto L_14231230A;
    r8 = (u64)(u32)(0xffffffffULL);
    L_14231230A:;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(r8));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0xfffffffeULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142312A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142312A2C;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142312A2C;
    rax = (u64)(u32)(rdx + 1);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142312A2C:;
    rax = (u64)(rdx + r8);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(rcx + 0x18) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 0xc) = (u16)(0xfffffff8ULL);
    *(u16*)(rcx + 8) = (u16)(0xffULL);
    *(u16*)(rcx + 0x20) = (u16)(r9);
    return rax;
}

u64 sub_142312CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142312F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_142312F4E;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x30));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    L_142312F4E:;
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_142316BA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(rcx);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423171D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) & (r8)));
    zf = ((u64)(((r11) & (r8))) == 0); sf = ((u64)(((r11) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) & (r8)));
    zf = ((u64)(((r12) & (r8))) == 0); sf = ((u64)(((r12) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(r11);
    r14 = (u64)(((r14) & (r8)));
    zf = ((u64)(((r14) & (r8))) == 0); sf = ((u64)(((r14) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x20) = (u16)(r12);
    r15 = (u64)(((r15) & (r8)));
    zf = ((u64)(((r15) & (r8))) == 0); sf = ((u64)(((r15) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 8) = (u16)(r14);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(r10 + 0x28) = (u16)(r15);
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 8));
    rdx = (rdx & ~0xFFFFULL) | (u16)(((u16)(rdx)) - 1); zf = ((u16)((u16)(rdx)) == 0);
    *(u16*)(r10 + 0x58) = (u16)(((*(u16*)(r10 + 0x58)) & ((u16)(rdx))));
    zf = ((u16)(((*(u16*)(r10 + 0x58)) & ((u16)(rdx)))) == 0); sf = ((u16)(((*(u16*)(r10 + 0x58)) & ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(rdx))));
    zf = ((u16)((((u16)(rax)) & ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(r9);
    rbx = (rbx & ~0xFFFFULL) | (u16)((((u16)(rbx)) & ((u16)(rdx))));
    zf = ((u16)((((u16)(rbx)) & ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rbx)) & ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x10) = (u16)(r9);
    r13 = (r13 & ~0xFFFFULL) | (u16)((((u16)(r13)) & ((u16)(rdx))));
    zf = ((u16)((((u16)(r13)) & ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(r13)) & ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x48) = (u16)((u16)(rbx));
    rbp = (rbp & ~0xFFFFULL) | (u16)((((u16)(rbp)) & ((u16)(rdx))));
    zf = ((u16)((((u16)(rbp)) & ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rbp)) & ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x50) = (u16)((u16)(r13));
    rsi = (rsi & ~0xFFFFULL) | (u16)((((u16)(rsi)) & ((u16)(rdx))));
    zf = ((u16)((((u16)(rsi)) & ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rsi)) & ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x4a) = (u16)((u16)(rbp));
    rdi = (rdi & ~0xFFFFULL) | (u16)((((u16)(rdi)) & ((u16)(rdx))));
    zf = ((u16)((((u16)(rdi)) & ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rdi)) & ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x52) = (u16)((u16)(rsi));
    rdx = (u64)((long long)(short)(*(u16*)(rsp)));
    *(u16*)(rsp + 8) = (u16)(rcx);
    r8 = (u64)(rdx);
    *(u16*)(r10 + 0x30) = (u16)(rcx);
    *(u16*)(r10 + 0x4c) = (u16)((u16)(rdi));
    *(u16*)(rsp + 0x78) = (u16)((u16)(rax));
    return rax;
}

u64 sub_14231944B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdx - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(((*(u16*)(rdx - 0x10)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx - 0x10)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x10)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + rdx - 0xc));
    *(u16*)(rdx - 0xc) = (u16)(((*(u16*)(rdx - 0xc)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx - 0xc)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0xc)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14231A480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x1d0));
    return rax;
}

u64 sub_14231BE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xc8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + r11*8)))(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14231C310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14231C31D;
    rdi = (u64)(u32)(1ULL);
    L_14231C31D:;
    rcx = (u64)(rbx + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u32)(rdi));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14231C500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0128)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14231C560;
    L_14231C531:;
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x58));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231C531;
    L_14231C560:;
    rcx = (u64)(rbx + 0x28);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142320180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = F_142310A40_sub_142320180(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423201B0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)(rax + 3);
    L_142320193:;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsi);
    rax = F_142310A40_sub_142320180(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!sf) goto L_142320193;
    goto L_142320249;
    L_1423201B0:;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsi);
    rax = F_142310A40_sub_142320180(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423201ED;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)(rax + 3);
    L_1423201D0:;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsi);
    rax = F_142310A40_sub_142320180(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!sf) goto L_1423201D0;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142320249;
    L_1423201ED:;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsi);
    rax = F_142310A40_sub_142320180(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14232020E;
    rdx = (u64)(u32)(rax + 5);
    rcx = (u64)(rsi);
    rax = F_142320300_sub_142320180(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(rax + 0x20);
    goto L_142320249;
    L_14232020E:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)(rbx + 6);
    L_142320213:;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsi);
    rax = F_142310A40_sub_142320180(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!sf) goto L_142320213;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142320246;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsi);
    rax = F_142310A40_sub_142320180(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(rbx*2 - 0x41);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142320246:;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x40ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_142320249:;
    rdx = (u64)(u32)(*(u8*)(r14));
    rcx = (u64)((u64)(&g_rip_142BDE4C0));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = (u64)((long long)(i32)((u32)(rbx)));
    r8 = (u64)(u32)(0xffULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u8*)(rax + rcx));
    rax = (u64)(u32)(rdx + rdx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1423202B4;
    rax = (u64)(u32)(rdx + rdx);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1423202A1;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14232029D;
    rax = (u64)(u32)(rcx + 1);
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(rcx + 1);
    *(u8*)(r14) = (u8)((u8)(r8));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14232029D:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    L_1423202A1:;
    r8 = (u64)(u32)(rcx + 1);
    *(u8*)(r14) = (u8)((u8)(r8));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423202B4:;
    r9 = (u64)(u32)(0xfeULL);
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(r9 + r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1423202EB;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423202E6;
    rax = (u64)(u32)(rcx + 1);
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u8*)(r14) = (u8)((u8)(r8));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423202E6:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    L_1423202EB:;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u8*)(r14) = (u8)((u8)(r8));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423212E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x38));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rbp = (u64)(*(u16*)(rdx + 0x38));
    rbx = (u64)(rcx);
    r15 = (u64)(u32)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(rcx + 4)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142321327;
    L_142321302:;
    r8 = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1404FEE30_sub_1423212E0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x10)));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x10)));
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(*(u16*)(rbx + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142321302;
    L_142321327:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    r15 = (u64)(u32)((u32)(r14));
    rsi = (u64)(*(u16*)(rbx + 0x40));
    rbp = (u64)(*(u16*)(rdi + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142321368;
    L_142321340:;
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 0x14)));
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1404FEE30_sub_1423212E0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x24)));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x24)));
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142321340;
    L_142321368:;
    rsi = (u64)(*(u16*)(rbx + 0x48));
    rbp = (u64)(*(u16*)(rdi + 0x48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423213A6;
    L_142321380:;
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 0x14)));
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1404FEE30_sub_1423212E0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x24)));
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x24)));
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142321380;
    L_1423213A6:;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x68));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142320DE0_sub_1423212E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142321430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14232E6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FE110_sub_14232E6E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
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
}

u64 sub_142333630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x108ULL)));
    zf = ((u64)(rsp) == (u64)(0x108ULL)); cf = ((u64)(rsp) < (u64)(0x108ULL)); sf = ((u64)(((rsp) - (0x108ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xf0) = (u16)(rax);
    rbp = (u64)(*(u16*)(rsp + 0x170));
    rax = (u64)(u32)(rdx*8);
    rsi = (u64)(*(u16*)(rsp + 0x178));
    r15 = (u64)(rcx - 4);
    rdi = (u64)(*(u16*)(rsp + 0x180));
    r14 = (u64)(rcx - 4);
    rbx = (u64)(*(u16*)(rsp + 0x188));
    r12 = (u64)(r8);
    r8 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdx));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    r13 = (u64)(r9);
    r15 = (u64)(((r15) + (rdx)));
    zf = ((u64)(((r15) + (rdx))) == 0); sf = ((u64)(((r15) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rdx = (u64)(r15);
    r9 = (u64)(rsp + 0x70);
    rcx = (u64)(r14);
    rax = F_142330290_sub_142333630(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rcx = (u64)(rsp + 0xb0);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    r9 = (u64)(r13);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r8 = (u64)(r12);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = F_1423321E0_sub_142333630(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r8 = (u64)(rsp + 0x48);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    rax = F_142330110_sub_142333630(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xf0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_142333630(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x108ULL)));
    zf = ((u64)(((rsp) + (0x108ULL))) == 0); sf = ((u64)(((rsp) + (0x108ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142333B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(r13);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r8 = (u64)(r12);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = F_1423327C0_sub_142333B40(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r8 = (u64)(rsp + 0x48);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    rax = F_142330110_sub_142333B40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xf0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_142333B40(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x108ULL)));
    zf = ((u64)(((rsp) + (0x108ULL))) == 0); sf = ((u64)(((rsp) + (0x108ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142334094(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rsi + 0x33))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rsi + 0x33)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rsi + 0x33)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(r11 + rbx);
    rsi = (u64)(rbp - 3);
    rax = (u64)(u32)(*(u8*)(r10 + 2));
    return rax;
}

u64 sub_1423351F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u8*)(r9));
    r14 = (u64)(u32)(*(u8*)(r8 + 3));
    r8 = (u64)(rcx + rdx*2);
    r11 = (u64)(u32)(*(u8*)(r9 + 1));
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u8*)(r9 + 2));
    rdx = (u64)(u32)(*(u8*)(r9 + 3));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r10 + 1);
    rax = (u64)(u32)(rdx + rax*2);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rax));
    rax = (u64)(u32)(r11 + 1);
    rax = (u64)(u32)(r10 + rax*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rbx*2) = (u8)((u8)(rax));
    *(u8*)(r8 + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(rdi + 1);
    rax = (u64)(u32)(rsi + rax*2);
    rdi = (u64)(u32)((((u32)(rdi)) + (2ULL)));
    zf = ((u32)((((u32)(rdi)) + (2ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rbx) = (u8)((u8)(rax));
    *(u8*)(rcx + rbx*2 + 1) = (u8)((u8)(rax));
    *(u8*)(r8 + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(rsi*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (2ULL)));
    zf = ((u32)((((u32)(rsi)) + (2ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    *(u8*)(rcx + rbx + 1) = (u8)((u8)(rax));
    *(u8*)(rcx + rbx*2 + 2) = (u8)((u8)(rax));
    *(u8*)(r8 + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(r12 + rbp*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (2ULL)));
    zf = ((u32)((((u32)(rbp)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    *(u8*)(rcx + rbx + 2) = (u8)((u8)(rax));
    *(u8*)(rcx + rbx*2 + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(r15 + r12*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) + (2ULL)));
    zf = ((u32)((((u32)(r12)) + (2ULL))) == 0); sf = ((u32)((((u32)(r12)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    *(u8*)(rcx + rbx + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(r14 + r15*2);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 3) = (u8)((u8)(rax));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423356B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_142335700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x11ULL)));
    zf = ((u8)((((u8)(rax)) + (0x11ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x11ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(u32)(r10 + 1);
    rax = (u64)(u32)(r11 + rax*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rax));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(rcx + rdx*2);
    return rax;
}

u64 sub_142335870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    rax = (u64)(u32)(rbx + 1);
    rax = (u64)(u32)(rdi + rax*2);
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rdx*2);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142335910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbx = (u64)(u32)(*(u8*)(r8 + 2));
    r10 = (u64)(rcx);
    rsi = (u64)(u32)(*(u8*)(r8 + 3));
    rdi = (u64)(u32)(*(u8*)(r8 + 4));
    return rax;
}

u64 sub_142335960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx*2) = (u8)((u8)(rax));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(rbx + 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx*2 + 1) = (u8)((u8)(rax));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(rsi + 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142335980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x72bdfcbf))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x72bdfcbf)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x72bdfcbf)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x75ULL)));
    zf = ((u8)((((u8)(rax)) + (0x75ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x75ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx*2 + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(r11 + 1);
    return rax;
}

u64 sub_142335A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142335A90:;
    *(u16*)(rcx) = (u16)((u32)(r8));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142335A90;
    return rax;
    return rax;
}

u64 sub_142335AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142335AB0:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142335AB0;
    return rax;
    return rax;
}

u64 sub_142335F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142335F70:;
    rax = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142335F70;
    return rax;
    return rax;
}

u64 sub_142335FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rdi = (u64)(u32)(*(u8*)(r8 + 2));
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(*(u8*)(r8 + 3));
    r9 = (u64)(u32)(*(u8*)(r8));
    r10 = (u64)(u32)(*(u8*)(r8 + 1));
    r11 = (u64)(u32)(*(u8*)(r8 + 4));
    r8 = (u64)(u32)(*(u8*)(r8 - 1));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r9 + 1);
    rax = (u64)(u32)(r8 + rax*2);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(u32)(r10 + 1);
    rax = (u64)(u32)(rdi + rax*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(rdi + 1);
    rax = (u64)(u32)(rbx + rax*2);
    rdi = (u64)(u32)((((u32)(rdi)) + (2ULL)));
    zf = ((u32)((((u32)(rdi)) + (2ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(r11 + rbx*2);
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x18));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rcx + rdx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rcx + rdx*2) = (u16)((u32)(rax));
    rcx = (u64)(rcx + rdx*2);
    rax = (u64)(u32)(*(u16*)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(rdx + rcx) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_142336010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx - 0x73))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx - 0x73)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx - 0x73)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x5bULL)));
    zf = ((u8)((((u8)(rax)) + (0x5bULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x5bULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x18));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rcx + rdx) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142336280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_142336280(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1230) = (u16)(rax);
    return rax;
}

u64 sub_1423362E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r9);
    r9 = (u64)(u32)(0x40ULL);
    rax = (u64)(u32)(*(u16*)(rcx + 0xe));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | (*(u16*)(rcx + 0xc))));
    zf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 0xc)))) == 0); sf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 0xc)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | (*(u16*)(rcx + 2))));
    zf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 2)))) == 0); sf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 2)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | (*(u16*)(rcx))));
    zf = ((u16)((((u16)(rax)) | (*(u16*)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) | (*(u16*)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    if (zf) goto L_14233633C;
    rcx = (u64)(u32)(rbp + 7);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rcx));
    rax = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    r8 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    r10 = (u64)(((r10) - (rax)));
    zf = ((u64)(r10) == (u64)(rax)); cf = ((u64)(r10) < (u64)(rax)); sf = ((u64)(((r10) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_142336680_sub_1423362E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x130);
    goto L_1423363BA;
    L_14233633C:;
    rax = (u64)(u32)(*(u16*)(rcx + 0xa));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | (*(u16*)(rcx + 4))));
    zf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 4)))) == 0); sf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 4)))) >> (15)) & 1; cf = 0; of = 0;
    if (zf) goto L_142336386;
    rcx = (u64)(u32)(rbp + 7);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rcx));
    rax = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    r8 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    r10 = (u64)(((r10) - (rax)));
    zf = ((u64)(r10) == (u64)(rax)); cf = ((u64)(r10) < (u64)(rax)); sf = ((u64)(((r10) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_142336680_sub_1423362E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x130);
    goto L_1423363BA;
    L_142336386:;
    rax = (u64)(u32)(rbp + 1);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_142336680_sub_1423362E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    L_1423363BA:;
    r9 = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(r13);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(0x40ULL);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_142336410_sub_1423362E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x1230));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_1423362E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x1248ULL)));
    zf = ((u64)(((rsp) + (0x1248ULL))) == 0); sf = ((u64)(((rsp) + (0x1248ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423363B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142336680_sub_1423363B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    r9 = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(r13);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(0x40ULL);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_142336410_sub_1423363B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x1230));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_1423363B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x1248ULL)));
    zf = ((u64)(((rsp) + (0x1248ULL))) == 0); sf = ((u64)(((rsp) + (0x1248ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142339D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_142339DAA;
    rax = (u64)(u32)(rbp + 1);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_14233A470_sub_142339D70(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    L_142339DAA:;
    r9 = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(r13);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(0x40ULL);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_14233A040_sub_142339D70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x1230));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_142339D70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x1248ULL)));
    zf = ((u64)(((rsp) + (0x1248ULL))) == 0); sf = ((u64)(((rsp) + (0x1248ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14233D720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    rax = (u64)(rsp + 0x88);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x30) = (u16)(0x10ULL);
    r8 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140162F10_sub_14233D720(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xa8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xa8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xa8)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(r11 + 0x40));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    return rax;
}

u64 sub_14233E0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 0x10);
    rsi = (u64)(u32)((u32)(rax));
    r9 = (u64)(u32)((u32)(r15));
    rax = (u64)(rsp + 0x88);
    r8 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0x40ULL);
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(r14);
    rax = F_140161150_sub_14233E0B0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(r13);
    rdx = (u64)(rsp + 0x88);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    rcx = (u64)(rdi + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0xa8) = (u16)(((*(u16*)(rsp + 0xa8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsp + 0xa8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsp + 0xa8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_1404FE110_sub_142307AE0(u64, u64, u64, u64);
u64 F_1423084A0_sub_142307AE0(u64, u64, u64, u64);
u64 F_142311B10_sub_142307AE0(u64, u64, u64, u64);
extern u8 g_rip_142942A80;
u64 F_1404FF610_sub_142308BE0(u64, u64, u64, u64);
extern u8 g_rip_142942DE0;
u64 F_1423071D0_sub_14230F7F0(u64, u64, u64, u64);
u64 F_14230F65F_sub_14230F7F0(u64, u64, u64, u64);
u64 F_142312610_sub_14230F7F0(u64, u64, u64, u64);
u64 F_142312FF0_sub_1423132B0(u64, u64, u64, u64);
extern u8 g_rip_142945960;
extern u8 g_rip_142945760;
extern u8 g_rip_142943BA0;
extern u8 g_rip_142943BC0;
extern u8 g_rip_142943BD0;
extern u8 g_rip_142943BE0;
extern u8 g_rip_142943BF0;
u64 F_1404FCEF0_sub_14231CAE7(u64, u64, u64, u64);
u64 F_1404FE110_sub_14231CAE7(u64, u64, u64, u64);
u64 F_1423128D0_sub_14231CAE7(u64, u64, u64, u64);
u64 F_14231C6FF_sub_14231CAE7(u64, u64, u64, u64);
u64 F_14231D350_sub_14231CAE7(u64, u64, u64, u64);
u64 F_142310A40_sub_14231F550(u64, u64, u64, u64);
u64 F_14231E2A0_sub_14231F550(u64, u64, u64, u64);
u64 F_14231F7E0_sub_14231F550(u64, u64, u64, u64);
u64 F_14231F7E4_sub_14231F550(u64, u64, u64, u64);
u64 F_14015F2A0_sub_14233A200(u64, u64, u64, u64);
u64 F_14015F709_sub_14233A200(u64, u64, u64, u64);
u64 F_14015F792_sub_14233A200(u64, u64, u64, u64);
u64 F_14015F83D_sub_14233A200(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14233A200(u64, u64, u64, u64);
u64 F_14233A470_sub_14233A200(u64, u64, u64, u64);
u64 F_140164EE0_sub_14233C040(u64, u64, u64, u64);

u64 sub_142307AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbx + 8)) & (u16)(0x10000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(r11 - 0x28) = (u16)(rax);
    *(u16*)(r11 - 0x20) = (u16)((u32)(rax));
    if (zf) goto L_142307B11;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10c));
    *(u16*)(r11 - 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x110));
    *(u16*)(r11 - 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x114));
    *(u16*)(r11 - 0x20) = (u16)((u32)(rax));
    L_142307B11:;
    r8 = (u64)(rsp + 0xc0);
    rdx = (u64)(rsp + 0x20);
    rax = F_142311B10_sub_142307AE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142307BC4;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0xf8) = (u16)(rsi);
    *(u16*)(rsp + 0x100) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbx + 0xf8));
    rsi = (u64)(*(u16*)(rdi + 0x4808));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5c0));
    *(u16*)(rbx + 0x1bc) = (u16)((u32)(rax));
    if (zf) goto L_142307B89;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142307B60:;
    rsi = (u64)(*(u16*)(rsp + 0xf8));
    rdi = (u64)(*(u16*)(rsp + 0x100));
    L_142307B70:;
    rcx = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_142307AE0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142307B89:;
    r8 = (u64)(*(u16*)(rbx + 0x100));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx + 0x128);
    rax = F_1423084A0_sub_142307AE0(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x5c0)));
    rax = (u64)(rbx + 0x128);
    rdx = (u64)(((long long)(rcx) * (long long)(0xd8ULL)));
    rcx = (u64)(*(u16*)(rdx + rsi + 0x48));
    *(u16*)(rbx + 0x1a8) = (u16)(rcx);
    goto L_142307B60;
    L_142307BC4:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142307B70;
    return rax;
}

u64 sub_142308490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142942A80));
    return rax;
    return rax;
    rsi = (u64)(u32)(0x2f3d4115ULL);
    { u16 _a = (u16)(*(u16*)(rdx + 0x7c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(*(u16*)(rdx + 0x78));
    if (!zf) goto L_1423084C8;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r9 = (u64)(u32)(0x18ULL);
    r10 = (u64)(u32)(0x10ULL);
    if (!zf) { r9 = (u64)(u32)((u32)(r10)); }
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x106ULL)));
    zf = ((u32)((((u32)(rax)) + (0x106ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x106ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    goto L_1423084E4;
    L_1423084C8:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423084D8;
    *(u16*)(rcx) = (u16)(0x107ULL);
    r9 = (u64)(u32)(rax + 0x10);
    goto L_1423084E4;
    L_1423084D8:;
    *(u16*)(rcx) = (u16)(0x102ULL);
    r9 = (u64)(u32)(0xcULL);
    L_1423084E4:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x84));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x88));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x14) = (u16)(8ULL);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rax = (u64)(u32)((((u32)(rax)) + (0x147ULL)));
    zf = ((u32)((((u32)(rax)) + (0x147ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x147ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff8ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff8ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x8c));
    return rax;
}

u64 sub_142308578(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x58428b48ULL);
    *(u16*)(rcx + 0x70) = (u16)(rax);
    *(u16*)(rcx + 0x78) = (u16)(r10);
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(rsp))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(rsp)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)(*(u16*)(rdx + rax*2 - 0x59)) * (i32)((u64)(long long)(-0x24LL))));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(((rax) + (7ULL)));
    zf = ((u64)(((rax) + (7ULL))) == 0); sf = ((u64)(((rax) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142308BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x440));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142308C07;
    rax = (u64)(u32)(*(u16*)(rbx + 0x368));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 0x360))));
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FF610_sub_142308BE0(rcx, rdx, r8, r9);
    L_142308C07:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142309010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (3ULL)));
    zf = ((u32)((((u32)(rcx)) + (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(r15 + 0x1e8));
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((0 - ((u32)(rdi))));
    rcx = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(u32)((((u32)(rcx)) + (3ULL)));
    zf = ((u32)((((u32)(rcx)) + (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xf0) = (u16)((u32)(rax));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rsp + 0x110))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rsp + 0x110)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rsp + 0x110)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rcx = (u64)(u32)((u32)(rbx));
    r14 = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x18)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14230F7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)(*(u16*)(rbx + 0x4578));
    r9 = (u64)(u32)(*(u16*)(rbx + 0x180));
    rcx = (u64)(((rcx) + (0x50ULL)));
    zf = ((u64)(((rcx) + (0x50ULL))) == 0); sf = ((u64)(((rcx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(rdi + 0x38);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x168));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x4544));
    *(u16*)(rsp + 0x38) = (u16)(r8);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x16c));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x184));
    *(u16*)(rsp + 0x28) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_142312610_sub_14230F7F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230F879;
    r8 = (u64)((u64)(&g_rip_142942DE0));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rax = F_1423071D0_sub_14230F7F0(rcx, rdx, r8, r9);
    L_14230F879:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x330)));
    r11 = (u64)(rsp + 0x50);
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    *(u8*)(rcx + rdi + 0x30) = (u8)(0ULL);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rbx + 0x180));
    *(u16*)(rcx + rdi + 0xc8) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rbx + 0x184));
    *(u16*)(rcx + rdi + 0xcc) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rbx + 0x452c));
    *(u16*)(rcx + rdi + 0xd0) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rbx + 0x160));
    *(u16*)(rcx + rdi + 0xd4) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x330)));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rbx + 0x164));
    *(u16*)(rcx + rdi) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rbx + 0x170));
    *(u16*)(rcx + rdi + 0xdc) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rbx + 0x174));
    rbx = (u64)(*(u16*)(r11 + 0x38));
    *(u16*)(rcx + rdi + 0xe0) = (u16)((u32)(rax));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((long long)(i32)((u32)(r14)));
    rcx = (u64)(((long long)(rax) * (long long)(0x70ULL)));
    rax = (u64)(*(u16*)(rcx + rbx + 0x1e8));
    r15 = (u64)(u32)(*(u16*)(rax + 8));
    r14 = (u64)(u32)(*(u16*)(rax + 0xc));
    return F_14230F65F_sub_14230F7F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14230FF91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x87ULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x87ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142310D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142310D70:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)((long long)(short)(*(u16*)(rax + rbp)));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142310DBB;
    rbx = (u64)(((long long)(rdi) * (long long)(0xd8ULL)));
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142310DBB;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbx) = (u16)((u32)(rax));
    if (!zf) goto L_142310DBB;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142310DBB;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142310DBB;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(rbx + 0x20);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x10)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    L_142310DBB:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142310E03;
    r8 = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(*(u16*)(rsp + 0x60));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142310E03;
    rbx = (u64)(((long long)(rdi) * (long long)(0xd8ULL)));
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142310E03;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbx) = (u16)((u32)(rax));
    if (!zf) goto L_142310E03;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142310E03;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142310E03;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(rbx + 0x20);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x10)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    L_142310E03:;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rbp = (u64)(((rbp) + (4ULL)));
    zf = ((u64)(((rbp) + (4ULL))) == 0); sf = ((u64)(((rbp) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(((i32)((u32)(rsi)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rsi)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rsi)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142310D70;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)((long long)(i32)((u32)(r14)));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    { u64 _a = (u64)(rdi), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_142310E98;
    rdi = (u64)(rdi*4 + 0x1a0);
    L_142310E32:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    { u16 _a = (u16)(*(u16*)(rax + 0x348)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142310E98;
    rax = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)((long long)(short)(*(u16*)(rax + rdi)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142310E8B;
    rbx = (u64)(((long long)(rcx) * (long long)(0xd8ULL)));
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142310E8B;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbx) = (u16)((u32)(rax));
    if (!zf) goto L_142310E8B;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142310E8B;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142310E8B;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(rbx + 0x20);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x10)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    L_142310E8B:;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0x1c0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142310E32;
    L_142310E98:;
    *(u16*)(r15 + 0x4f1c) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423132B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x33c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(rcx);
    if (zf) goto L_1423132EA;
    { u8 _a = (u8)(*(u8*)(rcx + 0x34c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423132EA;
    { u16 _a = (u16)(*(u16*)(rcx + 0x338)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)(0x70ULL);
    rax = (u64)(u32)(0x80ULL);
    if (zf) { rdi = (u64)(u32)((u32)(rax)); }
    goto L_1423132EF;
    L_1423132EA:;
    rdi = (u64)(u32)(0x70ULL);
    L_1423132EF:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1423132F1:;
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(0x18ULL);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rsi);
    rax = F_142312FF0_sub_1423132B0(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(((u8)(rbx)) + 1); zf = ((u8)((u8)(rbx)) == 0);
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1423132F1;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14231A190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(u32)(*(u16*)(rcx + rax*2));
    return rax;
    rcx = (u64)(u32)(0xffULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)((u64)(&g_rip_142945960));
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(u32)(*(u16*)(rcx + rax*2));
    return rax;
    return rax;
}

u64 sub_14231A1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(u32)(*(u16*)(rcx + rax*2));
    return rax;
    rcx = (u64)(u32)(0xffULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)((u64)(&g_rip_142945760));
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(u32)(*(u16*)(rcx + rax*2));
    return rax;
    return rax;
}

u64 sub_14231CAE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rcx + r8)));
    r8 = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231CDEE;
    rdi = (u64)(u32)(*(u8*)(r12 + 5));
    r10 = (u64)(rax);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(r8))));
    rdx = (u64)(u32)((u32)(r9));
    *(u8*)(rbp + rcx - 0x60) = (u8)(5ULL);
    r8 = (u64)(rax);
    rdi = (u64)(u32)((((u32)(rdi)) + (0x100ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (8ULL)));
    zf = ((u32)((((u32)(rdi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rdi));
    r14 = (u64)(((r14) << (0x38ULL)));
    zf = ((u64)(((r14) << (0x38ULL))) == 0); sf = ((u64)(((r14) << (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14231CB4F;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0xc) = (u16)((u32)(r9));
    rax = F_1423128D0_sub_14231CAE7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    r9 = (u64)(u32)(*(u16*)(rbx + 0xc));
    r10 = (u64)(rax);
    r8 = (u64)(rax);
    rdx = (u64)(u32)((u32)(r9));
    L_14231CB4F:;
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14231CCA7;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    r10 = (u64)(((r10) - (r14)));
    zf = ((u64)(r10) == (u64)(r14)); cf = ((u64)(r10) < (u64)(r14)); sf = ((u64)(((r10) - (r14))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u8*)(r12 + 7));
    rcx = (u64)(u32)(*(u8*)(rsi + r11 + 0x2946900));
    r10 = (u64)(((r10) << ((u8)(rcx))));
    zf = ((u64)(((r10) << ((u8)(rcx)))) == 0); sf = ((u64)(((r10) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r10);
    r11 = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(rsi - 1);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rax))));
    rax = (u64)(r10);
    rdi = (u64)(u32)((((u32)(rdi)) + (0x100ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (8ULL)));
    zf = ((u32)((((u32)(rdi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rdi));
    r14 = (u64)(((r14) << (0x38ULL)));
    zf = ((u64)(((r14) << (0x38ULL))) == 0); sf = ((u64)(((r14) << (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14231CBB7;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(r10);
    *(u16*)(rbx + 0xc) = (u16)((u32)(r9));
    rax = F_1423128D0_sub_14231CAE7(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(r10);
    rdx = (u64)(r10);
    r11 = (u64)(u32)((u32)(r9));
    L_14231CBB7:;
    { u64 _a = (u64)(r10), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14231CBE2;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(((rax) - (r14)));
    zf = ((u64)(rax) == (u64)(r14)); cf = ((u64)(rax) < (u64)(r14)); sf = ((u64)(((rax) - (r14))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(*(u8*)(rsi + rcx + 0x2946900));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14231CC04;
    L_14231CBE2:;
    rax = (u64)((u64)(&g_rip_13FFFFC00));
    r9 = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)(*(u8*)(rdi + rax + 0x2946900));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    L_14231CC04:;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r9));
    r9 = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231CC6D;
    r8 = (u64)(u32)(0xeULL);
    rdx = (u64)((u64)(&g_rip_142943BF0));
    rax = F_14231D350_sub_14231CAE7(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    r14 = (u64)(u32)(*(u16*)(rsp + 0x38));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x30));
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(rax + 0x43);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    goto L_14231D1F4;
    L_14231CC6D:;
    r8 = (u64)(u32)(5ULL);
    rdx = (u64)((u64)(&g_rip_142943BE0));
    rax = F_14231D350_sub_14231CAE7(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    r14 = (u64)(u32)(*(u16*)(rsp + 0x38));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x30));
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(rax + 0x23);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    goto L_14231D1F4;
    L_14231CCA7:;
    rcx = (u64)(u32)(*(u8*)(rdi + r11 + 0x2946900));
    rsi = (u64)(u32)(*(u8*)(r12 + 6));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(((r8) << ((u8)(rcx))));
    zf = ((u64)(((r8) << ((u8)(rcx)))) == 0); sf = ((u64)(((r8) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r8);
    rax = (u64)(u32)(rdi - 1);
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)((u32)(rax))));
    rax = (u64)(r8);
    rsi = (u64)(u32)((((u32)(rsi)) + (0x100ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) >> (8ULL)));
    zf = ((u32)((((u32)(rsi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rsi));
    r14 = (u64)(((r14) << (0x38ULL)));
    zf = ((u64)(((r14) << (0x38ULL))) == 0); sf = ((u64)(((r14) << (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14231CCFD;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(r8);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdx));
    rax = F_1423128D0_sub_14231CAE7(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(r8);
    r10 = (u64)(r8);
    r11 = (u64)(u32)((u32)(rdx));
    L_14231CCFD:;
    { u64 _a = (u64)(r8), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14231CD29;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdi)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(((rax) - (r14)));
    zf = ((u64)(rax) == (u64)(r14)); cf = ((u64)(rax) < (u64)(r14)); sf = ((u64)(((rax) - (r14))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(*(u8*)(rdi + rcx + 0x2946900));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14231CD4B;
    L_14231CD29:;
    rax = (u64)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)(*(u8*)(rsi + rax + 0x2946900));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r10);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    L_14231CD4B:;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rsp + 0x48);
    rax = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbx);
    if (zf) goto L_14231CDB4;
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)((u64)(&g_rip_142943BD0));
    rax = F_14231D350_sub_14231CAE7(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    r14 = (u64)(u32)(*(u16*)(rsp + 0x38));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x30));
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(rax + 0x13);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    goto L_14231D1F4;
    L_14231CDB4:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)((u64)(&g_rip_142943BC0));
    rax = F_14231D350_sub_14231CAE7(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    r14 = (u64)(u32)(*(u16*)(rsp + 0x38));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x30));
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(rax + 0xb);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    goto L_14231D1F4;
    L_14231CDEE:;
    rdi = (u64)(u32)(*(u8*)(r12 + 4));
    r10 = (u64)(u32)((u32)(r9));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(r8))));
    r8 = (u64)(rax);
    *(u8*)(rbp + rcx - 0x60) = (u8)(4ULL);
    rcx = (u64)(rax);
    rdi = (u64)(u32)((((u32)(rdi)) + (0x100ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (8ULL)));
    zf = ((u32)((((u32)(rdi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rdi));
    r14 = (u64)(((r14) << (0x38ULL)));
    zf = ((u64)(((r14) << (0x38ULL))) == 0); sf = ((u64)(((r14) << (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14231CE41;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0xc) = (u16)((u32)(r9));
    rax = F_1423128D0_sub_14231CAE7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    r9 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rax);
    r8 = (u64)(rax);
    r10 = (u64)(u32)((u32)(r9));
    L_14231CE41:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14231CE63;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) - (r14)));
    zf = ((u64)(rax) == (u64)(r14)); cf = ((u64)(rax) < (u64)(r14)); sf = ((u64)(((rax) - (r14))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(*(u8*)(rsi + r11 + 0x2946900));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14231CE7E;
    L_14231CE63:;
    rcx = (u64)(u32)(*(u8*)(rdi + r11 + 0x2946900));
    r9 = (u64)(u32)((u32)(r10));
    rax = (u64)(r8);
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rdi));
    L_14231CE7E:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)((u32)(r9));
    rdx = (u64)(rax);
    if (zf) goto L_14231CF79;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14231CEA0:;
    rdi = (u64)(u32)(*(u8*)(r12 + r11 + 0x2943fb0));
    rcx = (u64)(u32)(rsi - 1);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    r10 = (u64)(rdx);
    rcx = (u64)(rdx);
    r11 = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((((u32)(rdi)) + (0x100ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (8ULL)));
    zf = ((u32)((((u32)(rdi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rdi));
    r14 = (u64)(((r14) << (0x38ULL)));
    zf = ((u64)(((r14) << (0x38ULL))) == 0); sf = ((u64)(((r14) << (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14231CEEC;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0xc) = (u16)((u32)(r9));
    rax = F_1423128D0_sub_14231CAE7(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rdx);
    r10 = (u64)(rdx);
    r11 = (u64)(u32)((u32)(r8));
    L_14231CEEC:;
    r9 = (u64)(u32)((u32)(r8));
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14231CF1B;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(((rax) - (r14)));
    zf = ((u64)(rax) == (u64)(r14)); cf = ((u64)(rax) < (u64)(r14)); sf = ((u64)(((rax) - (r14))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(*(u8*)(rsi + r11 + 0x2946900));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14231CF43;
    L_14231CF1B:;
    rax = (u64)((u64)(&g_rip_13FFFFC00));
    r9 = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)(*(u8*)(rax + rdi + 0x2946900));
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(r10);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rdi));
    L_14231CF43:;
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r15))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(r15)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((u32)(r9));
    rdx = (u64)(rax);
    { u64 _a = (u64)(r12), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14231CEA0;
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    rcx = (u64)(u32)(r15 + 7);
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    goto L_14231D1F4;
    L_14231CF79:;
    rcx = (u64)(u32)(*(u8*)(&g_rip_142943BA0));
    rdi = (u64)(u32)(rsi - 1);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(rax);
    rdi = (u64)(u32)((((u32)(rdi)) + (0x100ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (8ULL)));
    zf = ((u32)((((u32)(rdi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rdi));
    r15 = (u64)(((r15) << (0x38ULL)));
    zf = ((u64)(((r15) << (0x38ULL))) == 0); sf = ((u64)(((r15) << (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14231CFC4;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0xc) = (u16)((u32)(r9));
    rax = F_1423128D0_sub_14231CAE7(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    r9 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(rcx);
    rdx = (u64)(rcx);
    r8 = (u64)(u32)((u32)(r9));
    L_14231CFC4:;
    { u64 _a = (u64)(rcx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14231CFFE;
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    rax = (u64)(((rax) - (r15)));
    zf = ((u64)(rax) == (u64)(r15)); cf = ((u64)(rax) < (u64)(r15)); sf = ((u64)(((rax) - (r15))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)(*(u8*)(rsi + r11 + 0x2946900));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(6ULL);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    goto L_14231D1F4;
    L_14231CFFE:;
    rcx = (u64)(u32)(*(u8*)(rdi + r11 + 0x2946900));
    r9 = (u64)(u32)((u32)(r8));
    r13 = (u64)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rdi));
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    rcx = (u64)(u32)(5ULL);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    goto L_14231D1F4;
    rcx = (u64)(u32)(*(u8*)(rdi + r11 + 0x2946900));
    r9 = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)(*(u8*)(r12 + 1));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r9));
    r8 = (u64)(rax);
    rcx = (u64)(u32)(rdi - 1);
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)((u32)(rcx))));
    rcx = (u64)(rax);
    rsi = (u64)(u32)((((u32)(rsi)) + (0x100ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) >> (8ULL)));
    zf = ((u32)((((u32)(rsi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rsi));
    r14 = (u64)(((r14) << (0x38ULL)));
    zf = ((u64)(((r14) << (0x38ULL))) == 0); sf = ((u64)(((r14) << (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14231D09A;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0xc) = (u16)((u32)(r9));
    rax = F_1423128D0_sub_14231CAE7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    r9 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rax);
    r8 = (u64)(rax);
    r10 = (u64)(u32)((u32)(r9));
    L_14231D09A:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14231D0B6;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdi)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(u32)((u32)(rdi));
    rax = (u64)(((rax) - (r14)));
    zf = ((u64)(rax) == (u64)(r14)); cf = ((u64)(rax) < (u64)(r14)); sf = ((u64)(((rax) - (r14))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdi + r11 + 0x2946900));
    goto L_14231D0C7;
    L_14231D0B6:;
    rcx = (u64)(u32)(*(u8*)(rsi + r11 + 0x2946900));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r10));
    rax = (u64)(r8);
    L_14231D0C7:;
    r13 = (u64)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)((long long)(short)(*(u16*)(rcx + r13*2)));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231D1A0;
    rdi = (u64)(u32)(*(u8*)(r12 + 2));
    rdx = (u64)(rax);
    *(u8*)(rbp + rcx - 0x60) = (u8)(3ULL);
    r8 = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)(rsi - 1);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(rax);
    rdi = (u64)(u32)((((u32)(rdi)) + (0x100ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (8ULL)));
    zf = ((u32)((((u32)(rdi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rdi));
    r15 = (u64)(((r15) << (0x38ULL)));
    zf = ((u64)(((r15) << (0x38ULL))) == 0); sf = ((u64)(((r15) << (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14231D13E;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0xc) = (u16)((u32)(r9));
    rax = F_1423128D0_sub_14231CAE7(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    r9 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(rcx);
    rdx = (u64)(rcx);
    r8 = (u64)(u32)((u32)(r9));
    L_14231D13E:;
    { u64 _a = (u64)(rcx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14231D173;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) - (r15)));
    zf = ((u64)(rax) == (u64)(r15)); cf = ((u64)(rax) < (u64)(r15)); sf = ((u64)(((rax) - (r15))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    r14 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)(*(u8*)(rsi + r11 + 0x2946900));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(4ULL);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    goto L_14231D1F4;
    L_14231D173:;
    rcx = (u64)(u32)(*(u8*)(rdi + r11 + 0x2946900));
    r9 = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdi));
    rax = (u64)(rdx);
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(3ULL);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    goto L_14231D1F4;
    L_14231D1A0:;
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    *(u8*)(rbp + rcx - 0x60) = (u8)(2ULL);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    goto L_14231D1F4;
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14231D1D6;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)((long long)(i32)((u32)(r15)));
    r8 = (u64)(rcx + rdx*2);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + r8*8 + 4) = (u16)((*(u16*)(rcx + r8*8 + 4)) + 1); zf = ((u16)(*(u16*)(rcx + r8*8 + 4)) == 0);
    L_14231D1D6:;
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x34)));
    rcx = (u64)((long long)(short)(*(u16*)(rcx + r13*2)));
    *(u8*)(rbp + rcx - 0x60) = (u8)(1ULL);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x40));
    L_14231D1F4:;
    rsi = (u64)(u32)(r14 + 1);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << (7ULL)));
    zf = ((u32)((((u32)(rsi)) << (7ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) >> (8ULL)));
    zf = ((u32)((((u32)(rsi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rsi));
    r15 = (u64)(((r15) << (0x38ULL)));
    zf = ((u64)(((r15) << (0x38ULL))) == 0); sf = ((u64)(((r15) << (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14231D222;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0xc) = (u16)((u32)(r9));
    rax = F_1423128D0_sub_14231CAE7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(*(u16*)(rbx + 0xc));
    L_14231D222:;
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    { u64 _a = (u64)(rax), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14231D24D;
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rsi))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(r14)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) - (r15)));
    zf = ((u64)(rax) == (u64)(r15)); cf = ((u64)(rax) < (u64)(r15)); sf = ((u64)(((rax) - (r15))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(*(u8*)(r14 + rcx + 0x2946900));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14231D262;
    L_14231D24D:;
    rcx = (u64)(u32)(*(u8*)(rsi + rcx + 0x2946900));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rsi));
    L_14231D262:;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)((long long)(short)(*(u16*)(rcx + r13*2)));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231D273;
    rdi = (rdi & ~0xFFFFULL) | (u16)((0 - ((u16)(rdi))));
    L_14231D273:;
    r11 = (u64)(*(u16*)(rbp - 0x70));
    r13 = (u64)((r13) + 1); zf = ((u64)(r13) == 0);
    rdx = (u64)(*(u16*)(rbp - 0x80));
    *(u16*)(rsp + 0x3c) = (u16)((*(u16*)(rsp + 0x3c)) + 1); zf = ((u16)(*(u16*)(rsp + 0x3c)) == 0);
    *(u16*)(rsp + 0x50) = (u16)(r13);
    *(u16*)(rdx + rcx*2) = (u16)((u16)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(r11 + r13*4 + 2)));
    r8 = (u64)(u32)(*(u8*)(rbp + rcx - 0x60));
    rcx = (u64)((long long)(short)(*(u16*)(r11 + r13*4)));
    r15 = (u64)(u32)(*(u8*)(rbp + rcx - 0x60));
    rcx = (u64)(*(u16*)(rbp + 0x420));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) >> (1ULL)));
    zf = ((u32)((((u32)(r15)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r15)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rcx + 2));
    *(u16*)(rsp + 0x34) = (u16)((u16)(r10));
    { u64 _a = (u64)(r13), _b = (u64)(*(u16*)(rbp - 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14231D301;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    r10 = (u64)(*(u16*)(rsp + 0x58));
    r12 = (u64)(*(u16*)(rsp + 0x78));
    return F_14231C6FF_sub_14231CAE7(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)((u32)(rdi));
    goto L_14231D30E;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231D301;
    rcx = (u64)(r13*2);
    rcx = (u64)(((rcx) + (r13)));
    zf = ((u64)(((rcx) + (r13))) == 0); sf = ((u64)(((rcx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r8 + rcx*2);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx*8 + 0xc) = (u16)((*(u16*)(rcx + rdx*8 + 0xc)) + 1); zf = ((u16)(*(u16*)(rcx + rdx*8 + 0xc)) == 0);
    L_14231D301:;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x3c));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rbx + 8) = (u16)((u32)(r14));
    L_14231D30E:;
    *(u16*)(rbx + 0xc) = (u16)((u32)(r9));
    r13 = (u64)(*(u16*)(rsp + 0x4b8));
    rcx = (u64)(*(u16*)(rbp + 0x3a0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14231CAE7(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x4c0ULL)));
    zf = ((u64)(((rsp) + (0x4c0ULL))) == 0); sf = ((u64)(((rsp) + (0x4c0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1404FCEF0_sub_14231CAE7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14231F550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rax);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14231F560:;
    rdi = (u64)((long long)(signed char)((u8)(rcx)));
    rcx = (u64)(rdi);
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx + rsi));
    rcx = (u64)(rbx);
    rax = F_142310A40_sub_14231F550(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rcx + rbp + 0x2945218));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14231F560;
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    return F_14231F7E0_sub_14231F550(rcx, rdx, r8, r9);
    rax = F_14231E2A0_sub_14231F550(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14231F5A0:;
    rdi = (u64)((long long)(signed char)((u8)(rcx)));
    rcx = (u64)(rdi);
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx + rsi));
    rcx = (u64)(rbx);
    rax = F_142310A40_sub_14231F550(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rcx + rbp + 0x2945218));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14231F5A0;
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    r9 = (u64)(u32)(2ULL);
    *(u8*)(r14 + 0x20) = (u8)((u8)(rcx));
    r8 = (u64)(r12);
    *(u8*)(r14 + 0x14) = (u8)((u8)(rcx));
    rdx = (u64)(r13);
    rcx = (u64)(r14);
    rax = F_14231E2A0_sub_14231F550(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14231F5F0:;
    rdi = (u64)((long long)(signed char)((u8)(rcx)));
    rcx = (u64)(rdi);
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx + rsi));
    rcx = (u64)(rbx);
    rax = F_142310A40_sub_14231F550(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rcx + rbp + 0x2945218));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14231F5F0;
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    *(u8*)(r14 + 1) = (u8)((u8)(rcx));
    *(u8*)(r14 + 0x38) = (u8)((u8)(rcx));
    *(u8*)(r14 + 0x2c) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r14 + 1));
    return F_14231F7E4_sub_14231F550(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14232BB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    r8 = (u64)(u32)((long long)(short)(*(u16*)(rcx + 4)));
    rbx = (u64)(rdx);
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rcx)));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rcx + 6)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rcx + 2)));
    rax = (u64)(u32)(r9 + r8);
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r8))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r8))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(r9)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r11 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x2d41ULL)));
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3b21ULL)));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x187eULL)));
    r8 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x187eULL)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3b21ULL)));
    r11 = (u64)(u32)((((u32)(r11)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r11)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r11)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x2d41ULL)));
    r11 = (u64)(u32)(((i32)((u32)(r11)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r11)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r11)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r8)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r10)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r10)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(((i32)((u32)(r10)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r10)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r10)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r11 + rdx);
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) - ((u16)(rdx))));
    zf = ((u16)((u16)(r11)) == (u16)((u16)(rdx))); cf = ((u16)((u16)(r11)) < (u16)((u16)(rdx))); sf = ((u16)((((u16)(r11)) - ((u16)(rdx)))) >> (15)) & 1; of = 0;
    *(u16*)(rbx) = (u16)((u16)(rax));
    rax = (u64)(u32)(r10 + r8);
    *(u16*)(rbx + 6) = (u16)((u16)(r11));
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) - ((u16)(r8))));
    zf = ((u16)((u16)(r10)) == (u16)((u16)(r8))); cf = ((u16)((u16)(r10)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(r10)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    *(u16*)(rbx + 2) = (u16)((u16)(rax));
    *(u16*)(rbx + 4) = (u16)((u16)(r10));
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_14232F790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x20) = (u8)(((*(u8*)(rbx + rcx*4 - 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    L_14232F7A0:;
    r11 = (u64)(u32)(*(u16*)(rsp + 0x78));
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14232F8A9;
    rax = (u64)(((long long)(rdi) * (long long)(7ULL)));
    r10 = (u64)(r15);
    rbx = (u64)(r13);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r15 = (u64)(rdi + rdi*4);
    r13 = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rdi + rdi*2);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(rax);
    L_14232F7D0:;
    r9 = (u64)((long long)(i32)((u32)(r11)));
    r8 = (u64)(r9);
    r9 = (u64)(u32)((((u32)(r9)) & (0xfULL)));
    zf = ((u32)((((u32)(r9)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r9)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(r8) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(r8) * (long long)(rdi)));
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (*(u16*)(rsp + 0x70))));
    zf = ((u64)(((r9) + (*(u16*)(rsp + 0x70)))) == 0); sf = ((u64)(((r9) + (*(u16*)(rsp + 0x70)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r14)));
    zf = ((u64)(((r8) + (r14))) == 0); sf = ((u64)(((r8) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 4)));
    rdx = (u64)(u32)(*(u8*)(r8 + rdi*2));
    rcx = (u64)(u32)(*(u8*)(r8 + rdi*4));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 8)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 0xa)));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r15 + r8));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 0xc)));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r12 + r8));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 0xe)));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + r13));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(rdi + rdi*2);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 6)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 2)));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + rdi));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r9)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    rdx = (u64)(u32)((((u32)(rdx)) + (0x40ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (7ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (7ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (7ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F87A;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F884;
    L_14232F87A:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0ULL);
    if (sf) { rax = (u64)(u32)((u32)(rcx)); }
    L_14232F884:;
    *(u8*)(r10) = (u8)((u8)(rax));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rbp)));
    zf = ((u64)(((r10) + (rbp))) == 0); sf = ((u64)(((r10) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14232F7D0;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    r13 = (u64)((long long)(short)(*(u16*)(rsp + 0x90)));
    L_14232F8A9:;
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r15);
    *(u16*)(rsp + 0x50) = (u16)(r12);
    if (!zf) goto L_14232F7A0;
    r12 = (u64)(*(u16*)(rsp + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14233A200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14015F2A0_sub_14233A200(rcx, rdx, r8, r9);
    goto L_14233A2AD;
    r12 = (u64)(u32)(*(u16*)(rsp + 0xb8));
    r13 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14233A269;
    r15 = (u64)(u32)((u32)(r12));
    r15 = (u64)(((r15) >> (4ULL)));
    zf = ((u64)(((r15) >> (4ULL))) == 0); sf = ((u64)(((r15) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r12)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r12)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_14233A240:;
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r9 = (u64)(rbp);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r13));
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_14015F83D_sub_14233A200(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14233A240;
    L_14233A269:;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14233A28C;
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r9 = (u64)(rbp);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r13));
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_14015F792_sub_14233A200(rcx, rdx, r8, r9);
    goto L_14233A2AD;
    L_14233A28C:;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14233A2AD;
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r9 = (u64)(rbp);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r13));
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_14015F709_sub_14233A200(rcx, rdx, r8, r9);
    L_14233A2AD:;
    r11 = (u64)(rsp + 0x40);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(((rax) + (0x40b95b16ULL) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(u32)(0x1248ULL);
    rax = F_1404FD1B0_sub_14233A200(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1230) = (u16)(rax);
    r15 = (u64)((long long)(short)(*(u16*)(rsp + 0x12b8)));
    r10 = (u64)(rcx);
    r14 = (u64)(*(u16*)(rsp + 0x12b0));
    rcx = (u64)(r15);
    r12 = (u64)(u32)(*(u16*)(rsp + 0x12c8));
    r13 = (u64)(r8);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x12e0));
    rsi = (u64)(u32)(*(u16*)(rsp + 0x12d8));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x12d0));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x12c0));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r9);
    r9 = (u64)(u32)(0x40ULL);
    rax = (u64)(u32)(*(u16*)(rcx + 0xe));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | (*(u16*)(rcx + 0xc))));
    zf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 0xc)))) == 0); sf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 0xc)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | (*(u16*)(rcx + 2))));
    zf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 2)))) == 0); sf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 2)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | (*(u16*)(rcx))));
    zf = ((u16)((((u16)(rax)) | (*(u16*)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) | (*(u16*)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    if (zf) goto L_14233A39C;
    rcx = (u64)(u32)(rbp + 7);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rcx));
    rax = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    r8 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    r10 = (u64)(((r10) - (rax)));
    zf = ((u64)(r10) == (u64)(rax)); cf = ((u64)(r10) < (u64)(rax)); sf = ((u64)(((r10) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_14233A470_sub_14233A200(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x130);
    goto L_14233A416;
    L_14233A39C:;
    rax = (u64)(u32)(*(u16*)(rcx + 0xa));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | (*(u16*)(rcx + 4))));
    zf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 4)))) == 0); sf = ((u16)((((u16)(rax)) | (*(u16*)(rcx + 4)))) >> (15)) & 1; cf = 0; of = 0;
    if (zf) goto L_14233A3E2;
    rax = (u64)(u32)(rbp + 3);
    r10 = (u64)(((r10) - (rdx)));
    zf = ((u64)(r10) == (u64)(rdx)); cf = ((u64)(r10) < (u64)(rdx)); sf = ((u64)(((r10) - (rdx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_14233A470_sub_14233A200(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0xb0);
    goto L_14233A416;
    L_14233A3E2:;
    rax = (u64)(u32)(rbp + 1);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_14233A470_sub_14233A200(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    L_14233A416:;
    r9 = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(r13);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(0x40ULL);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    return rax;
}

u64 sub_14233B959(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((0xfULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((0xfULL) & 7)) & 7))));
    rdi = (u64)(u32)(0x448b48c8ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14233C040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)((long long)(short)(*(u16*)(rsp + 0xb8)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0xc8));
    r12 = (u64)(u32)((u32)(r9));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    r13 = (u64)(u32)((u32)(r8));
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rbp = (u64)(rcx);
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(r11 + 0x30);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(0x10ULL);
    *(u16*)(r11 - 0x50) = (u16)(0x20ULL);
    *(u16*)(r11 - 0x58) = (u16)(rdi);
    r15 = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(r11 - 0x60) = (u16)(r14);
    rdx = (u64)(r15);
    *(u16*)(r11 - 0x68) = (u16)(rbx);
    rax = F_140164EE0_sub_14233C040(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    r8 = (u64)(rdi + 0x10);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r12));
    rax = (u64)(rsp + 0x98);
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(0x10ULL);
    *(u16*)(rsp + 0x38) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x30) = (u16)(r8);
    r8 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140164EE0_sub_14233C040(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(r11 + 0x40));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rcx = (u64)(((long long)(rcx) * (long long)(rcx)));
    rcx = (u64)(((long long)(rcx) >> (9ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (9ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (9ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1423131F1_sub_14231318B(u64, u64, u64, u64);

u64 sub_14230FE2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x3410) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x4588));
    *(u16*)(r13 + 0x3628) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbx + 0x384));
    *(u16*)(r13 + 0x3460) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x394));
    *(u16*)(r13 + 0x3470) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rbx + 0x1168));
    *(u16*)(r13 + 0x3608) = (u16)(rax);
    *(u16*)(r13 + 0x3498) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x368));
    rax = (u64)(u32)((((u32)(rax)) + (7ULL)));
    zf = ((u32)((((u32)(rax)) + (7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx + 0x4588));
    rcx = (u64)(((rcx) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*2);
    *(u16*)(r13 + 0x3630) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rbx + 0x3a4));
    *(u16*)(r13 + 0x34e8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x3b4));
    *(u16*)(r13 + 0x34f8) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rbx + 0x1168));
    *(u16*)(r13 + 0x3608) = (u16)(rax);
    *(u16*)(r13 + 0x3520) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x368));
    rax = (u64)(u32)((((u32)(rax)) + (7ULL)));
    zf = ((u32)((((u32)(rax)) + (7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14231318B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)(0x100ULL);
    if (cf) { rax = (u64)(u32)((u32)(r10)); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r12))));
    { u32 _d = (u32)((u32)(rdi)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(*(u8*)(r11 + r13));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)((u8)(r8));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(rcx + 0x80);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r11) = (u8)((u8)(rax));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423131C7;
    rcx = (rcx & ~0xFFULL) | (u8)(0x80ULL);
    return F_1423131F1_sub_14231318B(rcx, rdx, r8, r9);
    L_1423131C7:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) << (8ULL)));
    zf = ((u64)(((rax) << (8ULL))) == 0); sf = ((u64)(((rax) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    { u64 _d = (u64)(r8); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)(0xffULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x17ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x17ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x17ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423378FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(rax + r11*2);
    return rax;
}

u64 sub_14233BC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)((long long)(i32)((u32)(rdx)));
    xmm[3] = (u64)(0);
    rdx = (u64)((long long)(i32)((u32)(r9)));
    xmm[2] = (u64)(0);
    return rax;
}

u64 F_1401487B0_sub_142300130(u64, u64, u64, u64);
u64 F_140148AE0_sub_142300130(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_142300130(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142300A60(u64, u64, u64, u64);
u64 F_142300780_sub_142300CB0(u64, u64, u64, u64);
u64 F_142300F91_sub_142300CB0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1423014F0(u64, u64, u64, u64);
u64 F_14230141E_sub_1423014F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142303D28(u64, u64, u64, u64);
u64 F_1423039F0_sub_142303F50(u64, u64, u64, u64);
u64 F_142304268_sub_142303F50(u64, u64, u64, u64);
u64 F_142308D80_sub_142307670(u64, u64, u64, u64);
u64 F_142310AD0_sub_142307778(u64, u64, u64, u64);
extern u8 g_rip_142942C60;
u64 F_142307A7D_sub_142307790(u64, u64, u64, u64);
u64 F_142311620_sub_142307790(u64, u64, u64, u64);
extern u8 g_rip_142942CA0;
u64 F_142307A7D_sub_142307820(u64, u64, u64, u64);
extern u8 g_rip_142942D00;
extern u8 g_rip_142BDE5C0;
u64 F_1423071D0_sub_1423093C0(u64, u64, u64, u64);
u64 F_142308F30_sub_1423093C0(u64, u64, u64, u64);
u64 F_14231B490_sub_1423093C0(u64, u64, u64, u64);
u64 F_14231C060_sub_1423093C0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14230B480(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14230B480(u64, u64, u64, u64);
u64 F_1404FF610_sub_14230B480(u64, u64, u64, u64);
u64 F_14230BD3F_sub_14230BCE5(u64, u64, u64, u64);
u64 F_14230BD3F_sub_14230BD0C(u64, u64, u64, u64);
u64 F_142315960_sub_14230BD0C(u64, u64, u64, u64);
extern u8 g_rip_14230BE70;
u64 F_14230C8C0_sub_14230C270(u64, u64, u64, u64);
u64 F_14230FBA0_sub_14230C270(u64, u64, u64, u64);
u64 F_142310790_sub_14230C270(u64, u64, u64, u64);
extern u8 g_rip_142942FE0;
extern u8 g_rip_142943010;
extern u8 g_rip_142943028;
u64 F_1423071D0_sub_14230CCC0(u64, u64, u64, u64);
u64 F_1423085A0_sub_14230CCC0(u64, u64, u64, u64);
u64 F_1423071D0_sub_14230F3F0(u64, u64, u64, u64);
u64 F_1423086F0_sub_14230F3F0(u64, u64, u64, u64);
u64 F_14230E7F0_sub_14230F3F0(u64, u64, u64, u64);
u64 F_14230F990_sub_14230F3F0(u64, u64, u64, u64);
u64 F_142312610_sub_14230F3F0(u64, u64, u64, u64);
extern u8 g_rip_142942D40;
u64 F_1423071D0_sub_14230FD90(u64, u64, u64, u64);
u64 F_142315D10_sub_14230FD90(u64, u64, u64, u64);
extern u8 g_rip_142942D68;
u64 F_1423071D0_sub_14230FE00(u64, u64, u64, u64);
extern u8 g_rip_1429434A8;
u64 F_1401593E0_sub_142311E94(u64, u64, u64, u64);
u64 F_1423071D0_sub_142311E94(u64, u64, u64, u64);
u64 F_142310CB0_sub_142311E94(u64, u64, u64, u64);
u64 F_1404FF610_sub_1423127B2(u64, u64, u64, u64);
extern u8 g_rip_1429434D0;
u64 F_C83DCB54_sub_14231400A(u64, u64, u64, u64);
extern u8 g_rip_142945310;
extern u8 g_rip_1429452D0;
u64 F_14231582A_sub_1423156B0(u64, u64, u64, u64);
u64 F_142316FC0_sub_1423183E0(u64, u64, u64, u64);
extern u8 g_rip_1425D0120;
extern u8 g_rip_1425D0338;
extern u8 g_rip_142945658;
extern u8 g_rip_142945680;
extern u8 g_rip_1429456B0;
u64 F_1423071D0_sub_142319780(u64, u64, u64, u64);
u64 F_142310B60_sub_142319780(u64, u64, u64, u64);
u64 F_142310C40_sub_142319780(u64, u64, u64, u64);
extern u8 g_rip_1425D0138;
u64 F_142318C10_sub_142319F90(u64, u64, u64, u64);
u64 F_142319E30_sub_142319F90(u64, u64, u64, u64);
u64 F_142312E10_sub_14231A0BF(u64, u64, u64, u64);
extern u8 g_rip_140159900;
extern u8 g_rip_140159970;
extern u8 g_rip_140159A10;
extern u8 g_rip_143346280;
extern u8 g_rip_143346300;
extern u8 g_rip_143346308;
extern u8 g_rip_143346310;
extern u8 g_rip_143346318;
extern u8 g_rip_143386D80;
extern u8 g_rip_143386D88;
extern u8 g_rip_143386D90;
u64 F_1423159E0_sub_14231B890(u64, u64, u64, u64);
extern u8 g_rip_142943C00;
extern u8 g_rip_142946500;
u64 F_1423128D0_sub_14231D350(u64, u64, u64, u64);
u64 F_14231C580_sub_14231D350(u64, u64, u64, u64);
u64 F_14231D78D_sub_14231D350(u64, u64, u64, u64);
extern u8 g_rip_142945F70;
u64 F_14231E20D_sub_14231DE10(u64, u64, u64, u64);
extern u8 g_rip_142336040;
extern u8 g_rip_142336410;
extern u8 g_rip_142338460;
extern u8 g_rip_142338830;
extern u8 g_rip_142339E00;
extern u8 g_rip_14233A040;
extern u8 g_rip_143386E50;
extern u8 g_rip_143386E68;
extern u8 g_rip_14015A530;
extern u8 g_rip_14015AA20;
extern u8 g_rip_14015AAA0;
extern u8 g_rip_14015ABA0;
extern u8 g_rip_14015AD60;
extern u8 g_rip_14015B260;
extern u8 g_rip_14015B310;
extern u8 g_rip_14015B420;
extern u8 g_rip_1423352E0;
extern u8 g_rip_142335300;
extern u8 g_rip_142335320;
extern u8 g_rip_142335430;
extern u8 g_rip_142335450;
extern u8 g_rip_142335470;
extern u8 g_rip_142335540;
extern u8 g_rip_142335560;
extern u8 g_rip_142336680;
extern u8 g_rip_142336B20;
extern u8 g_rip_142338AA0;
extern u8 g_rip_142338EF0;
extern u8 g_rip_14233A470;
extern u8 g_rip_14233A6D0;
extern u8 g_rip_143386D70;
extern u8 g_rip_143386DA0;
extern u8 g_rip_143386DA8;
extern u8 g_rip_143386DC0;
extern u8 g_rip_143386DD0;
extern u8 g_rip_143386E00;
extern u8 g_rip_143386E28;
extern u8 g_rip_143386E30;
extern u8 g_rip_14015A780;
extern u8 g_rip_14015A7E0;
extern u8 g_rip_1423357D0;
extern u8 g_rip_1423357F0;
extern u8 g_rip_1423358F0;
extern u8 g_rip_143386D38;
extern u8 g_rip_143386D40;
extern u8 g_rip_143386D48;
extern u8 g_rip_143386D58;
u64 F_1404FEE30_sub_142321030(u64, u64, u64, u64);
u64 F_142320EE0_sub_142321030(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1423213D0(u64, u64, u64, u64);
u64 F_14232A8B0_sub_14232C470(u64, u64, u64, u64);
u64 F_1404FF610_sub_14232C950(u64, u64, u64, u64);
u64 F_14232A8B0_sub_14232C950(u64, u64, u64, u64);
u64 F_1404FF610_sub_14232DCF0(u64, u64, u64, u64);
u64 F_14232AD90_sub_14232DCF0(u64, u64, u64, u64);
u64 F_1404FF610_sub_14232E910(u64, u64, u64, u64);
u64 F_14232BC10_sub_14232E910(u64, u64, u64, u64);
u64 F_14232EAFB_sub_14232E910(u64, u64, u64, u64);
u64 F_1404FE110_sub_14232ED10(u64, u64, u64, u64);
u64 F_14232BC10_sub_14232ED10(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14232FCE0(u64, u64, u64, u64);
u64 F_1404FE110_sub_14232FCE0(u64, u64, u64, u64);
u64 F_14232F5F0_sub_14232FCE0(u64, u64, u64, u64);
u64 F_14232F740_sub_14232FCE0(u64, u64, u64, u64);
extern u8 g_rip_14294AEF0;
u64 F_1404FD1B0_sub_142339B20(u64, u64, u64, u64);
u64 F_142337E60_sub_142339BFD(u64, u64, u64, u64);
u64 F_1423382D0_sub_142339BFD(u64, u64, u64, u64);
u64 F_142339C39_sub_142339BFD(u64, u64, u64, u64);
u64 F_14233A470_sub_142339D4F(u64, u64, u64, u64);
u64 F_140164EE0_sub_14233C2C0(u64, u64, u64, u64);
u64 F_140166EE0_sub_14233C3C0(u64, u64, u64, u64);
u64 F_140164EE0_sub_14233C440(u64, u64, u64, u64);
u64 F_140166EE0_sub_14233C550(u64, u64, u64, u64);
u64 F_140166EE0_sub_14233CB20(u64, u64, u64, u64);
u64 F_140166EE0_sub_14233CBA0(u64, u64, u64, u64);
u64 F_140162F10_sub_14233DF60(u64, u64, u64, u64);
u64 F_140161150_sub_14233E040(u64, u64, u64, u64);

u64 sub_142300130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_142300130(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x60);
    rbp = (u64)(((rbp) & (0xffffffffffffffe0ULL)));
    zf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) == 0); sf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xcc20) = (u16)(rax);
    rbx = (u64)(u32)(*(u16*)(rsp + 0xcd28));
    r13 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rsp + 0xcd20));
    rax = (u64)(r8);
    rsi = (u64)(u32)(*(u16*)(rsp + 0xcd10));
    r12 = (u64)(r9);
    r15 = (u64)((long long)(short)(*(u16*)(rsp + 0xcd08)));
    r9 = (u64)(rdx);
    r14 = (u64)(*(u16*)(rsp + 0xcd18));
    r8 = (u64)(r13);
    rdi = (u64)(*(u16*)(rsp + 0xcd00));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    *(u16*)(rbp) = (u16)(rcx);
    rcx = (u64)(rbp + 0x620);
    *(u16*)(rbp + 8) = (u16)(rdx);
    rdx = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(r15);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_1401487B0_sub_142300130(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423001E6;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    rcx = (u64)(rbp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    r9 = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(r15);
    r8 = (u64)(r12);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_1401487B0_sub_142300130(rcx, rdx, r8, r9);
    L_1423001E6:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142300226;
    rax = (u64)(rdi + rdi*2);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    r8 = (u64)(r12 + rax*2);
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    rax = (u64)(u32)(rsi + 2);
    *(u16*)(rsp + 0x28) = (u16)(r15);
    rax = (u64)(u32)(rax + rax*2);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (u64)(u32)((((u32)(rax)) << (7ULL)));
    zf = ((u32)((((u32)(rax)) << (7ULL))) == 0); sf = ((u32)((((u32)(rax)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x20);
    rax = (u64)(long long)(i32)rax;
    r9 = (u64)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rcx + rax*2);
    rax = F_1401487B0_sub_142300130(rcx, rdx, r8, r9);
    L_142300226:;
    rax = (u64)(*(u16*)(rbp));
    r8 = (u64)(rbp + 0x620);
    r9 = (u64)(u32)(*(u16*)(rsp + 0xcd08));
    rcx = (u64)(r13);
    rdx = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_140148AE0_sub_142300130(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0xcc20));
    return rax;
}

u64 sub_142300A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x48));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(u32)(rbx - 2);
    rsi = (u64)((long long)(i32)((u32)(rdi)));
    rdi = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(((long long)(rdx) * (long long)(rdi)));
    rdx = (u64)(((rdx) + (*(u16*)(rbp - 0x50))));
    zf = ((u64)(((rdx) + (*(u16*)(rbp - 0x50)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbp - 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142300A60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rax = (u64)(u32)(rbx - 1);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(((long long)(rdx) * (long long)(rbx)));
    rdx = (u64)(((rdx) + (*(u16*)(rbp - 0x50))));
    zf = ((u64)(((rdx) + (*(u16*)(rbp - 0x50)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbp - 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142300A60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(rsi);
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(((long long)(rdx) * (long long)(rdi)));
    rdx = (u64)(((rdx) + (*(u16*)(rsp + 0x68))));
    zf = ((u64)(((rdx) + (*(u16*)(rsp + 0x68)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsp + 0x68)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142300A60(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_142300CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142300CCD;
    r10 = (u64)(u32)(1ULL);
    return F_142300F91_sub_142300CB0(rcx, rdx, r8, r9);
    L_142300CCD:;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x54));
    rdx = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(rsp + 0x78))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rsp + 0x78)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rsp + 0x78)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)((u32)(r11));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(u32)((u32)(r11)); }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142300D21;
    { u8 _r = (u8)((u8)(r13)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142300D21;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rdx = (u64)(rbp + 0x78);
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp + 0xa0);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142300780_sub_142300CB0(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(*(u16*)(rbp - 0x70));
    L_142300D21:;
    { u8 _r = (u8)((u8)(r13)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142300D58;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(0x30ULL);
    rdx = (u64)(rbp + 0x78);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    r9 = (u64)(u32)(8ULL);
    rcx = (u64)(rbp + 0xa0);
    r8 = (u64)(rdi);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142300780_sub_142300CB0(rcx, rdx, r8, r9);
    L_142300D58:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x7c));
    r8 = (u64)(rbp - 0x44);
    rdx = (u64)(*(u16*)(r14 + 0x828));
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (rdi & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp - 0x7c));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x7c));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423014F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) goto L_1423014F2;
    L_1423014F2:;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(rbp);
    rax = F_1404FF610_sub_1423014F0(rcx, rdx, r8, r9);
    return F_14230141E_sub_1423014F0(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(i32)((u32)(rdi)));
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(r8 + rbp);
    rdx = (u64)(u32)(*(u8*)(rax + rbp - 1));
    return rax;
}

u64 sub_1423018CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    r10 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    r9 = (u64)(u32)((((u32)(r9)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + r10*2 + 4));
    rcx = (u64)(u32)((u16)(r9));
    rcx = (rcx & ~0xFFFFULL) | (u16)((~((u16)(rcx))));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u16)(rcx));
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi + r10*2) = (u16)(((*(u16*)(rdi + r10*2)) & ((u16)(rcx))));
    zf = ((u16)(((*(u16*)(rdi + r10*2)) & ((u16)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi + r10*2)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(rdx))));
    zf = ((u16)((((u16)(rax)) & ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + r10*2 + 4) = (u16)((u16)(rax));
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rax)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + r12));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rcx = (u64)(u32)((u32)(r8)); }
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10 + rcx*2);
    return rax;
}

u64 sub_142302820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rbx = (u64)((long long)(short)(*(u16*)(rsp + 0x118)));
    r10 = (u64)(r9);
    r15 = (u64)((long long)(short)(*(u16*)(rsp + 0x120)));
    r12 = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx + 0xca8));
    r14 = (u64)(r8);
    rdx = (u64)(*(u16*)(rsp + 0xf0));
    r11 = (u64)(*(u16*)(rsp + 0xf8));
    rbp = (u64)(*(u16*)(rsp + 0x100));
    *(u16*)(rsp + 0x50) = (u16)(r9);
    r9 = (u64)(rcx);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    return rax;
}

u64 sub_142302DE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x90));
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r13))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0xb0));
    r9 = (u64)(*(u16*)(rsp + 0xa0));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(*(u16*)(rsp + 0xd0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_142303672(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(r11 + 0x948)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)((u32)(rax));
    r8 = (r8 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r14 = (u64)(((r14) + (*(u16*)(r11 + r10*8 + 0x1518))));
    zf = ((u64)(((r14) + (*(u16*)(r11 + r10*8 + 0x1518)))) == 0); sf = ((u64)(((r14) + (*(u16*)(r11 + r10*8 + 0x1518)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142303D28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rdi)));
    rdx = (u64)(rcx + rax*2);
    rcx = (u64)(*(u16*)(r15 + 0x10));
    rax = F_1404FEE30_sub_142303D28(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x68));
    rax = (u64)(u32)(rbx - 1);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(rsi);
    rax = (u64)(*(u16*)(r14 + 0x830));
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rbx)));
    rdx = (u64)(rcx + rax*2);
    rcx = (u64)(*(u16*)(r15 + 0x18));
    rax = F_1404FEE30_sub_142303D28(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x830));
    r8 = (u64)(rsi);
    rcx = (u64)(*(u16*)(r15 + 0x20));
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rdi)));
    rdi = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)(rdi + rax*2);
    rax = F_1404FEE30_sub_142303D28(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x830));
    r8 = (u64)(rsi);
    rcx = (u64)(*(u16*)(r15 + 0x28));
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rbx)));
    rdx = (u64)(rdi + rax*2);
    rax = F_1404FEE30_sub_142303D28(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x5c));
    rdx = (u64)(*(u16*)(rbp - 0x70));
    r15 = (u64)(r14 + 0x828);
    r11 = (u64)(u32)(*(u16*)(rsp + 0x58));
    r9 = (u64)(*(u16*)(rbp - 0x78));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x54));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(*(u16*)(rbp + 8));
    r13 = (u64)(u32)((((u32)(r13)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(r13)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(r13)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rbp + 0x18));
    return rax;
}

u64 sub_142303F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + rax*2));
    rax = (u64)(u32)(3ULL);
    rcx = (u64)(u32)((u8)(r9));
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142303F7A;
    r10 = (u64)(u32)(1ULL);
    return F_142304268_sub_142303F50(rcx, rdx, r8, r9);
    L_142303F7A:;
    rdx = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(rsp + 0x60))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rsp + 0x60)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rsp + 0x60)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(r11));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(u32)((u32)(r11)); }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142303FCB;
    { u8 _r = (u8)((u8)(r13)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142303FCB;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rdx = (u64)(rbp + 0x70);
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp + 0x90);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423039F0_sub_142303F50(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(*(u16*)(rsp + 0x74));
    L_142303FCB:;
    { u8 _r = (u8)((u8)(r13)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142304002;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(0x60ULL);
    rdx = (u64)(rbp + 0x70);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    r9 = (u64)(u32)(8ULL);
    rcx = (u64)(rbp + 0x90);
    r8 = (u64)(r15);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423039F0_sub_142303F50(rcx, rdx, r8, r9);
    L_142304002:;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x44));
    r8 = (u64)(rbp - 0x40);
    rax = (u64)(u32)(*(u16*)(rsp + 0x64));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(r14 + 0x1164));
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (rdi & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x6c));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x6c));
    return rax;
}

u64 sub_142305C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rbx = (u64)((long long)(short)(*(u16*)(rsp + 0x118)));
    r14 = (u64)(r8);
    r12 = (u64)((long long)(short)(*(u16*)(rsp + 0x120)));
    r13 = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx + 0xca8));
    r10 = (u64)(r9);
    rdx = (u64)(*(u16*)(rsp + 0xf0));
    return rax;
}

u64 sub_142305EA6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(*(u16*)(rdx + 0xca8));
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    *(u16*)(rsp + 0x58) = (u16)(r11);
    *(u16*)(rsp + 0x48) = (u16)(r9);
    return rax;
}

u64 sub_142306030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142306232(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x2a0)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x100));
    rdi = (u64)(((long long)(rdi) * (long long)(r13)));
    rax = (u64)((long long)(i32)((u32)(r12)));
    rax = (u64)(((long long)(rax) * (long long)(*(u16*)(rsp + 0xb8))));
    return rax;
}

u64 sub_142306B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r8 + r10*8 + 0x1518));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rbx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r10 = (u64)(*(u16*)(r8 + rdx*8 + 0x930));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x70) = (u16)(r10);
    r14 = (u64)(rax + rcx*2);
    rax = (u64)(u32)(*(u16*)(r8 + 0x940));
    rax = (u64)(u32)((((u32)(rax)) + (0x1fULL)));
    zf = ((u32)((((u32)(rax)) + (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x38ULL);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) & (0xffffffffffffffe0ULL)));
    zf = ((u64)(((rax) & (0xffffffffffffffe0ULL))) == 0); sf = ((u64)(((rax) & (0xffffffffffffffe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(rax + rax);
    rax = (u64)(u32)(0x40ULL);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rsp + 0x88) = (u16)(r8);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rbx = (u64)(u32)((u32)(rax)); }
    { u16 _a = (u16)(*(u16*)(r13)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142306C8B;
    rax = (u64)(u32)(*(u16*)(r13 + 6));
    rdx = (u64)(u32)(*(u16*)(r13 + 4));
    rcx = (u64)(u32)(*(u16*)(r13 + 8));
    *(u16*)(rsp + 0xa8) = (u16)((u16)(rcx));
    *(u16*)(rsp + 0xa4) = (u16)((u16)(rcx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(rdx))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xaa) = (u16)((u16)(rax));
    rcx = (rcx & ~0xFFFFULL) | (u16)((0 - ((u16)(rcx))));
    *(u16*)(rsp + 0xa2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r13 + 0xc));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(rcx))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa6) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(r13 + 0xe));
    *(u16*)(rsp + 0x98) = (u16)((u16)(rcx));
    *(u16*)(rsp + 0x94) = (u16)((u16)(rcx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xac) = (u16)((u16)(rdx));
    *(u16*)(rsp + 0xa0) = (u16)((u16)(rdx));
    rdx = (u64)(u32)(*(u16*)(r13 + 0xa));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(rdx))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x9c) = (u16)((u16)(rdx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((0 - ((u16)(rcx))));
    *(u16*)(rsp + 0x90) = (u16)((u16)(rdx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(rcx))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x9a) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x96) = (u16)((u16)(rcx));
    *(u16*)(rsp + 0x92) = (u16)((u16)(rax));
    L_142306C8B:;
    rdi = (u64)(u32)(rbx + r9);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_142306DA5;
    L_142306CA0:;
    rax = (u64)(u32)((u32)(rdi));
    r9 = (u64)(r14);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rax)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (8ULL)));
    zf = ((u32)((((u32)(rcx)) & (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + 0x1164));
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r13)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    rdx = (u64)(r10);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    if (!zf) goto L_142306D0C;
    rax = (u64)(rsp + 0x90);
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rsp + 0xa0);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x140));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r8 = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r11 + 0xd00)))(rcx, rdx, r8, r9);
    goto L_142306D3F;
    L_142306D0C:;
    rcx = (u64)(u32)(*(u8*)(r13 + 0x10));
    rax = (u64)(r13 + 0x12);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x140));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r8 = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r11 + 0xd08)))(rcx, rdx, r8, r9);
    L_142306D3F:;
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rax = (u64)(u32)(rbx + rdi);
    r15 = (u64)(r15 + rcx*8);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142306D54;
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142306DA5;
    L_142306D54:;
    r10 = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(u32)((((u32)(rsi)) | (4ULL)));
    zf = ((u32)((((u32)(rsi)) | (4ULL))) == 0); sf = ((u32)((((u32)(rsi)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r10);
    rbx = (u64)(u32)((u32)(rbp));
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x64));
    r12 = (u64)(r12 + rax*2);
    rax = (u64)(u32)(0x40ULL);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rbx = (u64)(u32)((u32)(rax)); }
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142306DA5;
    rax = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(*(u16*)(rsp + 0x88));
    r14 = (u64)(r14 + rax*8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142306CA0;
    L_142306DA5:;
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142307384(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x15615dbdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_142307388(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0x7315615dULL);
    return rax;
}

u64 sub_1423075DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423075F0;
    rax = (u64)(u32)(rcx + 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423075F0:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142307670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0xa38ULL)));
    zf = ((u64)(((rcx) + (0xa38ULL))) == 0); sf = ((u64)(((rcx) + (0xa38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142308D80_sub_142307670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1d0));
    return rax;
}

u64 sub_142307778(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rbp + 1);
    rax = F_142310AD0_sub_142307778(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1d0) = (u16)(rax);
    return rax;
}

u64 sub_142307790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x2e3e9c2) = (u8)(((*(u8*)(rbx + 0x2e3e9c2)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x2e3e9c2)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x2e3e9c2)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_142311620_sub_142307790(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xf8) = (u16)(rax);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423077C7;
    rax = (u64)((u64)(&g_rip_142942C60));
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdx));
    return F_142307A7D_sub_142307790(rcx, rdx, r8, r9);
    L_1423077C7:;
    rax = (u64)(u32)(*(u16*)(rbx + 0xd8));
    *(u16*)(rcx + 0x4f10) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0xf8));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b8));
    *(u16*)(rcx + 0x4f14) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1f8));
    return rax;
}

u64 sub_142307820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142942CA0));
    rdx = (u64)(u32)(8ULL);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdx));
    return F_142307A7D_sub_142307820(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xf8));
    *(u16*)(rax + 0x4f24) = (u16)((u32)(rcx));
    { u16 _a = (u16)(*(u16*)(rbx + 0x108)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142307868;
    { u16 _r = (u16)(*(u16*)(rbx + 8)) & (u16)(0x10000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_142307868;
    *(u16*)(rbx + 0x10c) = (u16)(3ULL);
    *(u16*)(rbx + 0x110) = (u16)(4ULL);
    L_142307868:;
    r14 = (u64)(*(u16*)(rbx + 0xf8));
    rsi = (u64)(*(u16*)(r14 + 0x4808));
    return rax;
}

u64 sub_142307AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    return rax;
}

u64 sub_1423080F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x4f18)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142308111;
    { u8 _a = (u8)(*(u8*)(rcx + 0x5dc)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14230810A;
    { u16 _a = (u16)(*(u16*)(rcx + 0x5cc)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142308111;
    L_14230810A:;
    *(u16*)(rbx + 0x1c8) = (u16)((u32)(r14));
    L_142308111:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x3f019db2) = (u16)((((u16)(*(u16*)(rbp - 0x3f019db2)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rbp - 0x3f019db2)) >> ((16 - ((1ULL) & 15)) & 15))));
    *(u16*)(rax + 0x55) = (u16)(((*(u16*)(rax + 0x55)) + (0x41554157ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x55)) + (0x41554157ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x55)) + (0x41554157ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rbp = (u64)(rsp - 0x2f);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 1) = (u16)(rax);
    r10 = (u64)(*(u16*)(rbp + 0x77));
    r13 = (u64)(r8);
    return rax;
}

u64 sub_142308F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rsp + 0x158));
    r11 = (u64)(u32)((u32)(r9));
    r12 = (u64)(u32)(*(u16*)(rsp + 0x118));
    r15 = (u64)(rcx);
    r9 = (u64)((long long)(short)(*(u16*)(rsp + 0x110)));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    r14 = (u64)(((long long)(rax) * (long long)(0x88ULL)));
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r12))));
    r14 = (u64)(((r14) + (rcx)));
    zf = ((u64)(((r14) + (rcx))) == 0); sf = ((u64)(((r14) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rsp + 0x168));
    rsi = (u64)(((rsi) + (r9)));
    zf = ((u64)(((rsi) + (r9))) == 0); sf = ((u64)(((rsi) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (*(u16*)(r10))));
    zf = ((u64)(((rsi) + (*(u16*)(r10)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(r10)))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142308FA3;
    rcx = (u64)(u32)(*(u16*)(rax + 0x44));
    r13 = (u64)(u32)(*(u16*)(rax + 0x40));
    rax = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rsp + 0x118) = (u16)((u32)(rcx));
    goto L_142308FC3;
    L_142308FA3:;
    rcx = (u64)(u32)(*(u16*)(rax + 0x58));
    r13 = (u64)(u32)(*(u16*)(rax + 0x54));
    *(u16*)(rsp + 0x118) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142308FBC;
    rax = (u64)(*(u16*)(rax + 0x78));
    goto L_142308FC3;
    L_142308FBC:;
    rax = (u64)(*(u16*)(rax + 0x80));
    L_142308FC3:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x170)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0x148));
    return rax;
}

u64 sub_1423090F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsp))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsp)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(*(u16*)(rsp + 0x160));
    r15 = (u64)(u32)((u32)(rbx));
    r14 = (u64)(u32)((((u32)(r14)) << (4ULL)));
    zf = ((u32)((((u32)(r14)) << (4ULL))) == 0); sf = ((u32)((((u32)(r14)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14230910A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL)));
    zf = ((u8)((((u8)(rax)) + (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << (4ULL)));
    zf = ((u32)((((u32)(rdi)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rdx)));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rdx + 2)));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0xf8) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x110) = (u16)((u32)(r8));
    return rax;
}

u64 sub_142309136(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    r12 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(r9));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) & (0xfULL)));
    zf = ((u32)((((u32)(r12)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r12)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    r8 = (u64)((long long)(i32)((u32)(rdi)));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) & (0xfULL)));
    zf = ((u32)((((u32)(r11)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r11)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r14)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x150));
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x150) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rbx))));
    return rax;
}

u64 sub_142309180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x118));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x170)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0xa8) = (u16)(r8);
    return rax;
}

u64 sub_1423091C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 1) = (u8)(((*(u8*)(rcx - 1)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 1)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 1)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(*(u16*)(rsp + 0x110))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r15))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rsp + 0xf8));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    return rax;
}

u64 sub_1423093C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x1c0));
    r12 = (u64)(u32)(r9*8);
    r13 = (u64)(rdx);
    *(u16*)(rsp + 0x98) = (u16)((u32)(r12));
    rdx = (u64)((u64)(&g_rip_142BDE5C0));
    r10 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rcx);
    rdi = (u64)(0xffffffffffffffaeULL);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0xd8) = (u16)(rcx);
    *(u16*)(rsp + 0xa8) = (u16)(rdi);
    rax = (u64)(u32)(*(u8*)(rcx + 7));
    rax = (u64)(*(u16*)(rdx + rax*8));
    rdx = (u64)(rcx + 8);
    *(u16*)(rsp + 0xc8) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rcx));
    *(u8*)(rsp + 0x148) = (u8)((u8)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 9)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0xd0) = (u16)(rdx);
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0xc);
    *(u16*)(rsp + 0xb8) = (u16)(rax);
    rax = (u64)(r13 + 0x200);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)((long long)(signed char)(*(u8*)(rdx)));
    rbp = (u64)(*(u16*)(r8 + 0x4808));
    rbx = (u64)(((long long)(rax) * (long long)(0x70ULL)));
    rbp = (u64)(((rbp) + (0x18ULL)));
    zf = ((u64)(((rbp) + (0x18ULL))) == 0); sf = ((u64)(((rbp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x400ULL)));
    zf = ((u64)(((rbx) + (0x400ULL))) == 0); sf = ((u64)(((rbx) + (0x400ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r8)));
    zf = ((u64)(((rbx) + (r8))) == 0); sf = ((u64)(((rbx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rbx + 0x10);
    *(u16*)(rsp + 0xe8) = (u16)(r14);
    rax = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(r14));
    rbp = (u64)(((rbp) + (rcx)));
    zf = ((u64)(((rbp) + (rcx))) == 0); sf = ((u64)(((rbp) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)(rbp);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423094CC;
    { u16 _a = (u16)(*(u16*)(rbx + 0x14)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423094F7;
    L_1423094CC:;
    rcx = (u64)(*(u16*)(r13 + 0x278));
    r8 = (u64)((u64)(&g_rip_142942D00));
    rdx = (u64)(u32)(5ULL);
    rax = F_1423071D0_sub_1423093C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x158));
    r10 = (u64)(u32)(*(u16*)(rsp + 0x150));
    L_1423094F7:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142309516;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142309516;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14230950F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142309516;
    L_14230950F:;
    rsi = (u64)(u32)(1ULL);
    goto L_142309518;
    L_142309516:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142309518:;
    r8 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x94) = (u16)((u32)(rsi));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r13);
    if (!zf) { rax = (u64)(r14); }
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    r9 = (u64)(u32)((u32)(r10));
    rax = F_14231C060_sub_1423093C0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x148)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u16*)(rsp + 0xb0));
    *(u16*)(rax) = (u16)(rbx);
    if (!cf) goto L_1423096C6;
    rdx = (u64)(rdi + 2);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xc0) = (u16)(rdx);
    r14 = (u64)(r13 + 0x70);
    L_142309570:;
    rcx = (u64)(u32)(*(u16*)(r14 + 2));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(*(u16*)(r14));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423096A5;
    L_142309590:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230969B;
    L_1423095A0:;
    rdx = (u64)(*(u16*)(rsp + 0xd8));
    rcx = (u64)(r14 - 0x70);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((u32)(r15));
    rax = F_14231B490_sub_1423093C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x150));
    rcx = (u64)(u32)(rbx*4);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x94));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rsp + 0x88) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x80) = (u16)((u32)(rdx));
    rdx = (u64)(*(u16*)(rsp + 0xe0));
    *(u16*)(rsp + 0x78) = (u16)(rdx);
    rdx = (u64)(rsp + 0x9c);
    *(u16*)(rsp + 0x70) = (u16)(rdx);
    rdx = (u64)(r14 - 0x60);
    *(u16*)(rsp + 0x68) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rsp + 0xc0));
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x9c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)(rdx);
    rax = (u64)(u32)(rdi*4);
    rdx = (u64)(*(u16*)(rsp + 0xe8));
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rsp + 0xc8));
    *(u16*)(rsp + 0x50) = (u16)(rdx);
    rdx = (u64)(u32)(r8*8);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdx));
    r8 = (u64)(u32)(rbp*4);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x38) = (u16)(4ULL);
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x90));
    r9 = (u64)(u32)(rcx*4);
    rcx = (u64)(r13);
    rax = F_142308F30_sub_1423093C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423095A0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x90));
    L_14230969B:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142309590;
    L_1423096A5:;
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    r14 = (u64)(((r14) + (0x88ULL)));
    zf = ((u64)(((r14) + (0x88ULL))) == 0); sf = ((u64)(((r14) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142309570;
    r12 = (u64)(u32)(*(u16*)(rsp + 0x98));
    goto L_14230978B;
    L_1423096C6:;
    rax = (u64)(*(u16*)(rsp + 0xb8));
    rbx = (u64)(r13 + 0x72);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    L_1423096E1:;
    r9 = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x90);
    r8 = (u64)(u32)(*(u16*)(rbx - 2));
    rax = (u64)(rbx - 0x62);
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x88) = (u16)((u32)(r15));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    *(u16*)(rsp + 0x70) = (u16)(rdx);
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xc8));
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x150));
    *(u16*)(rsp + 0x58) = (u16)(r14);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)((((u32)(r9)) << (2ULL)));
    zf = ((u32)((((u32)(r9)) << (2ULL))) == 0); sf = ((u32)((((u32)(r9)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx*8);
    r8 = (u64)(u32)((((u32)(r8)) << (2ULL)));
    zf = ((u32)((((u32)(r8)) << (2ULL))) == 0); sf = ((u32)((((u32)(r8)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x30) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    rax = F_142308F30_sub_1423093C0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rbx = (u64)(((rbx) + (0x88ULL)));
    zf = ((u64)(((rbx) + (0x88ULL))) == 0); sf = ((u64)(((rbx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0ULL);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423096E1;
    L_14230978B:;
    rdi = (u64)(*(u16*)(rsp + 0xa8));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rdx = (u64)(*(u16*)(rsp + 0xd0));
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xb0) = (u16)(((*(u16*)(rsp + 0xb0)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0xb0)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0xb0)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(rsp + 0xb8) = (u16)(((*(u16*)(rsp + 0xb8)) + (4ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0xb8)) + (4ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0xb8)) + (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x140));
    return rax;
}

u64 sub_14230A687(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x4818));
    rcx = (u64)(((rcx) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*4);
    return rax;
}

u64 sub_14230B480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(u32)(0x64b8ULL);
    rax = F_1404FD1B0_sub_14230B480(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x64a0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x6540));
    r15 = (u64)(rsp + 0xa0);
    r12 = (u64)((long long)(short)(*(u16*)(rsp + 0x6520)));
    rsi = (u64)(rcx);
    r13 = (u64)(u32)(*(u16*)(rsp + 0x6528));
    r14 = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x6548));
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x6568));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x6570));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rdx))));
    r10 = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(rsp + 0x68) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x70) = (u16)(r10);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rsp + 0x6538));
    rsi = (u64)(((rsi) - (rcx)));
    zf = ((u64)(rsi) == (u64)(rcx)); cf = ((u64)(rsi) < (u64)(rcx)); sf = ((u64)(((rsi) - (rcx))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) - (r10)));
    zf = ((u64)(rsi) == (u64)(r10)); cf = ((u64)(rsi) < (u64)(r10)); sf = ((u64)(((rsi) - (r10))) >> (63)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14230B53D;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rdx))));
    rax = (u64)(long long)(i32)rax;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14230B545;
    L_14230B53D:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14230B545;
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    L_14230B545:;
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x6530)));
    r9 = (u64)(u32)(r8 + r12);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rcx);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) { rax = (u64)(u32)((u32)(r11)); }
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    L_14230B570:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(r11));
    if ((!zf && (sf == of))) { rdi = (u64)(u32)((u32)(r12)); }
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14230B589;
    rbx = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    L_14230B589:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbp = (u64)(u32)((u32)(r12));
    if ((!zf && (sf == of))) { rbx = (u64)(u32)((u32)(r12)); }
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbp)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rbp)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230B5AE;
    rdx = (u64)(u32)(*(u8*)(rsi));
    rcx = (u64)(r15);
    r8 = (u64)((long long)(i32)((u32)(rdi)));
    rax = F_1404FF610_sub_14230B480(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rsp + 0x70));
    L_14230B5AE:;
    rdi = (u64)((long long)(i32)((u32)(rdi)));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230B5C8;
    rdx = (u64)(r10 + rdi);
    r8 = (u64)((long long)(i32)((u32)(rbp)));
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + r15);
    rax = F_1404FEE30_sub_14230B480(rcx, rdx, r8, r9);
    L_14230B5C8:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230B5E7;
    rax = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)((long long)(i32)((u32)(rbp)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rax + rsi - 1));
    rax = F_1404FF610_sub_14230B480(rcx, rdx, r8, r9);
    L_14230B5E7:;
    r15 = (u64)(((r15) + (r12)));
    zf = ((u64)(((r15) + (r12))) == 0); sf = ((u64)(((r15) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rdx = (u64)(r12);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14230B607;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rsp + 0x6538)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14230B607;
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x60)));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_14230B607:;
    r8 = (u64)((long long)(short)(*(u16*)(rsp + 0x68)));
    r11 = (u64)(u32)(0ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x64));
    r10 = (u64)(r8);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x6530));
    r9 = (u64)(u32)(r8 + r12);
    r13 = (u64)(u32)((((u32)(r13)) - (1ULL)));
    zf = ((u32)((u32)(r13)) == (u32)(1ULL)); cf = ((u32)((u32)(r13)) < (u32)(1ULL)); sf = ((u32)((((u32)(r13)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_14230B570;
    r11 = (u64)(u32)(*(u16*)(rsp + 0x6558));
    rcx = (u64)(u32)(6ULL);
    r10 = (u64)(u32)(*(u16*)(rsp + 0x6560));
    rax = (u64)(u32)((u32)(r11));
    r9 = (u64)((long long)(short)(*(u16*)(rsp + 0x6550)));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    r8 = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(u32)(4ULL);
    rbx = (u64)(((rbx) - (rbx) - (cf ? 1 : 0)));
    rbx = (u64)(u32)((((u32)(rbx)) & (4ULL)));
    zf = ((u32)((((u32)(rbx)) & (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rsp + 0xa0);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x6588)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x6c)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x6580));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x6578));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x6598));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x6590));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + rbx*8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x64a0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14230BA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rsp + 0x90));
    rdi = (u64)(u32)(6ULL);
    r10 = (u64)(u32)(*(u16*)(rsp + 0x98));
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    r9 = (u64)((long long)(i32)((u32)(r9)));
    rax = (u64)(u32)(4ULL);
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(((rbx) - (rbx) - (cf ? 1 : 0)));
    rbx = (u64)(u32)((((u32)(rbx)) & (4ULL)));
    zf = ((u32)((((u32)(rbx)) & (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(rdi)); }
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0xb8)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xd0));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xc8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_14230BCE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14230BD3F_sub_14230BCE5(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_14230BD0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x68));
    rcx = (u64)(u32)((u32)(rbp));
    r8 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = F_142315960_sub_14230BD0C(rcx, rdx, r8, r9);
    return F_14230BD3F_sub_14230BD0C(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rdi);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x68));
    rcx = (u64)(u32)((u32)(rbp));
    r8 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_14230BE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rsp + 0xc8));
    r14 = (u64)(rdx + 0x290);
    r10 = (u64)(u32)(*(u16*)(rsp + 0xd0));
    rbp = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(r14 + 0x368));
    rdi = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r11));
    rcx = (u64)(u32)(r11 - 1);
    rbx = (u64)(u32)((u32)(rdi));
    rsi = (u64)(rbp + 0x3410);
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)(r10 - 1);
    r15 = (u64)(u32)((u32)(rbx));
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r12 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r14);
    if ((sf == of)) { r15 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(*(u16*)(r14 + 0x360));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { r12 = (u64)(u32)((u32)(rax)); }
    *(u16*)(rsp + 0x40) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    rdi = (u64)(u32)(*(u8*)(rsp + 0xc0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_14230C270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14230C2C3;
    rax = (u64)(*(u16*)(rbp + 0x4f08));
    rdx = (u64)(rbx + 0x10);
    r8 = (u64)(*(u16*)(r12 + rbp + 0x4888));
    r9 = (u64)(rdi);
    rcx = (u64)(*(u16*)(r12 + rbp + 0x4880));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x4f00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rsp + 0x90));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_14230FBA0_sub_14230C270(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(*(u16*)(rsp + 0x80));
    L_14230C2C3:;
    r8 = (u64)(rbx + 0x36a0);
    rdx = (u64)(rbx + 0x3410);
    rcx = (u64)(rbp + 0x290);
    rax = F_142310790_sub_14230C270(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3688) = (u16)(rdi);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x3640) = (u16)(rax);
    *(u16*)(rbx + 0x3648) = (u16)(rax);
    *(u16*)(rbx + 0x3650) = (u16)(rax);
    *(u16*)(rbx + 0x3658) = (u16)(rax);
    *(u16*)(rbx + 0x3660) = (u16)(rax);
    *(u16*)(rbx + 0x3668) = (u16)(rax);
    *(u16*)(rbx + 0x3678) = (u16)(rax);
    rdi = (u64)(u32)(*(u16*)(rbx + 0x35c0));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x35c4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14230C412;
    rax = (u64)(u32)((u32)(r10));
    rsi = (u64)(u32)(((i32)((u32)(rsi)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rsi)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rsi)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)((u64)(&g_rip_14230BE70));
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)((u32)(rax))));
    L_14230C340:;
    rcx = (u64)(*(u16*)(r15 + 8));
    r9 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r13);
    rax = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u8*)(rsp + 0x20) = (u8)(0xcULL);
    r8 = (u64)(rax*4);
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0xcULL)));
    zf = ((u32)((((u32)(rax)) << (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x3490) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r15 + 0x28));
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(rax + rax);
    rax = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x55ULL)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x3410) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r15 + 0x10));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x3518) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r15 + 0x30));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x3498) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r15 + 0x18));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r10));
    *(u16*)(rbx + 0x35a0) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r15 + 0x38));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    *(u16*)(rbx + 0x3520) = (u16)(rcx);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(r15 + 0x20));
    rcx = (u64)(rax + rcx*4);
    *(u16*)(rbx + 0x3690) = (u16)(rcx);
    rcx = (u64)(rbx);
    rax = F_14230C8C0_sub_14230C270(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(*(u16*)(rsp + 0x80));
    rdi = (u64)(u32)((((u32)(rdi)) + (8ULL)));
    zf = ((u32)((((u32)(rdi)) + (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x35c4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14230C340;
    L_14230C412:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_14230CCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(rdi);
    rax = F_1423085A0_sub_14230CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x180) = (u16)((u32)(rax));
    rax = F_1423085A0_sub_14230CCC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x180)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 0x184) = (u16)((u32)(rax));
    if (!zf) goto L_14230CD2A;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14230CD2A;
    r8 = (u64)((u64)(&g_rip_142942FE0));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(rax + 4);
    rax = F_1423071D0_sub_14230CCC0(rcx, rdx, r8, r9);
    goto L_14230CD2A;
    rax = (u64)(u32)(*(u16*)(rbx + 0x4528));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x164) = (u16)(1ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffffffdULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230CD21;
    r8 = (u64)((u64)(&g_rip_142943028));
    goto L_14230CD3D;
    L_14230CD21:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x180) = (u16)(rax);
    L_14230CD2A:;
    rcx = (u64)(rdi);
    rax = F_1423085A0_sub_14230CCC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230CD4A;
    r8 = (u64)((u64)(&g_rip_142943010));
    L_14230CD3D:;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rbx);
    rax = F_1423071D0_sub_14230CCC0(rcx, rdx, r8, r9);
    L_14230CD4A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14230F3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 0x4578));
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rdi);
    rax = F_1423086F0_sub_14230F3F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1423086F0_sub_14230F3F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + 1);
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(rax + 1);
    rax = F_14230E7F0_sub_14230F3F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_14230F990_sub_14230F3F0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x330)));
    r8 = (u64)(r14 + 0x38);
    rcx = (u64)(*(u16*)(rsi + 0x4578));
    r9 = (u64)(u32)(*(u16*)(rsi + 0x180));
    rcx = (u64)(((rcx) + (0x50ULL)));
    zf = ((u64)(((rcx) + (0x50ULL))) == 0); sf = ((u64)(((rcx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x168));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x4544));
    *(u16*)(rsp + 0x38) = (u16)(r8);
    r8 = (u64)(u32)(*(u16*)(rsi + 0x16c));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x184));
    *(u16*)(rsp + 0x28) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_142312610_sub_14230F3F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230F4CE;
    r8 = (u64)((u64)(&g_rip_142942DE0));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsi);
    rax = F_1423071D0_sub_14230F3F0(rcx, rdx, r8, r9);
    L_14230F4CE:;
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x330)));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    *(u8*)(rcx + r14 + 0x30) = (u8)(0ULL);
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rsi + 0x180));
    *(u16*)(rcx + r14 + 0xc8) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rsi + 0x184));
    *(u16*)(rcx + r14 + 0xcc) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rsi + 0x452c));
    *(u16*)(rcx + r14 + 0xd0) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rsi + 0x160));
    *(u16*)(rcx + r14 + 0xd4) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x330)));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rsi + 0x164));
    *(u16*)(rcx + r14) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rsi + 0x170));
    *(u16*)(rcx + r14 + 0xdc) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x330)));
    rcx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rax = (u64)(u32)(*(u16*)(rsi + 0x174));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rcx + r14 + 0xe0) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(rbx + rbp*8 + 0x14);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14230FD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    rdx = (u64)(rbx);
    rax = F_142315D10_sub_14230FD90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 8));
    r14 = (u64)(*(u16*)(r12 + 0x4f08));
    r12 = (u64)(*(u16*)(r12 + 0x4f00));
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230FDCD;
    rax = (u64)(*(u16*)(rbp - 0x29));
    rcx = (u64)(*(u16*)(rax));
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14230FDE5;
    L_14230FDCD:;
    r8 = (u64)((u64)(&g_rip_142942D40));
    rdx = (u64)(u32)(7ULL);
    rcx = (u64)(r13 + 0x3ea0);
    rax = F_1423071D0_sub_14230FD90(rcx, rdx, r8, r9);
    L_14230FDE5:;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r9 = (u64)(r12);
    r14 = (u64)(r13 + 0x10);
    r8 = (u64)(rbx);
    rcx = (u64)(r14);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_14230FE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(rbp + 0x3ea0);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14230FE21;
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142942D68));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rax = F_1423071D0_sub_14230FE00(rcx, rdx, r8, r9);
    L_14230FE21:;
    rbx = (u64)(*(u16*)(rbp - 1));
    rdx = (u64)(r13 + 0x36a0);
    return rax;
}

u64 sub_142310FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142310FA0:;
    { u16 _a = (u16)(*(u16*)(r13 + 0x5d8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142310FF7;
    rax = (u64)((long long)(short)(*(u16*)(rdi)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142310FE5;
    rbx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rbx = (u64)(((rbx) + (r12)));
    zf = ((u64)(((rbx) + (r12))) == 0); sf = ((u64)(((rbx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142310FE5;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbx) = (u16)((u32)(rax));
    if (!zf) goto L_142310FE5;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142310FE5;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142310FE5;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rbx + 0x20);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x10)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    L_142310FE5:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142310FA0;
    L_142310FF7:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_142311000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r13 + 0x5c0)));
    rcx = (u64)(*(u16*)(r13 + 0x4808));
    rdx = (u64)(((long long)(rax) * (long long)(0xd8ULL)));
    rcx = (u64)(((rcx) + (0x50ULL)));
    zf = ((u64)(((rcx) + (0x50ULL))) == 0); sf = ((u64)(((rcx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x418) = (u16)(rcx);
    *(u16*)(rdx + r12) = (u16)((*(u16*)(rdx + r12)) - 1); zf = ((u16)(*(u16*)(rdx + r12)) == 0);
    *(u16*)(r13 + 0x470) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_14231113E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(8ULL);
    *(u16*)(rbx + 0x3c4) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_142311CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_142311D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x290);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(rbp - 0x28));
    r9 = (u64)(*(u16*)(rax + 0x4578));
    *(u16*)(rbp - 0x18) = (u16)(r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u16*)(rbp - 0x2c) = (u16)((u32)(rdi));
    r9 = (u64)(*(u16*)(rax + 0x4578));
    rax = (u64)(*(u16*)(r8));
    return rax;
}

u64 sub_142311E94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_142311EA3;
    *(u16*)(rbp - 0x30) = (u16)(0xffffffffULL);
    L_142311EA3:;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(u32)(*(u16*)(rbp - 0x30));
    *(u16*)(rcx + 0x330) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp - 0x28));
    { u16 _a = (u16)(*(u16*)(rax + 0x330)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142311EF7;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x4830) = (u16)(1ULL);
    rax = F_142310CB0_sub_142311E94(rcx, rdx, r8, r9);
    rax = F_1401593E0_sub_142311E94(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    r8 = (u64)((u64)(&g_rip_1429434A8));
    rdx = (u64)(u32)(2ULL);
    rax = F_1423071D0_sub_142311E94(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(u32)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142311EF7:;
    rax = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)(rsp);
    rcx = (u64)((long long)(short)(*(u16*)(rax + 0x330)));
    return rax;
}

u64 sub_1423127B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rdi);
    *(u16*)(rbx + 0x60) = (u16)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_1423127B2(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(*(u16*)(rsp + 0x20));
    r10 = (u64)(u32)(*(u16*)(rsp + 0xa8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rcx = (u64)(u32)((u32)(r15));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(r15 + r13);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rcx));
    r10 = (u64)(u32)(((i32)((u32)(r10)) * (i32)((u32)(r11))));
    rax = (u64)(u32)(r12 + rcx);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rsi));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x34));
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(rbp - 1);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rbp = (u64)(u32)((0 - ((u32)(rbp))));
    r9 = (u64)((long long)(i32)((u32)(rbp)));
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)((u32)(r14))));
    rax = (u64)((long long)(i32)((u32)(r10)));
    *(u16*)(rbx + 8) = (u16)((u32)(r13));
    *(u16*)(rbx + 0xc) = (u16)((u32)(r12));
    *(u16*)(rbx + 0x24) = (u16)((u32)(r11));
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x68) = (u16)((u32)(r14));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x70) = (u16)(rdi);
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x78) = (u16)((u32)(r15));
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x58))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x58)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x58)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r9)));
    zf = ((u64)(((rcx) & (r9))) == 0); sf = ((u64)(((rcx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x94) = (u16)(0ULL);
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x3c)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x58)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + rcx);
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423130F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) << (8ULL)));
    zf = ((u64)(((rax) << (8ULL))) == 0); sf = ((u64)(((rax) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142313160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((u32)(r10));
    rax = (u64)(((rax) << (8ULL)));
    zf = ((u64)(((rax) << (8ULL))) == 0); sf = ((u64)(((rax) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _d = (u64)(r8); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    r8 = (u64)(u32)(0xffULL);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (0x17ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (0x17ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (0x17ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423131E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(r11 + r13 + 1));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rdi));
    if (cf) { rax = (u64)(u32)((u32)(rbx)); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r12))));
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(rdi)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0x100ULL);
    return rax;
}

u64 sub_142313320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x1168));
    rdx = (u64)((u64)(&g_rip_1429434D0));
    r8 = (u64)(u32)(3ULL);
    rax = (u64)(((rax) + (0xaeULL)));
    zf = ((u64)(((rax) + (0xaeULL))) == 0); sf = ((u64)(((rax) + (0xaeULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r10 = (u64)(rcx);
    rax = (u64)(rax + 0x80);
    xmm[0] = (u64)(*(u16*)(rdx));
    rdx = (u64)(rdx + 0x80);
    *(u16*)(rax - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x70));
    *(u16*)(rax - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx - 0x60));
    *(u16*)(rax - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x50));
    *(u16*)(rax - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx - 0x40));
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x30));
    return rax;
}

u64 sub_14231400A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_C83DCB54_sub_14231400A(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) << (8ULL)));
    zf = ((u64)(((rax) << (8ULL))) == 0); sf = ((u64)(((rax) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r12));
    { u64 _d = (u64)(r8); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x17ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x17ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x17ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u32)(r13));
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r15));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r9))));
    r11 = (u64)(u32)(((i32)((u32)(r11)) * (i32)((u32)(rcx))));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rdx)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rdx)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rdx)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(((i32)((u32)(r11)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r11)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r11)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x790) = (u8)((u8)(r11));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3100));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x3104));
    return rax;
}

u64 sub_142314F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1a8);
    rsp = (u64)(((rsp) - (0x2a8ULL)));
    zf = ((u64)(rsp) == (u64)(0x2a8ULL)); cf = ((u64)(rsp) < (u64)(0x2a8ULL)); sf = ((u64)(((rsp) - (0x2a8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x190) = (u16)(rax);
    rax = (u64)((long long)(i32)((u32)(r9)));
    rbx = (u64)(rbp - 0x70);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_142945310));
    r14 = (u64)(rcx);
    r13 = (u64)(u32)(0x10ULL);
    return rax;
}

u64 sub_142314FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + rax*8));
    rax = (u64)(rbp - 0x70);
    r14 = (u64)(((r14) - (rax)));
    zf = ((u64)(r14) == (u64)(rax)); cf = ((u64)(r14) < (u64)(rax)); sf = ((u64)(((r14) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    r15 = (u64)(*(u16*)(rsp + 0x48));
    L_142314FB5:;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142314FB5;
    rax = (u64)(u32)(r12 + r12*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(r12 + r12);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rsi = (u64)(rbp - 0x30);
    rax = (u64)(u32)(((i32)((u32)(r12)) * (i32)(7ULL)));
    r15 = (u64)(u32)(r12 + r12*2);
    rbx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(r12 + r12*4);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(r12)) * (i32)(0xbULL)));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(r12 + r12*2);
    rax = (u64)(u32)(rax*4);
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(r12)) * (i32)(0xdULL)));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi - 0x40));
    rdx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x50) = (u16)((u16)(rax));
    rcx = (u64)(rsp + 0x50);
    rax = (u64)(u32)(*(u16*)(rsi - 0x20));
    *(u16*)(rsp + 0x52) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsp + 0x54) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0x56) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    *(u16*)(rsp + 0x58) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x60));
    *(u16*)(rsp + 0x5a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x80));
    *(u16*)(rsp + 0x5c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xa0));
    *(u16*)(rsp + 0x5e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xc0));
    *(u16*)(rsp + 0x60) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xe0));
    *(u16*)(rsp + 0x62) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x100));
    *(u16*)(rsp + 0x64) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x120));
    *(u16*)(rsp + 0x66) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x140));
    *(u16*)(rsp + 0x68) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x160));
    *(u16*)(rsp + 0x6a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x180));
    *(u16*)(rsp + 0x6c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x1a0));
    *(u16*)(rsp + 0x6e) = (u16)((u16)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x40)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x70)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142315107;
    rcx = (u64)(u32)(0xffULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142315113;
    L_142315107:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0ULL);
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_142315113:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x72)));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r12))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rax)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14231513E;
    rcx = (u64)(u32)(0xffULL);
    goto L_142315144;
    L_14231513E:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_142315144:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x74)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14231516A;
    rcx = (u64)(u32)(0xffULL);
    goto L_142315170;
    L_14231516A:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_142315170:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rbx + r12);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x76)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14231519A;
    rcx = (u64)(u32)(0xffULL);
    goto L_1423151A0;
    L_14231519A:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_1423151A0:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r14 + rbx);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x78)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1423151CA;
    rcx = (u64)(u32)(0xffULL);
    goto L_1423151D0;
    L_1423151CA:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_1423151D0:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r15 + rbx);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x7a)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1423151FA;
    rcx = (u64)(u32)(0xffULL);
    goto L_142315200;
    L_1423151FA:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_142315200:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r12*4);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x7c)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142315230;
    rcx = (u64)(u32)(0xffULL);
    goto L_142315236;
    L_142315230:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_142315236:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r12 + r12*4);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x7e)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142315262;
    rcx = (u64)(u32)(0xffULL);
    goto L_142315268;
    L_142315262:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_142315268:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rbp - 0x80)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142315293;
    rcx = (u64)(u32)(0xffULL);
    goto L_142315299;
    L_142315293:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_142315299:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rbp - 0x7e)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423156B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1f);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 7) = (u16)(rax);
    rax = (u64)((long long)(i32)((u32)(r9)));
    rbx = (u64)(rbp - 0x79);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_1429452D0));
    r14 = (u64)(rcx);
    r13 = (u64)(u32)(8ULL);
    r12 = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(r13));
    xmm[0] = (u64)(*(u16*)(rdx + rax*8));
    rax = (u64)(rbp - 0x79);
    r14 = (u64)(((r14) - (rax)));
    zf = ((u64)(r14) == (u64)(rax)); cf = ((u64)(r14) < (u64)(rax)); sf = ((u64)(((r14) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    L_142315710:;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142315710;
    rax = (u64)(u32)((u32)(r12));
    r14 = (u64)(u32)(r12 + r12);
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rsi = (u64)(rbp - 0x59);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(r12 + r12*2);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)(*(u16*)(rsi - 0x20));
    rdx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)((u16)(rax));
    rcx = (u64)(rsp + 0x38);
    rax = (u64)(u32)(*(u16*)(rsi - 0x10));
    *(u16*)(rsp + 0x3a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsp + 0x3c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0x40) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    *(u16*)(rsp + 0x42) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    *(u16*)(rsp + 0x44) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x50));
    *(u16*)(rsp + 0x46) = (u16)((u16)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x28)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x48)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1423157C1;
    rcx = (u64)(u32)(0xffULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1423157CD;
    L_1423157C1:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0ULL);
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_1423157CD:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x4a)));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r12))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rax)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1423157F8;
    rcx = (u64)(u32)(0xffULL);
    goto L_1423157FE;
    L_1423157F8:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_1423157FE:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x4c)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142315824;
    rcx = (u64)(u32)(0xffULL);
    return F_14231582A_sub_1423156B0(rcx, rdx, r8, r9);
    L_142315824:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    return rax;
}

u64 sub_142316030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r9);
    r8 = (u64)(u32)((u32)(rsi));
    *(u8*)(rsp + 0x28) = (u8)((u8)(r12));
    r9 = (u64)(u32)((u32)(rbx));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdx));
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rsp + 0xb8));
    return rax;
}

u64 sub_142316AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_142316AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(*(u16*)(rsp + 0xc8));
    rsi = (u64)(rdx);
    r12 = (u64)(u32)(*(u16*)(rsp + 0xd0));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(4ULL);
    return rax;
}

u64 sub_142316E46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rsi + 1);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    return rax;
}

u64 sub_142317AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142317ABD;
    r13 = (u64)(u32)((((u32)(r13)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r13)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r13)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142317AC0;
    L_142317ABD:;
    r12 = (u64)(u32)((((u32)(r12)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r12)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r12)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142317AC0:;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142317BBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + r14 - 8) = (u16)(((*(u16*)(rbp + r14 - 8)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + r14 - 8)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + r14 - 8)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    goto L_142317BC8;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x40));
    L_142317BC8:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1423183E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    r15 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10c0));
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(((i32)((u32)(rsi)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rsi)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rsi)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10c4)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14231842D;
    rcx = (u64)(((rcx) + (0x460ULL)));
    zf = ((u64)(((rcx) + (0x460ULL))) == 0); sf = ((u64)(((rcx) + (0x460ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142316FC0_sub_1423183E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10c0));
    *(u16*)(rbx + 0x10c4) = (u16)((u32)(rax));
    L_14231842D:;
    r12 = (u64)(u32)(8ULL);
    r14 = (u64)(rbx + 0x1060);
    rbp = (u64)(rbx + 0x1138);
    r11 = (u64)(r14);
    r13 = (u64)(u32)(r12 + 0x37);
    { u8 _a = (u8)(*(u8*)(rbx + 0x10e8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_142319460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (u64)(u32)(*(u16*)(r9 + r8 - 0xc));
    return rax;
}

u64 sub_142319780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14231979A;
    r8 = (u64)((u64)(&g_rip_142945658));
    rcx = (u64)(r13);
    rdx = (u64)(u32)(rax + 2);
    rax = F_1423071D0_sub_142319780(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_14231979A:;
    r15 = (u64)(u32)(8ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231981C;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14231981C;
    r14 = (u64)(rsi);
    rbp = (u64)(r12);
    L_1423197B0:;
    rdi = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (r14)));
    zf = ((u64)(((rdi) + (r14))) == 0); sf = ((u64)(((rdi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0338)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0338)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03C8)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142319802;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142319802;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14231980A;
    L_142319802:;
    rcx = (u64)(rdi);
    rax = F_142310C40_sub_142319780(rcx, rdx, r8, r9);
    L_14231980A:;
    r14 = (u64)(((r14) + (0x18ULL)));
    zf = ((u64)(((r14) + (0x18ULL))) == 0); sf = ((u64)(((r14) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423197B0;
    r14 = (u64)(u32)(*(u16*)(rsp + 0x80));
    L_14231981C:;
    rcx = (u64)(rbx + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0120)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_142310B60_sub_142319780(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x58) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142319851;
    r8 = (u64)((u64)(&g_rip_142945680));
    rcx = (u64)(r13);
    rdx = (u64)(u32)(rax + 2);
    rax = F_1423071D0_sub_142319780(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142319877;
    L_142319851:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142319877;
    rdi = (u64)(rsi);
    rbp = (u64)(u32)((u32)(r14));
    L_142319860:;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0120)))(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142319860;
    L_142319877:;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_142310B60_sub_142319780(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423198A7;
    r8 = (u64)((u64)(&g_rip_1429456B0));
    rcx = (u64)(r13);
    rdx = (u64)(u32)(rax + 2);
    rax = F_1423071D0_sub_142319780(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x60)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142319916;
    L_1423198A7:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142319916;
    rbp = (u64)(r12);
    L_1423198B0:;
    rdi = (u64)(*(u16*)(rbx + 0x60));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0338)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0338)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03C8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rdi + 0x10) = (u16)(rax);
    if (zf) goto L_142319904;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142319904;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14231990C;
    L_142319904:;
    rcx = (u64)(rdi);
    rax = F_142310C40_sub_142319780(rcx, rdx, r8, r9);
    L_14231990C:;
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423198B0;
    L_142319916:;
    rdi = (u64)((long long)(short)(*(u16*)(rsp + 0x90)));
    rcx = (u64)(((long long)(rdi) * (long long)(0x1b8ULL)));
    return rax;
}

u64 sub_142319AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rax + rcx*8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0138)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142319E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rdx);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_142319F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(r15 + 0x1ac) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(r15 + 0x1a8) = (u16)((u32)(rbx));
    rax = F_142318C10_sub_142319F90(rcx, rdx, r8, r9);
    return F_142319E30_sub_142319F90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14231A0BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x70) = (u16)(((*(u16*)(rbp + 0x70)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x70)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x70)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rax = (u64)(rdi + rdi*4);
    rbx = (u64)(rdi);
    rdi = (u64)(rax*8);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0128)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x68));
    *(u16*)(rax + rbx*4) = (u16)((*(u16*)(rax + rbx*4)) + 1); zf = ((u16)(*(u16*)(rax + rbx*4)) == 0);
    rax = (u64)(*(u16*)(rbp + 0x68));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rax + rbx*4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14231A158;
    rax = (u64)(*(u16*)(rbp + 0x60));
    rcx = (u64)(rbx + rbx*2);
    rbx = (u64)(rax + rcx*8);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231A150;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14231A158;
    L_14231A120:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231A120;
    goto L_14231A158;
    L_14231A150:;
    rcx = (u64)(rbx);
    rax = F_142312E10_sub_14231A0BF(rcx, rdx, r8, r9);
    L_14231A158:;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14231A840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10a8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x10ac)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14231A85F;
    *(u16*)(rcx + 0x115c) = (u16)(0x103ULL);
    *(u8*)(rcx + 0x115e) = (u8)(2ULL);
    return rax;
    L_14231A85F:;
    *(u8*)(rcx + 0x115e) = (u8)(3ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x10b0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14231A878;
    *(u16*)(rcx + 0x115c) = (u16)(0x102ULL);
    return rax;
    L_14231A878:;
    *(u16*)(rcx + 0x115c) = (u16)(0x201ULL);
    return rax;
}

u64 sub_14231B12B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x102b148ULL)));
    zf = ((u32)((((u32)(rax)) + (0x102b148ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x102b148ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_140159A10));
    *(u16*)(&g_rip_143346300) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143386D80));
    *(u16*)(&g_rip_143346308) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143386D90));
    *(u16*)(&g_rip_143346310) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143386D88));
    *(u16*)(&g_rip_143346318) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140159900));
    *(u16*)(&g_rip_143346280) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140159970));
    return rax;
}

u64 sub_14231B47D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _r = (u16)(*(u16*)(rbx - 0x36)) & (u16)(0xca2b906eULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rax - 0x77) = (u16)((u32)(rcx));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)((long long)(i32)((u32)(r8)));
    { u16 _a = (u16)(*(u16*)(rcx + 0xc)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r10 = (u64)(u32)((u32)(rax));
    r11 = (u64)(rdx);
    *(u16*)(rsp + 8) = (u16)((u32)(rax));
    r10 = (r10 & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rdx = (u64)(u32)(2ULL);
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14231B890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0xa) = (u8)(((*(u8*)(rbp + 0xa)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0xa)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xa)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(rax + 0x38));
    goto L_14231B8B0;
    rcx = (u64)(*(u16*)(rsi + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14231B8AC;
    rcx = (u64)(*(u16*)(rcx + 0x40));
    goto L_14231B8B0;
    L_14231B8AC:;
    rcx = (u64)(*(u16*)(rcx + 0x48));
    L_14231B8B0:;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x140));
    rdx = (u64)(rbx);
    *(u16*)(r15) = (u16)(rcx);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(*(u16*)(rsp + 0x138));
    rbp = (u64)(u32)(*(u16*)(r15 + 8));
    rcx = (u64)(u32)(r9 + r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(u32)((u32)(rdi));
    rsi = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x18)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x140));
    rcx = (u64)(rsp + 0x78);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x158));
    r9 = (u64)(rbx);
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(rsp + 0x160))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(rsp + 0x160)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(rsp + 0x160)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rbp))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    *(u16*)(r15) = (u16)(((*(u16*)(r15)) + (rax)));
    zf = ((u16)(((*(u16*)(r15)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r15)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(r15));
    rax = F_1423159E0_sub_14231B890(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(r15 + 8));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rbp = (u64)(u32)(*(u16*)(rsp + 0x94));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    goto L_14231B96F;
    r14 = (u64)(u32)(*(u16*)(r15 + 8));
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsp + 0x140))));
    r8 = (u64)(u32)((long long)(short)((u16)(rdx)));
    rbp = (u64)(u32)((long long)(short)((u16)(rcx)));
    *(u16*)(rsp + 0x64) = (u16)(0x10ULL);
    *(u16*)(rsp + 0x68) = (u16)(0x10ULL);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x138))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x138)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x138)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)((long long)(i32)((u32)(rax)));
    rsi = (u64)(((rsi) + (*(u16*)(r15))));
    zf = ((u64)(((rsi) + (*(u16*)(r15)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(r15)))) >> (63)) & 1; cf = 0; of = 0;
    L_14231B96F:;
    r9 = (u64)((long long)(short)(*(u16*)(r13 + 0x18)));
    r11 = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(6ULL);
    rdx = (u64)((long long)(i32)((u32)(r14)));
    rdi = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)(4ULL);
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) & (0xfULL)));
    zf = ((u32)((((u32)(r11)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r11)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(*(u16*)(rsp + 0x88));
    r10 = (u64)(((r10) - (r10) - (cf ? 1 : 0)));
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) & (4ULL)));
    zf = ((u32)((((u32)(r10)) & (4ULL))) == 0); sf = ((u32)((((u32)(r10)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(r14))));
    rax = (u64)(u32)(*(u16*)(rsp + 0x150));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x148));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x64));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(u32)(((i32)((u32)(rbp)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbp)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbp)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(r12);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + r10*8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x98));
    r15 = (u64)(((r15) + (0x10ULL)));
    zf = ((u64)(((r15) + (0x10ULL))) == 0); sf = ((u64)(((r15) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0xa0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r9 = (u64)(*(u16*)(rsp + 0xa8));
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)((*(u16*)(rsp + 0x88)) + 1); zf = ((u16)(*(u16*)(rsp + 0x88)) == 0);
    r9 = (u64)(((r9) + (8ULL)));
    zf = ((u64)(((r9) + (8ULL))) == 0); sf = ((u64)(((r9) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x140));
    rdx = (u64)(*(u16*)(rsp + 0xb8));
    r11 = (u64)(*(u16*)(rsp + 0xc0));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x120));
    return rax;
}

u64 sub_14231C08B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0xc8));
    *(u16*)(r11 - 0x58) = (u16)(rax);
    return rax;
}

u64 sub_14231C0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x10) = (u16)((u32)(rbp));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(r8 + 0x48));
    *(u16*)(r11 - 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r8 + 0x10));
    *(u16*)(r11 - 0x18) = (u16)(rsi);
    *(u16*)(r11 - 0x20) = (u16)(rdi);
    *(u16*)(r11 - 0x28) = (u16)(r12);
    r12 = (u64)(u32)(8ULL);
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x24));
    r8 = (u64)(u32)(r9*8);
    *(u16*)(r11 - 0x30) = (u16)(r13);
    r13 = (u64)(u32)(0xcULL);
    rdx = (u64)(rcx + 2);
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (rdx)));
    zf = ((u64)(r12) == (u64)(rdx)); cf = ((u64)(r12) < (u64)(rdx)); sf = ((u64)(((r12) - (rdx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) - (rdx)));
    zf = ((u64)(rcx) == (u64)(rdx)); cf = ((u64)(rcx) < (u64)(rdx)); sf = ((u64)(((rcx) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xc0));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x38) = (u16)(r15);
    rdi = (u64)(rdx + r10);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r13 = (u64)(((r13) - (rdx)));
    zf = ((u64)(r13) == (u64)(rdx)); cf = ((u64)(r13) < (u64)(rdx)); sf = ((u64)(((r13) - (rdx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rax = (u64)(u32)(rax*8);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(r12 + rdi));
    rsi = (u64)(u32)((u32)(rax));
    r15 = (u64)(u32)(*(u16*)(rsp + rbp*4 + 0x30));
    rbx = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)(((i32)((u32)(rsi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rsi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rsi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + r13));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231C166;
    rdx = (u64)(r14);
    rcx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(u32)((u32)(rbx));
    rsi = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x18)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x20));
    rbx = (u64)(u32)((u32)(rax));
    L_14231C166:;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)((u32)(r15))));
    rax = (u64)(u32)(rsi + rbx);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (*(u16*)(rsp + rbp*8 + 0x40))));
    zf = ((u64)(((rax) + (*(u16*)(rsp + rbp*8 + 0x40)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsp + rbp*8 + 0x40)))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rax + rdi) = (u16)((u32)(r15));
    rdi = (u64)(((rdi) + (0x88ULL)));
    zf = ((u64)(((rdi) + (0x88ULL))) == 0); sf = ((u64)(((rdi) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    { u64 _a = (u64)(rbp), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14231C460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14231C480;
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x58));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    L_14231C480:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14231C489;
    rbx = (u64)(u32)(1ULL);
    L_14231C489:;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14231C580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x3c0);
    rsp = (u64)(((rsp) - (0x4c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x4c0ULL)); cf = ((u64)(rsp) < (u64)(0x4c0ULL)); sf = ((u64)(((rsp) - (0x4c0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x3a0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rdi = (u64)((u64)(&g_rip_142943C00));
    r11 = (u64)(*(u16*)(rbp + 0x438));
    r10 = (u64)(rcx);
    rbx = (u64)(*(u16*)(rbp + 0x440));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rbp + 0x428));
    r12 = (u64)(u32)(0xaeULL);
    return rax;
}

u64 sub_14231C5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x44000001) = (u16)(((*(u16*)(rax + 0x44000001)) & (0x4808738bULL)));
    zf = ((u16)(((*(u16*)(rax + 0x44000001)) & (0x4808738bULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x44000001)) & (0x4808738bULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)((u8)(r9));
    *(u16*)(rbp - 0x70) = (u16)(r11);
    r11 = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x80) = (u16)(r8);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rsi));
    rcx = (u64)(u32)(rax + rax);
    rax = (u64)(*(u16*)(r10 + 0x1c0));
    r11 = (u64)(u32)((((u32)(r11)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r11)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    r8 = (u64)(u32)(*(u8*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u8)(r9));
    rdx = (u64)(rax + rcx*2);
    rax = (u64)(u32)(0x11aULL);
    if ((!zf && (sf == of))) { r12 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(((long long)(rdx) * (long long)(0xd8ULL)));
    return rax;
}

u64 sub_14231D350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(r8)));
    rdi = (u64)(r9);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    r13 = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14231D475;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    r8 = (u64)((u64)(&g_rip_142946500));
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    *(u16*)(rsp + 0x78) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r14));
    L_14231D3B0:;
    rbx = (u64)(u32)(*(u8*)(r15 + rax));
    rax = (u64)(u32)(*(u16*)(r12));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)((u32)(rax))));
    rbx = (u64)(u32)((((u32)(rbx)) + (0x100ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (8ULL)));
    zf = ((u32)((((u32)(rbx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rbx));
    rbp = (u64)(((rbp) << (0x38ULL)));
    zf = ((u64)(((rbp) << (0x38ULL))) == 0); sf = ((u64)(((rbp) << (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14231D405;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(r13);
    *(u16*)(r13) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r14));
    *(u16*)(r13 + 0xc) = (u16)((u32)(rax));
    rax = F_1423128D0_sub_14231D350(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r13));
    r8 = (u64)((u64)(&g_rip_142946500));
    rdx = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r13 + 0xc));
    *(u16*)(r14) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rbx));
    L_14231D405:;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14231D42D;
    *(u16*)(r12) = (u16)(((*(u16*)(r12)) - ((u32)(rbx))));
    zf = ((u16)(*(u16*)(r12)) == (u16)((u32)(rbx))); cf = ((u16)(*(u16*)(r12)) < (u16)((u32)(rbx))); sf = ((u16)(((*(u16*)(r12)) - ((u32)(rbx)))) >> (15)) & 1; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) - (rbp)));
    zf = ((u16)(*(u16*)(rdi)) == (u16)(rbp)); cf = ((u16)(*(u16*)(rdi)) < (u16)(rbp)); sf = ((u16)(((*(u16*)(rdi)) - (rbp))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r12));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r12) = (u16)((u32)(rax));
    rax = (u64)(u32)(1ULL);
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) << ((u8)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(((*(u16*)(r14)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(r14)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(r14)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(r14)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    goto L_14231D444;
    L_14231D42D:;
    *(u16*)(r12) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r12) = (u16)((u32)(rbx));
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) << ((u8)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(((*(u16*)(r14)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(r14)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(r14)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(r14)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14231D444:;
    rcx = (u64)(u32)(*(u16*)(r14));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    rax = (u64)(*(u16*)(rsp + 0x68));
    { u64 _a = (u64)(r15), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14231D3B0;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    L_14231D475:;
    rax = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(*(u8*)(rsp + 0xb8));
    r11 = (u64)(rcx + 0x3410);
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0xc0)));
    r10 = (u64)(rcx + 0x10);
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0xb0)));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)((long long)(i32)((u32)(rdx)));
    rbp = (u64)(r8);
    r8 = (u64)(((long long)(r12) * (long long)(0x88ULL)));
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)((long long)(i32)((u32)(r9)));
    r8 = (u64)(((r8) + (r11)));
    zf = ((u64)(((r8) + (r11))) == 0); sf = ((u64)(((r8) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r10);
    r15 = (u64)(rcx);
    rsi = (u64)(u32)((u32)(rbx));
    rdi = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(r13));
    r14 = (u64)(((r14) + (*(u16*)(r8 + 0x40))));
    zf = ((u64)(((r14) + (*(u16*)(r8 + 0x40)))) == 0); sf = ((u64)(((r14) + (*(u16*)(r8 + 0x40)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rax*4);
    r15 = (u64)(((r15) + (*(u16*)(r8 + 0x48))));
    zf = ((u64)(((r15) + (*(u16*)(r8 + 0x48)))) == 0); sf = ((u64)(((r15) + (*(u16*)(r8 + 0x48)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rax);
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231D731;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14231D687;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14231D5DE;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14231D523;
    rax = (u64)(u32)((u32)(rbx));
    return F_14231D78D_sub_14231D350(rcx, rdx, r8, r9);
    L_14231D523:;
    rdx = (u64)(u32)(*(u16*)(r11 + 0x1d8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231D541;
    rax = (u64)(u32)(r9 + 8);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14231D541;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)(r9*8 + 0x40);
    L_14231D541:;
    rdx = (u64)(u32)(*(u16*)(r11 + 0x1dc));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231D55C;
    rax = (u64)(u32)(rcx + 8);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14231D55C;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)(rcx*8 + 0x40);
    L_14231D55C:;
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((u32)(rbx));
    r8 = (u64)(*(u16*)(r8));
    r10 = (u64)(u32)((u32)(rbx));
    r10 = (r10 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(u32)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(u32)((u8)(r13));
    rcx = (u64)(r11);
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (rdx & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (u64)(*(u16*)(rbp));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14231C580_sub_14231D350(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(0x101010101010101ULL);
    if ((!zf && (sf == of))) { rbx = (u64)(rcx); }
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbx);
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rdx);
    *(u16*)(r15) = (u16)(rbx);
    return F_14231D78D_sub_14231D350(rcx, rdx, r8, r9);
    L_14231D5DE:;
    rdx = (u64)(u32)(*(u16*)(r11 + 0x1d8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231D5FC;
    rax = (u64)(u32)(r9 + 4);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14231D5FC;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)(r9*8 + 0x20);
    L_14231D5FC:;
    rdx = (u64)(u32)(*(u16*)(r11 + 0x1dc));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231D617;
    rax = (u64)(u32)(rcx + 4);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14231D617;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)(rcx*8 + 0x20);
    L_14231D617:;
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(*(u16*)(r8));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rsp + 0x40) = (u16)(r10);
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)((u8)(r13));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbp));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (rdx & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(r11);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14231C580_sub_14231D350(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x1010101ULL);
    if ((!zf && (sf == of))) { rbx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rdx));
    *(u16*)(r15) = (u16)((u32)(rbx));
    return F_14231D78D_sub_14231D350(rcx, rdx, r8, r9);
    L_14231D687:;
    rdx = (u64)(u32)(*(u16*)(r11 + 0x1d8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231D6A5;
    rax = (u64)(u32)(r9 + 2);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14231D6A5;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)(r9*8 + 0x10);
    L_14231D6A5:;
    rdx = (u64)(u32)(*(u16*)(r11 + 0x1dc));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14231D6C0;
    rax = (u64)(u32)(rcx + 2);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14231D6C0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)(rcx*8 + 0x10);
    L_14231D6C0:;
    r8 = (u64)(*(u16*)(r8));
    rcx = (u64)(u32)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x40) = (u16)(r10);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r9 = (u64)(u32)((u8)(r13));
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbp));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (rdx & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(r11);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14231C580_sub_14231D350(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x101ULL);
    if ((!zf && (sf == of))) { rbx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u16)(rdx));
    *(u16*)(r15) = (u16)((u16)(rbx));
    return F_14231D78D_sub_14231D350(rcx, rdx, r8, r9);
    L_14231D731:;
    r8 = (u64)(*(u16*)(r8));
    rcx = (u64)(u32)((u32)(rbx));
    { u8 _a = (u8)(*(u8*)(r15)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x40) = (u16)(r10);
    r9 = (u64)(u32)((u8)(r13));
    return rax;
}

u64 sub_14231D750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbp));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rbx = (rbx & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (u64)(*(u16*)(rsp + 0x90));
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(r11);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_14231D875(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(rbx);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rax + rdi + 0x7b2));
    return rax;
}

u64 sub_14231DE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x5916f3b6) = (u8)(((*(u8*)(rbx - 0x5916f3b6)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x5916f3b6)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x5916f3b6)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((i32)(*(u8*)(rax + 0x3b)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rax + 0x3b)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rax + 0x3b)) >> ((u8)(rcx) & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14231DE5B;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(4ULL);
    rax = (u64)(rsi);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142945F70));
    rax = (u64)(rax + r8*8);
    rcx = (u64)((long long)(short)(*(u16*)(rax + rcx)));
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + rcx*2);
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rax = (u64)(u32)(*(u16*)(rdx + rax*4));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rdi + rcx*4) = (u16)((u32)(rax));
    return F_14231E20D_sub_14231DE10(rcx, rdx, r8, r9);
    L_14231DE5B:;
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rdi + rcx*4) = (u16)((u32)(rax));
    return F_14231E20D_sub_14231DE10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14231DEA8;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14231DEA8;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(4ULL);
    rax = (u64)(rsi);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142945F70));
    rax = (u64)(rax + r8*8);
    rax = (u64)((long long)(short)(*(u16*)(rax + rcx)));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(u32)(*(u16*)(rdx + rcx*4 + 0x1c));
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rdi + rcx*4) = (u16)((u32)(rax));
    return F_14231E20D_sub_14231DE10(rcx, rdx, r8, r9);
    L_14231DEA8:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rdi + rcx*4) = (u16)((u32)(rax));
    return F_14231E20D_sub_14231DE10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142320700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(&g_rip_143386E68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142338460));
    rax = (u64)((u64)(&g_rip_142336040));
    if (!zf) { rax = (u64)(rdx); }
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142339E00));
    if (!zf) { rax = (u64)(rdx); }
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(&g_rip_143386E50) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142338830));
    rax = (u64)((u64)(&g_rip_142336410));
    if (!zf) { rax = (u64)(rdx); }
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_14233A040));
    return rax;
}

u64 sub_142320750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { rax = (u64)(u32)((u32)(rdx)); }
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(&g_rip_143386E30) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142338AA0));
    rax = (u64)((u64)(&g_rip_142336680));
    if (!zf) { rax = (u64)(rdx); }
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_14233A470));
    if (!zf) { rax = (u64)(rdx); }
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(&g_rip_143386E28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142338EF0));
    rax = (u64)((u64)(&g_rip_142336B20));
    if (!zf) { rax = (u64)(rdx); }
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_14233A6D0));
    if (!zf) { rax = (u64)(rdx); }
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(&g_rip_143386E00) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14015ABA0));
    rax = (u64)((u64)(&g_rip_1423352E0));
    if (!zf) { rax = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_14015AD60));
    *(u16*)(&g_rip_143386DD0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142335300));
    if (!zf) { rax = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_14015AA20));
    *(u16*)(&g_rip_143386DC0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142335320));
    if (!zf) { rax = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_14015AAA0));
    *(u16*)(&g_rip_143386DA8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142335430));
    if (!zf) { rax = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_14015B310));
    *(u16*)(&g_rip_143386DA0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142335450));
    if (!zf) { rax = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_14015B420));
    *(u16*)(&g_rip_143386D90) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142335470));
    if (!zf) { rax = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_14015B260));
    *(u16*)(&g_rip_143386D88) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142335540));
    if (!zf) { rax = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_14015A530));
    *(u16*)(&g_rip_143386D80) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142335560));
    if (!zf) { rax = (u64)(rdx); }
    *(u16*)(&g_rip_143386D70) = (u16)(rax);
    return rax;
}

u64 sub_1423208A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xfde3a068ULL) + (cf ? 1 : 0)));
    *(u16*)(&g_rip_143386D58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1423357D0));
    if (!zf) { rax = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_14015A780));
    *(u16*)(&g_rip_143386D48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1423357F0));
    if (!zf) { rax = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_14015A7E0));
    *(u16*)(&g_rip_143386D40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1423358F0));
    if (!zf) { rax = (u64)(rdx); }
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(&g_rip_143386D38) = (u16)(rax);
    return rax;
}

u64 sub_142321030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rcx + 0x38));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(*(u16*)(rdx + 0x38));
    rbx = (u64)(rcx);
    r15 = (u64)(u32)((u32)(rsi));
    { u16 _a = (u16)(*(u16*)(rcx + 4)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142321085;
    L_142321060:;
    r8 = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    rax = F_1404FEE30_sub_142321030(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x10)));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x10)));
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(*(u16*)(rbx + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142321060;
    L_142321085:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    r15 = (u64)(u32)((u32)(rsi));
    rbp = (u64)(*(u16*)(rbx + 0x40));
    r14 = (u64)(*(u16*)(rdi + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423210C8;
    L_1423210A0:;
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 0x14)));
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    rax = F_1404FEE30_sub_142321030(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x24)));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x24)));
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423210A0;
    L_1423210C8:;
    rbp = (u64)(*(u16*)(rbx + 0x48));
    r14 = (u64)(*(u16*)(rdi + 0x48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142321104;
    L_1423210E0:;
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 0x14)));
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    rax = F_1404FEE30_sub_142321030(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x24)));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x24)));
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423210E0;
    L_142321104:;
    r10 = (u64)(u32)(*(u16*)(rdi + 0x68));
    rax = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)(*(u16*)(rdi + 4));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rdi + 0xc));
    rdx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rdi))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rbx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    rax = F_142320EE0_sub_142321030(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x1c));
    rcx = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdi + 0x14))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi + 0x14)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi + 0x14)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x24));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rdi + 0x18))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rdi + 0x18)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rdi + 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = F_142320EE0_sub_142321030(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423212D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1423213D0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    rsi = (u64)(*(u16*)(rdx + 0x38));
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 4)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142321423;
    L_142321400:;
    r8 = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_1423213D0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x10)));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x10)));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142321400;
    L_142321423:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1423215D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x180));
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x1a0));
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x1c0));
    *(u16*)(rbp - 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x1e0));
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rbp + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(rbp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x70));
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x90));
    *(u16*)(rbp + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0xb0));
    *(u16*)(rbp + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0xd0));
    *(u16*)(rbp + 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0xf0));
    *(u16*)(rbp + 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x110));
    *(u16*)(rbp + 0x90) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x130));
    *(u16*)(rbp + 0xa0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x150));
    *(u16*)(rbp + 0xb0) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142323270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(r11 - 0x48));
    *(u16*)(rdx + 0xf0) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(r11 - 0x18));
    *(u16*)(rdx + 0x70) = (u16)(xmm[1]);
    *(u16*)(rdx + 0xb0) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x80) = (u16)(xmm[2]);
    *(u16*)(rdx + 0x90) = (u16)(xmm[4]);
    return rax;
}

u64 sub_142329E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x44ULL)));
    zf = ((u8)((((u8)(rax)) | (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x12)));
    rbp = (u64)(u32)((long long)(short)(*(u16*)(rcx + 8)));
    rsi = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x16)));
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rcx + 4)));
    r10 = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x1a)));
    return rax;
}

u64 sub_142329E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x18)));
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rcx + 2)));
    *(u16*)(rsp + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x1c)));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rsp + 0xa8))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rsp + 0xa8)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rsp + 0xa8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rsp + 0x90))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rsp + 0x90)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rsp + 0x90)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rsp + 0xa0))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rsp + 0xa0)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rsp + 0xa0)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 4) = (u16)((u32)(r13));
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14232A950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1e2bULL)));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3871ULL)));
    r14 = (u64)(u32)((((u32)(r14)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r14)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r14)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3d3fULL)));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x1c)));
    r11 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xc7cULL)));
    r13 = (u64)(u32)((((u32)(r13)) - ((u32)(rax))));
    zf = ((u32)((u32)(r13)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r13)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r13)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(((i32)((u32)(r14)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r14)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r14)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r12)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r12)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(((i32)((u32)(rsi)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rsi)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rsi)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 6)));
    r13 = (u64)(u32)((((u32)(r13)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r13)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r13)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1294ULL)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3d3fULL)));
    r13 = (u64)(u32)(((i32)((u32)(r13)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r13)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r13)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(((i32)((u32)(r12)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r12)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r12)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x14) = (u16)((u32)(r9));
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3ec5ULL)));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x14)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3537ULL)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 4)));
    rbp = (u64)(u32)((((u32)(rbp)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rbp)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0xc7cULL)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3ec5ULL)));
    rbp = (u64)(u32)(((i32)((u32)(rbp)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbp)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbp)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) - ((u32)(rax))));
    zf = ((u32)((u32)(r15)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r15)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r15)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r15)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r15)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(((i32)((u32)(r15)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r15)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r15)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0xc)));
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x238eULL)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3537ULL)));
    r11 = (u64)(u32)(((i32)((u32)(r11)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r11)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r11)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14232AA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xcULL)));
    zf = ((u8)((((u8)(rax)) & (0xcULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xcULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x238eULL)));
    r8 = (u64)(u32)((((u32)(r8)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r8)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(rbx + r14);
    *(u16*)(rsp + 0x88) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x70) = (u16)((u16)(rax));
    rax = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x10)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r10)));
    r15 = (r15 & ~0xFFFFULL) | (u16)((((u16)(r15)) + ((u16)(r8))));
    zf = ((u16)((((u16)(r15)) + ((u16)(r8)))) == 0); sf = ((u16)((((u16)(r15)) + ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc) = (u16)(((*(u16*)(rsp + 0xc)) - ((u16)(r8))));
    zf = ((u16)(*(u16*)(rsp + 0xc)) == (u16)((u16)(r8))); cf = ((u16)(*(u16*)(rsp + 0xc)) < (u16)((u16)(r8))); sf = ((u16)(((*(u16*)(rsp + 0xc)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rbp = (rbp & ~0xFFFFULL) | (u16)((((u16)(rbp)) - ((u16)(r13))));
    zf = ((u16)((u16)(rbp)) == (u16)((u16)(r13))); cf = ((u16)((u16)(rbp)) < (u16)((u16)(r13))); sf = ((u16)((((u16)(rbp)) - ((u16)(r13)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp) = (u16)((u16)(rax));
    rax = (u64)(u32)(r12 + rdi);
    *(u16*)(rsp + 2) = (u16)((u16)(rax));
    rdi = (rdi & ~0xFFFFULL) | (u16)((((u16)(rdi)) - ((u16)(r12))));
    zf = ((u16)((u16)(rdi)) == (u16)((u16)(r12))); cf = ((u16)((u16)(rdi)) < (u16)((u16)(r12))); sf = ((u16)((((u16)(rdi)) - ((u16)(r12)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)(r9 + rsi);
    r9 = (u64)(u32)((u16)(r11));
    *(u16*)(rsp + 0x80) = (u16)((u16)(rax));
    rax = (u64)(u32)(rcx + rdx);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x2d41ULL)));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 8)));
    rbx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x187eULL)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3b21ULL)));
    rax = (u64)(u32)((((u32)(rax)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x2d41ULL)));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x18)));
    r10 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x187eULL)));
    rax = (u64)(u32)((((u32)(rax)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rax));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3b21ULL)));
    r10 = (u64)(u32)(((i32)((u32)(r10)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r10)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r10)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x10));
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) - ((u16)(rax))));
    zf = ((u16)((u16)(r9)) == (u16)((u16)(rax))); cf = ((u16)((u16)(r9)) < (u16)((u16)(rax))); sf = ((u16)((((u16)(r9)) - ((u16)(rax)))) >> (15)) & 1; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + ((u16)(r11))));
    zf = ((u16)((((u16)(rax)) + ((u16)(r11)))) == 0); sf = ((u16)((((u16)(rax)) + ((u16)(r11)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x14));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rsi))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rsi))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rsi))); sf = ((u16)((((u16)(rax)) - ((u16)(rsi)))) >> (15)) & 1; of = 0;
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    rax = (u64)(u32)(*(u16*)(rsp + 0x18));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r14))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r14))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r14))); sf = ((u16)((((u16)(rax)) - ((u16)(r14)))) >> (15)) & 1; of = 0;
    r14 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x187eULL)));
    rdx = (u64)(u32)((long long)(short)((u16)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3b21ULL)));
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3b21ULL)));
    r11 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x187eULL)));
    rdx = (u64)(u32)((long long)(short)((u16)(rbp)));
    r8 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xffffe782ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rax))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r14)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r14)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r14)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)((u16)(rdi)));
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3b21ULL)));
    rdi = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x187eULL)));
    rcx = (u64)(u32)(*(u16*)(rsp + 4));
    r14 = (u64)(u32)(((i32)((u32)(r14)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r14)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r14)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(((i32)((u32)(r11)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r11)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r11)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3b21ULL)));
    rdx = (u64)(u32)((long long)(short)((u16)(r9)));
    r13 = (u64)(u32)(rcx + r10);
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) - ((u16)(r10))));
    zf = ((u16)((u16)(rcx)) == (u16)((u16)(r10))); cf = ((u16)((u16)(rcx)) < (u16)((u16)(r10))); sf = ((u16)((((u16)(rcx)) - ((u16)(r10)))) >> (15)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r8)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 4) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0xc)));
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 8));
    rdi = (u64)(u32)((((u32)(rdi)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(rax + rbx);
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rbx))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rbx))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rbx))); sf = ((u16)((((u16)(rax)) - ((u16)(rbx)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x2d41ULL)));
    r9 = (u64)(u32)((((u32)(r9)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r9)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r9)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)(rcx + rdx);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x10));
    rsi = (u64)(u32)(r14 + r8);
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x2d41ULL)));
    r14 = (r14 & ~0xFFFFULL) | (u16)((((u16)(r14)) - ((u16)(r8))));
    zf = ((u16)((u16)(r14)) == (u16)((u16)(r8))); cf = ((u16)((u16)(r14)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(r14)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp));
    r8 = (u64)(u32)((u16)(r10));
    *(u16*)(rsp + 0x70) = (u16)(((*(u16*)(rsp + 0x70)) + ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rsp + 0x70)) + ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x70)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(((*(u16*)(rsp + 0x88)) - ((u16)(rax))));
    zf = ((u16)(*(u16*)(rsp + 0x88)) == (u16)((u16)(rax))); cf = ((u16)(*(u16*)(rsp + 0x88)) < (u16)((u16)(rax))); sf = ((u16)(((*(u16*)(rsp + 0x88)) - ((u16)(rax)))) >> (15)) & 1; of = 0;
    rbp = (u64)(u32)(rdx + r13);
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) + (*(u16*)(rsp + 2))));
    zf = ((u16)((((u16)(r10)) + (*(u16*)(rsp + 2)))) == 0); sf = ((u16)((((u16)(r10)) + (*(u16*)(rsp + 2)))) >> (15)) & 1; cf = 0; of = 0;
    r13 = (r13 & ~0xFFFFULL) | (u16)((((u16)(r13)) - ((u16)(rdx))));
    zf = ((u16)((u16)(r13)) == (u16)((u16)(rdx))); cf = ((u16)((u16)(r13)) < (u16)((u16)(rdx))); sf = ((u16)((((u16)(r13)) - ((u16)(rdx)))) >> (15)) & 1; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) - (*(u16*)(rsp + 2))));
    zf = ((u16)((u16)(r8)) == (u16)(*(u16*)(rsp + 2))); cf = ((u16)((u16)(r8)) < (u16)(*(u16*)(rsp + 2))); sf = ((u16)((((u16)(r8)) - (*(u16*)(rsp + 2)))) >> (15)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x2000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(r11));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rdi))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rdi))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rdi))); sf = ((u16)((((u16)(rax)) - ((u16)(rdi)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 0x80) = (u16)((u16)(r10));
    r10 = (u64)(u32)(*(u16*)(rsp + 4));
    rdi = (rdi & ~0xFFFFULL) | (u16)((((u16)(rdi)) + ((u16)(r11))));
    zf = ((u16)((((u16)(rdi)) + ((u16)(r11)))) == 0); sf = ((u16)((((u16)(rdi)) + ((u16)(r11)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((long long)(short)((u16)(rax)));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u16)(r9));
    *(u16*)(rsp + 0xc) = (u16)((u32)(rdi));
    rbx = (rbx & ~0xFFFFULL) | (u16)((((u16)(rbx)) + (*(u16*)(rsp + 8))));
    zf = ((u16)((((u16)(rbx)) + (*(u16*)(rsp + 8)))) == 0); sf = ((u16)((((u16)(rbx)) + (*(u16*)(rsp + 8)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(r12 + rcx);
    r12 = (r12 & ~0xFFFFULL) | (u16)((((u16)(r12)) - ((u16)(rcx))));
    zf = ((u16)((u16)(r12)) == (u16)((u16)(rcx))); cf = ((u16)((u16)(r12)) < (u16)((u16)(rcx))); sf = ((u16)((((u16)(r12)) - ((u16)(rcx)))) >> (15)) & 1; of = 0;
    r11 = (u64)(u32)(r10 + r15);
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) - ((u16)(r15))));
    zf = ((u16)((u16)(r10)) == (u16)((u16)(r15))); cf = ((u16)((u16)(r10)) < (u16)((u16)(r15))); sf = ((u16)((((u16)(r10)) - ((u16)(r15)))) >> (15)) & 1; of = 0;
    rcx = (u64)(u32)((long long)(short)((u16)(r14)));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r15 = (u64)(u32)(*(u16*)(rsp + 8));
    r15 = (r15 & ~0xFFFFULL) | (u16)((((u16)(r15)) - ((u16)(r9))));
    zf = ((u16)((u16)(r15)) == (u16)((u16)(r9))); cf = ((u16)((u16)(r15)) < (u16)((u16)(r9))); sf = ((u16)((((u16)(r15)) - ((u16)(r9)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 4) = (u16)((u32)(r10));
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x2d41ULL)));
    rax = (u64)(u32)(rdx + rcx);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x88)));
    r10 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x2d41ULL)));
    rdx = (u64)(u32)((long long)(short)((u16)(r8)));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + (0x2000ULL)));
    zf = ((u32)((((u32)(r9)) + (0x2000ULL))) == 0); sf = ((u32)((((u32)(r9)) + (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x2d41ULL)));
    rax = (u64)(u32)(rcx + rdx);
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_14232C470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x190);
    rsp = (u64)(((rsp) - (0x290ULL)));
    zf = ((u64)(rsp) == (u64)(0x290ULL)); cf = ((u64)(rsp) < (u64)(0x290ULL)); sf = ((u64)(((rsp) - (0x290ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x180) = (u16)(rax);
    r14 = (u64)(rcx);
    rax = (u64)(rbp - 0x80);
    r12 = (u64)(u32)(0x10ULL);
    rbx = (u64)(rbp - 0x80);
    r14 = (u64)(((r14) - (rax)));
    zf = ((u64)(r14) == (u64)(rax)); cf = ((u64)(r14) < (u64)(rax)); sf = ((u64)(((r14) - (rax))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r12));
    r15 = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    L_14232C4C0:;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(rbx);
    rax = F_14232A8B0_sub_14232C470(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14232C4C0;
    rax = (u64)(u32)(r15 + r15*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(r15 + r15);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rsi = (u64)(rbp - 0x40);
    rax = (u64)(u32)(((i32)((u32)(r15)) * (i32)(7ULL)));
    r13 = (u64)(u32)(r15 + r15*2);
    rbx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(r15 + r15*4);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(r15)) * (i32)(0xbULL)));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(r15 + r15*2);
    rax = (u64)(u32)(rax*4);
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(r15)) * (i32)(0xdULL)));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi - 0x40));
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x40) = (u16)((u16)(rax));
    rcx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rsi - 0x20));
    *(u16*)(rsp + 0x42) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsp + 0x44) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0x46) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    *(u16*)(rsp + 0x48) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x60));
    *(u16*)(rsp + 0x4a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x80));
    *(u16*)(rsp + 0x4c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xa0));
    *(u16*)(rsp + 0x4e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xc0));
    *(u16*)(rsp + 0x50) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xe0));
    *(u16*)(rsp + 0x52) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x100));
    *(u16*)(rsp + 0x54) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x120));
    *(u16*)(rsp + 0x56) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x140));
    *(u16*)(rsp + 0x58) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x160));
    *(u16*)(rsp + 0x5a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x180));
    *(u16*)(rsp + 0x5c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x1a0));
    *(u16*)(rsp + 0x5e) = (u16)((u16)(rax));
    rax = F_14232A8B0_sub_14232C470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x60)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232C618;
    rcx = (u64)(u32)(0xffULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14232C624;
    L_14232C618:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0ULL);
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232C624:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x62)));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r15))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rax)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232C64F;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232C655;
    L_14232C64F:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232C655:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x64)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232C67B;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232C681;
    L_14232C67B:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232C681:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rbx + r15);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x66)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232C6AB;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232C6B1;
    L_14232C6AB:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232C6B1:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r14 + rbx);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x68)));
    return rax;
}

u64 sub_14232C950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x190);
    rsp = (u64)(((rsp) - (0x290ULL)));
    zf = ((u64)(rsp) == (u64)(0x290ULL)); cf = ((u64)(rsp) < (u64)(0x290ULL)); sf = ((u64)(((rsp) - (0x290ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x180) = (u16)(rax);
    r15 = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x200ULL);
    rcx = (u64)(rbp - 0x80);
    rax = F_1404FF610_sub_14232C950(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 0x80);
    rsi = (u64)(u32)(8ULL);
    r14 = (u64)(((r14) - (rax)));
    zf = ((u64)(r14) == (u64)(rax)); cf = ((u64)(r14) < (u64)(rax)); sf = ((u64)(((r14) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(rbp - 0x80);
    L_14232C9B0:;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(rbx);
    rax = F_14232A8B0_sub_14232C950(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14232C9B0;
    rax = (u64)(u32)(r15 + r15*2);
    r14 = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(r15 + r15);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rsi = (u64)(rbp - 0x40);
    rax = (u64)(u32)(((i32)((u32)(r15)) * (i32)(7ULL)));
    r13 = (u64)(u32)(r15 + r15*2);
    rbx = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(r15 + r15*4);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(r15)) * (i32)(0xbULL)));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(r15 + r15*2);
    rax = (u64)(u32)(rax*4);
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(r15)) * (i32)(0xdULL)));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi - 0x40));
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x40) = (u16)((u16)(rax));
    rcx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rsi - 0x20));
    *(u16*)(rsp + 0x42) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsp + 0x44) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0x46) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    *(u16*)(rsp + 0x48) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x60));
    *(u16*)(rsp + 0x4a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x80));
    *(u16*)(rsp + 0x4c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xa0));
    *(u16*)(rsp + 0x4e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xc0));
    *(u16*)(rsp + 0x50) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xe0));
    *(u16*)(rsp + 0x52) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x100));
    *(u16*)(rsp + 0x54) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x120));
    *(u16*)(rsp + 0x56) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x140));
    *(u16*)(rsp + 0x58) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x160));
    *(u16*)(rsp + 0x5a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x180));
    *(u16*)(rsp + 0x5c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x1a0));
    *(u16*)(rsp + 0x5e) = (u16)((u16)(rax));
    rax = F_14232A8B0_sub_14232C950(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x60)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CB09;
    rcx = (u64)(u32)(0xffULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14232CB15;
    L_14232CB09:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0ULL);
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CB15:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x62)));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r15))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rax)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CB40;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CB46;
    L_14232CB40:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CB46:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x64)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CB6C;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CB72;
    L_14232CB6C:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CB72:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rbx + r15);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x66)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CB9C;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CBA2;
    L_14232CB9C:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CBA2:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r12 + rbx);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x68)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CBCC;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CBD2;
    L_14232CBCC:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CBD2:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rbx + r13);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x6a)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CBFC;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CC02;
    L_14232CBFC:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CC02:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r15*4);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x6c)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CC32;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CC38;
    L_14232CC32:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CC38:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r15 + r15*4);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x6e)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CC64;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CC6A;
    L_14232CC64:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CC6A:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x70)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CC96;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CC9C;
    L_14232CC96:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CC9C:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x72)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CCC8;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CCCE;
    L_14232CCC8:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CCCE:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r15*8);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x74)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CCFE;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CD04;
    L_14232CCFE:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CD04:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r15 + r15*8);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x76)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232CD30;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232CD36;
    L_14232CD30:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232CD36:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x78)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_14232DCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x7e0);
    rsp = (u64)(((rsp) - (0x8e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x8e0ULL)); cf = ((u64)(rsp) < (u64)(0x8e0ULL)); sf = ((u64)(((rsp) - (0x8e0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x7d0) = (u16)(rax);
    r15 = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x800ULL);
    rcx = (u64)(rbp - 0x30);
    rax = F_1404FF610_sub_14232DCF0(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 0x30);
    rsi = (u64)(u32)(8ULL);
    r14 = (u64)(((r14) - (rax)));
    zf = ((u64)(r14) == (u64)(rax)); cf = ((u64)(r14) < (u64)(rax)); sf = ((u64)(((r14) - (rax))) >> (63)) & 1; of = 0;
    rdi = (u64)(rbp - 0x30);
    L_14232DD50:;
    rcx = (u64)(r14 + rdi);
    rdx = (u64)(rdi);
    rax = F_14232AD90_sub_14232DCF0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14232DD50;
    rax = (u64)(u32)(r15 + r15*2);
    *(u16*)(rsp + 0x48) = (u16)(0x20ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(r15 + r15);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rdi = (u64)(rbp + 0x50);
    rax = (u64)(u32)(((i32)((u32)(r15)) * (i32)(7ULL)));
    r13 = (u64)(u32)(r15 + r15*2);
    rsi = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rsi = (u64)(u32)((((u32)(rsi)) << (4ULL)));
    zf = ((u32)((((u32)(rsi)) << (4ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(r15 + r15*4);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(r15)) * (i32)(0xbULL)));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(r15 + r15*2);
    rax = (u64)(u32)(rax*4);
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(r15)) * (i32)(0xdULL)));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    r12 = (u64)(u32)(rax + rax);
    rax = (u64)(u32)(*(u16*)(rdi - 0x80));
    rdx = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x50) = (u16)((u16)(rax));
    rcx = (u64)(rsp + 0x50);
    rax = (u64)(u32)(*(u16*)(rdi - 0x40));
    *(u16*)(rsp + 0x52) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x54) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    *(u16*)(rsp + 0x56) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x80));
    *(u16*)(rsp + 0x58) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc0));
    *(u16*)(rsp + 0x5a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x100));
    *(u16*)(rsp + 0x5c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x140));
    *(u16*)(rsp + 0x5e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x180));
    *(u16*)(rsp + 0x60) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c0));
    *(u16*)(rsp + 0x62) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x200));
    *(u16*)(rsp + 0x64) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x240));
    *(u16*)(rsp + 0x66) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x280));
    *(u16*)(rsp + 0x68) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x2c0));
    *(u16*)(rsp + 0x6a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x300));
    *(u16*)(rsp + 0x6c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x340));
    *(u16*)(rsp + 0x6e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x380));
    *(u16*)(rsp + 0x70) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x3c0));
    *(u16*)(rsp + 0x72) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x400));
    *(u16*)(rsp + 0x74) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x440));
    *(u16*)(rsp + 0x76) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x480));
    *(u16*)(rsp + 0x78) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x4c0));
    *(u16*)(rsp + 0x7a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x500));
    *(u16*)(rsp + 0x7c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x540));
    *(u16*)(rsp + 0x7e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x580));
    *(u16*)(rbp - 0x80) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5c0));
    *(u16*)(rbp - 0x7e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x600));
    *(u16*)(rbp - 0x7c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x640));
    *(u16*)(rbp - 0x7a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x680));
    return rax;
}

u64 sub_14232E910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)(rax);
    r15 = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_1404FF610_sub_14232E910(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x50);
    rsi = (u64)(u32)(4ULL);
    r14 = (u64)(((r14) - (rax)));
    zf = ((u64)(r14) == (u64)(rax)); cf = ((u64)(r14) < (u64)(rax)); sf = ((u64)(((r14) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(rsp + 0x50);
    L_14232E970:;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(rbx);
    rax = F_14232BC10_sub_14232E910(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14232E970;
    rax = (u64)(u32)((u32)(r15));
    r14 = (u64)(u32)(r15 + r15);
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rsi = (u64)(rsp + 0x70);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(r15 + r15*2);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r13 = (u64)(u32)(r15*4);
    rbx = (u64)(u32)((u32)(r14));
    rbp = (u64)(u32)(8ULL);
    rax = (u64)(u32)(*(u16*)(rsi - 0x20));
    rdx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)((u16)(rax));
    rcx = (u64)(rsp + 0x28);
    rax = (u64)(u32)(*(u16*)(rsi - 0x10));
    *(u16*)(rsp + 0x2a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsp + 0x2c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0x30) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    *(u16*)(rsp + 0x32) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    *(u16*)(rsp + 0x34) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x50));
    *(u16*)(rsp + 0x36) = (u16)((u16)(rax));
    rax = F_14232BC10_sub_14232E910(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x38)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EA32;
    rcx = (u64)(u32)(0xffULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14232EA3E;
    L_14232EA32:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0ULL);
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EA3E:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x3a)));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r15))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rax)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EA69;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232EA6F;
    L_14232EA69:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EA6F:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x3c)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EA95;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232EA9B;
    L_14232EA95:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EA9B:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rbx + r15);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x3e)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EAC5;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232EACB;
    L_14232EAC5:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EACB:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rbx + r14);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x40)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EAF5;
    rcx = (u64)(u32)(0xffULL);
    return F_14232EAFB_sub_14232E910(rcx, rdx, r8, r9);
    L_14232EAF5:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    return rax;
}

u64 sub_14232ED10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    L_14232ED20:;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(rbx);
    rax = F_14232BC10_sub_14232ED10(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14232ED20;
    rax = (u64)(u32)((u32)(r15));
    r14 = (u64)(u32)(r15 + r15);
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rsi = (u64)(rsp + 0x70);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(r15 + r15*2);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r13 = (u64)(u32)(r15*4);
    rbx = (u64)(u32)((u32)(r14));
    L_14232ED60:;
    rax = (u64)(u32)(*(u16*)(rsi - 0x20));
    rdx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)((u16)(rax));
    rcx = (u64)(rsp + 0x28);
    rax = (u64)(u32)(*(u16*)(rsi - 0x10));
    *(u16*)(rsp + 0x2a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsp + 0x2c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0x30) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    *(u16*)(rsp + 0x32) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    *(u16*)(rsp + 0x34) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x50));
    *(u16*)(rsp + 0x36) = (u16)((u16)(rax));
    rax = F_14232BC10_sub_14232ED10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x38)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EDE2;
    rcx = (u64)(u32)(0xffULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14232EDEE;
    L_14232EDE2:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0ULL);
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EDEE:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x3a)));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r15))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rax)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EE19;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232EE1F;
    L_14232EE19:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EE1F:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x3c)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EE45;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232EE4B;
    L_14232EE45:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EE4B:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rbx + r15);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x3e)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EE75;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232EE7B;
    L_14232EE75:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EE7B:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rbx + r14);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x40)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EEA5;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232EEAB;
    L_14232EEA5:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EEAB:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rbx + r12);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x42)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EED5;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232EEDB;
    L_14232EED5:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EEDB:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rbx + r13);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x44)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EF05;
    rcx = (u64)(u32)(0xffULL);
    goto L_14232EF0B;
    L_14232EF05:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r8)); }
    L_14232EF0B:;
    *(u8*)(rdx + rdi) = (u8)((u8)(rcx));
    rax = (u64)(u32)(r15 + r15*4);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x46)));
    rax = (u64)(u32)((((u32)(rax)) + (0x10ULL)));
    zf = ((u32)((((u32)(rax)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + rdi));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232EF36;
    rax = (u64)(u32)(0xffULL);
    goto L_14232EF3C;
    L_14232EF36:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(r8)); }
    L_14232EF3C:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u8*)(rdx + rdi) = (u8)((u8)(rax));
    rsi = (u64)(((rsi) + (2ULL)));
    zf = ((u64)(((rsi) + (2ULL))) == 0); sf = ((u64)(((rsi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14232ED60;
    rcx = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14232ED10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x138));
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)(0x52ULL);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rcx + 2)));
    r11 = (u64)(rcx);
    rbx = (u64)(u32)((long long)(short)(*(u16*)(rcx)));
    rsi = (u64)(rdx);
    rax = (u64)(u32)((long long)(short)(*(u16*)(rcx + 6)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rcx + 4)));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0xa)));
    r10 = (u64)(u32)((long long)(short)(*(u16*)(r11 + 8)));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdi = (u64)((long long)(i32)((u32)(r8)));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14232EFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((u32)(rbx));
    r13 = (u64)(u32)((((u32)(r13)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r13)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r13)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r13)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(r10));
    r13 = (u64)(u32)(((i32)((u32)(r13)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r13)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r13)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u16)(r13));
    r13 = (r13 & ~0xFFFFULL) | (u16)((((u16)(r13)) - ((u16)(r9))));
    zf = ((u16)((u16)(r13)) == (u16)((u16)(r9))); cf = ((u16)((u16)(r13)) < (u16)((u16)(r9))); sf = ((u16)((((u16)(r13)) - ((u16)(r9)))) >> (15)) & 1; of = 0;
    r9 = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0x10)));
    rbp = (rbp & ~0xFFFFULL) | (u16)((((u16)(rbp)) - ((u16)(rax))));
    zf = ((u16)((u16)(rbp)) == (u16)((u16)(rax))); cf = ((u16)((u16)(rbp)) < (u16)((u16)(rax))); sf = ((u16)((((u16)(rbp)) - ((u16)(rax)))) >> (15)) & 1; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFFFULL) | (u16)((((u16)(rbx)) - ((u16)(rbp))));
    zf = ((u16)((u16)(rbx)) == (u16)((u16)(rbp))); cf = ((u16)((u16)(rbx)) < (u16)((u16)(rbp))); sf = ((u16)((((u16)(rbx)) - ((u16)(rbp)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)(rcx + r13);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0xc)));
    *(u16*)(rsp + 4) = (u16)((u16)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0xe)));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u16)(r8));
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) - ((u16)(rdx))));
    zf = ((u16)((u16)(r8)) == (u16)((u16)(rdx))); cf = ((u16)((u16)(r8)) < (u16)((u16)(rdx))); sf = ((u16)((((u16)(r8)) - ((u16)(rdx)))) >> (15)) & 1; of = 0;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0x12)));
    r14 = (r14 & ~0xFFFFULL) | (u16)((((u16)(r14)) - ((u16)(rax))));
    zf = ((u16)((u16)(r14)) == (u16)((u16)(rax))); cf = ((u16)((u16)(r14)) < (u16)((u16)(rax))); sf = ((u16)((((u16)(r14)) - ((u16)(rax)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(r8));
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) - ((u16)(r14))));
    zf = ((u16)((u16)(r10)) == (u16)((u16)(r14))); cf = ((u16)((u16)(r10)) < (u16)((u16)(r14))); sf = ((u16)((((u16)(r10)) - ((u16)(r14)))) >> (15)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + r8);
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0x14)));
    r8 = (u64)(u32)((u32)(r9));
    *(u16*)(rsp) = (u16)((u16)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0x16)));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((u16)(r8));
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) - ((u16)(rdx))));
    zf = ((u16)((u16)(r8)) == (u16)((u16)(rdx))); cf = ((u16)((u16)(r8)) < (u16)((u16)(rdx))); sf = ((u16)((((u16)(r8)) - ((u16)(rdx)))) >> (15)) & 1; of = 0;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0x1a)));
    r15 = (r15 & ~0xFFFFULL) | (u16)((((u16)(r15)) - ((u16)(rax))));
    zf = ((u16)((u16)(r15)) == (u16)((u16)(rax))); cf = ((u16)((u16)(r15)) < (u16)((u16)(rax))); sf = ((u16)((((u16)(r15)) - ((u16)(rax)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(r8));
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) - ((u16)(r15))));
    zf = ((u16)((u16)(r9)) == (u16)((u16)(r15))); cf = ((u16)((u16)(r9)) < (u16)((u16)(r15))); sf = ((u16)((((u16)(r9)) - ((u16)(r15)))) >> (15)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + r8);
    r8 = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0x18)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0x1c)));
    *(u16*)(rsp + 6) = (u16)((u16)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0x1e)));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r11 = (u64)(u32)((u32)(r8));
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r11)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r11 = (u64)(u32)(((i32)((u32)(r11)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r11)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r11)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((u16)(r11));
    r12 = (r12 & ~0xFFFFULL) | (u16)((((u16)(r12)) - ((u16)(rax))));
    zf = ((u16)((u16)(r12)) == (u16)((u16)(rax))); cf = ((u16)((u16)(r12)) < (u16)((u16)(rax))); sf = ((u16)((((u16)(r12)) - ((u16)(rax)))) >> (15)) & 1; of = 0;
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) - ((u16)(rdx))));
    zf = ((u16)((u16)(r11)) == (u16)((u16)(rdx))); cf = ((u16)((u16)(r11)) < (u16)((u16)(rdx))); sf = ((u16)((((u16)(r11)) - ((u16)(rdx)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 0xc) = (u16)((u32)(r11));
    rax = (u64)(u32)(rcx + r11);
    *(u16*)(rsp + 2) = (u16)((u16)(rax));
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) - ((u16)(r12))));
    zf = ((u16)((u16)(r8)) == (u16)((u16)(r12))); cf = ((u16)((u16)(r8)) < (u16)((u16)(r12))); sf = ((u16)((((u16)(r8)) - ((u16)(r12)))) >> (15)) & 1; of = 0;
    rcx = (u64)(u32)((long long)(short)((u16)(r10)));
    rax = (u64)(u32)((long long)(short)((u16)(r8)));
    r11 = (u64)(rdi);
    return rax;
}

u64 sub_14232F0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)((long long)(short)((u16)(r9)));
    rdi = (u64)(rdi + rdi*2);
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rax))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r10)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((long long)(short)((u16)(rbx)));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r10))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r10))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(r8)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsi));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F10D;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F112;
    L_14232F10D:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F112:;
    *(u8*)(rsi) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r11 + rsi));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F12A;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F12F;
    L_14232F12A:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F12F:;
    *(u8*)(r11 + rsi) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + r11*2));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F149;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F14E;
    L_14232F149:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F14E:;
    *(u8*)(rsi + r11*2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + rsi));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F167;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F16C;
    L_14232F167:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F16C:;
    *(u8*)(rdi + rsi) = (u8)((u8)(rax));
    rax = (u64)(u32)((long long)(short)((u16)(r12)));
    rcx = (u64)(u32)((long long)(short)((u16)(r14)));
    rdx = (u64)(u32)((long long)(short)((u16)(rbp)));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((long long)(short)((u16)(r15)));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r9))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r8)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rax))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r10)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsi + 1));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r10))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rax)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F1AF;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F1B4;
    L_14232F1AF:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F1B4:;
    *(u8*)(rsi + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r11 + rsi + 1));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F1CE;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F1D3;
    L_14232F1CE:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F1D3:;
    *(u8*)(r11 + rsi + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + r11*2 + 1));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F1EF;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F1F4;
    L_14232F1EF:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F1F4:;
    *(u8*)(rsi + r11*2 + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + rsi + 1));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F20F;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F214;
    L_14232F20F:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F214:;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 8)));
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x10)));
    *(u8*)(rdi + rsi + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0xc)));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((long long)(short)((u16)(r13)));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r9))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r8)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rax))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r10)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsi + 2));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r10))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rax)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F25D;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F262;
    L_14232F25D:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F262:;
    *(u8*)(rsi + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r11 + rsi + 2));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F27C;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F281;
    L_14232F27C:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F281:;
    *(u8*)(r11 + rsi + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + r11*2 + 2));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F29D;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F2A2;
    L_14232F29D:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F2A2:;
    *(u8*)(rsi + r11*2 + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + rsi + 2));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F2BD;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F2C2;
    L_14232F2BD:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F2C2:;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp)));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 4)));
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rsp + 6)));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rsi + 2) = (u8)((u8)(rax));
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsp + 2)));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r9))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r8)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rax))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r10)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsi + 3));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r10))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rax)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F30B;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F310;
    L_14232F30B:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F310:;
    *(u8*)(rsi + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r11 + rsi + 3));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F32A;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F32F;
    L_14232F32A:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F32F:;
    *(u8*)(r11 + rsi + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + r11*2 + 3));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F34B;
    rax = (u64)(u32)(0xffULL);
    goto L_14232F350;
    L_14232F34B:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    L_14232F350:;
    *(u8*)(rsi + r11*2 + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + rsi + 3));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14232F36B;
    *(u8*)(rdi + rsi + 3) = (u8)(0xffULL);
    goto L_14232F374;
    L_14232F36B:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    *(u8*)(rdi + rsi + 3) = (u8)((u8)(rax));
    L_14232F374:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14232FB33(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(r9);
    r12 = (u64)((long long)(short)(*(u16*)(rsp + 0x90)));
    rsi = (u64)(r8);
    return rax;
}

u64 sub_14232FCD2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(u32)(0x2220ULL);
    return rax;
}

u64 sub_14232FCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FD1B0_sub_14232FCE0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2210) = (u16)(rax);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x22b0));
    rax = (u64)(rdx + rdx*2);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x22a0));
    r15 = (u64)(r8);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x2298));
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x2290));
    r12 = (u64)(r9);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x22a8));
    r8 = (u64)(u32)(rsi - 1);
    r14 = (u64)(*(u16*)(rsp + 0x2280));
    r9 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(rbp))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (8ULL)));
    zf = ((u32)((((u32)(r8)) + (8ULL))) == 0); sf = ((u32)((((u32)(r8)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(r8));
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x2288));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_14232F5F0_sub_14232FCE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    rcx = (u64)(rsp + 0x110);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    r9 = (u64)(r12);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(0x40ULL);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_14232F740_sub_14232FCE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x2210));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14232FCE0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x2220ULL)));
    zf = ((u64)(((rsp) + (0x2220ULL))) == 0); sf = ((u64)(((rsp) + (0x2220ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1423300B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_1423304DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x48c870290f000003));
    rbp = (u64)(u32)((u32)(rcx));
    xmm[6] = (u64)(*(u16*)(&g_rip_14294AEF0));
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_142330510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)((u8)(rcx));
    cf = 0;
    *(u16*)(rax - 0x88) = (u16)(xmm[11]);
    rsi = (u64)(r9);
    *(u16*)(rax - 0x98) = (u16)(xmm[12]);
    xmm[11] = (u64)(0);
    *(u16*)(rax - 0xa8) = (u16)(xmm[13]);
    *(u16*)(rax - 0xb8) = (u16)(xmm[14]);
    *(u16*)(rax - 0xc8) = (u16)(xmm[15]);
    r11 = (u64)((long long)(i32)((u32)(rdx)));
    rax = (u64)(u32)(r11*8);
    r10 = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) - (r10)));
    zf = ((u64)(rax) == (u64)(r10)); cf = ((u64)(rax) < (u64)(r10)); sf = ((u64)(((rax) - (r10))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(((i32)((u32)(r11)) * (i32)(7ULL)));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(r11 + r11*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (rbx)));
    zf = ((u64)(rbp) == (u64)(rbx)); cf = ((u64)(rbp) < (u64)(rbx)); sf = ((u64)(((rbp) - (rbx))) >> (63)) & 1; of = 0;
    r10 = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(r11 + r11*4);
    r9 = (u64)((long long)(i32)((u32)(rax)));
    r14 = (u64)(((r14) - (r10)));
    zf = ((u64)(r14) == (u64)(r10)); cf = ((u64)(r14) < (u64)(r10)); sf = ((u64)(((r14) - (r10))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(r11*4);
    r15 = (u64)(((r15) - (r9)));
    zf = ((u64)(r15) == (u64)(r9)); cf = ((u64)(r15) < (u64)(r9)); sf = ((u64)(((r15) - (r9))) >> (63)) & 1; of = 0;
    xmm[12] = (u64)(*(u16*)(rbp));
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(r11 + r11*2);
    xmm[14] = (u64)(*(u16*)(r14));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(r11 + r11);
    xmm[7] = (u64)(*(u16*)(r15));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    r13 = (u64)(((r13) - (rdx)));
    zf = ((u64)(r13) == (u64)(rdx)); cf = ((u64)(r13) < (u64)(rdx)); sf = ((u64)(((r13) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x3d0));
    r12 = (u64)(((r12) - (r8)));
    zf = ((u64)(r12) == (u64)(r8)); cf = ((u64)(r12) < (u64)(r8)); sf = ((u64)(((r12) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x220) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x140) = (u16)(rax);
    xmm[13] = (u64)(*(u16*)(r13));
    xmm[1] = (u64)(*(u16*)(rax));
    rax = (u64)(r11);
    r11 = (u64)(*(u16*)(rsp + 0x3d0));
    xmm[10] = (u64)(*(u16*)(r12));
    r11 = (u64)(((r11) - (rax)));
    zf = ((u64)(r11) == (u64)(rax)); cf = ((u64)(r11) < (u64)(rax)); sf = ((u64)(((r11) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x230) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x130) = (u16)(r11);
    *(u16*)(rsp + 0x160) = (u16)(xmm[7]);
    xmm[9] = (u64)(*(u16*)(r11));
    r11 = (u64)(*(u16*)(rsp + 0x3d0));
    rax = (u64)(((rax) + (r11)));
    zf = ((u64)(((rax) + (r11))) == 0); sf = ((u64)(((rax) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x240) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x138) = (u16)(rax);
    *(u16*)(rsp + 0x250) = (u16)(xmm[13]);
    xmm[2] = (u64)(*(u16*)(r11));
    xmm[8] = (u64)(*(u16*)(rax));
    rax = (u64)(r11);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(xmm[9]);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[8]);
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[3] = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0xb0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rsp + 0xf0) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x100) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142335320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsi = (u64)(u32)(*(u8*)(r9));
    rdi = (u64)(rcx);
    r15 = (u64)(u32)(*(u8*)(r9 + 1));
    rbx = (u64)(u32)(*(u8*)(r8 - 1));
    r14 = (u64)(u32)(*(u8*)(r9 + 2));
    rbp = (u64)(u32)(*(u8*)(r9 + 3));
    return rax;
}

u64 sub_1423355A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rdi = (u64)(u32)(*(u8*)(r8 + 4));
    rbx = (u64)(rcx + rdx);
    return rax;
}

u64 sub_1423356C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbx = (u64)(u32)(*(u8*)(r8 + 4));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(*(u8*)(r8 + 5));
    rbp = (u64)(u32)(*(u8*)(r8 + 7));
    r11 = (u64)(u32)(*(u8*)(r8 + 3));
    return rax;
}

u64 sub_1423357F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rbx = (u64)(u32)(*(u8*)(r8 + 2));
    r10 = (u64)(rcx);
    rdi = (u64)(u32)(*(u8*)(r8 + 3));
    rbp = (u64)(u32)(*(u8*)(r8 + 4));
    r11 = (u64)(u32)(*(u8*)(r8 + 1));
    rsi = (u64)(u32)(*(u8*)(r8 + 5));
    r9 = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(u32)(*(u8*)(r8 + 6));
    return rax;
}

u64 sub_142335830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(u32)(r11 + 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx*2) = (u8)((u8)(rax));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(rbx + 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx*2 + 1) = (u8)((u8)(rax));
    return rax;
}

u64 sub_142335850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdi + 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx*2 + 2) = (u8)((u8)(rax));
    *(u8*)(rcx + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(rbp + 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx*2 + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(r11 + 1);
    return rax;
}

u64 sub_142335AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(8ULL);
    r8 = (u64)(0x8080808080808080ULL);
    return rax;
}

u64 sub_142335F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_142335FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(*(u8*)(r8 + 1));
    r11 = (u64)(u32)(*(u8*)(r8 + 4));
    r8 = (u64)(u32)(*(u8*)(r8 - 1));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r9 + 1);
    rax = (u64)(u32)(r8 + rax*2);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142335FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + 1);
    rax = (u64)(u32)(rdi + rax*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(rdi + 1);
    rax = (u64)(u32)(rbx + rax*2);
    rdi = (u64)(u32)((((u32)(rdi)) + (2ULL)));
    zf = ((u32)((((u32)(rdi)) + (2ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423362A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x4c000012ULL);
    rdx = (u64)(u32)((u32)(rcx));
    r14 = (u64)(*(u16*)(rsp + 0x12b0));
    rcx = (u64)(r15);
    r12 = (u64)(u32)(*(u16*)(rsp + 0x12c8));
    r13 = (u64)(r8);
    return rax;
}

u64 sub_142336410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(short)(*(u16*)(rsp + 0x98)));
    rbp = (u64)(r9);
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(((rsi) + (*(u16*)(rsp + 0x80))));
    zf = ((u64)(((rsi) + (*(u16*)(rsp + 0x80)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(rsp + 0x80)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14233733A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rsp + 0x20)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rsp + 0x20)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(rdx*4);
    xmm[8] = (u64)(0);
    xmm[9] = (u64)(0);
    return rax;
}

u64 sub_142337EC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r11 - 0x68) = (u16)(xmm[8]);
    *(u16*)(r11 - 0x78) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[11]);
    return rax;
}

u64 sub_1423386B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x1230) = (u16)(rax);
    r15 = (u64)((long long)(short)(*(u16*)(rsp + 0x12b8)));
    r10 = (u64)(rcx);
    r14 = (u64)(*(u16*)(rsp + 0x12b0));
    return rax;
}

u64 sub_1423386D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    r12 = (u64)(u32)(*(u16*)(rsp + 0x12c8));
    r13 = (u64)(r8);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x12e0));
    rsi = (u64)(u32)(*(u16*)(rsp + 0x12d8));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x12d0));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x12c0));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r9);
    r9 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_14233883D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(short)(*(u16*)(rsp + 0x98)));
    return rax;
}

u64 sub_142339B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(u32)(0x2420ULL);
    rax = F_1404FD1B0_sub_142339B20(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2410) = (u16)(rax);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x24a8));
    rax = (u64)(rdx + rdx*2);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x24b0));
    r15 = (u64)(r8);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x24a0));
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x2490));
    r12 = (u64)(r9);
    r14 = (u64)(u32)(*(u16*)(rsp + 0x2498));
    return rax;
}

u64 sub_142339BFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142337E60_sub_142339BFD(rcx, rdx, r8, r9);
    return F_142339C39_sub_142339BFD(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142339C22;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_1423382D0_sub_142339BFD(rcx, rdx, r8, r9);
    return F_142339C39_sub_142339BFD(rcx, rdx, r8, r9);
    L_142339C22:;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_142339D4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_14233A470_sub_142339D4F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142339E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(short)(*(u16*)(rsp + 0x98)));
    rbp = (u64)(r9);
    r13 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    rbx = (u64)(r8);
    r12 = (u64)(u32)(*(u16*)(rsp + 0xb8));
    return rax;
}

u64 sub_14233A040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14233C140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rbx)) | ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rbx)) | ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x75) = (u16)((((u16)(*(u16*)(rcx - 0x75)) >> ((0xe3ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x75)) << ((16 - ((0xe3ULL) & 15)) & 15))));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)((long long)(short)(*(u16*)(rsp + 0xb8)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0xc8));
    r12 = (u64)(u32)((u32)(r9));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    r13 = (u64)(u32)((u32)(r8));
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rbp = (u64)(rcx);
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(r11 + 0x30);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(0x10ULL);
    *(u16*)(r11 - 0x50) = (u16)(0x20ULL);
    *(u16*)(r11 - 0x58) = (u16)(rdi);
    r15 = (u64)((long long)(i32)((u32)(rdx)));
    return rax;
}

u64 sub_14233C240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rcx = (u64)(((long long)(rcx) * (long long)(rcx)));
    rcx = (u64)(((long long)(rcx) >> (9ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (9ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (9ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)((long long)(short)(*(u16*)(rsp + 0xb8)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0xc8));
    r12 = (u64)(u32)((u32)(r9));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    r13 = (u64)(u32)((u32)(r8));
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rbp = (u64)(rcx);
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(r11 + 0x30);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(0x20ULL);
    *(u16*)(r11 - 0x50) = (u16)(0x20ULL);
    return rax;
}

u64 sub_14233C2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x58) = (u16)((u32)(rdi));
    r15 = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(r11 - 0x60) = (u16)(r14);
    rdx = (u64)(r15);
    *(u16*)(r11 - 0x68) = (u16)(rbx);
    rax = F_140164EE0_sub_14233C2C0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    r8 = (u64)(rdi + 0x10);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r12));
    rax = (u64)(rsp + 0x98);
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x38) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x30) = (u16)(r8);
    r8 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140164EE0_sub_14233C2C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    return rax;
}

u64 sub_14233C3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x50) = (u16)(0x20ULL);
    *(u16*)(r11 - 0x58) = (u16)(rdi);
    r15 = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(r11 - 0x60) = (u16)(r14);
    rdx = (u64)(r15);
    *(u16*)(r11 - 0x68) = (u16)(rbx);
    rax = F_140166EE0_sub_14233C3C0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    r8 = (u64)(rdi + 0x10);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r12));
    rax = (u64)(rsp + 0x98);
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x38) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x30) = (u16)(r8);
    r8 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    return rax;
}

u64 sub_14233C440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 + 0x5c) = (u8)(((*(u8*)(rbp + rcx*4 + 0x5c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x5c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x5c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(r11 + 0x40));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rcx = (u64)(((long long)(rcx) * (long long)(rcx)));
    rcx = (u64)(((long long)(rcx) >> (0xaULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (0xaULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (0xaULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)((long long)(short)(*(u16*)(rsp + 0xb8)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0xc8));
    r12 = (u64)(u32)((u32)(r9));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    r13 = (u64)(u32)((u32)(r8));
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rbp = (u64)(rcx);
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(r11 + 0x30);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(0x40ULL);
    *(u16*)(r11 - 0x50) = (u16)(0x20ULL);
    *(u16*)(r11 - 0x58) = (u16)(rdi);
    r15 = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(r11 - 0x60) = (u16)(r14);
    rdx = (u64)(r15);
    *(u16*)(r11 - 0x68) = (u16)(rbx);
    rax = F_140164EE0_sub_14233C440(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    r8 = (u64)(rdi + 0x10);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r12));
    rax = (u64)(rsp + 0x98);
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(0x40ULL);
    *(u16*)(rsp + 0x38) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x30) = (u16)(r8);
    r8 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140164EE0_sub_14233C440(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    return rax;
}

u64 sub_14233C550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 + 0x5c) = (u8)(((*(u8*)(rbp + rcx*4 + 0x5c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x5c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x5c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(r11 + 0x40));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rcx = (u64)(((long long)(rcx) * (long long)(rcx)));
    rcx = (u64)(((long long)(rcx) >> (0xbULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (0xbULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (0xbULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)((long long)(short)(*(u16*)(rsp + 0xb8)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0xc8));
    r12 = (u64)(u32)((u32)(r9));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    r13 = (u64)(u32)((u32)(r8));
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rbp = (u64)(rcx);
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(r11 + 0x30);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(0x40ULL);
    *(u16*)(r11 - 0x50) = (u16)(0x20ULL);
    *(u16*)(r11 - 0x58) = (u16)(rdi);
    r15 = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(r11 - 0x60) = (u16)(r14);
    rdx = (u64)(r15);
    *(u16*)(r11 - 0x68) = (u16)(rbx);
    rax = F_140166EE0_sub_14233C550(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    r8 = (u64)(rdi + 0x10);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r12));
    rax = (u64)(rsp + 0x98);
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(0x40ULL);
    *(u16*)(rsp + 0x38) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x30) = (u16)(r8);
    r8 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140166EE0_sub_14233C550(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    return rax;
}

u64 sub_14233CB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x38) = (u16)(0x40ULL);
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r8 = (u64)(u32)((u32)(r13));
    rax = F_140166EE0_sub_14233CB20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx + 0x20);
    *(u16*)(rsp + 0x58) = (u16)(r8);
    rcx = (u64)(rbp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(r8);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    r8 = (u64)(rsp + 0x98);
    *(u16*)(rsp + 0xb8) = (u16)(((*(u16*)(rsp + 0xb8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsp + 0xb8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsp + 0xb8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x48) = (u16)(r8);
    rax = (u64)(rdi + 0x20);
    *(u16*)(rsp + 0x40) = (u16)(0x20ULL);
    r8 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x38) = (u16)(0x40ULL);
    return rax;
}

u64 sub_14233CBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(r15);
    rax = F_140166EE0_sub_14233CBA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx + 0x30);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    rcx = (u64)(rbp + 0x30);
    *(u16*)(rsp + 0x50) = (u16)(rdx);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    rdx = (u64)(rsp + 0x98);
    *(u16*)(rsp + 0xb8) = (u16)(((*(u16*)(rsp + 0xb8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsp + 0xb8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsp + 0xb8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    rax = (u64)(rdi + 0x30);
    *(u16*)(rsp + 0x40) = (u16)(0x20ULL);
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x38) = (u16)(0x40ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r8 = (u64)(u32)((u32)(r13));
    rax = F_140166EE0_sub_14233CBA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    return rax;
}

u64 sub_14233D790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x73ULL) + (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)((long long)(short)(*(u16*)(rsp + 0xa8)));
    rax = (u64)(r11 + 0x30);
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x30) = (u16)(r13);
    r15 = (u64)(u32)((u32)(r9));
    *(u16*)(r11 - 0x38) = (u16)(r13);
    r12 = (u64)(u32)((u32)(r8));
    *(u16*)(r11 - 0x40) = (u16)(rax);
    rdi = (u64)(rcx);
    r14 = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(rsp + 0x30) = (u16)(0x20ULL);
    return rax;
}

u64 sub_14233D950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xa8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xa8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xa8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)(*(u16*)(rax - 0x77)) * (i32)(1ULL)));
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rcx = (u64)(((long long)(rcx) * (long long)(rcx)));
    rcx = (u64)(((long long)(rcx) >> (0xaULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (0xaULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (0xaULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _r = (u16)(*(u16*)(rcx + rcx*8 - 0x2d2144d3)) & (u16)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)((long long)(short)(*(u16*)(rsp + 0xa8)));
    rax = (u64)(r11 + 0x30);
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14233DF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x6c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x6c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x6c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x6c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0xa8) = (u16)(((*(u16*)(rsp + 0xa8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsp + 0xa8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsp + 0xa8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r12));
    rax = (u64)(rbx + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140162F10_sub_14233DF60(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(r13);
    rdx = (u64)(rsp + 0x88);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    rcx = (u64)(rdi + 0x30);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_14233E040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)((long long)(short)(*(u16*)(rsp + 0xa8)));
    rax = (u64)(r11 + 0x30);
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x30) = (u16)(r13);
    r15 = (u64)(u32)((u32)(r9));
    *(u16*)(r11 - 0x38) = (u16)(r13);
    r12 = (u64)(u32)((u32)(r8));
    *(u16*)(r11 - 0x40) = (u16)(rax);
    rdi = (u64)(rcx);
    r14 = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(rsp + 0x30) = (u16)(0x40ULL);
    rdx = (u64)(r14);
    *(u16*)(r11 - 0x50) = (u16)(rbp);
    *(u16*)(r11 - 0x58) = (u16)(rbx);
    rax = F_140161150_sub_14233E040(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
