#include "wow/bnet.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr;
struct AuroraShaCtx;
struct RpEntityKey;

namespace {

struct BnetSmallStrBuf {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct BnetSharedCtrl {
    void* vtbl;
    volatile LONG strongRefs;
    volatile LONG weakRefs;
};

struct BnetSharedCtrlVtbl {
    void* pad0[2];
    void (*destroyObj)(void* self);
    void (*deleteSelf)(void* self);
};

struct BnetOptShared {
    u8 isEmpty;
    u8 pad1[7];
    void* ptr;
    BnetSharedCtrl* ctrl;
};

struct BnetOptHolder {
    BnetOptShared value;
    u8 hasCached;
};

struct BnetTaggedFn {
    u64 tagged;
};

struct BnetFnVtbl {
    void (*destroy)(void* self, u32 freeFlag);
    void (*invoke)(void* self, void* out);
};

struct BnetEventKey {
    const char* data;
    u64 len;
};

struct BnetEventPayload {
    u8 pad0[0x18];
    BnetEventKey* key;
};

struct BnetEventOwner {
    u8 pad0[0x20];
    u8 mapArea[0x10];
};

struct BnetPbFieldDesc {
    u8 pad0[0x20];
    const void* baseDesc;
    u8 pad28[4];
    i32 cppTypeIdx;
    i32 label;
    u8 isOneof;
    u8 pad35[0x0B];
    const void* containingType;
    const void* oneofParent;
    const void* messageType;
};

struct BnetPbRepPtrs {
    void** elements;
    i32 currentSize;
    i32 totalSize;
    i32 capacity;
};

struct BnetPbRefl {
    u8 pad0[8];
    const void* descriptor;
    u8 pad10[0x18];
    i32 hasBitsOff;
    u8 pad2C[8];
    i32 oneofCaseOff;
    u8 pad38[0x10];
    void* defaultFactory;
};

struct BnetPbFactoryVtbl {
    void* pad0;
    void* (*getPrototype)(void* self, const void* msgType);
};

struct BnetPbMsgVtbl {
    void (*scalarDelete)(void* self, u32 flag);
    void* pad8;
    void* (*newInstance)(void* self);
};

struct BnetListenerEntry {
    BnetTaggedFn fn;
    u8 pad8[0x20];
};
static_assert(sizeof(BnetListenerEntry) == 0x28, "BnetListenerEntry size");

struct BnetListenerList {
    BnetListenerEntry* data;
    u64 count;
    i64 cap;
};

struct BnetListenerHub {
    u8 pad0[0x60];
    u8 closed;
    u8 pad61[7];
    u8 sourceVec[0x18];
    volatile LONG64 spinLock;
};

struct BnetRuleOwner {
    u8 pad0[8];
    void** rules;
    u64 count;
};

struct BnetRuleVtbl {
    void* pad0;
    bool (*checkConflict)(void* self, void* key, void* ctx);
    bool (*matches)(void* self, void* req, void* ctx);
};

struct BnetPresenceItem {
    u8 pad0[0x18];
    u64 guidLo;
    u64 guidHi;
    u8 pad28[0x10];
    u64 keyExtra;
    u8 pad40[0x180];
};
static_assert(sizeof(BnetPresenceItem) == 0x1C0, "BnetPresenceItem size");

struct BnetPresenceBatch {
    u8 pad0[0x20];
    void* targetArg;
    BnetPresenceItem* items;
    u64 count;
};

struct BnetPresenceAttr {
    u8 pad0[0x10];
    u8 flags;
    u8 pad11[7];
    const void* payload;
};

struct BnetPresenceRec {
    u8 pad0[0x40];
    u32 flags;
    u8 pad44[0x1C];
    const BnetPresenceAttr* attr;
};

struct BnetPresenceGlobal {
    u8 pad0[0x30];
    const BnetPresenceAttr* defaultAttr;
};

struct BnetDelimResult {
    u32 status;
    u32 pad4;
    i64 endOffset;
};

static inline void bnet_shared_inc(BnetOptShared* dst, const BnetOptShared* src) {
    dst->isEmpty = src->isEmpty;
    dst->ptr = src->ptr;
    if (src->isEmpty == 0) {
        dst->ctrl = src->ctrl;
        if (src->ctrl != nullptr) {
            LONG cur = src->ctrl->strongRefs;
            while (cur != 0) {
                LONG prev = InterlockedCompareExchange(&src->ctrl->strongRefs, cur + 1, cur);
                if (prev == cur) return;
                cur = prev;
            }
            dst->ptr = nullptr;
        }
    }
}

static inline void bnet_shared_dec(BnetOptShared* s) {
    if (s->isEmpty == 0 && s->ctrl != nullptr) {
        if (InterlockedDecrement(&s->ctrl->strongRefs) == 0) {
            (*static_cast<BnetSharedCtrlVtbl**>(s->ctrl->vtbl))->destroyObj(s->ctrl);
            if (InterlockedDecrement(&s->ctrl->weakRefs) == 0) {
                (*static_cast<BnetSharedCtrlVtbl**>(s->ctrl->vtbl))->deleteSelf(s->ctrl);
            }
        }
    }
}

static inline void bnet_fn_destroy(BnetTaggedFn* fn, void (*freeFn)(void*, const char*, i32)) {
    u64 raw = fn->tagged;
    void* obj = ((raw & 1ULL) != 0) ? reinterpret_cast<void*>(raw & ~1ULL) : fn;
    if (obj != nullptr) {
        (*static_cast<BnetFnVtbl**>(obj))->destroy(obj, 0);
        if ((raw & 1ULL) != 0) {
            freeFn(reinterpret_cast<void*>(raw & ~1ULL), nullptr, -6);
        }
        fn->tagged = 1;
    }
}

} // namespace

extern "C" {
extern void* g_bnet_hmac_key_ptr;
extern void* g_bnet_hmac_key_ctx;
extern const u8 g_bnet_hmac_const16[16];
extern const u32 g_bnet_pb_cpp_types[];
extern const char g_bnet_list_free_tag[];
extern const char g_bnet_str_free_tag[];
extern BnetPresenceGlobal* g_bnet_presence_global;
extern u32 g_bnet_tls_idx;
extern i32 g_bnet_empty_attr_init;
extern u8 g_bnet_empty_attr_obj;
extern const char* g_bnet_delim_str;
extern void* g_bnet_club_svc_holder;
extern const char g_bnet_cb_log_file[];
extern void* g_bnet_cb_log_vtbl;

void pb_str_reserve_1401feb10(PbSmallStr* s, u64 cap); // 0x1401FF710
i64 bnet_str_find_1401ff840(const char* haystack, u64 hayLen, const char* needle, u64 needleLen); // 0x1401FF840
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
bool bnet_hmac_fetch_key_1402108a0(void* a, void* b, u32 zero, u8* outBuf, u32 wantLen, u32* outLen); // 0x1402108A0
void bnet_str_ncopy_140992940(char* dst, const char* src, u32 maxLen); // 0x140992940
void aurora_sha_init_1420f88e0(AuroraShaCtx* ctx); // 0x1420F94E0
void aurora_sha_update_n_1420f8660(AuroraShaCtx* ctx, const void* data, u64 len); // 0x1420F9260
void aurora_sha_update_1420f8640(AuroraShaCtx* ctx, const char* data); // 0x1420F9240
void aurora_sha_digest_1420f84b0(AuroraShaCtx* ctx, u8* out32); // 0x1420F90B0
void bnet_sha_add_u128_141c01900(AuroraShaCtx* ctx, const u8* buf, u64 len); // 0x141C01900
void w97b_refl_err_142215c30(const void* desc, const void* field, const char* fn, const char* msg); // 0x142216830
void w97b_refl_type_err_142215d10(const void* desc, const void* field, const char* fn, i64 cppType); // 0x142216910
void* pb_refl_mut_raw_1422112c0(const void* refl, void* msg, const void* field); // 0x142211EC0
void pb_refl_clear_oneof_1422310e0(void* oneofAddr, const void* field, void* factory); // 0x1422310E0
void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
void bnet_hub_copy_listeners_14226bb30(BnetListenerList* dst, const void* srcVec); // 0x14226BB30
void bnet_hub_notify_142264370(BnetListenerHub* hub, void* arg); // 0x142264370
void bnet_ev_payload_init_141ea5a90(void* dst, const void* src); // 0x141EA5A90
void bnet_ev_payload_dtor_141ea5c20(void* obj); // 0x141EA5C20
void bnet_ev_map_insert_141bf22a0(void* map, void* outKey, BnetSmallStrBuf* key); // 0x141BF22A0
void w95n_fdp_init_142235e50(void* p); // 0x142235E50
void w95n_fdp_dtor_142236d10(void* p); // 0x142236D10
void* w95n_cl_svc_141bb3330(); // 0x141BB3330
void bnet_guid_unwrap_1406db310(void* out, const void* zeroPair); // 0x1406DB310
void bnet_entry_register_1406fd8c0(const void* keyPair, const void* entry); // 0x1406FD8C0
void bnet_entry_copy_1406eddd0(void* dst, const void* src); // 0x1406EDDD0
void bnet_state_finish_141be5920(void* owner, void* arg); // 0x141BE5920
void* bnet_presence_lookup_141c02540(void* map, void** out, const void* key); // 0x141C02540
void _Init_thread_header(i32* flag); // 0x1404FEC3C
void _Init_thread_footer(i32* flag); // 0x1404FEBDC
int atexit(void (*fn)()); // 0x1404FE934
void bnet_empty_attr_atexit_1404fe934_helper(); // 0x1404FE934
i32 bnet_validate_msg_142262c90(void* ctx, const char* buf, u64 len); // 0x142262C90
void* bnet_entry_find_slot_141be66f0(void* mgr, void** out, const void* key); // 0x141BE66F0
void* RpGetPresenceCache(void* servicePtr); // 0x1406C3950
void* RpFindEntityEntry(void* cache, const RpEntityKey* key); // 0x141C09BE0
void* bnet_entity_get_attr_141c08d70(void* ent); // 0x141C08D70
void* w95n_fr_ent_init_141da1a60(void* p); // 0x141DA1A60
void w95n_fr_ent_dtor_141da2e40(void* p); // 0x141DA2E40
u8 w97a_cl_chk_141df7930(void* svc, const void* id); // 0x141DF7930
void* w97e_attr_key_copy_141da0e10(void* dst, const void* src); // 0x141DA1A10
void* w97e_attr_find_141bf26a0(void* mgr, void* key); // 0x141BF32A0
void bnet_req_buf_init_141f077c0(void* buf); // 0x141F077C0
void bnet_req_buf_dtor_141f07e10(void* buf); // 0x141F07E10
void w96b_gu_cid_1402bb970(); // 0x1402BB970
void* bnet_fmt_pair_a_142543db0(void* os, void* sep, void* arg); // 0x142543DB0
void* bnet_fmt_pair_b_142543220(void* os, void* arg, void* val); // 0x142543220
void* bnet_fmt_sep_142543650(void* os, void* sep); // 0x142543650
void* bnet_fmt_pair_c_1425431a0(void* os, void* arg, void* val); // 0x1425431A0
void w92b_handle_fn_copy_140372570(void* out, void* src); // 0x140372570
void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
void bnet_cb_wrap_ctor_141c2ae00(void* dst, const void* src); // 0x141C2AE00
void bnet_cb_wrap_dtor_141c2b2f0(void* obj); // 0x141C2B2F0
void bnet_req_send_141c2c2c0(void* self, void* buf, BnetTaggedFn* fn); // 0x141C2C2C0
}

// 0x14226A660 (real 0x14226B260, 431B)
BnetOptShared* bnet_resolve_opt_shared(BnetOptHolder* holder, BnetOptShared* out, BnetTaggedFn* fn) {
    BnetOptShared tmpA = {};
    BnetOptShared tmpB = {};
    const BnetOptShared* src;
    u32 flags = 0;

    if (holder->hasCached != 0) {
        bnet_shared_inc(&tmpA, &holder->value);
        src = &tmpA;
        flags = 1;
    } else {
        void* obj = ((fn->tagged & 1ULL) != 0) ? reinterpret_cast<void*>(fn->tagged & ~1ULL) : fn;
        (*static_cast<BnetFnVtbl**>(obj))->invoke(obj, &tmpB);
        src = &tmpB;
        flags = 2;
    }

    bnet_shared_inc(out, src);
    if ((flags & 2u) != 0) {
        bnet_shared_dec(&tmpB);
    }
    if ((flags & 1u) != 0) {
        bnet_shared_dec(&tmpA);
    }
    bnet_fn_destroy(fn, w57a_SMemFree);
    return out;
}

// 0x141C2BB70 (real 0x141C2C770, 415B)
void bnet_submit_logged_request(void* self, BnetEventKey* key, void* payload, void* handler) {
    u8 reqBuf[0x80] = {};
    bnet_req_buf_init_141f077c0(reqBuf);
    w96b_gu_cid_1402bb970();

    void* os = reqBuf;
    void* p0 = bnet_fmt_pair_a_142543db0(os, nullptr, nullptr);
    void* p1 = bnet_fmt_pair_b_142543220(os, p0, key);
    void* p2 = bnet_fmt_sep_142543650(os, p1);
    bnet_fmt_pair_c_1425431a0(os, p2, payload);

    struct ReqClosure {
        void* fn;
        u8 handlerBuf[0x28];
        BnetSmallStrBuf keyStr;
        void* owner;
    } closure = {};
    w92b_handle_fn_copy_140372570(closure.handlerBuf, handler);
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&closure.keyStr), key->data, key->len);
    closure.owner = self;

    BnetTaggedFn fn = { 1 };
    void* mem = w57a_AllocTagged(0x78, 0x0B, nullptr, 0, -6, 0);
    if (mem != nullptr) {
        fn.tagged = reinterpret_cast<u64>(mem) | 1ULL;
        bnet_cb_wrap_ctor_141c2ae00(mem, &closure);
    }
    bnet_cb_wrap_dtor_141c2b2f0(closure.handlerBuf);
    bnet_req_send_141c2c2c0(self, reqBuf, &fn);
    bnet_fn_destroy(&fn, w57a_SMemFree);
    bnet_req_buf_dtor_141f07e10(reqBuf);
}

// 0x141C017B0 (real 0x141C023B0, 399B)
bool bnet_verify_token_digest(void* unused, const char* const* tokenPtr) {
    (void)unused;
    u8 expected[0x30] = {};
    u32 gotLen = 0;
    if (!bnet_hmac_fetch_key_1402108a0(g_bnet_hmac_key_ptr, g_bnet_hmac_key_ctx, 0, expected, 0x30, &gotLen) ||
        gotLen != 0x30) {
        return false;
    }
    char tokenBuf[0x200] = {};
    bnet_str_ncopy_140992940(tokenBuf, *tokenPtr, 0x1FF);
    std::size_t len = std::strlen(tokenBuf);
    if (len > 0x1EF) len = 0x1EF;

    u8 combined[0x200] = {};
    w92_memmove_1404ffe30(combined, tokenBuf, len);
    std::memcpy(combined + len, expected + 0x20, 0x10);

    u8 shaCtx[0x80] = {};
    *reinterpret_cast<u64*>(shaCtx) = ~0ULL;
    bnet_sha_add_u128_141c01900(reinterpret_cast<AuroraShaCtx*>(shaCtx), combined, len + 0x10);
    aurora_sha_update_1420f8640(reinterpret_cast<AuroraShaCtx*>(shaCtx), tokenBuf);
    u8 digest[0x20] = {};
    aurora_sha_digest_1420f84b0(reinterpret_cast<AuroraShaCtx*>(shaCtx), digest);

    u8 outerCtx[0x80] = {};
    *reinterpret_cast<u64*>(outerCtx) = ~0ULL;
    aurora_sha_init_1420f88e0(reinterpret_cast<AuroraShaCtx*>(outerCtx));
    aurora_sha_update_n_1420f8660(reinterpret_cast<AuroraShaCtx*>(outerCtx), expected + 0x20, 0x40);
    aurora_sha_update_n_1420f8660(reinterpret_cast<AuroraShaCtx*>(outerCtx), digest, 0x20);
    u8 finalDigest[0x20] = {};
    aurora_sha_digest_1420f84b0(reinterpret_cast<AuroraShaCtx*>(outerCtx), finalDigest);

    return std::memcmp(expected, finalDigest, 0x20) == 0;
}

// 0x142212A10 (real 0x142213610, 387B)
void* pb_refl_add_message(const BnetPbRefl* refl, void* msg, const BnetPbFieldDesc* field, void* factory) {
    if (field->containingType != refl->descriptor) {
        w97b_refl_err_142215c30(refl->descriptor, field, "AddMessage", "Field does not match message type.");
    }
    if (field->label != 3) {
        w97b_refl_err_142215c30(refl->descriptor, field, "AddMessage",
                                "Field is singular; the method requires a repeated field.");
    }
    if (g_bnet_pb_cpp_types[field->cppTypeIdx] != 10u) {
        w97b_refl_type_err_142215d10(refl->descriptor, field, "AddMessage", 10);
    }
    if (factory == nullptr) {
        factory = refl->defaultFactory;
    }
    if (field->isOneof != 0) {
        pb_refl_clear_oneof_1422310e0(static_cast<u8*>(msg) + refl->oneofCaseOff, field, factory);
        return nullptr;
    }

    auto* rep = static_cast<BnetPbRepPtrs*>(pb_refl_mut_raw_1422112c0(refl, msg, field));
    if (rep->currentSize < rep->totalSize) {
        void* existing = rep->elements[rep->currentSize++];
        if (existing != nullptr) {
            return existing;
        }
    }

    void* proto = (rep->currentSize == 0)
        ? (*static_cast<BnetPbFactoryVtbl**>(factory))->getPrototype(factory, field->messageType)
        : rep->elements[0];
    void* created = (*static_cast<BnetPbMsgVtbl**>(proto))->newInstance(proto);

    if (rep->currentSize == rep->capacity) {
        pb_rep_reserve_1403cdfb0(rep);
        ++rep->totalSize;
    } else if (rep->totalSize == rep->capacity) {
        void* old = rep->elements[rep->currentSize];
        if (old != nullptr) {
            (*static_cast<BnetPbMsgVtbl**>(old))->scalarDelete(old, 1);
        }
    } else if (rep->currentSize < rep->totalSize) {
        rep->elements[rep->totalSize++] = rep->elements[rep->currentSize];
    } else {
        ++rep->totalSize;
    }
    rep->elements[rep->currentSize++] = created;
    return created;
}

// 0x141C4E440 (real 0x141C4F040, 381B)
bool bnet_hmac_sha256_block(u8* out24, const u8* key40, const u8* msg16A, const u8* msg16B, u64 nonce) {
    u8 ipad[64];
    u8 opad[64];
    std::memset(ipad, 0x36, sizeof(ipad));
    std::memset(opad, 0x5C, sizeof(opad));
    for (u32 i = 0; i < 0x28; ++i) {
        ipad[i] ^= key40[i];
        opad[i] ^= key40[i];
    }

    u8 innerCtx[0x80] = {};
    *reinterpret_cast<u64*>(innerCtx) = ~0ULL;
    aurora_sha_init_1420f88e0(reinterpret_cast<AuroraShaCtx*>(innerCtx));
    aurora_sha_update_n_1420f8660(reinterpret_cast<AuroraShaCtx*>(innerCtx), ipad, 0x40);
    aurora_sha_update_n_1420f8660(reinterpret_cast<AuroraShaCtx*>(innerCtx), &nonce, 8);
    aurora_sha_update_n_1420f8660(reinterpret_cast<AuroraShaCtx*>(innerCtx), msg16A, 0x10);
    aurora_sha_update_n_1420f8660(reinterpret_cast<AuroraShaCtx*>(innerCtx), msg16B, 0x10);
    aurora_sha_update_n_1420f8660(reinterpret_cast<AuroraShaCtx*>(innerCtx), g_bnet_hmac_const16, 0x10);
    u8 innerDigest[0x20] = {};
    aurora_sha_digest_1420f84b0(reinterpret_cast<AuroraShaCtx*>(innerCtx), innerDigest);

    u8 outerCtx[0x80] = {};
    *reinterpret_cast<u64*>(outerCtx) = ~0ULL;
    aurora_sha_init_1420f88e0(reinterpret_cast<AuroraShaCtx*>(outerCtx));
    aurora_sha_update_n_1420f8660(reinterpret_cast<AuroraShaCtx*>(outerCtx), opad, 0x40);
    aurora_sha_update_n_1420f8660(reinterpret_cast<AuroraShaCtx*>(outerCtx), innerDigest, 0x20);
    u8 finalDigest[0x20] = {};
    aurora_sha_digest_1420f84b0(reinterpret_cast<AuroraShaCtx*>(outerCtx), finalDigest);
    std::memcpy(out24, finalDigest, 0x18);
    return true;
}

// 0x141BF2530 (real 0x141BF3130, 361B)
void bnet_dispatch_event_keyed(BnetEventOwner* owner, const BnetEventPayload* payload) {
    u64 len = payload->key->len;
    BnetSmallStrBuf keyA = {};
    keyA.data = keyA.inlineBuf;
    keyA.cap = static_cast<i64>(0x800000000000000FULL);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&keyA), len);
    if (len != 0) w92_memmove_1404ffe30(keyA.data, payload->key->data, len);
    keyA.data[len] = '\0';
    keyA.size = len;

    BnetSmallStrBuf keyB = {};
    keyB.data = keyB.inlineBuf;
    keyB.cap = static_cast<i64>(0x800000000000000FULL);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&keyB), len);
    if (len != 0) w92_memmove_1404ffe30(keyB.data, keyA.data, len);
    keyB.data[len] = '\0';
    keyB.size = len;

    u8 evObj[0x80] = {};
    bnet_ev_payload_init_141ea5a90(evObj, payload);
    u8 outKey[0x10] = {};
    bnet_ev_map_insert_141bf22a0(owner->mapArea, outKey, &keyB);
    bnet_ev_payload_dtor_141ea5c20(evObj);

    if (keyB.cap >= 0) w57a_SMemFree(keyB.data, g_bnet_str_free_tag, -6);
    if (keyA.cap >= 0) w57a_SMemFree(keyA.data, g_bnet_str_free_tag, -6);
}

// 0x142213040 (real 0x142213C40, 355B)
void pb_refl_clear_has_bit(const BnetPbRefl* refl, u8* msg, const BnetPbFieldDesc* field) {
    i64 fieldIdx;
    if (field->isOneof == 0) {
        const u8* base = static_cast<const u8*>(field->baseDesc);
        fieldIdx = (reinterpret_cast<const u8*>(field) - *reinterpret_cast<const u8* const*>(base + 0x30)) / 0x88;
    } else {
        const u8* parent = static_cast<const u8*>(field->oneofParent != nullptr ? field->oneofParent : field->containingType);
        fieldIdx = (reinterpret_cast<const u8*>(field) - *reinterpret_cast<const u8* const*>(parent + 0x80)) / 0x88;
    }
    i32 idx = static_cast<i32>(fieldIdx);
    auto* bits = reinterpret_cast<u32*>(msg + refl->hasBitsOff);
    bits[idx >> 5] &= ~(1u << (idx & 31));
}

// 0x142269B50 (real 0x14226A750, 341B)
bool bnet_hub_broadcast_event(BnetListenerHub* hub, void* eventArg) {
    while (InterlockedExchange64(&hub->spinLock, reinterpret_cast<LONG64>(&hub->spinLock)) != 0) {
        YieldProcessor();
    }
    if (hub->closed != 0) {
        hub->spinLock = 0;
        return false;
    }
    BnetListenerList snapshot = {};
    bnet_hub_copy_listeners_14226bb30(&snapshot, hub->sourceVec);
    bnet_hub_notify_142264370(hub, eventArg);
    hub->spinLock = 0;

    for (u64 i = 0; i < snapshot.count; ++i) {
        BnetTaggedFn* fn = &snapshot.data[i].fn;
        void* obj = ((fn->tagged & 1ULL) != 0) ? reinterpret_cast<void*>(fn->tagged & ~1ULL) : fn;
        (*static_cast<BnetFnVtbl**>(obj))->invoke(obj, eventArg);
    }
    for (u64 i = 0; i < snapshot.count; ++i) {
        bnet_fn_destroy(&snapshot.data[i].fn, w57a_SMemFree);
    }
    if (snapshot.cap >= 0) {
        w57a_SMemFree(snapshot.data, g_bnet_list_free_tag, -6);
    }
    return true;
}

// 0x142251230 (real 0x142251E30, 213B)
bool bnet_check_rule_match(const BnetRuleOwner* owner, void* req, const BnetEventPayload* ctx) {
    u64 matchIdx = 0;
    for (; matchIdx < owner->count; ++matchIdx) {
        void* rule = owner->rules[matchIdx];
        if ((*static_cast<BnetRuleVtbl**>(rule))->matches(rule, req, const_cast<BnetEventPayload*>(ctx))) {
            break;
        }
    }
    if (matchIdx == owner->count) {
        return false;
    }
    u8 tmp[0xD0] = {};
    w95n_fdp_init_142235e50(tmp);
    bool ok = true;
    for (u64 i = 0; i < matchIdx; ++i) {
        void* rule = owner->rules[i];
        if ((*static_cast<BnetRuleVtbl**>(rule))->checkConflict(rule, const_cast<BnetEventKey*>(ctx->key), tmp)) {
            ok = false;
            break;
        }
    }
    w95n_fdp_dtor_142236d10(tmp);
    return ok;
}

// 0x141BD7F10 (real 0x141BD8B10, 210B)
void bnet_register_presence_batch(BnetPresenceBatch* batch) {
    void* svc = w95n_cl_svc_141bb3330();
    for (u64 i = 0; i < batch->count; ++i) {
        BnetPresenceItem* item = &batch->items[i];
        u64 guid[3] = { item->guidLo, item->guidHi, 0 };
        u32 typeId = static_cast<u32>(item->guidHi >> 58);
        if (typeId != 0x1Eu && typeId != 0u) {
            u64 zeroPair[2] = {};
            bnet_guid_unwrap_1406db310(guid, zeroPair);
        }
        guid[2] = item->keyExtra;
        bnet_entry_register_1406fd8c0(guid, item);
        bnet_entry_copy_1406eddd0(&item->pad28[0], item);
    }
    bnet_state_finish_141be5920(svc, batch->targetArg);
}

// 0x141BFA3C0 (real 0x141BFAFC0, 210B)
const BnetPresenceAttr* bnet_lookup_presence_attr(u8* owner, const void* key) {
    void* found = nullptr;
    bnet_presence_lookup_141c02540(owner + 0x600, &found, key);
    if (found != nullptr) {
        auto* rec = static_cast<const BnetPresenceRec*>(found);
        if (((rec->flags >> 3) & 1u) != 0) {
            const BnetPresenceAttr* attr = rec->attr != nullptr ? rec->attr : g_bnet_presence_global->defaultAttr;
            if ((attr->flags & 1u) != 0 && attr->payload != nullptr) {
                return attr;
            }
        }
    }
    auto* tls = reinterpret_cast<const i32*>(TlsGetValue(g_bnet_tls_idx));
    if (tls != nullptr && g_bnet_empty_attr_init > tls[0x110 / 4]) {
        _Init_thread_header(&g_bnet_empty_attr_init);
        if (g_bnet_empty_attr_init == -1) {
            atexit(bnet_empty_attr_atexit_1404fe934_helper);
            _Init_thread_footer(&g_bnet_empty_attr_init);
        }
    }
    return reinterpret_cast<const BnetPresenceAttr*>(&g_bnet_empty_attr_obj);
}

// 0x142261FB0 (real 0x142262BB0, 209B)
BnetDelimResult* bnet_parse_framed_message(BnetDelimResult* out, void* ctx, const char* buf, u64 len) {
    const char* delim = g_bnet_delim_str;
    u64 delimLen = (*delim != '\0') ? std::strlen(delim) : 0;
    i64 pos = bnet_str_find_1401ff840(buf, len, delim, delimLen);
    if (pos == -1 || static_cast<i32>(pos) == -1) {
        out->status = (len > 0x2000u) ? 3u : 1u;
        out->endOffset = 0;
        return out;
    }
    i32 err = bnet_validate_msg_142262c90(ctx, buf, len);
    if (err != 0) {
        out->status = static_cast<u32>(err);
        out->endOffset = 0;
        return out;
    }
    out->status = 0;
    out->endOffset = static_cast<i64>(static_cast<i32>(pos)) + static_cast<i64>(delimLen);
    return out;
}

// 0x141BD8B60 (real 0x141BD9760, 208B)
void* bnet_find_entry_payload(void* mgr, const void* key) {
    void* slot = nullptr;
    bnet_entry_find_slot_141be66f0(mgr, &slot, key);
    return (slot != nullptr) ? (static_cast<u8*>(slot) + 0x10) : nullptr;
}

struct BnetClubSvc {
    u8 pad0[8];
    void* attrMgr;
    void* presenceSvc;
};

struct BnetClubAttrBuf {
    u8 pad0[0x10];
    u32 mask;
    u32 pad14;
    u32 id;
    u32 pad1C;
};
static_assert(sizeof(BnetClubAttrBuf) == 0x20, "BnetClubAttrBuf size");

// 0x141BB4640 (real 0x141BB5240, 205B)
bool bnet_entity_has_club_attr(const RpEntityKey* key) {
    auto* svc = static_cast<BnetClubSvc*>(g_bnet_club_svc_holder);
    void* cache = RpGetPresenceCache(svc->presenceSvc);
    void* ent = RpFindEntityEntry(cache, key);
    if (ent == nullptr) return false;

    void* attrObj = bnet_entity_get_attr_141c08d70(ent);
    BnetClubAttrBuf tmpA = {};
    w95n_fr_ent_init_141da1a60(&tmpA);
    u32 id = 0;
    if (w97a_cl_chk_141df7930(attrObj, &tmpA) != 0) {
        id = tmpA.id;
    }
    w95n_fr_ent_dtor_141da2e40(&tmpA);
    if (id == 0) return false;

    BnetClubAttrBuf tmpB = {};
    w95n_fr_ent_init_141da1a60(&tmpB);
    tmpB.mask |= 1u;
    tmpB.id = id;
    u8 keyBuf[0x20] = {};
    void* attrKey = w97e_attr_key_copy_141da0e10(keyBuf, &tmpB);
    void* found = w97e_attr_find_141bf26a0(static_cast<BnetClubSvc*>(g_bnet_club_svc_holder)->attrMgr, attrKey);
    w95n_fr_ent_dtor_141da2e40(&tmpB);
    return found != nullptr;
}
