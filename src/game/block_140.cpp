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

} // namespace wow
