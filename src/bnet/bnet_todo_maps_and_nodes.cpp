#include "wow/bnet.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct BnetSubNode;

struct BnetMapNode {
    BnetMapNode* next;
    u64 key;
    u8 payload[0x1A0];
};

struct BnetMap {
    u64 bucket_count;
    BnetMapNode** buckets;
};

struct BnetKey32Node {
    BnetKey32Node* next;
    u32 key;
    u32 pad0C;
    u8 payload[8];
};

struct BnetSubMapEntry {
    u8 pad00[0x220];
    u64 bucket_count;
    BnetKey32Node** buckets;
    u8 pad230[0x1C8];
};

struct BnetSubMapVec {
    BnetSubMapEntry* data;
    std::size_t count;
};

struct BnetRefBlockVtbl {
    void* slot0;
    void* slot8;
    void (*destroy)(void* self);
    void (*free_self)(void* self);
};

struct BnetRefBlock {
    BnetRefBlockVtbl* vtbl;
    volatile i32 strong;
    volatile i32 weak;
};

struct BnetTripleRef {
    u8 pad00[0x10];
    BnetRefBlock* blk_a;
    u8 pad18[0x18];
    BnetRefBlock* blk_b;
    u8 pad38[0x08];
    BnetRefBlock* blk_c;
};

struct BnetTreeNode {
    BnetTreeNode* parent;
    BnetTreeNode* left;
    BnetTreeNode* right;
    u8 pad18[8];
    u64 key_hi;
    i32 key_lo;
    u32 pad2C;
    void* value;
};

struct BnetTreeData {
    u8 pad00[0x18];
    u8 lock_a[0x20];
    u8 lock_b[0xE0];
    BnetTreeNode* root;
};

struct BnetTreeScope {
    void* mutex;
    u8 pad08[0x10];
    BnetTreeScope* parent;
    BnetTreeData* data;
};

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern u64 bnet_hash_u32_1401ff830(const u32* key); // 0x1401FF830
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void pb_mutex_lock_1403cd560(void* guard); // 0x1403CE160
extern void pb_mutex_unlock_1403cd940(void* guard); // 0x1403CE540
extern void w97h_attr_vec_copy_14191ab60(void* dst, const void* src); // 0x14191B760
extern void BnetSubEnsureEntry(BnetSubNode* self, void* target); // 0x142208BC0
extern void BnetSubLockMutex(void* mutex); // 0x14220B050

extern u8* bnet_map_alloc_node_141bd4700(BnetMap* map, const u64* key); // 0x141BD4700
extern void bnet_entry_copy_a_141bd33e0(void* dst, const void* src); // 0x141BD33E0
extern void bnet_entry_copy_b_141deac00(void* dst, const void* src); // 0x141DEAC00
extern void* bnet_tree_fallback_1421fe8d0(BnetTreeData* data, u64 key_hi, i32 key_lo); // 0x1421FE8D0

static u64 bnet_mix64(u64 k) {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

static void bnet_release_ref_block(BnetRefBlock* blk) {
    if (blk == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&blk->strong), -1) == 1) {
        blk->vtbl->destroy(blk);
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&blk->weak), -1) == 1) {
            blk->vtbl->free_self(blk);
        }
    }
}

struct BnetMapSrcView {
    u8 head[12];
    u8 pad0C[4];
    const char* str_a;
    std::size_t len_a;
    u8 pad20[0x18];
    u32 val_38;
    u8 pad3C[4];
    const char* str_b;
    std::size_t len_b;
    u8 pad50[0x18];
    u8 block_a[0xD0];
    u8 block_b[0x28];
    u8 attr_vec[0x18];
    u8 tail_178[0x14];
    u8 pad18C[4];
    const char* str_c;
    std::size_t len_c;
};

// 0x141BD5C80 (real 0x141BD6880, 364B)
bool bnet_map_insert_copy_141BD5C80(BnetMap* map, const u64* key, const u8* src) {
    if (map->buckets != nullptr) {
        u64 slot = bnet_mix64(*key) & (map->bucket_count - 1u);
        BnetMapNode* cur = map->buckets[slot];
        while (cur != nullptr && cur->key != *key) {
            cur = cur->next;
        }
        if (cur != nullptr) {
            return false;
        }
    }
    auto* dst = reinterpret_cast<BnetMapSrcView*>(bnet_map_alloc_node_141bd4700(map, key));
    const auto* s = reinterpret_cast<const BnetMapSrcView*>(src);
    std::memcpy(dst->head, s->head, sizeof(dst->head));
    tact_str_assign_140200320(&dst->str_a, s->str_a, s->len_a);
    dst->val_38 = s->val_38;
    tact_str_assign_140200320(&dst->str_b, s->str_b, s->len_b);
    bnet_entry_copy_a_141bd33e0(dst->block_a, s->block_a);
    bnet_entry_copy_b_141deac00(dst->block_b, s->block_b);
    if (dst->attr_vec != s->attr_vec) {
        w97h_attr_vec_copy_14191ab60(dst->attr_vec, s->attr_vec);
    }
    std::memcpy(dst->tail_178, s->tail_178, sizeof(dst->tail_178));
    tact_str_assign_140200320(&dst->str_c, s->str_c, s->len_c);
    return true;
}

// 0x141BEC510 (real 0x141BED110, 200B)
void* bnet_submap_find_141BEC510(const BnetSubMapVec* vec, const u32* key) {
    for (std::size_t i = 0; i < vec->count; ++i) {
        const BnetSubMapEntry& e = vec->data[i];
        if (e.buckets == nullptr) {
            continue;
        }
        u64 slot = bnet_hash_u32_1401ff830(key) & (e.bucket_count - 1u);
        BnetKey32Node* cur = e.buckets[slot];
        while (cur != nullptr && cur->key != *key) {
            cur = cur->next;
        }
        if (cur != nullptr) {
            return cur->payload;
        }
    }
    return nullptr;
}

// 0x141C43AA0 (real 0x141C446A0, 199B)
void bnet_triple_ref_dtor_141C43AA0(BnetTripleRef* self) {
    bnet_release_ref_block(self->blk_c);
    bnet_release_ref_block(self->blk_b);
    bnet_release_ref_block(self->blk_a);
    guard_check_icall_nop_1401fe520();
}

// 0x1421FDF90 (real 0x1421FEB90, 271B)
void* bnet_tree_scope_find_1421FDF90(BnetTreeScope* scope, u64 key_hi, i32 key_lo) {
    if (scope->mutex != nullptr) {
        pb_mutex_lock_1403cd560(scope->mutex);
    }
    BnetSubLockMutex(scope->data->lock_b);
    BnetSubLockMutex(scope->data->lock_a);
    BnetTreeNode* sentinel = reinterpret_cast<BnetTreeNode*>(&scope->data->root);
    BnetTreeNode* best = sentinel;
    BnetTreeNode* cur = scope->data->root;
    while (cur != nullptr) {
        if (cur->key_hi < key_hi || (cur->key_hi == key_hi && cur->key_lo < key_lo)) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    void* result = nullptr;
    if (best != sentinel && !(key_hi < best->key_hi || (key_hi == best->key_hi && key_lo < best->key_lo))) {
        result = best->value;
    }
    if (result == nullptr && scope->parent != nullptr) {
        result = bnet_tree_scope_find_1421FDF90(scope->parent, key_hi, key_lo);
    }
    if (result == nullptr) {
        BnetSubEnsureEntry(reinterpret_cast<BnetSubNode*>(scope), reinterpret_cast<void*>(key_hi));
        result = bnet_tree_fallback_1421fe8d0(scope->data, key_hi, key_lo);
    }
    if (scope->mutex != nullptr) {
        pb_mutex_unlock_1403cd940(scope->mutex);
    }
    return result;
}
