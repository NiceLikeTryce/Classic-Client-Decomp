#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct DataRefCntVtbl {
    void (*destroy)(void* self, u32 flags);
    void* slot8;
    void* slot10;
    void (*release)(void* self);
    void* slot20;
    void* slot28;
    void (*release_inner)(void* self);
};

struct DataRefCntObj {
    DataRefCntVtbl* vtbl;
    volatile i32 inner_ref;
    volatile i32 ref_count;
};

struct DataRefPairDtor {
    void* vtbl;
    u8 pad08[0x10];
    DataRefCntObj* outer;
    DataRefCntObj* inner;
};

struct DataRingDeque {
    DataRefCntObj*** chunks;
    u64 map_cap;
    u64 head;
    u64 size;
};

struct DataPoolOwner;

struct DataPoolNode {
    DataPoolNode* next;
    u8 pad08[0x20];
    void* buf;
    u8 pad30[0xD8];
    DataPoolOwner* owner;
};

struct DataPoolOwner {
    u8 pad00[0x1100];
    DataPoolOwner* next;
    i32 ref_count;
};

struct DataPoolWrap {
    u8 pad00[0x18];
    DataPoolNode* node;
};

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern void tact_op_delete_1404fe310(void* p); // 0x1404FEF10
extern const void* net_memchr(const void* buf, i32 ch, u64 len); // 0x1405009C0
extern int MemCmpBytes(const void* a, const void* b, u64 len); // 0x140500C70
extern void tact_dec_dtor_14218ffb0(void* dec); // 0x142190BB0

extern void* g_data_pair_vtbl_142919738; // 0x142919738
extern u8 g_data_big_mutex_1432ad180[8]; // 0x1432AD180
extern DataPoolOwner* g_data_big_owner_head_1432ad178; // 0x1432AD178
extern DataPoolNode* g_data_big_node_head_1432ac070; // 0x1432AC070

// 0x14256C8F0 (real 0x14256D4F0, 250B)
const char* data_http_find_header_14256C8F0(const char* buf, std::size_t len, const char* name, std::size_t occ) {
    std::size_t name_len = std::strlen(name);
    if (name_len == 0u) {
        return nullptr;
    }
    const char* end = buf + len;
    const char* p = buf;
    std::size_t hits = 0u;
    while (p < end && *p != '\0') {
        std::size_t rem = static_cast<std::size_t>(end - p);
        if (name_len <= rem && MemCmpBytes(name, p, name_len) == 0) {
            p += name_len;
            while (p < end && (*p == ' ' || (*p >= '\t' && *p <= '\r'))) {
                ++p;
            }
            if (*p == '\0') {
                --p;
            } else if (*p == ':') {
                if (hits == occ) {
                    ++p;
                    while (p < end && (*p == ' ' || (*p >= '\t' && *p <= '\r'))) {
                        ++p;
                    }
                    return p;
                }
                ++hits;
            }
        }
        const void* nul = net_memchr(p, 0, static_cast<u64>(end - p));
        p = static_cast<const char*>(nul) + 1;
    }
    return nullptr;
}

// 0x142577510 (real 0x142578110, 172B)
void data_deque_clear_refs_142577510(DataRingDeque* dq) {
    u64 cur = dq->head;
    u64 end = cur + dq->size;
    while (cur != end) {
        u64 chunk = (cur >> 3) & (dq->map_cap - 1u);
        u64 inner = cur & 7u;
        DataRefCntObj* obj = dq->chunks[chunk][inner];
        if (obj != nullptr && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&obj->ref_count), -1) == 1) {
            obj->vtbl->destroy(obj, 1u);
        }
        ++cur;
    }
    dq->head = 0u;
    dq->size = 0u;
}

// 0x14254A180 (real 0x14254AD80, 157B)
DataRefPairDtor* data_ref_pair_dtor_14254A180(DataRefPairDtor* self, u32 flags) {
    if (self->inner != nullptr && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&self->inner->inner_ref), -1) == 1) {
        self->inner->vtbl->release_inner(self->inner);
    }
    if (self->outer != nullptr && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&self->outer->ref_count), -1) == 1) {
        self->outer->vtbl->release(self->outer);
    }
    self->vtbl = &g_data_pair_vtbl_142919738;
    if ((flags & 1u) != 0u) {
        if ((flags & 4u) != 0u) {
            guard_check_icall_nop_1401fe520();
        } else {
            tact_op_delete_1404fe310(self);
        }
    }
    return self;
}

// 0x14218F800 (real 0x142190400, 300B)
void data_big_pool_release_14218F800(DataPoolWrap* wrap) {
    DataPoolNode* node = wrap->node;
    if (node == nullptr) {
        return;
    }
    tact_dec_dtor_14218ffb0(node);
    if (node->buf != nullptr) {
        blz_free_14020a400(node->buf);
    }
    tact_mutex_lock_1404e0d10(g_data_big_mutex_1432ad180);
    DataPoolOwner* owner = node->owner;
    if (owner != nullptr && --owner->ref_count == 0) {
        DataPoolOwner* prev = nullptr;
        DataPoolOwner* cur = g_data_big_owner_head_1432ad178;
        while (cur != owner) {
            prev = cur;
            cur = cur->next;
        }
        if (prev != nullptr) {
            prev->next = cur->next;
        } else {
            g_data_big_owner_head_1432ad178 = cur->next;
        }
        cur->next = nullptr;
        DataPoolNode* nprev = nullptr;
        DataPoolNode* ncur = g_data_big_node_head_1432ac070;
        while (ncur != nullptr) {
            DataPoolNode* next = ncur->next;
            if (ncur->owner == owner) {
                if (nprev != nullptr) {
                    nprev->next = next;
                } else {
                    g_data_big_node_head_1432ac070 = next;
                }
                ncur->next = nullptr;
            } else {
                nprev = ncur;
            }
            ncur = next;
        }
        blz_free_sized_14020a260(owner, 0x1110u);
    } else {
        node->next = g_data_big_node_head_1432ac070;
        g_data_big_node_head_1432ac070 = node;
    }
    tact_mutex_unlock_1404e0d40(g_data_big_mutex_1432ad180);
}
