#include "wow/bnet.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

struct BnetSmallStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct BnetStatusMsg {
    u32 pad0;
    u32 pad4;
    BnetSmallStr str;
};

struct BnetCbVtbl {
    void (*destroy)(void* self, u32 zero);
    void (*invoke)(void* self, const void* a, const void* b, const void* c);
};

struct BnetCbSlot {
    u64 taggedPtr;
};

struct BnetPendingNode {
    BnetPendingNode* next;
    u32 token;
    u32 padC;
    u8 payload[0x78];
    BnetCbSlot cb;
};

struct BnetPendingMap {
    u64 bucketCount;
    BnetPendingNode** buckets;
};

struct BnetU32Node {
    BnetU32Node* next;
    u32 key;
    u32 padC;
};

struct BnetU32Map {
    u64 bucketCount;
    BnetU32Node** buckets;
    u64 size;
    float maxLoad;
};

struct BnetRefObj {
    void* vtbl;
    volatile LONG strongRefs;
    volatile LONG weakRefs;
};

struct BnetRefVtbl {
    void* pad0[2];
    void (*destroyObj)(void* self);
    void (*deleteSelf)(void* self);
};

struct BnetVarOut {
    u8 kind;
    u8 pad1[7];
    u64 val;
    BnetRefObj* ref;
};

struct BnetVarSrc {
    u8 kind;
    u8 pad1[7];
    void* ptr;
};

struct BnetVarStrSrc {
    const char* data;
    u64 len;
    u8 pad10[0x18];
    u32 tag;
};

struct BnetVarRes {
    u8 ok;
    u8 pad1[7];
    u64 val;
    BnetRefObj* ref;
};

struct BnetBcastNode {
    BnetBcastNode* next;
    u64 pad8;
    BnetCbSlot cb;
};

struct BnetBcastMap {
    u64 bucketCount;
    BnetBcastNode** buckets;
    u64 size;
};

struct BnetBcastOwner {
    u8 pad0[8];
    void* ctx;
    BnetCbSlot fallbackCb;
};

struct BnetTablePair {
    u64 countA;
    BnetBcastNode** bucketsA;
    u8 pad10[0x10];
    u64 countB;
    BnetBcastNode** bucketsB;
};

struct BnetSubInner {
    BnetSubInner* next;
    u32 id;
    u32 padC;
    BnetCbSlot cb;
};

struct BnetSubOuter {
    BnetSubOuter* next;
    i32 groupId;
    u32 padC;
    u64 innerCount;
    BnetSubInner** innerBuckets;
    u64 innerSize;
};

struct BnetSubTable {
    u8 pad0[8];
    u64 outerCount;
    BnetSubOuter** outerBuckets;
};

struct BnetVecOwner {
    u8 pad0[8];
    u8 sub[0x78];
    void** data;
    u64 count;
    u64 cap;
};

struct BnetLogKv {
    const char* key;
    const void* val;
};

struct BnetLogBuf {
    u8 pad0[0x18];
    u8 fastBuf[0x90];
    u8 slowBuf[0x94];
    i32 useFast;
};

struct BnetSessionHolder {
    u8 pad0[0xF8];
    void* svc;
};

struct BnetSessionTail {
    u8 pad0[0x50];
    u8 sub[8];
};

struct BnetLocaleClosure {
    void* vtbl;
    u8 captured;
    u8 pad9[7];
};

u64 bnet_mix_u64(u64 x) {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

u32 bnet_fnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text);
    while (*p != 0) {
        h ^= *p++;
        h *= 0x01000193u;
    }
    return h;
}

void bnet_release_shared(BnetRefObj* rc) {
    if (rc == nullptr) return;
    if (InterlockedDecrement(&rc->strongRefs) == 0) {
        (*reinterpret_cast<BnetRefVtbl**>(rc))->destroyObj(rc);
        if (InterlockedDecrement(&rc->weakRefs) == 0) {
            (*reinterpret_cast<BnetRefVtbl**>(rc))->deleteSelf(rc);
        }
    }
}

void bnet_destroy_cb_slot(BnetCbSlot* slot, void (*freeFn)(void*, const char*, i32)) {
    u64 val = slot->taggedPtr;
    void* target = ((val & 1ULL) != 0)
        ? reinterpret_cast<void*>(val & ~1ULL)
        : slot;
    if (target != nullptr) {
        (*reinterpret_cast<BnetCbVtbl**>(target))->destroy(target, 0);
    }
    if ((val & 1ULL) != 0) {
        freeFn(reinterpret_cast<void*>(val & ~1ULL), nullptr, -6);
    }
    slot->taggedPtr = 1ULL;
}

} // namespace

extern "C" {
extern void* g_bnet_log_sink;
extern const char g_bnet_rehash_vec_path[];
extern const char g_bnet_node_a_path[];
extern const char g_bnet_arr_a_path[];
extern const char g_bnet_node_b_path[];
extern const char g_bnet_arr_b_path[];
extern const char g_bnet_sub_node_path[];
extern const i32 g_bnet_sub_group_ids[4];
extern const char g_bnet_vec_notify_path[];
extern BnetSessionHolder* g_bnet_session_holder;
extern BnetSessionTail* g_bnet_session_tail;
extern void* g_bnet_loc_arg_a;
extern void* g_bnet_loc_arg_b;
extern void* g_bnet_loc_arg_c;
extern void* g_bnet_loc_vtbl;

BnetStatusMsg* aurora_make_status_141ee0c70(BnetStatusMsg* out, u32 code); // 0x141EE1870
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
bool aurora_log_enabled_141c5ab10(void* sink, i32 a, i32 b); // 0x141C5B710
void aurora_log_kv_start_141c48630(void* buf, void* sink, i32 a, i32 b, const char* file, i32 line, i32 c); // 0x141C49230
void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
void* aurora_log_append_u32_140a035b0(void* dst, const BnetLogKv* kv); // 0x140A041B0
void* aurora_log_append_i32_141bb0cd0(void* dst, const BnetLogKv* kv); // 0x141BB18D0
void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
u64 bnet_hash_u32_1401ff830(const u32* key); // 0x1401FF830
void pb_str_ctor_len_140200210(BnetSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
void bnet_var_parse_142264860(BnetVarRes* out, const BnetSmallStr* src); // 0x142264860
void bnet_msg_init_141ed10f0(void* msg); // 0x141ED10F0
void bnet_msg_fini_141ed1a90(void* msg); // 0x141ED1A90
bool bnet_msg_encode_142542080(const void* src, void* msg); // 0x142542080
void bnet_msg_prepare_14220ef60(void* msg); // 0x14220EF60
void bnet_vec_notify_14224f830(void* sub, void* a, void* b); // 0x14224F830
u32 w93c_loc_ctx_1408a5ae0(); // 0x1408A5AE0
const char* w97j_loc_name_1408a53d0(u32 loc); // 0x1408A5FD0
void pb_str_reserve_1401feb10(BnetSmallStr* s, u64 cap); // 0x1401FF710
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void bnet_dispatch_locale_141c002b0(void* s1, void* s2, void* a, void* b, void* c, BnetSmallStr* loc, BnetLocaleClosure* cb); // 0x141C002B0
void BnetNotifySessionStart(void* sessionSub); // 0x141BB1FA0
}

// 0x141C106C0 (real 0x141C112C0, 525B)
void bnet_on_notification_response(BnetPendingMap* map, u64 unused, const u32* tokenPtr, u32 code) {
    (void)unused;
    if (map->buckets != nullptr) {
        u64 idx = bnet_mix_u64(static_cast<u64>(*tokenPtr)) & (map->bucketCount - 1);
        BnetPendingNode* cur = map->buckets[idx];
        while (cur != nullptr && cur->token != *tokenPtr) {
            cur = cur->next;
        }
        if (cur != nullptr) {
            void* cbTarget = ((cur->cb.taggedPtr & 1ULL) != 0)
                ? reinterpret_cast<void*>(cur->cb.taggedPtr & ~1ULL)
                : &cur->cb;
            if (cbTarget == nullptr) {
                return;
            }
            BnetStatusMsg status = {};
            aurora_make_status_141ee0c70(&status, code);
            cbTarget = ((cur->cb.taggedPtr & 1ULL) != 0)
                ? reinterpret_cast<void*>(cur->cb.taggedPtr & ~1ULL)
                : &cur->cb;
            (*reinterpret_cast<BnetCbVtbl**>(cbTarget))->invoke(cbTarget, &status, cur->payload, nullptr);
            if (status.str.cap >= 0) {
                w57a_SMemFree(status.str.data, nullptr, -6);
            }
            return;
        }
    }
    if (aurora_log_enabled_141c5ab10(&g_bnet_log_sink, 0, 0)) {
        BnetLogBuf buf = {};
        aurora_log_kv_start_141c48630(&buf, &g_bnet_log_sink, 0, 0, g_bnet_node_a_path, 0xF8, 0);
        rpc_ostream_write_1402b0160(buf.slowBuf, "Received notification response for notification with no pending request.", 0x48);
        void* dst = (buf.useFast != 0) ? static_cast<void*>(buf.fastBuf) : static_cast<void*>(buf.slowBuf);
        BnetLogKv kvCode = { "code", &code };
        aurora_log_append_u32_140a035b0(dst, &kvCode);
        dst = (buf.useFast != 0) ? static_cast<void*>(buf.fastBuf) : static_cast<void*>(buf.slowBuf);
        BnetLogKv kvTok = { "token", tokenPtr };
        aurora_log_append_i32_141bb0cd0(dst, &kvTok);
        aurora_log_kv_flush_141c5a6f0(&buf);
    }
}

// 0x141BE68C0 (real 0x141BE74C0, 480B)
void bnet_u32_hash_rehash(BnetU32Map* map, u64 minBuckets) {
    float szF = static_cast<float>(map->size);
    u64 need = static_cast<u64>(szF / map->maxLoad);
    if (szF > static_cast<float>(need) * map->maxLoad) {
        ++need;
    }
    if (need < minBuckets) {
        need = minBuckets;
    }
    u64 newCount = 8;
    while (newCount < need) {
        newCount *= 2;
    }
    if (newCount == map->bucketCount && map->buckets != nullptr) {
        return;
    }
    u32 hash = bnet_fnv1a(g_bnet_rehash_vec_path);
    auto** newBuckets = static_cast<BnetU32Node**>(
        w57a_AllocTagged(newCount * sizeof(BnetU32Node*), 0x0B, g_bnet_rehash_vec_path, hash, -6, 0));
    if (newCount != 0) {
        w93_memset_140500610(newBuckets, 0, newCount * sizeof(BnetU32Node*));
    }
    BnetU32Node** oldBuckets = map->buckets;
    if (oldBuckets != nullptr) {
        for (u64 i = 0; i < map->bucketCount; ++i) {
            BnetU32Node* node = oldBuckets[i];
            while (node != nullptr) {
                BnetU32Node* next = node->next;
                u64 idx = bnet_hash_u32_1401ff830(&node->key) & (newCount - 1);
                node->next = newBuckets[idx];
                newBuckets[idx] = node;
                node = next;
            }
        }
    }
    w57a_SMemFree(oldBuckets, g_bnet_rehash_vec_path, -6);
    map->buckets = newBuckets;
    map->bucketCount = newCount;
}

// 0x142263F30 (real 0x142264B30, 460B)
BnetVarOut* bnet_variant_resolve_cb(const BnetVarSrc* src, BnetVarOut* out, BnetCbSlot* cb) {
    if (src->kind != 0) {
        void* target = ((cb->taggedPtr & 1ULL) != 0)
            ? reinterpret_cast<void*>(cb->taggedPtr & ~1ULL)
            : cb;
        using Fn = u32 (*)(void*, const void*);
        u32 val = (*reinterpret_cast<Fn**>(target))[1](target, &src->ptr);
        out->kind = 1;
        out->val = val;
    } else {
        auto* strSrc = static_cast<const BnetVarStrSrc*>(src->ptr);
        BnetSmallStr tmp = {};
        pb_str_ctor_len_140200210(&tmp, strSrc->data, strSrc->len);
        BnetVarRes res = {};
        bnet_var_parse_142264860(&res, &tmp);
        if (tmp.cap >= 0) {
            w57a_SMemFree(tmp.data, nullptr, -6);
        }
        out->kind = res.ok;
        if (res.ok != 0) {
            out->val = static_cast<u32>(res.val);
        } else {
            out->val = res.val;
            out->ref = res.ref;
        }
    }
    bnet_destroy_cb_slot(cb, w57a_SMemFree);
    return out;
}

// 0x141C04F50 (real 0x141C05B50, 451B)
u32 bnet_broadcast_event(BnetBcastOwner* owner, void* arg, const void* encSrc, const BnetBcastMap* map) {
    u8 msgBuf[0x80] = {};
    bnet_msg_init_141ed10f0(msgBuf);
    if (!bnet_msg_encode_142542080(encSrc, msgBuf)) {
        bnet_msg_fini_141ed1a90(msgBuf);
        return 0x80000136u;
    }
    bnet_msg_prepare_14220ef60(msgBuf);
    using FilterFn = bool (*)(void*, void**, void*, void*);
    u32 rc = 0;
    if (map->size != 0 && map->buckets != nullptr) {
        for (u64 i = 0; i < map->bucketCount; ++i) {
            for (BnetBcastNode* node = map->buckets[i]; node != nullptr; node = node->next) {
                void* target = ((node->cb.taggedPtr & 1ULL) != 0)
                    ? reinterpret_cast<void*>(node->cb.taggedPtr & ~1ULL)
                    : &node->cb;
                void* ctxCopy = owner->ctx;
                if (!(*reinterpret_cast<FilterFn**>(target))[1](target, &ctxCopy, arg, msgBuf)) {
                    bnet_msg_fini_141ed1a90(msgBuf);
                    return 0x80000141u;
                }
            }
        }
    }
    void* fb = ((owner->fallbackCb.taggedPtr & 1ULL) != 0)
        ? reinterpret_cast<void*>(owner->fallbackCb.taggedPtr & ~1ULL)
        : &owner->fallbackCb;
    (*reinterpret_cast<FilterFn**>(fb))[1](fb, &owner->ctx, arg, msgBuf);
    bnet_msg_fini_141ed1a90(msgBuf);
    return rc;
}

// 0x141C189A0 (real 0x141C195A0, 449B)
void bnet_two_table_destroy(BnetTablePair* pair) {
    if (pair->bucketsB != nullptr) {
        for (u64 i = 0; i < pair->countB; ++i) {
            BnetBcastNode* node = pair->bucketsB[i];
            while (node != nullptr) {
                BnetBcastNode* next = node->next;
                bnet_destroy_cb_slot(&node->cb, w57a_SMemFree);
                w57a_SMemFree(node, g_bnet_node_b_path, -6);
                node = next;
            }
        }
        w57a_SMemFree(pair->bucketsB, g_bnet_arr_b_path, -6);
        pair->bucketsB = nullptr;
    }
    if (pair->bucketsA != nullptr) {
        for (u64 i = 0; i < pair->countA; ++i) {
            BnetBcastNode* node = pair->bucketsA[i];
            while (node != nullptr) {
                BnetBcastNode* next = node->next;
                bnet_destroy_cb_slot(&node->cb, w57a_SMemFree);
                w57a_SMemFree(node, g_bnet_node_a_path, -6);
                node = next;
            }
        }
        w57a_SMemFree(pair->bucketsA, g_bnet_arr_a_path, -6);
        pair->bucketsA = nullptr;
    }
}

// 0x141C14EF0 (real 0x141C15AF0, 444B)
void bnet_erase_sub_id_all_slots(BnetSubTable* tbl, u32 subId) {
    for (u32 s = 0; s < 4; ++s) {
        if (tbl->outerBuckets == nullptr) continue;
        i32 grp = g_bnet_sub_group_ids[s];
        u64 oIdx = bnet_mix_u64(static_cast<u64>(static_cast<i64>(grp))) & (tbl->outerCount - 1);
        BnetSubOuter* outer = tbl->outerBuckets[oIdx];
        while (outer != nullptr && outer->groupId != grp) {
            outer = outer->next;
        }
        if (outer == nullptr || outer->innerBuckets == nullptr) continue;
        u64 iIdx = bnet_mix_u64(static_cast<u64>(subId)) & (outer->innerCount - 1);
        BnetSubInner** prev = &outer->innerBuckets[iIdx];
        BnetSubInner* cur = *prev;
        while (cur != nullptr && cur->id != subId) {
            prev = &cur->next;
            cur = cur->next;
        }
        if (cur == nullptr) continue;
        BnetSubInner* next = cur->next;
        bnet_destroy_cb_slot(&cur->cb, w57a_SMemFree);
        w57a_SMemFree(cur, g_bnet_sub_node_path, -6);
        *prev = next;
        --outer->innerSize;
    }
}

// 0x14224E1F0 (real 0x14224EDF0, 437B)
void bnet_vec_push_and_notify(BnetVecOwner* owner, void* item) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    u64 srcIdx = static_cast<u64>(reinterpret_cast<void**>(&item) - owner->data);
    u64 oldCap = owner->cap & kCapMask;
    if (owner->count == oldCap) {
        u64 need = oldCap + 1;
        if (need > oldCap) {
            u64 half = (owner->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            u64 delta = (oldCap + half >= need) ? half : 1ULL;
            u64 newCap = oldCap + delta;
            owner->cap = (owner->cap & ~kCapMask) | (newCap & kCapMask);
            u32 h = bnet_fnv1a(g_bnet_vec_notify_path);
            auto** newBuf = static_cast<void**>(
                w57a_AllocTagged(newCap * sizeof(void*), 0x0B, g_bnet_vec_notify_path, h, -6, 0));
            for (u64 i = 0; i < owner->count; ++i) {
                newBuf[i] = owner->data[i];
            }
            if (static_cast<i64>(owner->cap) >= 0) {
                w57a_SMemFree(owner->data, g_bnet_vec_notify_path, -6);
            }
            owner->data = newBuf;
            owner->cap &= kCapMask;
        }
    }
    owner->data[owner->count] = (srcIdx < owner->count) ? owner->data[srcIdx] : item;
    ++owner->count;
    bnet_vec_notify_14224f830(owner->sub, item, item);
}

// 0x141BB8820 (real 0x141BB9420, 431B)
void bnet_init_locale_session() {
    void* svc = g_bnet_session_holder->svc;
    BnetLocaleClosure cb = { &g_bnet_loc_vtbl, 0 };
    const char* loc = w97j_loc_name_1408a53d0(w93c_loc_ctx_1408a5ae0());
    u64 len = 0;
    while (loc[len] != '\0') {
        ++len;
    }
    BnetSmallStr locStr = {};
    locStr.data = locStr.inlineBuf;
    locStr.cap = static_cast<i64>(0x800000000000000FULL);
    pb_str_reserve_1401feb10(&locStr, len);
    if (len != 0) {
        w92_memmove_1404ffe30(locStr.data, loc, len);
    }
    locStr.data[len] = '\0';
    locStr.size = len;

    bnet_dispatch_locale_141c002b0(svc, g_bnet_session_holder->svc, g_bnet_loc_arg_a, g_bnet_loc_arg_b, g_bnet_loc_arg_c, &locStr, &cb);
    if (locStr.cap >= 0) {
        w57a_SMemFree(locStr.data, nullptr, -6);
    }
    BnetCbSlot* slot = reinterpret_cast<BnetCbSlot*>(&cb);
    bnet_destroy_cb_slot(slot, w57a_SMemFree);
    BnetNotifySessionStart(g_bnet_session_tail->sub);
}
