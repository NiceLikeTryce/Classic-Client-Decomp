// Tier 1 bnet module: AES-GCM authenticated encryption and decryption entrypoints.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstdint>

namespace wow {

extern "C" void bnet_gcm_copy_tag(void* dst, const void* src, uint64_t n);
extern "C" int bnet_gcm_cmp_tag(const void* a, const void* b, uint64_t n);

struct AesGcmState {
    u8 hdr[0x10];
    u8 aad[0xB0];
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
    UpdateAadFn(self, ctx.aad, aad, aad_len);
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
    UpdateAadFn(self, ctx.aad, aad, aad_len);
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

} // namespace wow
