#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct BnetSmallStr {
    char* data;
    u64 size;
    i64 cap;
    char sso[16];
};

struct BnetSubClientHolder {
    void* slot0;
    void* slot1;
    void* slot2;
    void* slot3;
    void* slot4;
    void* slot5;
    void* slot6;
    void* slot7;
    void* slot8;
    void* slot9;
};

struct BnetHashChainNode {
    BnetHashChainNode* next;
    u64 salt;
    i32 key;
    u32 pad;
};

struct BnetHashTable {
    u64 bucketCount;
    BnetHashChainNode** buckets;
    u64 size;
    float maxLoad;
};

struct BnetHeapEntry {
    u64 keyA;
    u64 keyB;
    u8 meta[0x30];
    void* vecData;
    u64 vecCount;
    i64 vecCap;
    i32 optVal;
    u32 pad5C;
    BnetSmallStr optStr;
    u8 hasOpt;
    u8 pad89[7];
    u8 tailFlag;
    u8 pad91[7];
};

struct BnetRecursiveNode;

struct BnetRecursiveSub {
    i32 fieldA;
    i32 fieldB;
    u8 mapObj[0x28];
    u64* pair;
};

struct BnetRecursiveNode {
    i32 fieldA;
    i32 fieldB;
    u8 mapA[0x28];
    BnetRecursiveNode* childA;
    u8 mapB[0x28];
    BnetRecursiveSub* childB;
};

struct BnetRealmStr {
    const char* data;
    u64 len;
};

struct BnetRealmEntry {
    u32 id;
    u8 pad0[0x108];
    u32 version;
    u8 pad1[0x20];
    u32 priority;
    u32 pad2;
    BnetRealmStr subRegion;
    u8 tail[0x10];
};

struct BnetLogStream {
    u8 pad0[0x18];
    u8 fastBuf[0x90];
    u8 slowBuf[0x94];
    i32 useFast;
};

struct BnetKvPair {
    const char* key;
    const void* val;
};

struct BnetCbHolder {
    u64 taggedPtr;
};

struct BnetCbVtbl {
    void (*destroy)(void* self, u32 zero);
    void (*onStatus)(void* self, const void* status, void* tag);
};

struct BnetGuReq {
    u8 pad0[0x10];
    u32 flags;
    u32 pad1;
    BnetSmallStr* cidStr;
    u8 tail[0x30];
};

struct BnetGuSvc {
    u8 pad0[0x38];
    void* front;
    u8 pad1[0xB8];
    void* back;
};

} // namespace

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, i32 line);
void bnl_cert_c_copy_14027d160(void* dst, void* src);
void bnet_entry_destroy_range_14191c610(void* begin, void* end, u8 flag);
void bnet_entry_meta_assign_141bd3490(void* dst, const void* src);
void bnet_entry_vec_assign_141be5dc0(void* dst, const void* src);
void bnet_entry_opt_move_141be8790(void* dst, void* src);
}

namespace {

bool heap_entry_less(const BnetHeapEntry* a, const BnetHeapEntry* b) {
    if (a->keyA != b->keyA) {
        return a->keyA < b->keyA;
    }
    return a->keyB < b->keyB;
}

u32 bnet_fnv1a_path(const char* text) {
    u32 hash = 0x811C9DC5u;
    const unsigned char* cur = reinterpret_cast<const unsigned char*>(text);
    while (*cur != 0) {
        hash ^= static_cast<u32>(*cur);
        hash *= 0x01000193u;
        ++cur;
    }
    return hash;
}

u64 bnet_mix_key(i32 k, u64 salt) {
    u64 x = static_cast<u64>(static_cast<i64>(k));
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x + salt * 0xFFFFULL;
}

void bnet_destroy_cb(BnetCbHolder* holder) {
    u64 tagged = holder->taggedPtr;
    void* target = ((tagged & 1u) != 0)
        ? reinterpret_cast<void*>(tagged & ~1ULL)
        : holder;
    if (target != nullptr) {
        auto* vtbl = *reinterpret_cast<BnetCbVtbl**>(target);
        vtbl->destroy(target, 0);
    }
    if ((tagged & 1u) != 0) {
        w57a_SMemFree(reinterpret_cast<void*>(tagged & ~1ULL), nullptr, -6);
    }
}

void bnet_heap_assign_entry(BnetHeapEntry* dst, BnetHeapEntry* src, u8 flag) {
    dst->keyA = src->keyA;
    dst->keyB = src->keyB;
    bnet_entry_meta_assign_141bd3490(dst->meta, src->meta);
    if (&dst->vecData != &src->vecData) {
        u8* begin = static_cast<u8*>(dst->vecData);
        bnet_entry_destroy_range_14191c610(begin, begin + dst->vecCount * 0xA8u, flag);
        if (dst->vecCap >= 0) {
            w57a_SMemFree(dst->vecData, nullptr, -6);
            dst->vecData = nullptr;
        }
        bnet_entry_vec_assign_141be5dc0(&dst->vecData, &src->vecData);
    }
    u8 hasOpt = src->hasOpt;
    BnetSmallStr tmp = {};
    if (hasOpt != 0) {
        bnl_cert_c_copy_14027d160(&tmp, &src->optStr);
    }
    bnet_entry_opt_move_141be8790(&dst->optVal, &tmp);
    if (hasOpt != 0 && tmp.cap >= 0) {
        w57a_SMemFree(tmp.data, nullptr, -6);
    }
    dst->tailFlag = src->tailFlag;
}

} // namespace

extern "C" {
extern u8 g_bnet_rehash_flag;
extern const char g_bnet_rehash_path[];
extern const char g_bnet_node_path[];
extern const char g_bnet_realm_path[];
extern void* g_bnet_realm_sink;
extern BnetSmallStr** g_bnet_empty_str;
extern void* g_bnet_status_tag;
extern i32 g_bnet_tls_slot;
extern u8 g_bnet_gu_init_flag;
extern void* g_bnet_gu_ctx;

void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, u32 hash, i32 line);
void blz_free_sized_14020a260(void* ptr, std::size_t size);
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);
void w57a_SMemFree(void* ptr, const char* file, i32 line);
void w93_memset_140500610(void* dst, i32 val, std::size_t n);
int MemCmpBytes(const void* a, const void* b, u64 len);
void tact_str_assign_140200320(void* dst, const char* src, std::size_t len);
void bnl_cert_c_copy_14027d160(void* dst, void* src);
void w95n_str_assign2_140383140(void* dst, const void* src);
void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len);
void bnet_entry_destroy_range_14191c610(void* begin, void* end, u8 flag);
void bnet_entry_meta_assign_141bd3490(void* dst, const void* src);
void bnet_entry_vec_assign_141be5dc0(void* dst, const void* src);
void bnet_entry_opt_move_141be8790(void* dst, void* src);
void bnet_node_destroy_a_141c3b410(void* nodePayload);
void w92b_handle_fn_copy_140372570(void* out, void* src);
bool presence_is_connected_141c193a0();
BnetGuSvc* w96b_gu_front_141bb3e20();
BnetGuSvc* w96b_gu_back_141bb4630();
u8 w96b_gu_back_ok_141c038f0(void* back);
void w96b_gu_send_front_141c35530(void* svc, void* req, void* cb);
void w96b_gu_send_back_141c02000(void* svc, void* req, void* cb);
void w96b_gu_cb_ctor_141c2af30(void* mem, void* src);
void w96b_gu_req_init_141f079f0(void* req);
void w96b_gu_req_dtor_141f080a0(void* req);
void* w96b_gu_fmt_cid_142543c30(void* out, void* fmt, u64 val);
void w96b_gu_cid_1402bb970();
void* aurora_make_status_141ee0c70(void* out, u32 code);
bool aurora_log_enabled_141c5ab10(void* sink, i32 a, i32 b);
void aurora_log_kv_start_141c48630(void* buf, void* sink, i32 a, i32 b, const char* file, i32 line, i32 c);
void aurora_log_kv_flush_141c5a6f0(void* buf);
void w95n_rl_kv_rlm_141bb1860(void* os, const void* kv);
void w95n_rl_kv_str_141bac5d0(void* os, const void* kv);
void w95n_rl_rm_141c5a540(void* rl, u32 id);
void w95n_rl_add_141c59de0(void* rl, const void* reg, const void* e);

void bnet_dtor_s9(void* p);
void bnet_dtor_s8(void* p);
void bnet_dtor_s7(void* p);
void bnet_dtor_s6(void* p);
void bnet_dtor_s5(void* p);
void bnet_dtor_s4(void* p);
void bnet_dtor_s3(void* p);
void bnet_dtor_s2(void* p);
void bnet_dtor_s1(void* p);
void bnet_dtor_s0(void* p);
void bnet_heap_entry_move(BnetHeapEntry* dst, BnetHeapEntry* src);
void bnet_rec_map_a_assign(void* dst, const void* src);
void bnet_rec_map_b_assign(void* dst, const void* src);
void bnet_rec_sub_copy(BnetRecursiveSub* dst, const BnetRecursiveSub* src);
void bnet_rec_map_b_dtor(void* map);
void bnet_rec_node_copy_ctor(BnetRecursiveNode* dst, const BnetRecursiveNode* src);
void bnet_gu_cb_invoke();
}

// 0x141C18880 (real 0x141C19480, 816B)
void bnet_sub_client_holder_destroy(BnetSubClientHolder* h) {
    if (h->slot9 != nullptr) {
        bnet_dtor_s9(h->slot9);
        blz_free_sized_14020a260(h->slot9, 0x88u);
    }
    if (h->slot8 != nullptr) {
        bnet_dtor_s8(&h->slot8);
    }
    if (h->slot7 != nullptr) {
        bnet_dtor_s7(h->slot7);
        blz_free_sized_14020a260(h->slot7, 0x40u);
    }
    if (h->slot6 != nullptr) {
        bnet_dtor_s6(h->slot6);
        blz_free_sized_14020a260(h->slot6, 0x48u);
    }
    if (h->slot5 != nullptr) {
        bnet_dtor_s5(&h->slot5);
    }
    if (h->slot4 != nullptr) {
        bnet_dtor_s4(h->slot4);
        blz_free_sized_14020a260(h->slot4, 0x40u);
    }
    if (h->slot3 != nullptr) {
        bnet_dtor_s3(&h->slot3);
    }
    if (h->slot2 != nullptr) {
        bnet_dtor_s2(h->slot2);
        blz_free_sized_14020a260(h->slot2, 0xA8u);
    }
    if (h->slot1 != nullptr) {
        bnet_dtor_s1(&h->slot1);
    }
    if (h->slot0 != nullptr) {
        bnet_dtor_s0(h->slot0);
        blz_free_sized_14020a260(h->slot0, 0xF0u);
    }
}

// 0x142226200 (real 0x142226E00, 816B)
void bnet_hash_table_rehash(BnetHashTable* tbl, u64 minBuckets) {
    float load = tbl->maxLoad;
    float fSize = static_cast<float>(tbl->size);
    u64 need = static_cast<u64>(fSize / load);
    if (fSize > static_cast<float>(need) * load) {
        ++need;
    }
    if (need < minBuckets) {
        need = minBuckets;
    }
    u64 newCap = 8u;
    while (newCap < need) {
        newCap *= 2u;
    }
    if (newCap == tbl->bucketCount && tbl->buckets != nullptr) {
        return;
    }
    u32 hash = (g_bnet_rehash_flag != 0) ? bnet_fnv1a_path(g_bnet_rehash_path) : 0x811C9DC5u;
    u64 bytes = newCap * sizeof(BnetHashChainNode*);
    auto* newBuckets = static_cast<BnetHashChainNode**>(
        w57a_AllocTagged(bytes, 0x0Bu, g_bnet_rehash_path, hash, -6, 0));
    if (newCap != 0) {
        w93_memset_140500610(newBuckets, 0, bytes);
    }
    BnetHashChainNode** oldBuckets = tbl->buckets;
    if (oldBuckets != nullptr) {
        u64 mask = newCap - 1u;
        for (u64 i = 0; i < tbl->bucketCount; ++i) {
            BnetHashChainNode* node = oldBuckets[i];
            while (node != nullptr) {
                BnetHashChainNode* next = node->next;
                u64 idx = bnet_mix_key(node->key, node->salt) & mask;
                node->next = newBuckets[idx];
                newBuckets[idx] = node;
                node = next;
            }
        }
    }
    w57a_SMemFree(oldBuckets, g_bnet_rehash_path, -6);
    tbl->buckets = newBuckets;
    tbl->bucketCount = newCap;
}

// 0x141BCBC30 (real 0x141BCC830, 815B)
void bnet_heap_sift_down(BnetHeapEntry* heap, i64 holeIdx, i64 bottom, BnetHeapEntry* val, u8 flag) {
    i64 top = holeIdx;
    i64 child = holeIdx * 2 + 2;
    while (child < bottom) {
        if (!heap_entry_less(&heap[child], &heap[child - 1])) {
            --child;
        }
        bnet_heap_assign_entry(&heap[holeIdx], &heap[child], flag);
        holeIdx = child;
        child = holeIdx * 2 + 2;
    }
    if (child == bottom) {
        bnet_heap_entry_move(&heap[holeIdx], &heap[bottom - 1]);
        holeIdx = bottom - 1;
    }
    for (i64 parent = (holeIdx - 1) >> 1; holeIdx > top; parent = (holeIdx - 1) >> 1) {
        if (!heap_entry_less(&heap[parent], val)) {
            break;
        }
        bnet_heap_assign_entry(&heap[holeIdx], &heap[parent], flag);
        holeIdx = parent;
    }
    bnet_heap_entry_move(&heap[holeIdx], val);
}

// 0x141C2C1E0 (real 0x141C2CDE0, 768B)
void bnet_gu_send_request(void* owner, void* cbSrc) {
    BnetGuReq req = {};
    w96b_gu_req_init_141f079f0(&req);
    w96b_gu_cid_1402bb970();
    BnetSmallStr fmtStr = {};
    BnetSmallStr* cidVal = static_cast<BnetSmallStr*>(w96b_gu_fmt_cid_142543c30(&fmtStr, owner, 0));
    req.flags |= 1u;
    if (req.cidStr == *g_bnet_empty_str) {
        u32 hash = bnet_fnv1a_path(g_bnet_node_path);
        auto* allocStr = static_cast<BnetSmallStr*>(
            blz_alloc_tagged_14020a0e0(0x28u, 0x0Bu, g_bnet_node_path, hash, 0x862));
        if (allocStr != nullptr) {
            allocStr->size = 0;
            allocStr->cap = static_cast<i64>(0x800000000000000FULL);
            allocStr->data = allocStr->sso;
            allocStr->sso[0] = '\0';
        }
        req.cidStr = allocStr;
    }
    if (req.cidStr != cidVal) {
        tact_str_assign_140200320(req.cidStr, cidVal->data, cidVal->size);
    }
    if (fmtStr.cap >= 0) {
        w57a_SMemFree(fmtStr.data, nullptr, -6);
    }

    struct LocalCb {
        void* fn;
        void* cbData;
        void* owner;
    } localCb = { reinterpret_cast<void*>(bnet_gu_cb_invoke), nullptr, owner };
    w92b_handle_fn_copy_140372570(&localCb.cbData, cbSrc);

    BnetCbHolder cbHolder = { 1u };
    void* mem = w57a_AllocTagged(0x50u, 0x0Bu, nullptr, 0, -6, 0);
    if (mem != nullptr) {
        cbHolder.taggedPtr = reinterpret_cast<u64>(mem) | 1u;
        w96b_gu_cb_ctor_141c2af30(mem, &localCb);
    }
    bnet_destroy_cb(reinterpret_cast<BnetCbHolder*>(&localCb.cbData));

    if (presence_is_connected_141c193a0()) {
        BnetGuSvc* svc = w96b_gu_front_141bb3e20();
        w96b_gu_send_front_141c35530(svc->front, &req, &cbHolder);
    } else {
        BnetGuSvc* backSvc = w96b_gu_back_141bb4630();
        if (w96b_gu_back_ok_141c038f0(backSvc) != 0) {
            BnetGuSvc* svc = w96b_gu_back_141bb4630();
            w96b_gu_send_back_141c02000(svc->back, &req, &cbHolder);
        } else {
            u8 statusBuf[0x20] = {};
            void* status = aurora_make_status_141ee0c70(statusBuf, 0x80000149u);
            void* target = ((cbHolder.taggedPtr & 1u) != 0)
                ? reinterpret_cast<void*>(cbHolder.taggedPtr & ~1ULL)
                : &cbHolder;
            auto* vtbl = *reinterpret_cast<BnetCbVtbl**>(target);
            vtbl->onStatus(target, status, g_bnet_status_tag);
        }
    }
    bnet_destroy_cb(&cbHolder);
    w96b_gu_req_dtor_141f080a0(&req);
}

// 0x141C3AF30 (real 0x141C3BB30, 604B)
BnetRecursiveNode* bnet_rec_node_copy_assign(BnetRecursiveNode* dst, const BnetRecursiveNode* src) {
    dst->fieldA = src->fieldA;
    dst->fieldB = src->fieldB;
    bnet_rec_map_a_assign(dst->mapA, src->mapA);
    bnet_rec_map_b_assign(dst->mapB, src->mapB);

    if (dst->childA == nullptr) {
        if (src->childA != nullptr) {
            u32 hash = bnet_fnv1a_path(g_bnet_node_path);
            auto* node = static_cast<BnetRecursiveNode*>(
                w57a_AllocTagged(0x68u, 0x22u, g_bnet_node_path, hash, 0x98, 0));
            bnet_rec_node_copy_ctor(node, src->childA);
            dst->childA = node;
        }
    } else if (src->childA == nullptr) {
        bnet_node_destroy_a_141c3b410(dst->childA);
        blz_free_sized_14020a260(dst->childA, 0x68u);
        dst->childA = nullptr;
    } else {
        bnet_rec_node_copy_assign(dst->childA, src->childA);
    }

    if (dst->childB == nullptr) {
        if (src->childB != nullptr) {
            u32 hash = bnet_fnv1a_path(g_bnet_node_path);
            auto* sub = static_cast<BnetRecursiveSub*>(
                w57a_AllocTagged(0x38u, 0x22u, g_bnet_node_path, hash, 0xAD, 0));
            bnet_rec_sub_copy(sub, src->childB);
            dst->childB = sub;
        }
    } else if (src->childB == nullptr) {
        if (dst->childB->pair != nullptr) {
            blz_free_sized_14020a260(dst->childB->pair, 8u);
            dst->childB->pair = nullptr;
        }
        bnet_rec_map_b_dtor(dst->childB->mapObj);
        blz_free_sized_14020a260(dst->childB, 0x38u);
        dst->childB = nullptr;
    } else {
        dst->childB->fieldA = src->childB->fieldA;
        dst->childB->fieldB = src->childB->fieldB;
        bnet_rec_map_b_assign(dst->childB->mapObj, src->childB->mapObj);
        if (dst->childB->pair == nullptr) {
            if (src->childB->pair != nullptr) {
                u32 hash = bnet_fnv1a_path(g_bnet_node_path);
                auto* pair = static_cast<u64*>(
                    w57a_AllocTagged(8u, 0x22u, g_bnet_node_path, hash, 0x4F, 0));
                *pair = *src->childB->pair;
                dst->childB->pair = pair;
            }
        } else if (src->childB->pair == nullptr) {
            blz_free_sized_14020a260(dst->childB->pair, 8u);
            dst->childB->pair = nullptr;
        } else {
            *dst->childB->pair = *src->childB->pair;
        }
    }
    return dst;
}

// 0x141C59E40 (real 0x141C5AA40, 602B)
void bnet_realm_merge_entry(void* realmList, BnetRealmEntry* dst, const BnetRealmStr* newSubRegion, const BnetRealmEntry* src) {
    if (src->priority == 0 && dst->priority != 0) {
        u64 cmpLen = (newSubRegion->len < dst->subRegion.len) ? newSubRegion->len : dst->subRegion.len;
        bool sameRegion = (cmpLen == 0 || MemCmpBytes(dst->subRegion.data, newSubRegion->data, cmpLen) == 0)
            && (static_cast<u32>(dst->subRegion.len) == static_cast<u32>(newSubRegion->len));
        if (!sameRegion) {
            if (aurora_log_enabled_141c5ab10(g_bnet_realm_sink, 0, 0)) {
                BnetLogStream log = {};
                aurora_log_kv_start_141c48630(&log, g_bnet_realm_sink, 0, 0, g_bnet_realm_path, 0x71, 0);
                rpc_ostream_write_1402b0160(log.slowBuf, "Not updating realm because better info in other region.", 0x37u);
                void* stream = (log.useFast != 0) ? log.fastBuf : log.slowBuf;
                BnetKvPair kvRealm = { "realm", src };
                w95n_rl_kv_rlm_141bb1860(stream, &kvRealm);
                stream = (log.useFast != 0) ? log.fastBuf : log.slowBuf;
                BnetKvPair kvOld = { "oldSubRegion", &dst->subRegion };
                w95n_rl_kv_str_141bac5d0(stream, &kvOld);
                stream = (log.useFast != 0) ? log.fastBuf : log.slowBuf;
                BnetKvPair kvNew = { "newSubRegion", newSubRegion };
                w95n_rl_kv_str_141bac5d0(stream, &kvNew);
                aurora_log_kv_flush_141c5a6f0(&log);
            }
            return;
        }
    }
    if (dst->version != src->version) {
        w95n_rl_rm_141c5a540(realmList, dst->id);
        w95n_rl_add_141c59de0(realmList, newSubRegion, src);
        return;
    }
    std::memcpy(dst, src, 0x138u);
    w95n_str_assign2_140383140(&dst->subRegion, newSubRegion);
}
