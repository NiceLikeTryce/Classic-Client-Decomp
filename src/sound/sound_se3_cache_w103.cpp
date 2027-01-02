#include "wow/sound.h"

#include <cstdint>

namespace wow {

namespace {

using LogFn = void (*)(uint32_t, const char*, int32_t, const char*, ...);
using HashUpdateFn = void (*)(void*, const void*, uint32_t);
using GetFileSizeFn = uint32_t (*)(void*);

struct Se3CacheCtx {
    uint8_t pad00[0x30];
    uint8_t hashing_enabled; // +0x30
    uint8_t pad31[3];
    uint32_t header_offset;  // +0x34
    uint32_t state;          // +0x38
    uint8_t key_a[0x20];     // +0x3C
    uint8_t key_b[0x20];     // +0x5C
    uint32_t pad7c;          // +0x7C
    uint8_t hash_state[0x40];// +0x80
};
static_assert(offsetof(Se3CacheCtx, hashing_enabled) == 0x30, "Se3CacheCtx::hashing_enabled mismatch");
static_assert(offsetof(Se3CacheCtx, hash_state) == 0x80, "Se3CacheCtx::hash_state mismatch");

const auto fn_log = reinterpret_cast<LogFn>(0x14153F530ULL);
const auto fn_hash_a = reinterpret_cast<HashUpdateFn>(0x1420F99A0ULL);
const auto fn_hash_b = reinterpret_cast<HashUpdateFn>(0x1420F99F0ULL);
const auto fn_hash_feed = reinterpret_cast<HashUpdateFn>(0x1420F99D0ULL);
const auto fn_file_size = reinterpret_cast<GetFileSizeFn>(0x1405ACC60ULL);

static const char* const kSe3CacheFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3Cache.cpp";

} // namespace

// 0x141540409 (341B) - SE3CacheVerifyRead
int32_t __fastcall SE3CacheVerifyRead(
    Se3CacheCtx* ctx,
    void* file_handle,
    uint8_t* dst,
    uint32_t offset,
    uint32_t requested,
    uint32_t bytes_read,
    uint8_t ok_flag) {
    if (bytes_read != requested) {
        if (bytes_read != 0) {
            fn_log(0x423, kSe3CacheFile, 0, "=> Failure: requested %u bytes but read %u", requested, bytes_read);
            return 0x21;
        }
        fn_log(0x428, kSe3CacheFile, 0, "=> Requested %u bytes and read 0 -- success: %d", requested, ok_flag);
    }

    if (ctx && ctx->hashing_enabled) {
        if (offset == 0) {
            fn_hash_a(ctx->hash_state, ctx->key_a, 0x20);
            fn_hash_b(ctx->hash_state, ctx->key_b, 0x20);
        }
        uint32_t end_off = offset + requested;
        uint32_t cur = ctx->header_offset;
        if (ctx->state == 1) {
            dst[cur - offset] |= 0xE0;
            ctx->state = 2;
        } else if (ctx->state == 3) {
            cur = cur - offset + 1;
            while (cur < end_off) {
                dst[cur - offset] = 0xFF;
                ++cur;
            }
            ctx->state = 3;
            return 0;
        }

        uint32_t body_start = (offset > ctx->header_offset + 8) ? offset : (ctx->header_offset + 8);
        uint32_t total_size = fn_file_size(file_handle) - 0x20;
        uint32_t body_end = (end_off < total_size) ? end_off : total_size;
        if (body_start < body_end) {
            fn_hash_feed(ctx->hash_state, dst + (body_start - offset), body_end - body_start);
        }
    }
    return (bytes_read == requested) ? 0 : 0x16;
}

} // namespace wow
