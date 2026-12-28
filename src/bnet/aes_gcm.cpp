// Tier 1 bnet module: AES-GCM authenticated encryption and decryption entrypoints.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

extern "C" void bnet_gcm_copy_tag(void* dst, const void* src, uint64_t n);
extern "C" int bnet_gcm_cmp_tag(const void* a, const void* b, uint64_t n);

struct GHashBuf {
    u8 h[0x20];
    u8 block[0x10];
    u8 fill;
    u8 pad[0x0F];
};

struct GHashTmp {
    u8 h[0x20];
};

struct AesGcmState {
    u8 j0[0x10];
    GHashBuf aad;
    GHashBuf ct;
    u8 ctr[0x30];
};

template <size_t AesSize>
struct AesGcmCtx {
    u8 aes[AesSize];
    u8 ghash[0x10];
};

template <
    bool (*StartFn)(void*, AesGcmState*, const u8*, uint64_t),
    void (*UpdateAadFn)(void*, u8*, const u8*, uint64_t),
    void (*CryptFn)(void*, AesGcmState*, u8*, uint64_t),
    bool (*FinishFn)(void*, AesGcmState*, u8*)>
bool aes_gcm_encrypt(
    void* self,
    const u8* aad,
    uint64_t aad_len,
    u8* out,
    uint64_t len,
    const u8* iv,
    uint64_t iv_len,
    u8* tag,
    uint64_t tag_len) noexcept {
    if (iv_len == 0 || iv_len > 0x1fffffffffffffffULL) {
        return false;
    }
    if (tag_len == 0 || tag_len > 16) {
        return false;
    }
    AesGcmState ctx;
    if (!StartFn(self, &ctx, iv, iv_len)) {
        return false;
    }
    UpdateAadFn(self, reinterpret_cast<u8*>(&ctx.aad), aad, aad_len);
    CryptFn(self, &ctx, out, len);
    u8 out_tag[16];
    if (!FinishFn(self, &ctx, out_tag)) {
        return false;
    }
    bnet_gcm_copy_tag(tag, out_tag, tag_len);
    return true;
}

template <
    bool (*StartFn)(void*, AesGcmState*, const u8*, uint64_t),
    void (*UpdateAadFn)(void*, u8*, const u8*, uint64_t),
    void (*CryptFn)(void*, AesGcmState*, u8*, uint64_t),
    bool (*FinishFn)(void*, AesGcmState*, u8*)>
bool aes_gcm_decrypt(
    void* self,
    const u8* aad,
    uint64_t aad_len,
    u8* out,
    uint64_t len,
    const u8* iv,
    uint64_t iv_len,
    const u8* tag,
    uint64_t tag_len) noexcept {
    if (iv_len == 0 || iv_len > 0x1fffffffffffffffULL) {
        return false;
    }
    if (tag_len == 0 || tag_len > 16) {
        return false;
    }
    AesGcmState ctx;
    if (!StartFn(self, &ctx, iv, iv_len)) {
        return false;
    }
    UpdateAadFn(self, reinterpret_cast<u8*>(&ctx.aad), aad, aad_len);
    CryptFn(self, &ctx, out, len);
    u8 out_tag[16];
    if (!FinishFn(self, &ctx, out_tag)) {
        return false;
    }
    return bnet_gcm_cmp_tag(tag, out_tag, tag_len) == 0;
}

extern "C" {
bool aes_gcm_start_128(void*, AesGcmState*, const u8*, uint64_t);
bool aes_gcm_start_192(void*, AesGcmState*, const u8*, uint64_t);
bool aes_gcm_start_256(void*, AesGcmState*, const u8*, uint64_t);
void aes_gcm_aad_128(void*, u8*, const u8*, uint64_t);
void aes_gcm_aad_192(void*, u8*, const u8*, uint64_t);
void aes_gcm_aad_256(void*, u8*, const u8*, uint64_t);
void aes_gcm_enc_128(void*, AesGcmState*, u8*, uint64_t);
void aes_gcm_enc_192(void*, AesGcmState*, u8*, uint64_t);
void aes_gcm_enc_256(void*, AesGcmState*, u8*, uint64_t);
void aes_gcm_dec_128(void*, AesGcmState*, u8*, uint64_t);
void aes_gcm_dec_192(void*, AesGcmState*, u8*, uint64_t);
void aes_gcm_dec_256(void*, AesGcmState*, u8*, uint64_t);
bool aes_gcm_fin_a_128(void*, AesGcmState*, u8*);
bool aes_gcm_fin_b_128(void*, AesGcmState*, u8*);
bool aes_gcm_fin_a_192(void*, AesGcmState*, u8*);
bool aes_gcm_fin_b_192(void*, AesGcmState*, u8*);
bool aes_gcm_fin_a_256(void*, AesGcmState*, u8*);
bool aes_gcm_fin_b_256(void*, AesGcmState*, u8*);
}

// Verified 100.00% mm=0 (6 decrypt 240B + 6 encrypt 237B = +2,862B, zero overlap):
template bool aes_gcm_decrypt<aes_gcm_start_128, aes_gcm_aad_128, aes_gcm_dec_128, aes_gcm_fin_a_128>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, const u8*, uint64_t) noexcept; // 0x142104080
template bool aes_gcm_decrypt<aes_gcm_start_128, aes_gcm_aad_128, aes_gcm_dec_128, aes_gcm_fin_b_128>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, const u8*, uint64_t) noexcept; // 0x142104170
template bool aes_gcm_decrypt<aes_gcm_start_192, aes_gcm_aad_192, aes_gcm_dec_192, aes_gcm_fin_a_192>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, const u8*, uint64_t) noexcept; // 0x142104260
template bool aes_gcm_decrypt<aes_gcm_start_192, aes_gcm_aad_192, aes_gcm_dec_192, aes_gcm_fin_b_192>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, const u8*, uint64_t) noexcept; // 0x142104350
template bool aes_gcm_decrypt<aes_gcm_start_256, aes_gcm_aad_256, aes_gcm_dec_256, aes_gcm_fin_a_256>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, const u8*, uint64_t) noexcept; // 0x142104440
template bool aes_gcm_decrypt<aes_gcm_start_256, aes_gcm_aad_256, aes_gcm_dec_256, aes_gcm_fin_b_256>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, const u8*, uint64_t) noexcept; // 0x142104530
template bool aes_gcm_encrypt<aes_gcm_start_128, aes_gcm_aad_128, aes_gcm_enc_128, aes_gcm_fin_a_128>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, u8*, uint64_t) noexcept;       // 0x142104A40
template bool aes_gcm_encrypt<aes_gcm_start_128, aes_gcm_aad_128, aes_gcm_enc_128, aes_gcm_fin_b_128>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, u8*, uint64_t) noexcept;       // 0x142104B30
template bool aes_gcm_encrypt<aes_gcm_start_192, aes_gcm_aad_192, aes_gcm_enc_192, aes_gcm_fin_a_192>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, u8*, uint64_t) noexcept;       // 0x142104C20
template bool aes_gcm_encrypt<aes_gcm_start_192, aes_gcm_aad_192, aes_gcm_enc_192, aes_gcm_fin_b_192>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, u8*, uint64_t) noexcept;       // 0x142104D10
template bool aes_gcm_encrypt<aes_gcm_start_256, aes_gcm_aad_256, aes_gcm_enc_256, aes_gcm_fin_a_256>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, u8*, uint64_t) noexcept;       // 0x142104E00
template bool aes_gcm_encrypt<aes_gcm_start_256, aes_gcm_aad_256, aes_gcm_enc_256, aes_gcm_fin_b_256>(void*, const u8*, uint64_t, u8*, uint64_t, const u8*, uint64_t, u8*, uint64_t) noexcept;       // 0x142104EF0

extern "C" {
void bnet_ghash_init(void* gh, void* buf);
void bnet_ghash_update_128(void* gh, GHashBuf* buf, const u8* data, uint64_t blocks);
void bnet_ghash_update_192(void* gh, GHashBuf* buf, const u8* data, uint64_t blocks);
void bnet_ghash_update_256(void* gh, GHashBuf* buf, const u8* data, uint64_t blocks);
void bnet_ghash_update_raw_128(void* gh, void* buf, const u8* data, uint64_t blocks);
void bnet_ghash_update_raw_192(void* gh, void* buf, const u8* data, uint64_t blocks);
void bnet_ghash_update_raw_256(void* gh, void* buf, const u8* data, uint64_t blocks);
void bnet_ghash_finish(void* gh, void* buf, u8* out);
void bnet_ctr_init_256(AesGcmCtx<0x1F0>* self, u8* ctr, const u8* j0);
void bnet_ctr_init_128(AesGcmCtx<0x170>* self, u8* ctr, const u8* j0);
void bnet_ctr_init_192(AesGcmCtx<0x1B0>* self, u8* ctr, const u8* j0);
}

template <size_t AesSize, void (*UpdateFn)(void*, GHashBuf*, const u8*, uint64_t)>
void aes_gcm_update_aad(AesGcmCtx<AesSize>* self, GHashBuf* aad, const u8* data, uint64_t len) noexcept {
    if (aad->fill) {
        u32 left = 16 - aad->fill;
        u32 take = (len > static_cast<uint64_t>(left)) ? left : static_cast<u32>(len);
        bnet_gcm_copy_tag(aad->block + aad->fill, data, take);
        aad->fill += static_cast<u8>(take);
        data += take;
        len -= take;
        if (aad->fill != 16) {
            return;
        }
        UpdateFn(&self->ghash, aad, aad->block, 1);
        aad->fill = 0;
    }
    uint64_t blocks = len >> 4;
    UpdateFn(&self->ghash, aad, data, blocks);
    uint64_t rem = len - (blocks << 4);
    if (rem) {
        bnet_gcm_copy_tag(aad->block, data + (blocks << 4), rem);
        aad->fill = static_cast<u8>(rem);
    }
}

template <
    size_t AesSize,
    void (*InitFn)(void*, void*),
    void (*UpdateRawFn)(void*, void*, const u8*, uint64_t),
    void (*FinishFn)(void*, void*, u8*),
    void (*CtrInitFn)(AesGcmCtx<AesSize>*, u8*, const u8*)>
bool aes_gcm_start(AesGcmCtx<AesSize>* self, AesGcmState* st, const u8* iv, uint64_t iv_len) noexcept {
    if (iv_len == 12) {
        std::memcpy(st->j0, iv, 12);
        *reinterpret_cast<u32*>(st->j0 + 12) = 0x01000000u;
    } else {
        GHashTmp tmp;
        InitFn(&self->ghash, &tmp);
        UpdateRawFn(&self->ghash, &tmp, iv, iv_len >> 4);
        u32 rem = static_cast<u32>(iv_len & 15);
        if (rem > 0) {
            std::memset(st->j0, 0, 16);
            bnet_gcm_copy_tag(st->j0, iv + (iv_len - rem), rem);
            UpdateRawFn(&self->ghash, &tmp, st->j0, 1);
        }
        uint64_t pair[2] = { 0, _byteswap_uint64(iv_len << 3) };
        std::memcpy(st->j0, pair, 16);
        UpdateRawFn(&self->ghash, &tmp, st->j0, 1);
        FinishFn(&self->ghash, &tmp, st->j0);
    }
    u8 ctr0[16];
    std::memcpy(ctr0, st->j0, 12);
    *reinterpret_cast<u32*>(ctr0 + 12) = _byteswap_ulong(_byteswap_ulong(*reinterpret_cast<u32*>(st->j0 + 12)) + 1);
    CtrInitFn(self, st->ctr, ctr0);
    InitFn(&self->ghash, &st->aad);
    st->aad.fill = 0;
    InitFn(&self->ghash, &st->ct);
    st->ct.fill = 0;
    return true;
}

// Verified 100.00% mm=0 (3x aad 228B + 3x start 343B = +1,713B, zero overlap):
template void aes_gcm_update_aad<0x1F0, bnet_ghash_update_128>(AesGcmCtx<0x1F0>*, GHashBuf*, const u8*, uint64_t) noexcept; // 0x142103990 (256-bit)
template void aes_gcm_update_aad<0x170, bnet_ghash_update_192>(AesGcmCtx<0x170>*, GHashBuf*, const u8*, uint64_t) noexcept; // 0x142103A80 (128-bit)
template void aes_gcm_update_aad<0x1B0, bnet_ghash_update_256>(AesGcmCtx<0x1B0>*, GHashBuf*, const u8*, uint64_t) noexcept; // 0x142103B70 (192-bit)
template bool aes_gcm_start<0x1F0, bnet_ghash_init, bnet_ghash_update_raw_128, bnet_ghash_finish, bnet_ctr_init_256>(AesGcmCtx<0x1F0>*, AesGcmState*, const u8*, uint64_t) noexcept; // 0x1421066B0 (256-bit)
template bool aes_gcm_start<0x170, bnet_ghash_init, bnet_ghash_update_raw_192, bnet_ghash_finish, bnet_ctr_init_128>(AesGcmCtx<0x170>*, AesGcmState*, const u8*, uint64_t) noexcept; // 0x142106810 (128-bit)
template bool aes_gcm_start<0x1B0, bnet_ghash_init, bnet_ghash_update_raw_256, bnet_ghash_finish, bnet_ctr_init_192>(AesGcmCtx<0x1B0>*, AesGcmState*, const u8*, uint64_t) noexcept; // 0x142106970 (192-bit)

} // namespace wow
