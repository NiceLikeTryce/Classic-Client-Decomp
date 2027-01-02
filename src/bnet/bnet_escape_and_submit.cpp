#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct BnetRefObjVtbl {
    void* slot0;
    void* slot8;
    void (*destroy)(void* self);
    void (*free_self)(void* self);
};

struct BnetRefObj {
    BnetRefObjVtbl* vtbl;
    volatile i32 strong;
    volatile i32 weak;
};

struct BnetSubmitPayload {
    u8 bytes[0x48];
};

struct BnetSubmitRes {
    u8 ok;
    u8 pad01[7];
    BnetRefObj* ref;
    u8 pad10[0x18];
    char* str_a;
    u8 pad30[8];
    i64 cap_a;
    u8 pad40[0x10];
    char* str_b;
    u8 pad58[8];
    i64 cap_b;
};

struct BnetSubmitReqRes {
    u8 has_err;
    u8 pad01[7];
    u8 err_obj[8];
    BnetRefObj* ref;
};

struct BnetSubmitOwner {
    u8 pad00[0x20];
    u8 queue[8];
};

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020C530

extern BnetSubmitReqRes* bnet_submit_enqueue_142265430(void* queue, BnetSubmitReqRes* out, void* boxed_cb); // 0x142265430
extern BnetSubmitRes* bnet_submit_wait_14226b0b0(BnetSubmitReqRes* req, BnetSubmitRes* out); // 0x14226B0B0
extern void bnet_submit_err_dtor_142267390(void* err_obj); // 0x142267390
extern void* g_bnet_submit_cb_vtbl_142924890; // 0x142924890

static void bnet_release_ref(BnetRefObj* ref) {
    if (ref == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ref->strong), -1) == 1) {
        ref->vtbl->destroy(ref);
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ref->weak), -1) == 1) {
            ref->vtbl->free_self(ref);
        }
    }
}

// 0x1422599A0 (real 0x14225A5A0, 600B)
i32 bnet_pb_cescape_1422599A0(const char* src, i32 src_len, char* dst, i32 dst_len, u8 use_hex, u8 utf8_safe) {
    const u8* cur = reinterpret_cast<const u8*>(src);
    const u8* end = cur + src_len;
    i32 used = 0;
    i32 rem = dst_len;
    bool last_hex_esc = false;

    while (cur < end) {
        if (rem < 2) {
            return -1;
        }
        u8 ch = *cur;
        bool cur_hex_esc = false;

        switch (ch) {
        case '\n':
            dst[used++] = '\\'; dst[used++] = 'n'; rem -= 2;
            break;
        case '\r':
            dst[used++] = '\\'; dst[used++] = 'r'; rem -= 2;
            break;
        case '\t':
            dst[used++] = '\\'; dst[used++] = 't'; rem -= 2;
            break;
        case '"':
            dst[used++] = '\\'; dst[used++] = '"'; rem -= 2;
            break;
        case '\'':
            dst[used++] = '\\'; dst[used++] = '\''; rem -= 2;
            break;
        case '\\':
            dst[used++] = '\\'; dst[used++] = '\\'; rem -= 2;
            break;
        default: {
            bool is_printable = (ch >= 0x20u && ch <= 0x7Eu);
            bool is_hex_digit = (ch >= '0' && ch <= '9') || (ch >= 'a' && ch <= 'f') || (ch >= 'A' && ch <= 'F');
            if ((utf8_safe != 0u && ch >= 0x80u) || (is_printable && !(last_hex_esc && is_hex_digit))) {
                dst[used++] = static_cast<char>(ch);
                --rem;
            } else {
                if (rem < 4) {
                    return -1;
                }
                const char* fmt = (use_hex != 0u) ? "\\x%02x" : "\\%03o";
                aurora_snprintf_14020c530(dst + used, static_cast<std::size_t>(rem), fmt, static_cast<u32>(ch));
                used += 4;
                rem -= 4;
                cur_hex_esc = (use_hex != 0u);
            }
            break;
        }
        }
        last_hex_esc = cur_hex_esc;
        ++cur;
    }

    if (dst_len - used < 1) {
        return -1;
    }
    dst[used] = '\0';
    return used;
}

// 0x142269390 (real 0x142269F90, 509B)
u8 bnet_submit_sync_142269390(BnetSubmitOwner* owner, const BnetSubmitPayload* payload) {
    struct BoxedCb {
        void* vtbl;
        BnetSubmitPayload data;
    };
    u64 slot = 1u;
    auto* boxed = static_cast<BoxedCb*>(w57a_AllocTagged(sizeof(BoxedCb), 0xBu, nullptr, 0u, -6, 0u));
    if (boxed != nullptr) {
        boxed->vtbl = &g_bnet_submit_cb_vtbl_142924890;
        boxed->data = *payload;
        slot = reinterpret_cast<u64>(boxed) | 1u;
    }

    BnetSubmitReqRes req{};
    bnet_submit_enqueue_142265430(owner->queue, &req, &slot);

    BnetSubmitRes res{};
    bnet_submit_wait_14226b0b0(&req, &res);
    u8 ret = res.ok;

    if (res.ok != 0u) {
        if (res.cap_b >= 0) {
            w57a_SMemFree(res.str_b, nullptr, -6);
        }
        if (res.cap_a >= 0) {
            w57a_SMemFree(res.str_a, nullptr, -6);
        }
    } else {
        bnet_release_ref(res.ref);
    }

    if (req.has_err != 0u) {
        bnet_submit_err_dtor_142267390(req.err_obj);
    } else {
        bnet_release_ref(req.ref);
    }
    return ret;
}
