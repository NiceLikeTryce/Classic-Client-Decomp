#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

constexpr u64 kSsoInlineCap = 0x800000000000000Full;
constexpr u64 kSsoFlagMask = 0x8000000000000000ull;
constexpr u64 kSsoCapMask = 0x7FFFFFFFFFFFFFFFull;

struct BnetSsoStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[0x10];
};

struct BnetVecSlot {
    u8* data;
    u64 size;
    u64 cap;
};

struct BnetDynBuf {
    void* data;
    u64 size;
    i64 cap;
    u64 pad18;
};

struct BnetStreamVtblHdr {
    u32 pad0;
    i32 baseOffset;
};

struct BnetStreamBaseView {
    void* vtable;
    u8* body;
    u32 nullFlag;
};

struct BnetStreamBodyView {
    void* vtable;
    u8 pad8[0x30];
    BnetSsoStr str;
    u32 flags;
};

struct BnetAgentStream {
    BnetStreamVtblHdr* vtable;
    u64 pad8;
    BnetStreamVtblHdr* innerVtable;
    BnetStreamBodyView body;
    void* fileTag;
    u64 reserved;
    u32 flags;
};

struct BnetAgentStrings {
    BnetDynBuf buf0;
    BnetDynBuf buf28;
    u8 pad50[0x70];
    u8 subC0[0x88];
    u8 sub148[0x18];
    BnetDynBuf buf160;
    u8 pad188[0x70];
    u8 sub1F8[0x18];
    BnetDynBuf buf210;
    BnetDynBuf buf238;
};

struct BnetEndpoint {
    const char* host;
    u64 portOrLen;
};

struct BnetChannel {
    u8 pad0[8];
    u32 seq;
    u32 padC;
    u32 sockHandle;
    u32 tlsHandle;
    u32 state;
    u32 pad1C;
    u8 addrBuf[0x28];
    u32 port;
    u32 pad4C;
    void* ctx;
    u64 cbSlot;
};

struct BnetRateState {
    u8 pad0[0x78];
    u8 enabled;
    u8 pad79[7];
    i64 lastEmit;
};

struct BnetVariant2Holder {
    u8 pad0[0x30];
    BnetVecSlot vec;
};

struct BnetVariant2Entry {
    u8 slot0[0x20];
    u8 has0;
    u8 pad21[7];
    BnetSsoStr str;
    u8 has1;
};

struct BnetArenaMsg {
    u8 pad0[0x18];
    BnetSsoStr* strA;
    BnetSsoStr* strB;
    BnetSsoStr* strC;
    void* sub;
};

struct BnetHexCtx {
    u32 size;
};

struct BnetHexResult {
    u32 code;
    u8 pad4;
    u8 failed;
    u8 pad6[2];
    void* handle;
};

struct BnetHmacCtx {
    u8 hashState[0x70];
    u8 ipad[0x40];
    u8 opad[0x40];
};

extern "C" {
extern void* g_bnet_agent_vtbl_a;
extern void* g_bnet_agent_vtbl_b;
extern void* g_bnet_agent_vtbl_c;
extern void* g_bnet_agent_vtbl_d;
extern void* g_bnet_agent_vtbl_e;
extern void* g_bnet_agent_vtbl_f;
extern void* g_bnet_agent_vtbl_g;
extern const char g_bnet_agent_file[];
extern void* g_bnet_agent_sub_vtbl;
void bnet_agent_sub_dtor(void* sub);

void bnet_free_raw(void* ptr, const char* file, i32 line, u32 flags);
void bnet_delete_sized(void* ptr, u64 size);
void bnet_sso_reserve(BnetSsoStr* s, u64 len);
void bnet_sso_assign(BnetSsoStr* dst, const char* src, u64 len);

void bnet_sock_shutdown(u32 sock, u32 mode);
void bnet_sock_close(u32 sock);
void bnet_channel_reset(BnetChannel* ch);
void bnet_tls_close();
u32 bnet_tls_create(const BnetEndpoint* ep);
u32 bnet_sock_create(u32 zero);
void bnet_sock_bind_ctx(u32 sock, void* ctx);
void bnet_addr_assign(void* dst, const char* host, u64 portOrLen);
void bnet_sock_connect(u32 sock, u32 tls, const char* host, u16 port, u32 tlsArg);

extern i32 g_bnet_rate_channel_id;
extern BnetRateState* g_bnet_rate_state;
extern void* g_bnet_rate_mgr;
extern void* g_bnet_rate_ctx;
extern void* g_bnet_rate_vtbl;
void bnet_rate_emit_a(void* mgr, void* ctx, void* msg);
void bnet_rate_emit_b(void* mgr, void* msg);
void bnet_rate_cb_a();
void bnet_rate_cb_b();

void bnet_var2_init(void* slot);
void bnet_var2_grow(BnetVecSlot* vec, u64 needed);
void bnet_var2_copy(void* dst, const void* src);

extern BnetSsoStr* g_bnet_arena_default_str;
extern void* g_bnet_arena_sentinel;

void bnet_hex_pad(BnetSsoStr* s, u64 total, char padCh);
void bnet_hex_encode(const BnetHexCtx* ctx, void* out, BnetHexResult* res);

void bnet_sha256_init(BnetHmacCtx* ctx);
void bnet_sha256_update(BnetHmacCtx* ctx, const u8* data, u64 len);
void bnet_sha256_final(BnetHmacCtx* ctx, u8* outDigest);

void bnet_str_tok(const char** cur, char* outBuf, u32 outCap, const char* delim, void* ctx);
}

static void bnet_sso_init_empty(BnetSsoStr* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = kSsoInlineCap;
    s->inlineBuf[0] = '\0';
}

static void bnet_free_dyn(BnetDynBuf* b) {
    if (b->cap >= 0) {
        bnet_free_raw(b->data, nullptr, -6, 0);
    }
}

static void bnet_free_arena_str(BnetSsoStr* s) {
    if (s != g_bnet_arena_default_str && s != nullptr) {
        if (static_cast<i64>(s->cap) >= 0) {
            bnet_free_raw(s->data, nullptr, -6, 0);
        }
        bnet_delete_sized(s, sizeof(BnetSsoStr));
    }
}

static void bnet_push_var2(BnetVecSlot* vec, BnetVariant2Entry* entry) {
    u64 idx = static_cast<u64>(reinterpret_cast<u8*>(entry) - vec->data) / 0x58ull;
    u64 cap = vec->cap & kSsoCapMask;
    if (vec->size == cap) {
        bnet_var2_grow(vec, cap + 1);
    }
    u8* dst = vec->data + vec->size * 0x58ull;
    if (dst != nullptr) {
        const u8* src = (idx < vec->size) ? (vec->data + idx * 0x58ull) : reinterpret_cast<const u8*>(entry);
        bnet_var2_copy(dst, src);
    }
    ++vec->size;
    if (entry->has1 != 0 && static_cast<i64>(entry->str.cap) >= 0) {
        bnet_free_raw(entry->str.data, nullptr, -6, 0);
    }
    entry->has1 = 0;
    if (entry->has0 != 0) {
        auto** vtbl = *reinterpret_cast<void***>(entry->slot0);
        reinterpret_cast<void (*)(void*, u32)>(vtbl[0])(entry->slot0, 0);
    }
}

// 0x141BF5A20 (real 0x141BF6620, 265B)
BnetAgentStream* bnet_agent_stream_init(BnetAgentStream* s, u32 flags, u32 initBase) {
    if (initBase != 0) {
        s->vtable = static_cast<BnetStreamVtblHdr*>(g_bnet_agent_vtbl_a);
        s->innerVtable = static_cast<BnetStreamVtblHdr*>(g_bnet_agent_vtbl_b);
        s->fileTag = const_cast<char*>(g_bnet_agent_file);
        s->reserved = 0;
        s->flags = 0;
    }

    auto* bodyPtr = reinterpret_cast<u8*>(&s->body);
    u32 nullFlag = (bodyPtr == nullptr) ? 1u : 0u;
    auto* baseA = reinterpret_cast<BnetStreamBaseView*>(reinterpret_cast<u8*>(s) + s->vtable->baseOffset);
    baseA->vtable = g_bnet_agent_vtbl_c;
    s->pad8 = 0;
    baseA = reinterpret_cast<BnetStreamBaseView*>(reinterpret_cast<u8*>(s) + s->vtable->baseOffset);
    baseA->body = bodyPtr;
    baseA->nullFlag = nullFlag;

    auto* baseB = reinterpret_cast<BnetStreamBaseView*>(reinterpret_cast<u8*>(s) + s->innerVtable->baseOffset + 0x10);
    baseB->vtable = g_bnet_agent_vtbl_d;
    baseB = reinterpret_cast<BnetStreamBaseView*>(reinterpret_cast<u8*>(s) + s->innerVtable->baseOffset + 0x10);
    baseB->body = bodyPtr;
    baseB->nullFlag = nullFlag;

    baseA = reinterpret_cast<BnetStreamBaseView*>(reinterpret_cast<u8*>(s) + s->vtable->baseOffset);
    baseA->vtable = g_bnet_agent_vtbl_e;
    baseA = reinterpret_cast<BnetStreamBaseView*>(reinterpret_cast<u8*>(s) + s->vtable->baseOffset);
    baseA->vtable = g_bnet_agent_vtbl_f;

    s->body.vtable = g_bnet_agent_vtbl_g;
    std::memset(s->body.pad8, 0, sizeof(s->body.pad8));
    bnet_sso_init_empty(&s->body.str);
    s->body.flags = flags;
    return s;
}

// 0x141BF6920 (real 0x141BF7520, 265B)
void bnet_agent_strings_dtor(BnetAgentStrings* s) {
    bnet_free_dyn(&s->buf238);
    bnet_free_dyn(&s->buf210);
    bnet_agent_sub_dtor(s->sub1F8);
    *reinterpret_cast<void**>(s->sub1F8) = g_bnet_agent_sub_vtbl;
    bnet_free_dyn(&s->buf160);
    bnet_agent_sub_dtor(s->sub148);
    *reinterpret_cast<void**>(s->sub148) = g_bnet_agent_sub_vtbl;
    bnet_agent_sub_dtor(s->subC0);
    *reinterpret_cast<void**>(s->subC0) = g_bnet_agent_sub_vtbl;
    bnet_free_dyn(&s->buf28);
    bnet_free_dyn(&s->buf0);
}

// 0x141C2FA30 (real 0x141C30630, 263B)
void bnet_channel_reconnect(BnetChannel* ch, const BnetEndpoint* ep, u32 port, bool useTls) {
    if (ch->sockHandle != 0) {
        bnet_sock_shutdown(ch->sockHandle, 0);
        bnet_sock_close(ch->sockHandle);
        ch->sockHandle = 0;
    }
    bnet_channel_reset(ch);
    if (ch->tlsHandle != 0) {
        bnet_tls_close();
        ch->tlsHandle = 0;
    }
    if (useTls) {
        ch->tlsHandle = bnet_tls_create(ep);
    }
    ch->sockHandle = bnet_sock_create(0);
    bnet_sock_bind_ctx(ch->sockHandle, ch->ctx);

    void* cb = ((ch->cbSlot & 1u) != 0) ? reinterpret_cast<void*>(ch->cbSlot & ~1ull) : &ch->cbSlot;
    if (cb != nullptr) {
        u32 handle = ch->sockHandle;
        auto** vtbl = *reinterpret_cast<void***>(cb);
        reinterpret_cast<void (*)(void*, u32*)>(vtbl[1])(cb, &handle);
    }

    ch->state = 0;
    bnet_addr_assign(ch->addrBuf, ep->host, ep->portOrLen);
    ch->port = port;
    ++ch->seq;
    bnet_sock_connect(ch->sockHandle, ch->tlsHandle, ep->host, static_cast<u16>(port), ch->tlsHandle);
}

// 0x141BB8CA0 (real 0x141BB98A0, 249B)
void bnet_rate_emit_status(u32 code, i32 channelId, i64 nowSec) {
    if (g_bnet_rate_channel_id != channelId) {
        return;
    }
    BnetRateState* st = g_bnet_rate_state;
    if (st == nullptr || st->enabled == 0 || nowSec <= st->lastEmit + 30) {
        return;
    }
    st->lastEmit = nowSec;

    struct RateMsg {
        void* vtable;
        void* fn;
        i32 channelId;
        u32 padC;
        u32 extra;
    } msg{};
    msg.vtable = g_bnet_rate_vtbl;
    msg.channelId = channelId;

    if (code == 0x8000012Du) {
        msg.fn = reinterpret_cast<void*>(bnet_rate_cb_a);
        bnet_rate_emit_a(g_bnet_rate_mgr, g_bnet_rate_ctx, &msg);
    } else {
        msg.fn = reinterpret_cast<void*>(bnet_rate_cb_b);
        bnet_rate_emit_b(g_bnet_rate_mgr, &msg);
    }

    void* obj = ((reinterpret_cast<u64>(msg.vtable) & 1u) != 0)
        ? reinterpret_cast<void*>(reinterpret_cast<u64>(msg.vtable) & ~1ull)
        : &msg;
    if (obj != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*, u32)>(vtbl[0])(obj, 0);
        if ((reinterpret_cast<u64>(msg.vtable) & 1u) != 0) {
            bnet_free_raw(obj, nullptr, -6, 0);
        }
    }
}

// 0x141BEA9C0 (real 0x141BEB5C0, 248B)
void bnet_var2_push_str(BnetVariant2Holder* holder, const BnetSsoStr* src) {
    BnetVariant2Entry entry{};
    entry.has1 = 1;
    bnet_sso_assign(&entry.str, src->data, src->len);
    bnet_push_var2(&holder->vec, &entry);
}

// 0x141BEAAC0 (real 0x141BEB6C0, 241B)
void bnet_var2_push_init(BnetVariant2Holder* holder) {
    BnetVariant2Entry entry{};
    entry.has0 = 1;
    bnet_var2_init(entry.slot0);
    bnet_push_var2(&holder->vec, &entry);
}

// 0x142248680 (real 0x142249280, 241B)
void bnet_arena_msg_dtor(BnetArenaMsg* msg) {
    bnet_free_arena_str(msg->strA);
    bnet_free_arena_str(msg->strB);
    bnet_free_arena_str(msg->strC);
    if (msg != g_bnet_arena_sentinel && msg->sub != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(msg->sub);
        reinterpret_cast<void (*)(void*, i32)>(vtbl[0])(msg->sub, 1);
    }
}

// 0x14222E6F0 (real 0x14222F2F0, 233B)
bool bnet_hex_encode_padded(const BnetHexCtx* ctx, void* out, void* userCtx) {
    BnetHexResult res{};
    res.failed = 1;
    (void)userCtx;

    BnetSsoStr buf{};
    bnet_sso_init_empty(&buf);
    bnet_sso_reserve(&buf, 0);
    buf.data[0] = '\0';
    buf.len = 0;
    bnet_hex_pad(&buf, static_cast<u64>(ctx->size) * 2, ' ');
    bnet_hex_encode(ctx, out, &res);

    bool ok = (res.failed == 0);
    if (!ok && static_cast<i32>(res.code) > 0 && res.handle != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(res.handle);
        reinterpret_cast<void (*)(void*, i32)>(vtbl[2])(res.handle, static_cast<i32>(res.code));
    }
    if (static_cast<i64>(buf.cap) >= 0) {
        bnet_free_raw(buf.data, nullptr, -6, 0);
    }
    return ok;
}

// 0x141C00D00 (real 0x141C01900, 228B)
bool bnet_hmac_sha256_init(BnetHmacCtx* ctx, const u8* key, u64 keyLen) {
    u8 digest[0x20]{};
    const u8* actualKey = key;
    u64 actualLen = keyLen;
    if (keyLen > 0x40) {
        bnet_sha256_init(ctx);
        bnet_sha256_update(ctx, key, keyLen);
        bnet_sha256_final(ctx, digest);
        actualKey = digest;
        actualLen = 0x20;
    }

    std::memset(ctx->ipad, 0x36, 0x40);
    std::memset(ctx->opad, 0x5C, 0x40);
    for (u64 i = 0; i < actualLen; ++i) {
        ctx->ipad[i] ^= actualKey[i];
        ctx->opad[i] ^= actualKey[i];
    }

    bnet_sha256_init(ctx);
    bnet_sha256_update(ctx, ctx->ipad, 0x40);
    return true;
}

// 0x141C4D640 (real 0x141C4E240, 225B)
bool bnet_parse_flag_bitmask(const char* const* names, u32 nameCount, u64* outMask, const char* input) {
    *outMask = 0;
    if (input == nullptr || input[0] == '\0') {
        return true;
    }

    const char* cur = input;
    while (cur != nullptr && cur[0] != '\0') {
        char token[0x80]{};
        bnet_str_tok(&cur, token, sizeof(token), ",", nullptr);
        if (token[0] == '\0') {
            continue;
        }
        bool matched = false;
        for (u32 i = 0; i < nameCount; ++i) {
            if (std::strcmp(names[i], token) == 0) {
                *outMask |= (1ull << i);
                matched = true;
                break;
            }
        }
        if (!matched) {
            return false;
        }
    }
    return true;
}

} // namespace
