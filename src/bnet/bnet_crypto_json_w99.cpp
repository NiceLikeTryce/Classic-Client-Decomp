// Wave 99 Batch 9: Tier 1/2 BNet / AES-CTR / JPEG / RapidJSON rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99i_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

using AesCtrBlocksFn = void (*)(void* key_ctx, u8* buf, u64 blocks, void* ctr_state);
using AesEcbOneFn = void (*)(void* key_ctx, void* block16, u64 count);

} // namespace

extern "C" {

extern void w99i_memset(void* dst, int val, u64 len);
extern AesCtrBlocksFn g_w99i_aes128_ctr_dispatch[];
extern AesEcbOneFn g_w99i_aes128_ecb_dispatch[];
extern i64 w99i_aes_ctr_wrap_128(void** key_slot, void* ctr_state, u8* buf, u64 rem);

extern AesCtrBlocksFn g_w99i_aes256_ctr_dispatch[];
extern AesEcbOneFn g_w99i_aes256_ecb_dispatch[];
extern i64 w99i_aes_ctr_wrap_256(void** key_slot, void* ctr_state, u8* buf, u64 rem);

extern void w99i_mutex_lock(void* mtx);
extern void w99i_mutex_unlock(void* mtx);
extern u64 w99i_rj_realloc(void* alloc, u64 old_ptr, u64 old_sz, u64 new_sz);
extern void w99i_rj_emit_doc(void* doc, void* out_buf);

// 0x1420FC960 (1185B) - AesCtr128GenerateKeystream
i64 AesCtr128GenerateKeystream(void* ctr_state, u8* out_buf, u64 byte_len, void** key_slot) {
    u64 rem = byte_len;
    if (byte_len >= 0x4000ULL) {
        u64 chunks = byte_len >> 14;
        u64 tail = byte_len - (chunks << 14);
        while (chunks-- != 0) {
            w99i_memset(out_buf, 0, 0x4000ULL);
            u32 used = w99i_at<u32>(ctr_state, 32);
            u64 left = 0x4000ULL;
            void* key_ctx = *key_slot;
            u8* cur = out_buf;
            if (used != 0) {
                u32 avail = 16u - used;
                u32 take = (avail <= 0x4000u) ? avail : 0x4000u;
                left = 0x4000ULL - take;
                w99i_at<u32>(ctr_state, 32) = used + take;
                for (u32 i = 0; i < take; ++i) {
                    out_buf[i] ^= w99i_at<u8>(ctr_state, 16 + used + i);
                }
                cur = out_buf + take;
                if (w99i_at<u32>(ctr_state, 32) == 16u) {
                    w99i_at<u32>(ctr_state, 32) = 0;
                    w99i_at<u64>(ctr_state, 0) += 1;
                } else {
                    continue;
                }
            }
            i32 impl_idx = w99i_at<i32>(key_ctx, 352);
            g_w99i_aes128_ctr_dispatch[impl_idx](key_ctx, cur, left >> 4, ctr_state);
            u64 mod = left & 0xFULL;
            if (mod != 0) {
                u8* tail_ptr = cur + (left - mod);
                std::memcpy(static_cast<u8*>(ctr_state) + 16, ctr_state, 16);
                g_w99i_aes128_ecb_dispatch[4 * impl_idx](key_ctx, static_cast<u8*>(ctr_state) + 16, 1);
                w99i_at<u32>(ctr_state, 32) = static_cast<u32>(mod);
                for (u32 i = 0; i < static_cast<u32>(mod); ++i) {
                    tail_ptr[i] ^= w99i_at<u8>(ctr_state, 16 + i);
                }
            }
        }
        rem = tail;
    }
    w99i_memset(out_buf, 0, rem);
    return w99i_aes_ctr_wrap_128(key_slot, ctr_state, out_buf, rem);
}

// 0x1420FBA70 (1185B) - AesCtr256GenerateKeystream
i64 AesCtr256GenerateKeystream(void* ctr_state, u8* out_buf, u64 byte_len, void** key_slot) {
    u64 rem = byte_len;
    if (byte_len >= 0x4000ULL) {
        u64 chunks = byte_len >> 14;
        u64 tail = byte_len - (chunks << 14);
        while (chunks-- != 0) {
            w99i_memset(out_buf, 0, 0x4000ULL);
            u32 used = w99i_at<u32>(ctr_state, 32);
            u64 left = 0x4000ULL;
            void* key_ctx = *key_slot;
            u8* cur = out_buf;
            if (used != 0) {
                u32 avail = 16u - used;
                u32 take = (avail <= 0x4000u) ? avail : 0x4000u;
                left = 0x4000ULL - take;
                w99i_at<u32>(ctr_state, 32) = used + take;
                for (u32 i = 0; i < take; ++i) {
                    out_buf[i] ^= w99i_at<u8>(ctr_state, 16 + used + i);
                }
                cur = out_buf + take;
                if (w99i_at<u32>(ctr_state, 32) == 16u) {
                    w99i_at<u32>(ctr_state, 32) = 0;
                    w99i_at<u64>(ctr_state, 0) += 1;
                } else {
                    continue;
                }
            }
            i32 impl_idx = w99i_at<i32>(key_ctx, 480);
            g_w99i_aes256_ctr_dispatch[impl_idx](key_ctx, cur, left >> 4, ctr_state);
            u64 mod = left & 0xFULL;
            if (mod != 0) {
                u8* tail_ptr = cur + (left - mod);
                std::memcpy(static_cast<u8*>(ctr_state) + 16, ctr_state, 16);
                g_w99i_aes256_ecb_dispatch[4 * impl_idx](key_ctx, static_cast<u8*>(ctr_state) + 16, 1);
                w99i_at<u32>(ctr_state, 32) = static_cast<u32>(mod);
                for (u32 i = 0; i < static_cast<u32>(mod); ++i) {
                    tail_ptr[i] ^= w99i_at<u8>(ctr_state, 16 + i);
                }
            }
        }
        rem = tail;
    }
    w99i_memset(out_buf, 0, rem);
    return w99i_aes_ctr_wrap_256(key_slot, ctr_state, out_buf, rem);
}

// 0x1420A4220 (1146B) - JpegReadScanlinesChecked
u32 JpegReadScanlinesChecked(u32* cinfo, void* scanlines, u32 max_lines) {
    using ErrExitFn = void (*)(u32*);
    using EmitMsgFn = void (*)(u32*, i64);
    using ProgFn = void (*)(u32*);
    using StartPassFn = void (*)(u32*);
    using ProcessFn = void (*)(u32*, void*, u32*, u32);

    void* err = w99i_at<void*>(cinfo, 0);
    if (cinfo[9] != 101u) {
        w99i_at<u32>(err, 40) = 20u;
        w99i_at<u32>(err, 44) = cinfo[9];
        w99i_at<ErrExitFn>(err, 0)(cinfo);
        return 0;
    }
    if (cinfo[72] >= cinfo[13]) {
        w99i_at<u32>(err, 40) = 123u;
        w99i_at<EmitMsgFn>(err, 8)(cinfo, -1);
    }
    void* progress = w99i_at<void*>(cinfo, 16);
    if (progress != nullptr) {
        w99i_at<u32>(progress, 8) = cinfo[72];
        w99i_at<u32>(progress, 12) = cinfo[13];
        w99i_at<ProgFn>(progress, 0)(cinfo);
    }
    void* master = w99i_at<void*>(cinfo, 416);
    if (w99i_at<u8>(master, 24) != 0) {
        w99i_at<StartPassFn>(master, 8)(cinfo);
    }
    u32 remaining = cinfo[13] - cinfo[72];
    if (max_lines > remaining) {
        max_lines = remaining;
    }
    u32 row_ctr = 0;
    void* main_ctl = w99i_at<void*>(cinfo, 424);
    w99i_at<ProcessFn>(main_ctl, 8)(cinfo, scanlines, &row_ctr, max_lines);
    if (w99i_at<u8>(cinfo, 33) != 0) {
        return 0;
    }
    cinfo[72] += row_ctr;
    return row_ctr;
}

// 0x141FBADC0 (1120B) - RapidJsonAppendTypeMember
void* RapidJsonAppendTypeMember(void* ctx, void* out_buf) {
    void* mtx = static_cast<u8*>(ctx) + 2024;
    w99i_mutex_lock(mtx);

    u32* obj = w99i_at<u32*>(ctx, 2008);
    void* doc = static_cast<u8*>(ctx) + 1968;

    struct RjVal {
        u64 lo;
        u64 hi;
    };
    RjVal key_val{4ULL, (reinterpret_cast<u64>("type") & 0x0000FFFFFFFFFFFFULL)};
    w99i_at<u16>(&key_val, 14) = 1029u;
    RjVal val_val{29ULL, 0ULL};
    w99i_at<u16>(&val_val, 14) = 502u;

    u32 size = obj[0];
    u32 cap = obj[1];
    if (size >= cap) {
        void* alloc = w99i_at<void*>(ctx, 2000);
        u32 new_cap = (cap == 0) ? 16u : (cap + ((cap + 1u) >> 1));
        if (cap == 0 || new_cap > cap) {
            u64 raw_ptr = w99i_at<u64>(obj, 8);
            u64 new_ptr = w99i_rj_realloc(alloc, raw_ptr & 0x0000FFFFFFFFFFFFULL, 32ULL * cap, 32ULL * new_cap);
            w99i_at<u64>(obj, 8) = (raw_ptr & 0xFFFF000000000000ULL) | (new_ptr & 0x0000FFFFFFFFFFFFULL);
            obj[1] = new_cap;
            size = obj[0];
        }
    }

    u8* members = reinterpret_cast<u8*>(w99i_at<u64>(obj, 8) & 0x0000FFFFFFFFFFFFULL);
    std::memcpy(members + 32ULL * size, &key_val, 16);
    std::memcpy(members + 32ULL * size + 16, &val_val, 16);
    obj[0] = size + 1;

    w99i_rj_emit_doc(doc, out_buf);
    w99i_mutex_unlock(mtx);
    return out_buf;
}

} // extern "C"
