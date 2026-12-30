// Wave 67 Tier 1 Battle.net Tokenizer / Club final rebuilds (Batch 8).
// 3 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetStr67h {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr67h) == 40, "BnetStr67h size mismatch");

struct BnetStrView67h {
    const char* ptr;
    u64         len;
};

struct BnetFrameVec67h {
    u8* data;
    u64 size;
    u64 capBits;
};

struct BnetVerifyReq67h {
    u8    hdr[16];
    u32   hasBits;
    u32   pad14;
    void* clubId;
    BnetStr67h* ticket;
};

static inline u32 BnetFnv1a32h(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

extern "C" {
    double w67h_strtod(const char* s, const char** endPtr);
    void*  w67h_log_begin(void* rec, i32 level, const char* file, i32 line);
    void*  w67h_log_append(void* rec, const char* txt);
    BnetStr67h* w67h_str_from_view(BnetStr67h* out, const BnetStrView67h* view);
    void*  w67h_log_append_str(void* rec, const BnetStr67h* str);
    void   w67h_log_finish(i32* dummy, void* rec);
    void   w67h_log_dtor(void* rec);
    void   w67h_blz_free(void* ptr, const char* tag, i32 align);

    void   w67h_frame_init(void* slot);
    void   w67h_frame_grow(BnetFrameVec67h* vec, u64 minCap);
    void   w67h_frame_copy(void* dst, const void* src);

    void   w67h_req_verify_init(void* req);
    void   w67h_req_verify_dtor(void* req);
    void*  w67h_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void*  w67h_id_ctor(void* mem);
    void   w67h_id_copy(void* dst, const void* src);
    void   w67h_str_assign(BnetStr67h* dst, const char* data, u64 len);
    u32    w67h_send_verify(void* table, u64 rpcId, const void* req, const void* cb);

    extern BnetStr67h* g_w67h_emptyStr;
    extern void* g_w67h_verifyCbVtbl;
}

extern "C" {

// 0x142259120 (686B)
double BnetProtobufTokenizerParseFloat(const void* strViewRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\io\\tokenizer.cc";
    const auto* view = static_cast<const BnetStrView67h*>(strViewRaw);
    const char* endPtr = nullptr;
    double val = w67h_strtod(view->ptr, &endPtr);
    if (((static_cast<u8>(*endPtr) - 69u) & 0xDFu) == 0u) {
        ++endPtr;
        if (((static_cast<u8>(*endPtr) - 43u) & 0xFDu) == 0u) ++endPtr;
    }
    if (((static_cast<u8>(*endPtr) - 70u) & 0xDFu) == 0u) ++endPtr;
    if (static_cast<u64>(endPtr - view->ptr) != view->len || view->ptr[0] == '-') {
        u8 logBuf[88]{};
        i32 dummy = 0;
        void* rec = w67h_log_begin(logBuf, 2, kFile, 907);
        void* p = w67h_log_append(rec, " Tokenizer::ParseFloat() passed text that could not have been tokenized as a float: ");
        BnetStr67h tmp{};
        w67h_str_from_view(&tmp, view);
        w67h_log_finish(&dummy, w67h_log_append_str(p, &tmp));
        if (tmp.capBits >= 0) w67h_blz_free(tmp.ptr, ".D", -6);
        w67h_log_dtor(logBuf);
    }
    return val;
}

// 0x141BEB400 (488B)
u64 BnetClubPushFrameScope(void* owner) noexcept {
    struct ScopeSlot {
        u64 data[8];
        u8  active;
        u8  pad41[7];
    };
    static_assert(sizeof(ScopeSlot) == 72, "ScopeSlot size mismatch");
    ScopeSlot slots[5]{};
    slots[4].active = 1;
    w67h_frame_init(slots[4].data);

    auto* vec = reinterpret_cast<BnetFrameVec67h*>(static_cast<u8*>(owner) + 48);
    u64 cap = vec->capBits & 0x7FFFFFFFFFFFFFFFuLL;
    u64 idx = static_cast<u64>(reinterpret_cast<u8*>(slots[0].data) - vec->data) / 360uLL;
    if (vec->size == cap) {
        w67h_frame_grow(vec, cap + 1);
    }
    void* dst = vec->data + 360uLL * vec->size;
    if (dst) {
        const void* src = (idx < vec->size) ? static_cast<const void*>(vec->data + 360uLL * idx) : slots[0].data;
        w67h_frame_copy(dst, src);
    }
    ++vec->size;

    u64 res = 0;
    for (i32 i = 4; i >= 0; --i) {
        if (slots[i].active) {
            using DtorFn = u64 (*)(u64*, u64);
            res = reinterpret_cast<DtorFn>(slots[i].data[0])(slots[i].data, 0);
            slots[i].active = 0;
        }
    }
    return res;
}

// 0x141BE3C10 (475B)
bool BnetClubSendTicketVerify(void* svc, const void* clubId, const void* ticketRaw, u8 flag) noexcept {
    static constexpr const char kReqFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
    const auto* ticket = static_cast<const BnetStr67h*>(ticketRaw);
    u32 hash = BnetFnv1a32h(kReqFile);
    BnetVerifyReq67h req{};
    w67h_req_verify_init(&req);
    req.hasBits |= 1u;
    if (!req.clubId) {
        void* mem = w67h_blz_alloc_file(40, 11, kReqFile, hash, 11922);
        req.clubId = mem ? w67h_id_ctor(mem) : nullptr;
    }
    w67h_id_copy(req.clubId, clubId);
    req.hasBits |= 2u;
    if (req.ticket == g_w67h_emptyStr) {
        auto* s = static_cast<BnetStr67h*>(w67h_blz_alloc_file(40, 11, kReqFile, hash, 11966));
        if (s) {
            s->ptr = s->sso;
            s->len = 0;
            s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            s->sso[0] = '\0';
        }
        req.ticket = s;
    }
    if (req.ticket != ticket) {
        w67h_str_assign(req.ticket, ticket->ptr, ticket->len);
    }
    struct InlineCb { void* vtbl; u8 flag; u8 pad[7]; } cb{ g_w67h_verifyCbVtbl, flag, {} };
    void* table = *reinterpret_cast<void**>(static_cast<u8*>(svc) + 24);
    bool ok = w67h_send_verify(table, 0xE273DE0E40000048uLL, &req, &cb) != 0;
    if ((reinterpret_cast<u64>(cb.vtbl) & 1uLL) == 0) {
        using DtorFn = void (*)(void*, u64);
        reinterpret_cast<DtorFn>(static_cast<void**>(cb.vtbl)[0])(&cb, 0);
    } else if (reinterpret_cast<u64>(cb.vtbl) & ~1uLL) {
        auto** obj = reinterpret_cast<void**>(reinterpret_cast<u64>(cb.vtbl) & ~1uLL);
        using DtorFn = void (*)(void**, u64);
        reinterpret_cast<DtorFn>(static_cast<void**>(*obj)[0])(obj, 0);
        w67h_blz_free(obj, nullptr, -6);
    }
    w67h_req_verify_dtor(&req);
    return ok;
}

} // extern "C"

} // namespace wow
