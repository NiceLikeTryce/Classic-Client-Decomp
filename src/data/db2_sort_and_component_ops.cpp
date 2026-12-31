#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::data {
namespace {

struct CompElementVal {
    std::int32_t a;
    std::int32_t b;
    std::int32_t c;
    std::uint8_t has_c;
    std::uint8_t pad0d[3];
    std::uint8_t flag;
    std::uint8_t pad11[7];
    std::uint64_t ptr;
};
static_assert(offsetof(CompElementVal, c) == 0x08, "CompElementVal::c");
static_assert(offsetof(CompElementVal, has_c) == 0x0C, "CompElementVal::has_c");
static_assert(offsetof(CompElementVal, flag) == 0x10, "CompElementVal::flag");
static_assert(offsetof(CompElementVal, ptr) == 0x18, "CompElementVal::ptr");

struct CompElementNode {
    CompElementNode* next;
    std::int32_t key;
    std::int32_t pad0c;
    CompElementVal val;
};
static_assert(offsetof(CompElementNode, key) == 0x08, "CompElementNode::key");
static_assert(offsetof(CompElementNode, val) == 0x10, "CompElementNode::val");
static_assert(sizeof(CompElementNode) == 48, "CompElementNode size");

struct CompElementMap {
    std::uint64_t bucket_count;
    CompElementNode** buckets;
    std::uint64_t count;
    float max_load;
};

struct CompInsertResult {
    CompElementNode* node;
    CompElementNode** bucket;
    CompElementNode** end;
    bool inserted;
};

struct IntBoolPair {
    std::int32_t key;
    std::uint8_t flag;
    std::uint8_t pad05[3];
};
static_assert(sizeof(IntBoolPair) == 8, "IntBoolPair size");

struct IntBoolVec {
    IntBoolPair* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct IntBoolInsertResult {
    IntBoolPair* it;
    bool inserted;
};

struct Key8I32 {
    std::int32_t key;
    std::uint32_t payload;
};
static_assert(sizeof(Key8I32) == 8, "Key8I32 size");

struct TexOpArea {
    std::uint8_t bytes[32];
};
static_assert(sizeof(TexOpArea) == 32, "TexOpArea size");

struct TexOpAreaVec {
    TexOpArea* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct BakedSlotQuery {
    std::uint64_t z0;
    std::int32_t slot_kind;
    std::int32_t key;
};

struct BakedSlotFnVtbl {
    void (*destroy)(void* self, std::int32_t del);
    void (*invoke)(void* self, const std::uint64_t* item);
};

using u64 = std::uint64_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::uint64_t baked_slot_lookup_1405f2240(BakedSlotQuery* q, std::int32_t* out_idx); // 0x1405F2E40
extern std::uint64_t baked_slot_next_1405f23c0(BakedSlotQuery* q, std::int32_t* idx_io); // 0x1405F2FC0
extern Key8I32* sort_ninther_k8_i32_1405f5790(Key8I32* first, Key8I32* last, std::uint8_t pred); // 0x1405F6390
extern IntBoolPair* int_bool_vec_grow_140601b80(IntBoolVec* vec, std::uint64_t min_cap); // 0x140602780
extern void int_bool_vec_insert_space_140601d10(IntBoolVec* vec, IntBoolPair** out_pair, IntBoolPair* pos, std::uint64_t n); // 0x140602910
extern void comp_map_rehash_140602090(CompElementMap* map, std::uint64_t buckets); // 0x140602C90

std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return h;
}

std::uint64_t fmix64(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

void sift_down_k8(Key8I32* base, std::int64_t hole, std::int64_t count, Key8I32 val) {
    std::int64_t child = 2 * hole + 2;
    while (child < count) {
        if (base[child].key < base[child - 1].key) {
            --child;
        }
        base[hole] = base[child];
        hole = child;
        child = 2 * child + 2;
    }
    if (child == count) {
        base[hole] = base[child - 1];
        hole = child - 1;
    }
    while (hole > 0) {
        const std::int64_t parent = (hole - 1) >> 1;
        if (base[parent].key >= val.key) {
            break;
        }
        base[hole] = base[parent];
        hole = parent;
    }
    base[hole] = val;
}

void call_baked_slot_cb(std::uint64_t* fn_slot, std::int32_t key, std::int32_t slot_kind) {
    BakedSlotQuery q{0, slot_kind, key};
    std::int32_t idx = 0;
    std::uint64_t val = baked_slot_lookup_1405f2240(&q, &idx);
    while (val != 0) {
        void* obj = ((*fn_slot & 1ULL) != 0) ? reinterpret_cast<void*>(*fn_slot & ~1ULL) : fn_slot;
        (*static_cast<BakedSlotFnVtbl**>(obj))->invoke(obj, &val);
        std::int32_t next_idx = idx + 1;
        val = baked_slot_next_1405f23c0(&q, &next_idx);
        idx = next_idx;
    }
}

} // namespace

// 0x1405F5FB0 (477B)
CompInsertResult* ComponentElementMapInsert(CompElementMap* map, CompInsertResult* out,
                                            const std::int32_t* key, const CompElementVal* val) {
    static constexpr const char kTag[] = ".?AU?$chained_hash_node@U?$pair@$$CBHUComponentElement@@@blz@@@blz@@";
    if (map->buckets == nullptr) {
        comp_map_rehash_140602090(map, map->bucket_count);
    }
    auto* node = static_cast<CompElementNode*>(
        w57a_AllocTagged(sizeof(CompElementNode), 11, kTag, fnv1a_cstr(kTag),
                         static_cast<std::int32_t>(0xFFFFFFFAu), 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = *key;
        node->val.a = val->a;
        node->val.b = val->b;
        node->val.has_c = val->has_c;
        if (val->has_c != 0) {
            node->val.c = val->c;
        }
        node->val.flag = val->flag;
        node->val.ptr = val->ptr;
    }
    const std::uint64_t h = fmix64(static_cast<std::uint64_t>(static_cast<std::int64_t>(node->key)));
    CompElementNode** head = &map->buckets[h & (map->bucket_count - 1)];
    CompElementNode** prev = head;
    for (CompElementNode* cur = *head; cur != nullptr; prev = &cur->next, cur = cur->next) {
        if (cur->key == node->key) {
            break;
        }
    }
    if (*prev != nullptr) {
        CompElementNode* existing = *prev;
        node->val.has_c = 0;
        w57a_SMemFree(node, kTag, static_cast<std::int32_t>(0xFFFFFFFAu));
        out->node = existing;
        out->bucket = head;
        out->end = map->buckets + map->bucket_count;
        out->inserted = false;
        return out;
    }
    node->next = nullptr;
    *prev = node;
    ++map->count;
    const float load = static_cast<float>(map->count) / static_cast<float>(map->bucket_count);
    if (load > map->max_load) {
        comp_map_rehash_140602090(map, map->bucket_count * 2);
        const std::uint64_t h2 = fmix64(static_cast<std::uint64_t>(static_cast<std::int64_t>(node->key)));
        head = &map->buckets[h2 & (map->bucket_count - 1)];
    }
    out->node = node;
    out->bucket = head;
    out->end = map->buckets + map->bucket_count;
    out->inserted = true;
    return out;
}

// 0x1405F5DF0 (445B)
IntBoolInsertResult* SortedIntBoolInsert(IntBoolVec* vec, IntBoolInsertResult* out,
                                         const std::int32_t* key, const std::uint8_t* flag) {
    static constexpr const char kTag[] = ".?AU?$pair@H_N@blz@@";
    const std::int32_t k = *key;
    IntBoolPair elem{};
    elem.key = k;
    elem.flag = *flag;
    IntBoolPair* lo = vec->data;
    IntBoolPair* hi = vec->data + vec->count;
    while (lo != hi) {
        const std::ptrdiff_t mid = (hi - lo) / 2;
        if (lo[mid].key >= k) {
            hi = lo + mid;
        } else {
            lo += mid + 1;
        }
    }
    const std::uint64_t idx = static_cast<std::uint64_t>(lo - vec->data);
    if (lo == vec->data + vec->count) {
        const std::uint64_t cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
        if (vec->count == cap && cap + 1 >= cap) {
            IntBoolPair* mem = int_bool_vec_grow_140601b80(vec, cap + 1);
            for (std::uint64_t i = 0; i < vec->count; ++i) {
                mem[i] = vec->data[i];
            }
            if (static_cast<std::int64_t>(vec->cap_flags) >= 0) {
                w57a_SMemFree(vec->data, kTag, static_cast<std::int32_t>(0xFFFFFFFAu));
            }
            vec->data = mem;
            vec->cap_flags &= 0x7FFFFFFFFFFFFFFFULL;
        }
        vec->data[vec->count++] = elem;
        out->it = vec->data + idx;
        out->inserted = true;
        return out;
    }
    if (k >= lo->key) {
        out->it = lo;
        out->inserted = false;
        return out;
    }
    IntBoolPair* pair[2]{};
    int_bool_vec_insert_space_140601d10(vec, pair, lo, 1);
    if (pair[0] == pair[1]) {
        if (pair[1] != nullptr) {
            *pair[1] = elem;
        }
    } else {
        pair[0]->key = elem.key;
        pair[0]->flag = elem.flag;
    }
    out->it = vec->data + idx;
    out->inserted = true;
    return out;
}

// 0x1405F5530 (446B)
void IntrosortKey8I32(Key8I32* first, Key8I32* last, std::int64_t depth, std::uint8_t pred) {
    while ((last - first) > 32 && depth > 0) {
        Key8I32* mid = sort_ninther_k8_i32_1405f5790(first, last, pred);
        Key8I32 pivot = *mid;
        *mid = *(last - 1);
        *(last - 1) = pivot;
        Key8I32* lo = first;
        Key8I32* hi = last - 1;
        Key8I32* eq_lo = first;
        Key8I32* eq_hi = last - 1;
        for (;;) {
            while (lo->key < pivot.key) {
                ++lo;
            }
            do {
                --hi;
            } while (pivot.key < hi->key && hi != first);
            if (lo >= hi) {
                break;
            }
            Key8I32 tmp = *lo;
            *lo = *hi;
            *hi = tmp;
            if (lo->key == pivot.key) {
                Key8I32 t = *eq_lo;
                *eq_lo++ = *lo;
                *lo = t;
            }
            if (hi->key == pivot.key) {
                --eq_hi;
                Key8I32 t = *hi;
                *hi = *eq_hi;
                *eq_hi = t;
            }
            ++lo;
        }
        Key8I32* p_left = lo - 1;
        Key8I32* p_right = lo + 1;
        Key8I32 tmp = *lo;
        *lo = *(last - 1);
        *(last - 1) = tmp;
        for (Key8I32* i = first; i + 1 < eq_lo; ++i, --p_left) {
            Key8I32 t = *i;
            *i = *p_left;
            *p_left = t;
        }
        for (Key8I32* j = last - 2; j > eq_hi; --j, ++p_right) {
            Key8I32 t = *p_right;
            *p_right = *j;
            *j = t;
        }
        depth >>= 1;
        IntrosortKey8I32(first, p_left + 1, depth, pred);
        first = p_right;
    }
    const std::int64_t count = last - first;
    if (count <= 32) {
        for (Key8I32* cur = first + 1; cur < last; ++cur) {
            Key8I32 val = *cur;
            Key8I32* dst = cur;
            while (dst != first && val.key < (dst - 1)->key) {
                *dst = *(dst - 1);
                --dst;
            }
            *dst = val;
        }
        return;
    }
    for (std::int64_t root = (count >> 1) - 1; root >= 0; --root) {
        Key8I32 val = first[root];
        std::int64_t hole = root;
        std::int64_t child = 2 * root + 2;
        while (child < count) {
            if (first[child].key < first[child - 1].key) {
                --child;
            }
            first[hole] = first[child];
            hole = child;
            child = 2 * child + 2;
        }
        if (child == count) {
            first[hole] = first[child - 1];
            hole = child - 1;
        }
        while (hole > root) {
            const std::int64_t parent = (hole - 1) >> 1;
            if (first[parent].key >= val.key) {
                break;
            }
            first[hole] = first[parent];
            hole = parent;
        }
        first[hole] = val;
    }
    for (std::int64_t n = count; n > 1; ) {
        --n;
        Key8I32 val = first[n];
        first[n] = first[0];
        sift_down_k8(first, 0, n, val);
    }
}

// 0x140604F40 (541B)
void TexOpAreaVecMoveOrCopy(TexOpAreaVec* dst, TexOpAreaVec* src) {
    static constexpr const char kTag[] = ".?AUTexOpArea@texture_composition@@";
    if (static_cast<std::int64_t>(src->cap_flags) >= 0) {
        dst->data = src->data;
        dst->count = src->count;
        dst->cap_flags = src->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
        src->data = nullptr;
        src->count = 0;
        src->cap_flags &= 0x8000000000000000ULL;
        return;
    }
    dst->count = 0;
    const std::uint64_t n = src->count;
    const std::uint64_t dst_cap = dst->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (n > dst_cap || static_cast<std::int64_t>(dst->cap_flags) >= 0) {
        dst->data = static_cast<TexOpArea*>(
            w57a_AllocTagged(static_cast<std::uint32_t>(n) * 32u, 11, kTag, fnv1a_cstr(kTag),
                             static_cast<std::int32_t>(0xFFFFFFFAu), 0));
        dst->cap_flags = n & 0x7FFFFFFFFFFFFFFFULL;
    }
    if (n != 0) {
        std::memcpy(dst->data, src->data, n * sizeof(TexOpArea));
    }
    dst->count = n;
}

// 0x140601D10 (496B)
void CharComponentForEachBakedSlot(std::int32_t key, std::uint64_t* fn_slot) {
    call_baked_slot_cb(fn_slot, key, 0);
    call_baked_slot_cb(fn_slot, key, 1);
    void* obj = ((*fn_slot & 1ULL) != 0) ? reinterpret_cast<void*>(*fn_slot & ~1ULL) : fn_slot;
    if (obj != nullptr && *fn_slot != 1ULL) {
        (*static_cast<BakedSlotFnVtbl**>(obj))->destroy(obj, 0);
        if ((*fn_slot & 1ULL) != 0) {
            w57a_SMemFree(obj, nullptr, static_cast<std::int32_t>(0xFFFFFFFAu));
        }
        *fn_slot = 1ULL;
    }
}

} // namespace wow::data
