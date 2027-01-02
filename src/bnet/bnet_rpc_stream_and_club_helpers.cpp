#include "wow/bnet.h"

#include <atomic>
#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct BnetTaggedCbVtbl {
    void* slot0;
    void (*invoke)(void* self, void* argA, void* argB, void* argC);
};

struct BnetTaggedCallback {
    u64 taggedPtr;
};

struct BnetStreamHandler {
    void* vtbl;
    u8 header[8];
    BnetTaggedCallback cb;
};

struct BnetArrayHeader {
    u8 pad0[0x20];
    u8 inner[0x38];
    void* items;
    u64 count;
    i64 cap;
    u8 tail[0x20];
};

struct BnetArrayOwner {
    BnetArrayHeader* hdr;
};

struct BnetRangeItem {
    u64 ptr;
    u64 size;
    i64 cap;
};

struct BnetSendOwner {
    u8 pad0[0x18];
    u8 srcA[0xB8];
    u8 srcB[0x78];
    BnetTaggedCallback cb;
};

struct BnetPresenceReq {
    u8 pad0[0x20];
    void* owner;
    u8 pad1[0x08];
    u32 seq;
};

struct BnetPredVtbl {
    void* slot0;
    u8 (*match)(void* self, void* argA, void* argB);
};

struct BnetPredObj {
    BnetPredVtbl* vtbl;
};

struct BnetPredList {
    void* vtbl;
    BnetPredObj** items;
    u64 count;
};

struct BnetRefCountVtbl {
    void (*destroy)(void* self, u32 freeFlag);
};

struct BnetRefCountObj {
    BnetRefCountVtbl* vtbl;
    std::atomic<i32> refs;
};

struct BnetRefHolder {
    u8 pad0[0x10];
    BnetRefCountObj* ctrl;
    u8 pad1[0x10];
    void* buf;
    u8 pad2[0x08];
    i64 cap;
};

struct BnetPresenceEntry {
    u8 pad0[0x18];
    u32 value;
};

struct BnetTreeNode {
    BnetTreeNode* parent;
    BnetTreeNode* left;
    BnetTreeNode* right;
    u8 pad0[0x10];
    u8 payload[8];
};

struct BnetKeyToken {
    u8 pad0[0x28];
    u8 token[8];
    const void* data;
    u64 len;
};

struct BnetKeySlice {
    const void* data;
    u64 len;
};

struct BnetGuidPair {
    u64 high;
    u64 low;
};

struct BnetBlobRef {
    void* vtbl;
    const void* data;
    u64 pad0;
    u32 len;
};

struct BnetClubClient {
    void* vtbl;
    void* state;
    u8* listeners;
};

struct BnetClubEvent {
    u8 pad0[0x20];
    u64 clubId;
    void* fieldA;
    void* fieldB;
};

struct BnetClubRecord {
    u8 pad0[0x03A8];
    void* sub;
};

struct BnetDistInner {
    u8 pad0[0x0170];
    u8 inner[0x3450];
    void* buf;
    u8 pad1[0x08];
    i64 cap;
};

struct BnetDistHolder {
    void* vtbl;
    BnetDistInner* inner;
};

struct BnetSortedItem {
    i32 key;
    u8 pad[0x4C];
};

struct BnetSortedOwner {
    u8 pad0[0x60];
    i32 threshold;
    u8 pad1[0x4C];
    i32 count;
    u8 pad2[4];
    BnetSortedItem* items;
};

struct BnetGlobalCtx {
    u8 pad0[0x10];
    void* svc;
};

struct BnetFallbackCtx {
    u8 pad0[0x30];
    void* fallbackFieldB;
};

BnetTaggedCbVtbl* unwrap_tagged_cb(BnetTaggedCallback* cb, void** outSelf) {
    void* self = ((cb->taggedPtr & 1u) != 0)
        ? reinterpret_cast<void*>(cb->taggedPtr & ~1ULL)
        : cb;
    *outSelf = self;
    return *reinterpret_cast<BnetTaggedCbVtbl**>(self);
}

} // namespace

extern "C" {
extern BnetGlobalCtx* g_bnet_global_ctx;
extern BnetFallbackCtx* g_bnet_fallback_ctx;

void w57a_SMemFree(void* ptr, const char* file, i32 line);
void blz_free_sized_14020a260(void* ptr, std::size_t size);
void w95n_fr_hdr_140a55010(void* hdr);
void w90c_cal_scratch_commit_1409bc2d0(void* hdr);
void w95n_fr_out_dtor_1402bda90(void* out);
void w95n_fr_ent_init_141da1a60(void* ent);
void w95n_fr_ent_dtor_141da2e40(void* ent);
u8 w95n_fr_send_141c52960(void* req, void* out);
u32 w95n_fr_seq_142541fd0();
bool aurora_stream_parse_142541480(const void* payload, void* ctx);
int MemCmpBytes(const void* a, const void* b, u64 len);
void pb_tok_next_142256030(void* hdr);
void HelperDsWriteU32(void* ds, u32 val);
void HelperDsWriteBytes(void* ds, const void* data, u64 len);
void* RpGetPresenceCache(void* svc);
void* RpFindEntityEntry(void* cache, const void* key);
void* aurora_club_state_find_141bec400(void* state, u64 clubId);
void bnet_cb_emit_141bd5d10(void* list, const void* ev);
void tact_str_vec_parse_1403a0f70(void* out, const void* src);
void w96e_dist_inner_dtor_140b676c0(void* p);
u8 w97a_cl_chk_141df7930(void* svc, const void* id);

void bnet_stream_ctx_init(void* ctx);
void bnet_stream_ctx_dtor(void* ctx);
void bnet_array_lock_dtor(void* lock);
void bnet_array_items_dtor(void* begin, void* end, u8 flag);
void bnet_array_sub_dtor(void* inner);
void bnet_array_tail_dtor(void* owner);
void bnet_range_build(BnetRangeItem* out, const void* srcA, const void* srcB);
i32 bnet_guid_match_prefix(const BnetGuidPair* guid, const char* str, u32 len);
void bnet_club_forward_sub(void* sub, const BnetClubEvent* ev);
void bnet_club_prepare_emit(BnetClubClient* client);
void bnet_club_update_fields(BnetClubRecord* rec, void* fieldA, void* fieldB);
void bnet_tree_node_cleanup(void* payload);
void bnet_sorted_erase_at(void* list, i64 idx);
void* bnet_presence_unwrap(void* entry);
}

// 0x141C052F0 (real 0x141C05EF0, 164B)
i32 bnet_parse_and_dispatch(BnetStreamHandler* handler, void* arg, i32 errCode, void* payload) {
    u8 ctx[0x90] = {};
    bnet_stream_ctx_init(ctx);
    if (errCode == 0) {
        if (!aurora_stream_parse_142541480(payload, ctx)) {
            errCode = static_cast<i32>(0x80000136u);
        }
    }
    void* self = nullptr;
    BnetTaggedCbVtbl* vtbl = unwrap_tagged_cb(&handler->cb, &self);
    i32 localErr = errCode;
    vtbl->invoke(self, handler->header, arg, &localErr);
    bnet_stream_ctx_dtor(ctx);
    return 0;
}

// 0x142266930 (real 0x142267530, 132B)
void bnet_array_holder_destroy(BnetArrayOwner* owner, u8 flag) {
    BnetArrayHeader* hdr = owner->hdr;
    if (hdr == nullptr) {
        return;
    }
    bnet_array_lock_dtor(hdr->tail);
    u8* begin = static_cast<u8*>(hdr->items);
    u8* end = begin + hdr->count * 96u;
    bnet_array_items_dtor(begin, end, flag);
    if (hdr->cap >= 0) {
        w57a_SMemFree(hdr->items, nullptr, -6);
        hdr->items = nullptr;
    }
    bnet_array_sub_dtor(hdr->inner);
    bnet_array_tail_dtor(hdr);
    blz_free_sized_14020a260(hdr, 0x90u);
}

// 0x14225EA20 (real 0x14225F620, 132B)
void bnet_send_range_callback(BnetSendOwner* owner) {
    BnetRangeItem range = {};
    bnet_range_build(&range, owner->srcA, owner->srcB);
    u64 sizeArg = range.size;
    u64 ptrArg = range.ptr;
    void* self = nullptr;
    BnetTaggedCbVtbl* vtbl = unwrap_tagged_cb(&owner->cb, &self);
    vtbl->invoke(self, &ptrArg, &sizeArg, nullptr);
    if (range.cap >= 0) {
        w57a_SMemFree(reinterpret_cast<void*>(range.ptr), nullptr, -6);
    }
}

// 0x141C19320 (real 0x141C19F20, 122B)
u8 bnet_send_presence_req(void* owner, void* req, u32* outSeq) {
    *outSeq = w95n_fr_seq_142541fd0();
    BnetPresenceReq hdr = {};
    w95n_fr_hdr_140a55010(&hdr);
    hdr.seq = *outSeq;
    hdr.owner = owner;
    u8 outBuf[0x38] = {};
    u8 ok = 0;
    if (w95n_fr_send_141c52960(req, outBuf) != 0) {
        w90c_cal_scratch_commit_1409bc2d0(&hdr);
        ok = 1;
    }
    w95n_fr_out_dtor_1402bda90(outBuf);
    return ok;
}

// 0x142250D10 (real 0x142251910, 120B)
u8 bnet_pred_list_any(const BnetPredList* list, void* argA, void* argB) {
    for (u64 i = 0; i < list->count; ++i) {
        BnetPredObj* pred = list->items[i];
        if (pred->vtbl->match(pred, argA, argB) != 0) {
            return 1;
        }
    }
    return 0;
}

// 0x141C13EF0 (real 0x141C14AF0, 112B)
void* bnet_ref_holder_scalar_dtor(BnetRefHolder* holder, u32 freeFlag) {
    if (holder->cap >= 0) {
        w57a_SMemFree(holder->buf, nullptr, -6);
    }
    BnetRefCountObj* ctrl = holder->ctrl;
    if (ctrl != nullptr) {
        if (ctrl->refs.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            ctrl->vtbl->destroy(ctrl, 1);
        }
    }
    if ((freeFlag & 1u) != 0) {
        blz_free_sized_14020a260(holder, 0x58u);
    }
    return holder;
}

// 0x141BB3B10 (real 0x141BB4710, 111B)
u32 bnet_presence_query_value(const void* key) {
    u32 result = 0;
    void* cache = RpGetPresenceCache(g_bnet_global_ctx->svc);
    void* entry = RpFindEntityEntry(cache, key);
    if (entry != nullptr) {
        void* svc = bnet_presence_unwrap(entry);
        BnetPresenceEntry ent = {};
        w95n_fr_ent_init_141da1a60(&ent);
        if (w97a_cl_chk_141df7930(svc, &ent) != 0) {
            result = ent.value;
        }
        w95n_fr_ent_dtor_141da2e40(&ent);
    }
    return result;
}

// 0x14221F9D0 (real 0x1422205D0, 108B)
void bnet_tree_cleanup_reverse(BnetTreeNode* sentinel) {
    BnetTreeNode* node = sentinel->left;
    while (node != sentinel) {
        bnet_tree_node_cleanup(node->payload);
        BnetTreeNode* prev = node;
        if (node->right != nullptr) {
            node = node->right;
            while (node->left != nullptr) {
                node = node->left;
            }
        } else {
            BnetTreeNode* parent = node->parent;
            while (node == parent->right) {
                node = parent;
                parent = parent->parent;
            }
            node = (prev->right != parent) ? parent : prev;
        }
    }
}

// 0x142230020 (real 0x142230C20, 106B)
u8 bnet_key_match_and_advance(BnetKeyToken* tok, const BnetKeySlice* key) {
    u64 cmpLen = (key->len < tok->len) ? key->len : tok->len;
    if (cmpLen != 0 && MemCmpBytes(tok->data, key->data, cmpLen) != 0) {
        return 0;
    }
    if (static_cast<u32>(tok->len) != static_cast<u32>(key->len)) {
        return 0;
    }
    pb_tok_next_142256030(tok->token);
    return 1;
}

// 0x141C4CA50 (real 0x141C4D650, 105B)
u8 bnet_guid_matches_token(const BnetGuidPair* guid, void* unused, const char* str) {
    (void)unused;
    u32 len = 0;
    while (str[len] != '\0') {
        ++len;
    }
    if (bnet_guid_match_prefix(guid, str, len) != static_cast<i32>(len)) {
        return 0;
    }
    if (guid->high == 4ULL && guid->low == 0x0400000000000000ULL) {
        return 0;
    }
    return 1;
}

// 0x141C4BD00 (real 0x141C4C900, 103B)
u8 bnet_blob_write_v2(const BnetBlobRef* blob, void* unused, void* ds, u32 version) {
    (void)unused;
    if (version != 2u) {
        return 0;
    }
    if (blob != nullptr) {
        HelperDsWriteU32(ds, blob->len);
        HelperDsWriteBytes(ds, blob->data, blob->len);
    } else {
        HelperDsWriteU32(ds, 0);
    }
    return 1;
}

// 0x141BDA8E0 (real 0x141BDB4E0, 102B)
void bnet_club_dispatch_sub(BnetClubClient* client, void* unusedA, void* unusedB, const BnetClubEvent* ev) {
    (void)unusedA;
    (void)unusedB;
    auto* rec = static_cast<BnetClubRecord*>(aurora_club_state_find_141bec400(client->state, ev->clubId));
    if (rec == nullptr) {
        return;
    }
    if (rec->sub != nullptr) {
        bnet_club_forward_sub(rec->sub, ev);
        return;
    }
    bnet_club_prepare_emit(client);
    bnet_cb_emit_141bd5d10(client->listeners + 0xF0, ev);
}

// 0x141BCCBF0 (real 0x141BCD7F0, 101B)
void bnet_invoke_unpacked_args(
    void (*fn)(void*, void*, void*, u32, void*, void*, void*),
    void** argA,
    void** argB,
    void* argC,
    u32* argD,
    void* argE,
    void* argF,
    void** argG) {
    fn(*argA, *argB, argC, *argD, argE, argF, *argG);
}

// 0x141C57550 (real 0x141C58150, 98B)
void bnet_dist_holder_destroy(BnetDistHolder* holder) {
    BnetDistInner* inner = holder->inner;
    if (inner == nullptr) {
        return;
    }
    if (inner->cap >= 0) {
        w57a_SMemFree(inner->buf, nullptr, -6);
        inner->buf = nullptr;
    }
    w96e_dist_inner_dtor_140b676c0(inner->inner);
    blz_free_sized_14020a260(inner, 0x55B0u);
}

// 0x141BF5830 (real 0x141BF6430, 97B)
void bnet_parse_str_and_invoke(
    void (*fn)(void*, u32, void*, void*, void*),
    void** ownerPtr,
    const u32* codePtr,
    void* argC,
    const void* srcStr,
    void* tailArg) {
    u8 vec[0x18] = {};
    tact_str_vec_parse_1403a0f70(vec, srcStr);
    fn(*ownerPtr, *codePtr, argC, vec, tailArg);
}

// 0x141BDE010 (real 0x141BDEC10, 96B)
void bnet_club_update_and_emit(BnetClubClient* client, void* unusedA, void* unusedB, const BnetClubEvent* ev) {
    (void)unusedA;
    (void)unusedB;
    auto* rec = static_cast<BnetClubRecord*>(aurora_club_state_find_141bec400(client->state, ev->clubId));
    if (rec == nullptr) {
        return;
    }
    void* fieldB = (ev->fieldB != nullptr) ? ev->fieldB : g_bnet_fallback_ctx->fallbackFieldB;
    bnet_club_update_fields(rec, ev->fieldA, fieldB);
    bnet_cb_emit_141bd5d10(client->listeners + 0x2A8, ev);
}

// 0x141C52E90 (real 0x141C53A90, 91B)
void bnet_sorted_erase_past_threshold(BnetSortedOwner* owner) {
    i32 idx = owner->count;
    if (idx <= 0) {
        return;
    }
    BnetSortedItem* cur = owner->items + (idx - 1);
    for (i32 rem = idx; rem > 0; --rem) {
        if (cur->key <= owner->threshold) {
            break;
        }
        --idx;
        --cur;
    }
    if (static_cast<u32>(idx) < static_cast<u32>(owner->count)) {
        bnet_sorted_erase_at(&owner->count, idx);
    }
}
