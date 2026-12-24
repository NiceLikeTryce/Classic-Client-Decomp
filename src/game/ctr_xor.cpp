// Auto-matched CTR-mode stream cipher XOR update clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
#include <intrin.h>
namespace wow {
struct CtrBlock16 { unsigned char b[16]; };
struct CtrCtx {
    unsigned char iv[16];
    unsigned char pad[16];
    unsigned int used;
};
struct CtrAlgDesc { void (*enc_block)(void* cip, unsigned char* block, unsigned int n); unsigned char p[0x18]; };
extern CtrAlgDesc ctr_algs[];
extern void (*ctr_block_fn[])(void* cip, unsigned char* buf, unsigned long long blocks, CtrCtx* ctx);
struct CtrCip_1420fea60 { unsigned char p[0x1a0]; int alg; };
struct CtrCip_1420fecd0 { unsigned char p[0x160]; int alg; };
struct CtrCip_1420fee00 { unsigned char p[0x1e0]; int alg; };
struct CtrCip_1420fef30 { unsigned char p[0x1e0]; int alg; };
struct CtrCip_1420ff3e0 { unsigned char p[0x1a0]; int alg; };
struct CtrCip_1420ff510 { unsigned char p[0x160]; int alg; };
struct CtrCip_1420fea60 { unsigned char p[0x1a0]; int alg; };
struct CtrCip_1420fecd0 { unsigned char p[0x160]; int alg; };
struct CtrCip_1420fee00 { unsigned char p[0x1e0]; int alg; };
struct CtrCip_1420fef30 { unsigned char p[0x1e0]; int alg; };
struct CtrCip_1420ff3e0 { unsigned char p[0x1a0]; int alg; };
struct CtrCip_1420ff510 { unsigned char p[0x160]; int alg; };

void ctr_xor_1420fea60(CtrCip_1420fea60* const* cp, CtrCtx* ctx, unsigned char* buf, unsigned long long len) {
    CtrCip_1420fea60* cip = *cp;
    if (ctx->used) {
        unsigned int take = 16 - ctx->used;
        if (len < take) take = static_cast<unsigned int>(len);
        len -= take;
        unsigned int old = ctx->used;
        ctx->used = old + take;
        for (unsigned int i = 0; i < take; ++i) buf[i] ^= ctx->pad[old + i];
        buf += take;
        if (ctx->used != 16) return;
        ctx->used = 0;
        unsigned long long* ctrp = reinterpret_cast<unsigned long long*>(ctx->iv + 8);
        *ctrp = _byteswap_uint64(_byteswap_uint64(*ctrp) + 1);
    }
    ctr_block_fn[cip->alg](cip, buf, len >> 4, ctx);
    unsigned long long rem = len & 15;
    buf += len - rem;
    if (rem) {
        *reinterpret_cast<CtrBlock16*>(ctx->pad) = *reinterpret_cast<CtrBlock16*>(ctx->iv);
        ctr_algs[cip->alg].enc_block(cip, ctx->pad, 1);
        ctx->used = static_cast<unsigned int>(rem);
        unsigned int i = 0;
        do { buf[i] ^= ctx->pad[i]; ++i; } while (i < rem);
    }
}
void ctr_xor_1420fecd0(CtrCip_1420fecd0* const* cp, CtrCtx* ctx, unsigned char* buf, unsigned long long len) {
    CtrCip_1420fecd0* cip = *cp;
    if (ctx->used) {
        unsigned int take = 16 - ctx->used;
        if (len < take) take = static_cast<unsigned int>(len);
        len -= take;
        unsigned int old = ctx->used;
        ctx->used = old + take;
        for (unsigned int i = 0; i < take; ++i) buf[i] ^= ctx->pad[old + i];
        buf += take;
        if (ctx->used != 16) return;
        ctx->used = 0;
        unsigned int* ctrp = reinterpret_cast<unsigned int*>(ctx->iv + 12);
        *ctrp = _byteswap_ulong(_byteswap_ulong(*ctrp) + 1);
    }
    ctr_block_fn[cip->alg](cip, buf, len >> 4, ctx);
    unsigned long long rem = len & 15;
    buf += len - rem;
    if (rem) {
        *reinterpret_cast<CtrBlock16*>(ctx->pad) = *reinterpret_cast<CtrBlock16*>(ctx->iv);
        ctr_algs[cip->alg].enc_block(cip, ctx->pad, 1);
        ctx->used = static_cast<unsigned int>(rem);
        unsigned int i = 0;
        do { buf[i] ^= ctx->pad[i]; ++i; } while (i < rem);
    }
}
void ctr_xor_1420fee00(CtrCip_1420fee00* const* cp, CtrCtx* ctx, unsigned char* buf, unsigned long long len) {
    CtrCip_1420fee00* cip = *cp;
    if (ctx->used) {
        unsigned int take = 16 - ctx->used;
        if (len < take) take = static_cast<unsigned int>(len);
        len -= take;
        unsigned int old = ctx->used;
        ctx->used = old + take;
        for (unsigned int i = 0; i < take; ++i) buf[i] ^= ctx->pad[old + i];
        buf += take;
        if (ctx->used != 16) return;
        ctx->used = 0;
        unsigned int* ctrp = reinterpret_cast<unsigned int*>(ctx->iv + 12);
        *ctrp = _byteswap_ulong(_byteswap_ulong(*ctrp) + 1);
    }
    ctr_block_fn[cip->alg](cip, buf, len >> 4, ctx);
    unsigned long long rem = len & 15;
    buf += len - rem;
    if (rem) {
        *reinterpret_cast<CtrBlock16*>(ctx->pad) = *reinterpret_cast<CtrBlock16*>(ctx->iv);
        ctr_algs[cip->alg].enc_block(cip, ctx->pad, 1);
        ctx->used = static_cast<unsigned int>(rem);
        unsigned int i = 0;
        do { buf[i] ^= ctx->pad[i]; ++i; } while (i < rem);
    }
}
void ctr_xor_1420fef30(CtrCip_1420fef30* const* cp, CtrCtx* ctx, unsigned char* buf, unsigned long long len) {
    CtrCip_1420fef30* cip = *cp;
    if (ctx->used) {
        unsigned int take = 16 - ctx->used;
        if (len < take) take = static_cast<unsigned int>(len);
        len -= take;
        unsigned int old = ctx->used;
        ctx->used = old + take;
        for (unsigned int i = 0; i < take; ++i) buf[i] ^= ctx->pad[old + i];
        buf += take;
        if (ctx->used != 16) return;
        ctx->used = 0;
        unsigned long long* ctrp = reinterpret_cast<unsigned long long*>(ctx->iv + 8);
        *ctrp = _byteswap_uint64(_byteswap_uint64(*ctrp) + 1);
    }
    ctr_block_fn[cip->alg](cip, buf, len >> 4, ctx);
    unsigned long long rem = len & 15;
    buf += len - rem;
    if (rem) {
        *reinterpret_cast<CtrBlock16*>(ctx->pad) = *reinterpret_cast<CtrBlock16*>(ctx->iv);
        ctr_algs[cip->alg].enc_block(cip, ctx->pad, 1);
        ctx->used = static_cast<unsigned int>(rem);
        unsigned int i = 0;
        do { buf[i] ^= ctx->pad[i]; ++i; } while (i < rem);
    }
}
void ctr_xor_1420ff3e0(CtrCip_1420ff3e0* const* cp, CtrCtx* ctx, unsigned char* buf, unsigned long long len) {
    CtrCip_1420ff3e0* cip = *cp;
    if (ctx->used) {
        unsigned int take = 16 - ctx->used;
        if (len < take) take = static_cast<unsigned int>(len);
        len -= take;
        unsigned int old = ctx->used;
        ctx->used = old + take;
        for (unsigned int i = 0; i < take; ++i) buf[i] ^= ctx->pad[old + i];
        buf += take;
        if (ctx->used != 16) return;
        ctx->used = 0;
        unsigned int* ctrp = reinterpret_cast<unsigned int*>(ctx->iv + 12);
        *ctrp = _byteswap_ulong(_byteswap_ulong(*ctrp) + 1);
    }
    ctr_block_fn[cip->alg](cip, buf, len >> 4, ctx);
    unsigned long long rem = len & 15;
    buf += len - rem;
    if (rem) {
        *reinterpret_cast<CtrBlock16*>(ctx->pad) = *reinterpret_cast<CtrBlock16*>(ctx->iv);
        ctr_algs[cip->alg].enc_block(cip, ctx->pad, 1);
        ctx->used = static_cast<unsigned int>(rem);
        unsigned int i = 0;
        do { buf[i] ^= ctx->pad[i]; ++i; } while (i < rem);
    }
}
void ctr_xor_1420ff510(CtrCip_1420ff510* const* cp, CtrCtx* ctx, unsigned char* buf, unsigned long long len) {
    CtrCip_1420ff510* cip = *cp;
    if (ctx->used) {
        unsigned int take = 16 - ctx->used;
        if (len < take) take = static_cast<unsigned int>(len);
        len -= take;
        unsigned int old = ctx->used;
        ctx->used = old + take;
        for (unsigned int i = 0; i < take; ++i) buf[i] ^= ctx->pad[old + i];
        buf += take;
        if (ctx->used != 16) return;
        ctx->used = 0;
        unsigned long long* ctrp = reinterpret_cast<unsigned long long*>(ctx->iv + 8);
        *ctrp = _byteswap_uint64(_byteswap_uint64(*ctrp) + 1);
    }
    ctr_block_fn[cip->alg](cip, buf, len >> 4, ctx);
    unsigned long long rem = len & 15;
    buf += len - rem;
    if (rem) {
        *reinterpret_cast<CtrBlock16*>(ctx->pad) = *reinterpret_cast<CtrBlock16*>(ctx->iv);
        ctr_algs[cip->alg].enc_block(cip, ctx->pad, 1);
        ctx->used = static_cast<unsigned int>(rem);
        unsigned int i = 0;
        do { buf[i] ^= ctx->pad[i]; ++i; } while (i < rem);
    }
}
} // namespace wow
