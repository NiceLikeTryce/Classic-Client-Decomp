#include "wow/types.h"

namespace wow {

u64 F_1400BC412_sub_1400BC380(u64, u64, u64, u64);
u64 F_1400BC41E_sub_1400BC380(u64, u64, u64, u64);

u64 sub_1400BC380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x8bULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x8bULL)); cf = ((u8)((u8)(rax)) < (u8)(0x8bULL)); sf = ((u8)((((u8)(rax)) - (0x8bULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x2cULL)));
    zf = ((u8)((((u8)(rax)) & (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC38E;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    goto L_1400BC3A3;
    L_1400BC38E:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC398;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC3A3;
    L_1400BC398:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400BC3A3:;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x2c));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC3B5;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    goto L_1400BC3CC;
    L_1400BC3B5:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC3C0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC3CC;
    L_1400BC3C0:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400BC3CC:;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x2c));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC3DE;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    goto L_1400BC3F5;
    L_1400BC3DE:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC3E9;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC3F5;
    L_1400BC3E9:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400BC3F5:;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x2c));
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC407;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r12))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rcx)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    return F_1400BC41E_sub_1400BC380(rcx, rdx, r8, r9);
    L_1400BC407:;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1400BC412_sub_1400BC380(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_1400B2336_sub_1400B22D0(u64, u64, u64, u64);
u64 F_1400B2E04_sub_1400B2DB0(u64, u64, u64, u64);
u64 F_1400B6569_sub_1400B64F0(u64, u64, u64, u64);
u64 F_1400B65A6_sub_1400B64F0(u64, u64, u64, u64);
u64 F_1400B65D1_sub_1400B64F0(u64, u64, u64, u64);
u64 F_1400BF369_sub_1400B64F0(u64, u64, u64, u64);
u64 F_1400C0379_sub_1400B64F0(u64, u64, u64, u64);
u64 F_1400C0751_sub_1400B64F0(u64, u64, u64, u64);
u64 F_1400C5417_sub_1400B64F0(u64, u64, u64, u64);
u64 F_1400CFB8F_sub_1400B64F0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1400B3F5C;
u64 F_1400B8258_sub_1400B8170(u64, u64, u64, u64);
u64 F_1400B8261_sub_1400B8170(u64, u64, u64, u64);
u64 F_1400B9DBD_sub_1400B8170(u64, u64, u64, u64);
u64 F_1400CD06C_sub_1400B8170(u64, u64, u64, u64);
u64 F_1400D1810_sub_1400B8170(u64, u64, u64, u64);
u64 F_1400D6AAE_sub_1400B8170(u64, u64, u64, u64);
u64 F_1400BA2A8_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400BA394_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400BA426_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400BA4DD_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400BA4FF_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400BB2AE_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400BBDC0_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400BD046_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400C391C_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400C87DB_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400CA279_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400CF929_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400CFC73_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400D0232_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400D25B7_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_1400D53D7_sub_1400BA1E0(u64, u64, u64, u64);
u64 F_140A52919_sub_1400BA1E0(u64, u64, u64, u64);
extern u8 g_rip_142C90039;
u64 F_1400BA619_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400BA708_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400BA7AD_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400BA7D8_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400BA841_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400BB70D_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400BBC02_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400BBF59_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400BC6DA_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400C60F6_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400C7E9F_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400C901C_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400CC1B4_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400D6C5D_sub_1400BA640(u64, u64, u64, u64);
u64 F_1810BA711_sub_1400BA640(u64, u64, u64, u64);
u64 F_1400BC034_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400BC048_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400BC0AB_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400BC51E_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400BC9AF_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400BCEA4_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400BD4A9_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400BE36B_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400CECBA_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400D3477_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400D532B_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400D86A0_sub_1400BBF80(u64, u64, u64, u64);
u64 F_1400BC466_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400BC516_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400BC524_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400BC588_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400BC676_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400BE36B_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400C049F_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400C1794_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400C47E8_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400C6914_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400C93F9_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400CD570_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400CDC6F_sub_1400BC410(u64, u64, u64, u64);
u64 F_1400DA210_sub_1400BC410(u64, u64, u64, u64);

u64 sub_1400B22D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    if ((sf != of)) return F_1400B2336_sub_1400B22D0(rcx, rdx, r8, r9);
    /* int */
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rdi = (u64)(u32)(0x36a21a70ULL);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) & (0x2fbf73daULL)));
    zf = ((u32)((((u32)(rax)) & (0x2fbf73daULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x2fbf73daULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1400B2D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(0x32e77f47341e3919) = (u16)((u32)(rax));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1400B2DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (0x66ULL)));
    zf = ((u8)((((u8)(rbx)) << (0x66ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (0x66ULL))) >> (7)) & 1; cf = 0; of = 0;
    /* outsb */
    /* stosb */
    rax = (u64)(u32)((((u32)(rax)) + (0x8ba4ff59ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8ba4ff59ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8ba4ff59ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x9f611d0cULL);
    if ((!cf && !zf)) return F_1400B2E04_sub_1400B2DB0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    /* fisubr */
    return rax;
}

u64 sub_1400B64F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0xb1aULL)));
    zf = ((u64)(((rax) + (0xb1aULL))) == 0); sf = ((u64)(((rax) + (0xb1aULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) ^ (rcx)));
    zf = ((u64)(((rsi) ^ (rcx))) == 0); sf = ((u64)(((rsi) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(u32)((u32)(r14));
    rsi = (u64)(((rsi) << (0x20ULL)));
    zf = ((u64)(((rsi) << (0x20ULL))) == 0); sf = ((u64)(((rsi) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) | (rdx)));
    zf = ((u64)(((rsi) | (rdx))) == 0); sf = ((u64)(((rsi) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(*(u16*)(rsp + 0x438));
    r14 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0xc8) = (u16)((u32)(r14));
    *(u16*)(rsp + 0xf8) = (u16)(rsi);
    if ((!zf && (sf == of))) return F_1400B65A6_sub_1400B64F0(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(((i32)((u8)(rcx)) >> (0ULL & 0x3F)));
    zf = ((u8)(((i32)((u8)(rcx)) >> (0ULL & 0x3F))) == 0); sf = ((u8)(((i32)((u8)(rcx)) >> (0ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) return F_1400B65A6_sub_1400B64F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-0x33LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-0x33LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-0x33LL)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rbx = (rbx & ~0xFFULL) | (u8)(0x8bULL);
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x44ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x44ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x44ULL)); sf = ((u8)((((u8)(rcx)) - (0x44ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(0x33beadffULL);
    /* jno */
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rax = F_1400BF369_sub_1400B64F0(rcx, rdx, r8, r9);
    if ((!zf && (sf == of))) return F_1400B65D1_sub_1400B64F0(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rdi = (u64)(u32)((((u32)(rdi)) + (0x687498b1ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x687498b1ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x687498b1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (0x75ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x75ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x75ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1400C0379_sub_1400B64F0(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (4ULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(4ULL)); cf = ((u8)((u8)(rdx)) < (u8)(4ULL)); sf = ((u8)((((u8)(rdx)) - (4ULL))) >> (7)) & 1; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u64)(long long)(-0x3bLL))));
    zf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-0x3bLL)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-0x3bLL)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (9ULL)));
    zf = ((u8)((((u8)(rcx)) + (9ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (9ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0x90ULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0x90ULL)); cf = ((u8)((u8)(rdx)) < (u8)(0x90ULL)); sf = ((u8)((((u8)(rdx)) - (0x90ULL))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rcx = (u64)(u32)((((u32)(rcx)) - (0x7794544cULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x7794544cULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x7794544cULL)); sf = ((u32)((((u32)(rcx)) - (0x7794544cULL))) >> (31)) & 1; of = 0;
    rax = F_1400C0751_sub_1400B64F0(rcx, rdx, r8, r9);
    if (!sf) return F_1400B6569_sub_1400B64F0(rcx, rdx, r8, r9);
    if ((zf || (sf != of))) return F_1400C5417_sub_1400B64F0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-0x48LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x48LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x48LL)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rax = F_1400CFB8F_sub_1400B64F0(rcx, rdx, r8, r9);
    *(u16*)(rcx - 0x74b7c8bb) = (u16)(((*(u16*)(rcx - 0x74b7c8bb)) & (0x3dULL)));
    zf = ((u16)(((*(u16*)(rcx - 0x74b7c8bb)) & (0x3dULL))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x74b7c8bb)) & (0x3dULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1400B8170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1400B8189;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400B817D;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400B8189;
    L_1400B817D:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400B8189:;
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    rcx = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1400B9DBD_sub_1400B8170(rcx, rdx, r8, r9);
    rax = (u64)(0x3ee1ec5cccd42783ULL);
    rdx = (u64)(rsp + 0xc8);
    *(u16*)(rsp + 0xc8) = (u16)(rax);
    rcx = (u64)(rsp + 0x108);
    rax = (u64)(0x8bc5be90034663c8ULL);
    *(u16*)(rsp + 0x108) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1400B3F5C));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(r15 + 0x28));
    rax = (u64)(*(u16*)(rsp + 0xc8));
    r8 = (u64)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)((u32)(r15));
    rdi = (u64)(u32)(0xfffULL);
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + r8 + 0x2c8f800));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) >> (0x20ULL)));
    zf = ((u64)(((r15) >> (0x20ULL))) == 0); sf = ((u64)(((r15) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) ^ (rax)));
    zf = ((u64)(((r15) ^ (rax))) == 0); sf = ((u64)(((r15) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) << (0x20ULL)));
    zf = ((u64)(((r15) << (0x20ULL))) == 0); sf = ((u64)(((r15) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) | (rdx)));
    zf = ((u64)(((r15) | (rdx))) == 0); sf = ((u64)(((r15) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    cf = 1;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rax));
    if ((cf || zf)) return F_1400B8258_sub_1400B8170(rcx, rdx, r8, r9);
    rax = F_1400D6AAE_sub_1400B8170(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xbe4f9512ULL);
    rax = F_1400D1810_sub_1400B8170(rcx, rdx, r8, r9);
    if ((!zf && (sf == of))) return F_1400CD06C_sub_1400B8170(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0x7d721c66ULL);
    if ((cf || zf)) return F_1400B8261_sub_1400B8170(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-0x27LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-0x27LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-0x27LL)))) >> (31)) & 1; cf = 0; of = 0;
    rax = 0; rdx = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xdeULL);
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rsi = (u64)(u32)((((u32)(rsi)) + (0x1e3ca228ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x1e3ca228ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x1e3ca228ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + rsi*2 - 0x74be24cf)), _b = (u16)(0xbe90b9d7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1400BA1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x3ee1ec5cccd42783ULL);
    rdx = (u64)(rsp + 0xc8);
    *(u16*)(rsp + 0xc8) = (u16)(rax);
    rcx = (u64)(rsp + 0x108);
    rax = (u64)(0x8bc5be90034663c8ULL);
    *(u16*)(rsp + 0x108) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1400B3F5C));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0xd0));
    r15 = (u64)(*(u16*)(r15 + 0x28));
    rax = (u64)(*(u16*)(rsp + 0xc8));
    r8 = (u64)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)((u32)(r15));
    rdi = (u64)(u32)(0xfffULL);
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + r8 + 0x2c8f800));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) >> (0x20ULL)));
    zf = ((u64)(((r15) >> (0x20ULL))) == 0); sf = ((u64)(((r15) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) ^ (rax)));
    zf = ((u64)(((r15) ^ (rax))) == 0); sf = ((u64)(((r15) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) << (0x20ULL)));
    zf = ((u64)(((r15) << (0x20ULL))) == 0); sf = ((u64)(((r15) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) | (rdx)));
    zf = ((u64)(((r15) | (rdx))) == 0); sf = ((u64)(((r15) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    cf = 1;
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rcx));
    if ((cf || zf)) return F_1400BA2A8_sub_1400BA1E0(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0xb9ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0xb9ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0xb9ULL)); sf = ((u8)((((u8)(rcx)) - (0xb9ULL))) >> (7)) & 1; of = 0;
    rax = F_1400CFC73_sub_1400BA1E0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsi = (u64)(u32)(0x40cff754ULL);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0xa0ULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0xa0ULL)); cf = ((u8)((u8)(rdx)) < (u8)(0xa0ULL)); sf = ((u8)((((u8)(rdx)) - (0xa0ULL))) >> (7)) & 1; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rax = (rax & ~0xFFULL) | (u8)(0xcfULL);
    rsp -= 8; *(u64*)rsp = (u64)(0x77ULL);
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x524eb965LL));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x5eULL)));
    zf = ((u32)((((u32)(rcx)) + (0x5eULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x5eULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - (0xad87f965ULL)));
    zf = ((u32)((u32)(rbp)) == (u32)(0xad87f965ULL)); cf = ((u32)((u32)(rbp)) < (u32)(0xad87f965ULL)); sf = ((u32)((((u32)(rbp)) - (0xad87f965ULL))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rsp -= 8; *(u64*)rsp = (u64)(0x62ULL);
    rdi = (u64)(u32)((((u32)(rdi)) - (0xb7726ea9ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(0xb7726ea9ULL)); cf = ((u32)((u32)(rdi)) < (u32)(0xb7726ea9ULL)); sf = ((u32)((((u32)(rdi)) - (0xb7726ea9ULL))) >> (31)) & 1; of = 0;
    *(u8*)(rdi - 0x462874bf) = (u8)(((*(u8*)(rdi - 0x462874bf)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rsi = (u64)(u32)(0x2b418bc5ULL);
    /* iretd */
    r15 = (u64)(((r15) >> (0x20ULL)));
    zf = ((u64)(((r15) >> (0x20ULL))) == 0); sf = ((u64)(((r15) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) ^ (rcx)));
    zf = ((u64)(((r15) ^ (rcx))) == 0); sf = ((u64)(((r15) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) << (0x20ULL)));
    zf = ((u64)(((r15) << (0x20ULL))) == 0); sf = ((u64)(((r15) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) | (rdx)));
    zf = ((u64)(((r15) | (rdx))) == 0); sf = ((u64)(((r15) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) ^ (*(u16*)(rsp + 0x108))));
    zf = ((u64)(((r15) ^ (*(u16*)(rsp + 0x108)))) == 0); sf = ((u64)(((r15) ^ (*(u16*)(rsp + 0x108)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xc8));
    rax = (u64)(((rax) >> (0x34ULL)));
    zf = ((u64)(((rax) >> (0x34ULL))) == 0); sf = ((u64)(((rax) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(*(u16*)(rax + r8 + 0x2c8f800));
    rax = (u64)(u32)(r15 + r15);
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((9ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((9ULL) & 31)) & 31))));
    r15 = (u64)(((r15) >> (0x20ULL)));
    zf = ((u64)(((r15) >> (0x20ULL))) == 0); sf = ((u64)(((r15) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    r15 = (u64)(((r15) ^ (rcx)));
    zf = ((u64)(((r15) ^ (rcx))) == 0); sf = ((u64)(((r15) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) << (0x20ULL)));
    zf = ((u64)(((r15) << (0x20ULL))) == 0); sf = ((u64)(((r15) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) | (rdx)));
    zf = ((u64)(((r15) | (rdx))) == 0); sf = ((u64)(((r15) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    /* jp */
    { u64 _xt = (u64)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)(_xt); }
    /* jnp */
    rsp -= 8; *(u64*)rsp = (u64)(0x38c59868ULL);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(u32)((((u32)(rsi)) + (0xba4e9d0bULL)));
    zf = ((u32)((((u32)(rsi)) + (0xba4e9d0bULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0xba4e9d0bULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x57ULL);
    rsi = (u64)(u32)((((u32)(rsi)) + (0xf6df0751ULL)));
    zf = ((u32)((((u32)(rsi)) + (0xf6df0751ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0xf6df0751ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0x3aULL);
    /* jno */
    if (!zf) return F_1400BA394_sub_1400BA1E0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (u64)(u32)(0xf7e360cULL);
    rax = (u64)(u32)((((u32)(rax)) - (0x892c0928ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x892c0928ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x892c0928ULL)); sf = ((u32)((((u32)(rax)) - (0x892c0928ULL))) >> (31)) & 1; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (0xedd14577ULL)));
    zf = ((u32)((((u32)(rbp)) + (0xedd14577ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0xedd14577ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) ^ (*(u16*)(r15 + 0x24848b48))));
    zf = ((u64)(((rsp) ^ (*(u16*)(r15 + 0x24848b48)))) == 0); sf = ((u64)(((rsp) ^ (*(u16*)(r15 + 0x24848b48)))) >> (63)) & 1; cf = 0; of = 0;
    /* enter */
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(*(u16*)(rax + r8 + 0x2c8f800));
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((3ULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((3ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)(0x4e6ULL);
    rax = (u64)(*(u16*)(rsp + 0xe0));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    r15 = (u64)(((r15) >> (0x20ULL)));
    zf = ((u64)(((r15) >> (0x20ULL))) == 0); sf = ((u64)(((r15) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0xb1aULL)));
    zf = ((u64)(((rax) + (0xb1aULL))) == 0); sf = ((u64)(((rax) + (0xb1aULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) ^ (rcx)));
    zf = ((u64)(((r15) ^ (rcx))) == 0); sf = ((u64)(((r15) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rax = (u64)(u32)((u32)(r12));
    r15 = (u64)(((r15) << (0x20ULL)));
    zf = ((u64)(((r15) << (0x20ULL))) == 0); sf = ((u64)(((r15) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) | (rdx)));
    zf = ((u64)(((r15) | (rdx))) == 0); sf = ((u64)(((r15) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(*(u16*)(rsp + 0x448));
    r14 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0xd8) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x100) = (u16)(r15);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (0ULL)));
    zf = ((u8)((((u8)(rdx)) | (0ULL))) == 0); sf = ((u8)((((u8)(rdx)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(_xt); }
    if (!cf) return F_1400BA426_sub_1400BA1E0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(0x21ULL);
    rdi = (u64)(u32)(0x4fb2c7ULL);
    rdx = (u64)(u32)((((u32)(rdx)) + (0xa502bc94ULL)));
    zf = ((u32)((((u32)(rdx)) + (0xa502bc94ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0xa502bc94ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0xd02ce4bbULL)));
    zf = ((u32)((((u32)(rdx)) + (0xd02ce4bbULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0xd02ce4bbULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0x7aULL)));
    zf = ((u32)((((u32)(rsi)) + (0x7aULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x7aULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0xfa9bf5dULL)));
    zf = ((u32)((((u32)(rdx)) + (0xfa9bf5dULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0xfa9bf5dULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (0x39ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x39ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x39ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) return F_1400C391C_sub_1400BA1E0(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    rax = F_1400BB2AE_sub_1400BA1E0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(0x2f357c8cULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0x4cULL);
    rax = F_1400D0232_sub_1400BA1E0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rbp = (u64)(u32)((((u32)(rbp)) + (0x54f514bcULL)));
    zf = ((u32)((((u32)(rbp)) + (0x54f514bcULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x54f514bcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (0xb1ULL)));
    zf = ((u8)((((u8)(rdx)) + (0xb1ULL))) == 0); sf = ((u8)((((u8)(rdx)) + (0xb1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0xa7ULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0xa7ULL)); cf = ((u8)((u8)(rdx)) < (u8)(0xa7ULL)); sf = ((u8)((((u8)(rdx)) - (0xa7ULL))) >> (7)) & 1; of = 0;
    rax = F_1400D25B7_sub_1400BA1E0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rax = F_1400BD046_sub_1400BA1E0(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0x1dULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x8dULL)));
    zf = ((u8)((((u8)(rcx)) + (0x8dULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    /* jno */
    rcx = (u64)(u32)(0xab3d8b48ULL);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xc03c70001f0f0252));
    /* sti */
    *(u8*)(rcx + 0x37) = (u8)(((*(u8*)(rcx + 0x37)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rcx + 0x37)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x37)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rcx = (u64)(u32)((((u32)(rcx)) - (0x28d42566ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x28d42566ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x28d42566ULL)); sf = ((u32)((((u32)(rcx)) - (0x28d42566ULL))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x55ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x55ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x55ULL)); sf = ((u8)((((u8)(rax)) - (0x55ULL))) >> (7)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    rcx = (rcx & ~0xFFULL) | (u8)(0x21ULL);
    rdx = (u64)(u32)((((u32)(rdx)) - (0x7535b270ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x7535b270ULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x7535b270ULL)); sf = ((u32)((((u32)(rdx)) - (0x7535b270ULL))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0xc965ec77ULL)));
    zf = ((u32)((((u32)(rsi)) + (0xc965ec77ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0xc965ec77ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xaf07d9a1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xaf07d9a1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xaf07d9a1ULL)); sf = ((u32)((((u32)(rcx)) - (0xaf07d9a1ULL))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u64)(long long)(-0x30LL))));
    zf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-0x30LL)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-0x30LL)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x29LL));
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x69db875bLL));
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    if ((zf || (sf != of))) return F_1400D53D7_sub_1400BA1E0(rcx, rdx, r8, r9);
    *(u16*)(rax - 0x74dd0906) = (u16)(((*(u16*)(rax - 0x74dd0906)) << (0x15ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x74dd0906)) << (0x15ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x74dd0906)) << (0x15ULL))) >> (15)) & 1; cf = 0; of = 0;
    /* insb */
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x8c8948d703480252));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x3b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x3b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* iretd */
    if (cf) return F_1400BBDC0_sub_1400BA1E0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1400BBDC0_sub_1400BA1E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xd3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (0ULL)));
    zf = ((u8)((((u8)(rax)) >> (0ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) return F_1400BA4FF_sub_1400BA1E0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(0x41ULL);
    rsi = (u64)(u32)((((u32)(rsi)) - (0x24143cb6ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(0x24143cb6ULL)); cf = ((u32)((u32)(rsi)) < (u32)(0x24143cb6ULL)); sf = ((u32)((((u32)(rsi)) - (0x24143cb6ULL))) >> (31)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rdx = (u64)(u32)((((u32)(rdx)) - (0x96f3c59cULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x96f3c59cULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x96f3c59cULL)); sf = ((u32)((((u32)(rdx)) - (0x96f3c59cULL))) >> (31)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x8dULL)));
    zf = ((u8)((((u8)(rcx)) + (0x8dULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0xe509cfd9ULL);
    rsp -= 8; *(u64*)rsp = (u64)(6ULL);
    rbx = (rbx & ~0xFFULL) | (u8)(0x80ULL);
    if (!zf) goto L_1400BA512;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x705b3893ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x705b3893ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x705b3893ULL)); sf = ((u32)((((u32)(rcx)) - (0x705b3893ULL))) >> (31)) & 1; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x5fULL)));
    zf = ((u8)((((u8)(rcx)) + (0x5fULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x5fULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x25ULL)));
    zf = ((u8)((((u8)(rcx)) + (0x25ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x25ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (0x24ULL)));
    zf = ((u32)((((u32)(rbp)) + (0x24ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x24ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xe1ULL);
    rax = F_1400CA279_sub_1400BA1E0(rcx, rdx, r8, r9);
    if ((!zf && (sf == of))) return F_1400BA4DD_sub_1400BA1E0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xfdULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xfdULL)); cf = ((u8)((u8)(rax)) < (u8)(0xfdULL)); sf = ((u8)((((u8)(rax)) - (0xfdULL))) >> (7)) & 1; of = 0;
    rax = F_1400C87DB_sub_1400BA1E0(rcx, rdx, r8, r9);
    rax = F_1400CF929_sub_1400BA1E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x76451b56ULL);
    rbp = (u64)(u32)((((u32)(rbp)) + (0x1cULL)));
    zf = ((u32)((((u32)(rbp)) + (0x1cULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x1cULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) + (0x15ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x15ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x15ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0xf0db90b) = (u16)(((*(u16*)(rax + 0xf0db90b)) - (0x80fb51b6ULL)));
    zf = ((u16)(*(u16*)(rax + 0xf0db90b)) == (u16)(0x80fb51b6ULL)); cf = ((u16)(*(u16*)(rax + 0xf0db90b)) < (u16)(0x80fb51b6ULL)); sf = ((u16)(((*(u16*)(rax + 0xf0db90b)) - (0x80fb51b6ULL))) >> (15)) & 1; of = 0;
    /* cli */
    rax = F_140A52919_sub_1400BA1E0(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx - 7)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1400BA526;
    L_1400BA512:;
    rdi = (u64)(u32)(*(u8*)(rcx - 6));
    rax = (u64)(u32)((u8)(rdi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x10ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rax)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BA526;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1400BA52C;
    L_1400BA526:;
    rdi = (u64)(u32)(*(u8*)(rcx - 6));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1400BA52C:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1400BA541;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (0x38ULL)));
    zf = ((u8)((((u8)(rdx)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0x10ULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rdx)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rdx)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BA541;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    goto L_1400BA543;
    L_1400BA541:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1400BA543:;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx - 4)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1400BA55F;
    rdi = (u64)(u32)(*(u8*)(rcx - 3));
    rax = (u64)(u32)((u8)(rdi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x10ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rax)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BA55F;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    goto L_1400BA563;
    L_1400BA55F:;
    rdi = (u64)(u32)(*(u8*)(rcx - 3));
    L_1400BA563:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1400BA57F;
    r8 = (u64)(u32)(*(u8*)(rcx - 2));
    rax = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x10ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rax)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BA57F;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    goto L_1400BA587;
    L_1400BA57F:;
    r8 = (u64)(u32)(*(u8*)(rcx - 2));
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1400BA587:;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(rdi)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdi)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1400BA59C;
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x10ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rax)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1400BA5A5;
    L_1400BA59C:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1400BBDC0_sub_1400BA1E0(rcx, rdx, r8, r9);
    L_1400BA5A5:;
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    if ((u16)rax == (u16)(*(u16*)(rdi + 0x1100))) { *(u16*)(rdi + 0x1100) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdi + 0x1100)); zf = 0; }
    if (zf) goto L_1400BA5CE;
    L_1400BA5C0:;
    /* pause */
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    if ((u16)rax == (u16)(*(u16*)(rdi + 0x1100))) { *(u16*)(rdi + 0x1100) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdi + 0x1100)); zf = 0; }
    if (!zf) goto L_1400BA5C0;
    L_1400BA5CE:;
    rax = (u64)(0xfe97dabda637c66cULL);
    rdx = (u64)(rsp + 0xe8);
    *(u16*)(rsp + 0xe8) = (u16)(rax);
    rcx = (u64)(rsp + 0x110);
    rax = (u64)(0x824161613cac1f8ULL);
    *(u16*)(rsp + 0x110) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1400B3F5C));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0xb8));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(_xt); }
    /* jno */
    rsi = (u64)(u32)((((u32)(rsi)) + (0x70ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x70ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x70ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = 0; rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x128711fULL)));
    zf = ((u32)((((u32)(rdx)) + (0x128711fULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x128711fULL))) >> (31)) & 1; cf = 0; of = 0;
    /* jp */
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    rax = 0; rdx = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0xbdULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0xbdULL)); cf = ((u8)((u8)(rbx)) < (u8)(0xbdULL)); sf = ((u8)((((u8)(rbx)) - (0xbdULL))) >> (7)) & 1; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (0x16ULL)));
    zf = ((u32)((((u32)(rbp)) + (0x16ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x16ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0x59f984ccULL)));
    zf = ((u32)((((u32)(rsi)) + (0x59f984ccULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x59f984ccULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1400BA640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(u32)((((u32)(rsi)) - (0x531dffa3ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(0x531dffa3ULL)); cf = ((u32)((u32)(rsi)) < (u32)(0x531dffa3ULL)); sf = ((u32)((((u32)(rsi)) - (0x531dffa3ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-0x25LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-0x25LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-0x25LL)))) >> (31)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) return F_1400BA619_sub_1400BA640(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) + (0xfed10b10ULL)));
    zf = ((u32)((((u32)(rdi)) + (0xfed10b10ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0xfed10b10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _d = (u8)(*(u8*)(r15 - 0x7b74b7de)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xe8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xe8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xe8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 + 0x15) = (u8)(((*(u8*)(rbp + rcx*4 + 0x15)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x15)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x15)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    /* hlt */
    *(u16*)(rcx - 0x75) = (u16)((*(u16*)(rcx - 0x75)) + 1); zf = ((u16)(*(u16*)(rcx - 0x75)) == 0);
    *(u8*)(rcx - 0x47) = (u8)((((u8)(*(u8*)(rcx - 0x47)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x47)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + r10 + 0x2c8f800));
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((0xbULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((0xbULL) & 31)) & 31))));
    rax = (u64)(u32)((~((u32)(rax))));
    r8 = (u64)(((r8) >> (0x20ULL)));
    zf = ((u64)(((r8) >> (0x20ULL))) == 0); sf = ((u64)(((r8) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rcx)));
    zf = ((u64)(((r8) ^ (rcx))) == 0); sf = ((u64)(((r8) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rdx)));
    zf = ((u64)(((r8) | (rdx))) == 0); sf = ((u64)(((r8) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    r12 = (u64)(u32)(0x8241616ULL);
    rcx = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(((r8) >> (0x20ULL)));
    zf = ((u64)(((r8) >> (0x20ULL))) == 0); sf = ((u64)(((r8) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rcx)));
    zf = ((u64)(((r8) ^ (rcx))) == 0); sf = ((u64)(((r8) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rdx)));
    zf = ((u64)(((r8) | (rdx))) == 0); sf = ((u64)(((r8) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (*(u16*)(rsp + 0x110))));
    zf = ((u64)(((r8) ^ (*(u16*)(rsp + 0x110)))) == 0); sf = ((u64)(((r8) ^ (*(u16*)(rsp + 0x110)))) >> (63)) & 1; cf = 0; of = 0;
    if ((sf != of)) return F_1400BA708_sub_1400BA640(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rcx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) >> (0ULL)));
    zf = ((u8)((((u8)(rbx)) >> (0ULL))) == 0); sf = ((u8)((((u8)(rbx)) >> (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf == of)) return F_1400BA708_sub_1400BA640(rcx, rdx, r8, r9);
    rax = F_1400C7E9F_sub_1400BA640(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rax = F_1400CC1B4_sub_1400BA640(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0xaaULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0xaaULL)); cf = ((u8)((u8)(rdx)) < (u8)(0xaaULL)); sf = ((u8)((((u8)(rdx)) - (0xaaULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0xf76fb58aULL)));
    zf = ((u32)((((u32)(rcx)) + (0xf76fb58aULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xf76fb58aULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1400C60F6_sub_1400BA640(rcx, rdx, r8, r9);
    if (!sf) return F_1400BB70D_sub_1400BA640(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x84ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x84ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x84ULL)); sf = ((u8)((((u8)(rcx)) - (0x84ULL))) >> (7)) & 1; of = 0;
    if (sf) return F_1400C901C_sub_1400BA640(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x4374b7d8) = (u16)(((*(u16*)(rbp - 0x4374b7d8)) + (0x24ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x4374b7d8)) + (0x24ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x4374b7d8)) + (0x24ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1810BA711_sub_1400BA640(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x34ULL)));
    zf = ((u64)(((rax) >> (0x34ULL))) == 0); sf = ((u64)(((rax) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + r10 + 0x2c8f800));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((3ULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((3ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(((r8) >> (0x20ULL)));
    zf = ((u64)(((r8) >> (0x20ULL))) == 0); sf = ((u64)(((r8) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rcx)));
    zf = ((u64)(((r8) ^ (rcx))) == 0); sf = ((u64)(((r8) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rdx)));
    zf = ((u64)(((r8) | (rdx))) == 0); sf = ((u64)(((r8) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + r8);
    rdx = (u64)(u32)((u32)(r8));
    r8 = (u64)(((r8) >> (0x20ULL)));
    zf = ((u64)(((r8) >> (0x20ULL))) == 0); sf = ((u64)(((r8) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r14*8);
    rdi = (u64)(((rdi) & (r9)));
    zf = ((u64)(((rdi) & (r9))) == 0); sf = ((u64)(((rdi) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x130) = (u16)(r14);
    rcx = (u64)(*(u16*)(rdi + r10 + 0x2c8f800));
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((9ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((9ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(&g_rip_142C90039));
    r8 = (u64)(((r8) ^ (rcx)));
    zf = ((u64)(((r8) ^ (rcx))) == 0); sf = ((u64)(((r8) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xe367345d8146950fULL);
    r8 = (u64)(((r8) | (rdx)));
    zf = ((u64)(((r8) | (rdx))) == 0); sf = ((u64)(((r8) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r8 + r14)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1400BBC02_sub_1400BA640(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsp)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)(((i32)((u8)(rbx)) >> (0ULL & 0x3F)));
    zf = ((u8)(((i32)((u8)(rbx)) >> (0ULL & 0x3F))) == 0); sf = ((u8)(((i32)((u8)(rbx)) >> (0ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) return F_1400BA7AD_sub_1400BA640(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rax = (u64)(u32)(0x49736a0eULL);
    if ((cf || zf)) return F_1400BC6DA_sub_1400BA640(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x44e4f478ULL);
    rax = F_1400BBF59_sub_1400BA640(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((((u32)(rdx)) + (0xe273ad0fULL)));
    zf = ((u32)((((u32)(rdx)) + (0xe273ad0fULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0xe273ad0fULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((cf || zf)) return F_1400BA7D8_sub_1400BA640(rcx, rdx, r8, r9);
    L_1400BA7C8:;
    if ((cf || zf)) goto L_1400BA7C8;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x401b8b22ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x401b8b22ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x401b8b22ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x89ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x89ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x89ULL)); sf = ((u8)((((u8)(rcx)) - (0x89ULL))) >> (7)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0xeaULL);
    rbx = (u64)(u32)(0x3022dd21ULL);
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x21c4f200LL));
    rdx = (rdx & ~0xFFULL) | (u8)(0x3cULL);
    rax = 0; rdx = 0;
    if ((sf == of)) return F_1400BA841_sub_1400BA640(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0x44ULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0x44ULL)); cf = ((u8)((u8)(rbx)) < (u8)(0x44ULL)); sf = ((u8)((((u8)(rbx)) - (0x44ULL))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x98292ec8ULL)));
    zf = ((u32)((((u32)(rax)) + (0x98292ec8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x98292ec8ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) return F_1400D6C5D_sub_1400BA640(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x24a48b4cULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x74) = (u8)(((*(u8*)(rbx + rcx*4 - 0x74)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x74)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x74)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x7f) = (u8)(((*(u8*)(rcx - 0x7f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x7f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x7f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* in */
    return rax;
}

u64 sub_1400BBF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x420ULL)));
    zf = ((u64)(rsp) == (u64)(0x420ULL)); cf = ((u64)(rsp) < (u64)(0x420ULL)); sf = ((u64)(((rsp) - (0x420ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(*(u16*)(rsp + 0x4b8));
    r12 = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x490));
    r11 = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x4a8));
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x4b0));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x4a0));
    r10 = (u64)(u32)(*(u16*)(rsp + 0x498));
    r14 = (u64)(u32)(*(u16*)(rsp + 0x480));
    r15 = (u64)(u32)(*(u16*)(rsp + 0x488));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(r8));
    *(u16*)(rsp + 0xc8) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x24) = (u16)((u32)(r13));
    *(u16*)(rsp + 0xcc) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x58) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    if ((!cf && !zf)) return F_1400BC034_sub_1400BBF80(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((u8)(rbx));
    if ((cf || zf)) return F_1400BC048_sub_1400BBF80(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x7bULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x7bULL)); cf = ((u8)((u8)(rax)) < (u8)(0x7bULL)); sf = ((u8)((((u8)(rax)) - (0x7bULL))) >> (7)) & 1; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u64)(long long)(-0x21LL))));
    zf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-0x21LL)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-0x21LL)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    /* jp */
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = F_1400BC9AF_sub_1400BBF80(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0xfcULL)));
    zf = ((u8)((((u8)(rcx)) + (0xfcULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0xfcULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x20ULL);
    rax = F_1400CECBA_sub_1400BBF80(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rdx = (u64)(u32)(0x23766ca1ULL);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (0xcaULL)));
    zf = ((u8)((((u8)(rbx)) + (0xcaULL))) == 0); sf = ((u8)((((u8)(rbx)) + (0xcaULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xe0ed4273ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xe0ed4273ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xe0ed4273ULL)); sf = ((u32)((((u32)(rcx)) - (0xe0ed4273ULL))) >> (31)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0x6eULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0x6eULL)); cf = ((u8)((u8)(rdx)) < (u8)(0x6eULL)); sf = ((u8)((((u8)(rdx)) - (0x6eULL))) >> (7)) & 1; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0x24ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0xe1ULL);
    rax = F_1400D3477_sub_1400BBF80(rcx, rdx, r8, r9);
    if ((cf || zf)) return F_1400BC0AB_sub_1400BBF80(rcx, rdx, r8, r9);
    rax = 0; rdx = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    /* rcr */
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x32ULL)));
    zf = ((u8)((((u8)(rax)) & (0x32ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x32ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(0xb4894802ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0ULL)));
    zf = ((u8)((((u8)(rax)) & (0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)((u64)(long long)(-0x7cLL)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    /* out */
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    /* jno */
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x49LL));
    rax = 0; rdx = 0;
    rax = F_1400BC51E_sub_1400BBF80(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) + (0x571db8aULL)));
    zf = ((u32)((((u32)(rcx)) + (0x571db8aULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x571db8aULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0xc4ULL);
    rax = (u64)(u32)((((u32)(rax)) + (0xa21f5d71ULL)));
    zf = ((u32)((((u32)(rax)) + (0xa21f5d71ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xa21f5d71ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x75ULL);
    /* jnp */
    rdx = (u64)(u32)((((u32)(rdx)) - (0x59cad5aaULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x59cad5aaULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x59cad5aaULL)); sf = ((u32)((((u32)(rdx)) - (0x59cad5aaULL))) >> (31)) & 1; of = 0;
    if ((zf || (sf != of))) return F_1400D86A0_sub_1400BBF80(rcx, rdx, r8, r9);
    if ((!cf && !zf)) goto L_1400BC0EF;
    rbx = (u64)(u32)(0xae9ca5c1ULL);
    /* jnp */
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (0x2bULL)));
    zf = ((u8)((((u8)(rbx)) + (0x2bULL))) == 0); sf = ((u8)((((u8)(rbx)) + (0x2bULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) return F_1400BCEA4_sub_1400BBF80(rcx, rdx, r8, r9);
    /* jnp */
    rbx = (rbx & ~0xFFULL) | (u8)(0xe3ULL);
    rax = 0; rdx = 0;
    L_1400BC0EF:;
    /* jnp */
    rax = F_1400D532B_sub_1400BBF80(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (1ULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(1ULL)); cf = ((u8)((u8)(rdx)) < (u8)(1ULL)); sf = ((u8)((((u8)(rdx)) - (1ULL))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0xfLL));
    rbp = (u64)(u32)((((u32)(rbp)) + (0x4eULL)));
    zf = ((u32)((((u32)(rbp)) + (0x4eULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x4eULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0xe6ULL)));
    zf = ((u8)((((u8)(rcx)) + (0xe6ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0xe6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (rcx & ~0xFFULL) | (u8)(0xc8ULL);
    rbp = (u64)(u32)((((u32)(rbp)) + (0xe6660794ULL)));
    zf = ((u32)((((u32)(rbp)) + (0xe6660794ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0xe6660794ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((sf == of)) return F_1400BD4A9_sub_1400BBF80(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x485ed7bb) = (u16)(((*(u16*)(rsi + 0x485ed7bb)) >> (0x85ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x485ed7bb)) >> (0x85ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x485ed7bb)) >> (0x85ULL))) >> (15)) & 1; cf = 0; of = 0;
    /* fisttp */
    { u8 _r = (u8)(*(u8*)(rbx + 0x22)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0x5a4dULL);
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC134;
    rcx = (u64)(u32)(r12 + 0x5a4d);
    goto L_1400BC14D;
    L_1400BC134:;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC141;
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r12))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rcx)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    goto L_1400BC14D;
    L_1400BC141:;
    rcx = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rsi)); }
    L_1400BC14D:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC157;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC170;
    L_1400BC157:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC162;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    goto L_1400BC170;
    L_1400BC162:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rax));
    L_1400BC170:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC17A;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC193;
    L_1400BC17A:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC185;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    goto L_1400BC193;
    L_1400BC185:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rax));
    L_1400BC193:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC19C;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC1B3;
    L_1400BC19C:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC1A6;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    goto L_1400BC1B3;
    L_1400BC1A6:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rax));
    L_1400BC1B3:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1400BC1E4;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC1C3;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r13))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r13))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(rcx)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    goto L_1400BC1CE;
    L_1400BC1C3:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    L_1400BC1CE:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC1D9;
    rcx = (u64)(u32)(rax + r13);
    goto L_1400BC1E4;
    L_1400BC1D9:;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r13))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400BC1E4:;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC1F5;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    goto L_1400BC20A;
    L_1400BC1F5:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC1FF;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC20A;
    L_1400BC1FF:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400BC20A:;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC21C;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    goto L_1400BC233;
    L_1400BC21C:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC227;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC233;
    L_1400BC227:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400BC233:;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC245;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    goto L_1400BC25C;
    L_1400BC245:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC250;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC25C;
    L_1400BC250:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400BC25C:;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC26E;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r12))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rcx)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    goto L_1400BC285;
    L_1400BC26E:;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC279;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC285;
    L_1400BC279:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400BC285:;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1400BE36B_sub_1400BBF80(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 0x3c)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_1400BE36B_sub_1400BBF80(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(0x4550ULL);
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC2BB;
    rcx = (u64)(u32)(r12 + 0x4550);
    goto L_1400BC2D7;
    L_1400BC2BB:;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC2C9;
    rcx = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r12))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rcx)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    goto L_1400BC2D7;
    L_1400BC2C9:;
    rcx = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r13))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(r13)); }
    L_1400BC2D7:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC2E1;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC2FA;
    L_1400BC2E1:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC2EC;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    goto L_1400BC2FA;
    L_1400BC2EC:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rax));
    L_1400BC2FA:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC304;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC31D;
    L_1400BC304:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC30F;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    goto L_1400BC31D;
    L_1400BC30F:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rax));
    L_1400BC31D:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1400BC326;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC33D;
    L_1400BC326:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC330;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    goto L_1400BC33D;
    L_1400BC330:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rax));
    L_1400BC33D:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1400BC37D;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1400BC352;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rsp + 0x24))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rsp + 0x24))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rsp + 0x24))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rsp + 0x24)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    goto L_1400BC360;
    L_1400BC352:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rsp + 0x24))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rsp + 0x24)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rsp + 0x24)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    L_1400BC360:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1400BC36F;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x24));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1400BC37D;
    L_1400BC36F:;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) ^ (*(u16*)(rsp + 0x24))));
    zf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rsp + 0x24)))) == 0); sf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rsp + 0x24)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400BC37D:;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1400BC410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1400BC41E;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    L_1400BC41E:;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rcx = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1400BE36B_sub_1400BC410(rcx, rdx, r8, r9);
    rax = (u64)(0x3ee1ec5cccd42783ULL);
    rdx = (u64)(rsp + 0xd8);
    *(u16*)(rsp + 0xd8) = (u16)(rax);
    rcx = (u64)(rsp + 0x118);
    rax = (u64)(0x8bc5be90034663c8ULL);
    *(u16*)(rsp + 0x118) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1400B3F5C));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x100));
    r15 = (u64)(*(u16*)(r12 + 0x28));
    rax = (u64)(*(u16*)(rsp + 0xd8));
    r8 = (u64)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)((u32)(r15));
    rdi = (u64)(u32)(0xfffULL);
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + r8 + 0x2c8f800));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) >> (0x20ULL)));
    zf = ((u64)(((r15) >> (0x20ULL))) == 0); sf = ((u64)(((r15) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) ^ (rax)));
    zf = ((u64)(((r15) ^ (rax))) == 0); sf = ((u64)(((r15) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) << (0x20ULL)));
    zf = ((u64)(((r15) << (0x20ULL))) == 0); sf = ((u64)(((r15) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) | (rdx)));
    zf = ((u64)(((r15) | (rdx))) == 0); sf = ((u64)(((r15) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    /* jno */
    /* jo */
    rbx = (u64)(u32)((((u32)(rbx)) + (0x554c5a90ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x554c5a90ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x554c5a90ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((!cf && !zf)) return F_1400C049F_sub_1400BC410(rcx, rdx, r8, r9);
    if (!sf) return F_1400BC466_sub_1400BC410(rcx, rdx, r8, r9);
    /* jp */
    rax = 0; rdx = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rcx = (rcx & ~0xFFULL) | (u8)(0xcaULL);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0x2bULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0x2bULL)); cf = ((u8)((u8)(rbx)) < (u8)(0x2bULL)); sf = ((u8)((((u8)(rbx)) - (0x2bULL))) >> (7)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (0x85c381a7ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x85c381a7ULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x85c381a7ULL)); sf = ((u32)((((u32)(rdx)) - (0x85c381a7ULL))) >> (31)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0xa9ULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0xa9ULL)); cf = ((u8)((u8)(rdx)) < (u8)(0xa9ULL)); sf = ((u8)((((u8)(rdx)) - (0xa9ULL))) >> (7)) & 1; of = 0;
    if ((sf != of)) return F_1400C93F9_sub_1400BC410(rcx, rdx, r8, r9);
    if (!sf) return F_1400BC516_sub_1400BC410(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x41303452) = (u16)(((*(u16*)(rbp + 0x41303452)) << (0x8bULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x41303452)) << (0x8bULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x41303452)) << (0x8bULL))) >> (15)) & 1; cf = 0; of = 0;
    /* xlatb */
    rcx = (u64)(u32)(0x8bc5be90ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    r15 = (u64)(((r15) >> (0x20ULL)));
    zf = ((u64)(((r15) >> (0x20ULL))) == 0); sf = ((u64)(((r15) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) ^ (rcx)));
    zf = ((u64)(((r15) ^ (rcx))) == 0); sf = ((u64)(((r15) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) << (0x20ULL)));
    zf = ((u64)(((r15) << (0x20ULL))) == 0); sf = ((u64)(((r15) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) | (rdx)));
    zf = ((u64)(((r15) | (rdx))) == 0); sf = ((u64)(((r15) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) ^ (*(u16*)(rsp + 0x118))));
    zf = ((u64)(((r15) ^ (*(u16*)(rsp + 0x118)))) == 0); sf = ((u64)(((r15) ^ (*(u16*)(rsp + 0x118)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xd8));
    rax = (u64)(((rax) >> (0x34ULL)));
    zf = ((u64)(((rax) >> (0x34ULL))) == 0); sf = ((u64)(((rax) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(*(u16*)(rax + r8 + 0x2c8f800));
    rax = (u64)(u32)(r15 + r15);
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((9ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((9ULL) & 31)) & 31))));
    r15 = (u64)(((r15) >> (0x20ULL)));
    zf = ((u64)(((r15) >> (0x20ULL))) == 0); sf = ((u64)(((r15) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    r15 = (u64)(((r15) ^ (rcx)));
    zf = ((u64)(((r15) ^ (rcx))) == 0); sf = ((u64)(((r15) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) << (0x20ULL)));
    zf = ((u64)(((r15) << (0x20ULL))) == 0); sf = ((u64)(((r15) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) | (rdx)));
    zf = ((u64)(((r15) | (rdx))) == 0); sf = ((u64)(((r15) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(0x32ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!cf) return F_1400BC588_sub_1400BC410(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) - (0x624871eULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(0x624871eULL)); cf = ((u32)((u32)(rsi)) < (u32)(0x624871eULL)); sf = ((u32)((((u32)(rsi)) - (0x624871eULL))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0xd9c28eeeULL)));
    zf = ((u32)((((u32)(rdx)) + (0xd9c28eeeULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0xd9c28eeeULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(0x61ULL);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (4ULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(4ULL)); cf = ((u8)((u8)(rbx)) < (u8)(4ULL)); sf = ((u8)((((u8)(rbx)) - (4ULL))) >> (7)) & 1; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rbp = (u64)(u32)((((u32)(rbp)) + ((u64)(long long)(-0x5dLL))));
    zf = ((u32)((((u32)(rbp)) + ((u64)(long long)(-0x5dLL)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u64)(long long)(-0x5dLL)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (0xa7cedf85ULL)));
    zf = ((u32)((((u32)(rbx)) + (0xa7cedf85ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0xa7cedf85ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - (0x4febabdcULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(0x4febabdcULL)); cf = ((u32)((u32)(rbx)) < (u32)(0x4febabdcULL)); sf = ((u32)((((u32)(rbx)) - (0x4febabdcULL))) >> (31)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    if (!cf) return F_1400BC524_sub_1400BC410(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u64)(long long)(-0x17LL))));
    zf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-0x17LL)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-0x17LL)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - (0x83ab6a61ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(0x83ab6a61ULL)); cf = ((u32)((u32)(rbx)) < (u32)(0x83ab6a61ULL)); sf = ((u32)((((u32)(rbx)) - (0x83ab6a61ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(0xd824848b48));
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(*(u16*)(rax + r8 + 0x2c8f800));
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((3ULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((3ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe8) = (u16)(0x4e6ULL);
    rax = (u64)(*(u16*)(rsp + 0xe8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    r15 = (u64)(((r15) >> (0x20ULL)));
    zf = ((u64)(((r15) >> (0x20ULL))) == 0); sf = ((u64)(((r15) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0xb1aULL)));
    zf = ((u64)(((rax) + (0xb1aULL))) == 0); sf = ((u64)(((rax) + (0xb1aULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) ^ (rcx)));
    zf = ((u64)(((r15) ^ (rcx))) == 0); sf = ((u64)(((r15) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe8) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0xe8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x460));
    r15 = (u64)(((r15) << (0x20ULL)));
    zf = ((u64)(((r15) << (0x20ULL))) == 0); sf = ((u64)(((r15) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) | (rdx)));
    zf = ((u64)(((r15) | (rdx))) == 0); sf = ((u64)(((r15) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(*(u16*)(rsp + 0x458));
    r14 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0xe0) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x110) = (u16)(r15);
    if (!zf) return F_1400BC676_sub_1400BC410(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rcx));
    if (zf) return F_1400BC676_sub_1400BC410(rcx, rdx, r8, r9);
    if (!cf) return F_1400C1794_sub_1400BC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) + (0xf291255fULL)));
    zf = ((u32)((((u32)(rcx)) + (0xf291255fULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xf291255fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!cf) goto L_1400BC638;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0x7cULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0x7cULL)); cf = ((u8)((u8)(rbx)) < (u8)(0x7cULL)); sf = ((u8)((((u8)(rbx)) - (0x7cULL))) >> (7)) & 1; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (0xfc958749ULL)));
    zf = ((u32)((((u32)(rbp)) + (0xfc958749ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0xfc958749ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1400C6914_sub_1400BC410(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) + (0x7fc34cbbULL)));
    zf = ((u32)((((u32)(rsi)) + (0x7fc34cbbULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x7fc34cbbULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1400BC638:;
    rbx = (rbx & ~0xFFULL) | (u8)(0xefULL);
    rax = 0; rdx = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - (0xf6ea7b1dULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(0xf6ea7b1dULL)); cf = ((u32)((u32)(rsi)) < (u32)(0xf6ea7b1dULL)); sf = ((u32)((((u32)(rsi)) - (0xf6ea7b1dULL))) >> (31)) & 1; of = 0;
    rax = F_1400CDC6F_sub_1400BC410(rcx, rdx, r8, r9);
    if ((sf == of)) return F_1400DA210_sub_1400BC410(rcx, rdx, r8, r9);
    if (!sf) return F_1400C47E8_sub_1400BC410(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rax = (rax & ~0xFFULL) | (u8)(0xbcULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0x4aULL);
    rbx = (u64)(u32)((((u32)(rbx)) + (0x703934c0ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x703934c0ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x703934c0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0xdaULL);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x1cf30320ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x1cf30320ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x1cf30320ULL)); sf = ((u32)((((u32)(rcx)) - (0x1cf30320ULL))) >> (31)) & 1; of = 0;
    rax = F_1400CD570_sub_1400BC410(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((i32)(*(u16*)(rbx + 0x48d26261)) * (i32)(0x7e5b3d8bULL)));
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
