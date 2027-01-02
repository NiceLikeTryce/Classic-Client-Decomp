#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct IntrusiveLink {
    IntrusiveLink* prev;
    std::uintptr_t next_tagged;
};

struct HashBucket {
    std::int32_t link_offset;
    std::uint32_t pad04;
    IntrusiveLink head;
};

struct UiHashTable {
    std::uint8_t pad00[0x28];
    std::uint64_t array_hdr;
    HashBucket* buckets;
    std::uint8_t pad38[0x10];
    std::uint32_t mask;
};

static_assert(sizeof(HashBucket) == 0x18);
static_assert(offsetof(UiHashTable, buckets) == 0x30);
static_assert(offsetof(UiHashTable, mask) == 0x48);

inline IntrusiveLink* link_of(std::uintptr_t node, std::int32_t off) {
    return reinterpret_cast<IntrusiveLink*>(node + static_cast<std::intptr_t>(off));
}

inline IntrusiveLink* prev_link_ptr(IntrusiveLink* lnk, std::int32_t off) {
    if ((lnk->next_tagged & 1U) != 0 || lnk->next_tagged == 0) {
        return reinterpret_cast<IntrusiveLink*>(lnk->next_tagged & ~std::uintptr_t(1));
    }
    const auto base = static_cast<std::intptr_t>(off) - static_cast<std::intptr_t>(lnk->prev->next_tagged);
    return reinterpret_cast<IntrusiveLink*>(lnk->next_tagged + base);
}

inline void unlink_node(std::uintptr_t node, std::int32_t off) {
    if ((node & 1U) != 0 || node == 0) return;
    IntrusiveLink* lnk = link_of(node, off);
    if (lnk->prev == nullptr) return;
    IntrusiveLink* target = prev_link_ptr(lnk, off);
    target->prev = lnk->prev;
    lnk->prev->next_tagged = lnk->next_tagged;
    lnk->prev = nullptr;
    lnk->next_tagged = 0;
}

inline void splice_into_temp(HashBucket& bucket, HashBucket& temp) {
    if (bucket.head.prev == &bucket.head) return;
    IntrusiveLink* first = bucket.head.prev;
    IntrusiveLink* last = reinterpret_cast<IntrusiveLink*>(bucket.head.next_tagged);
    temp.head.next_tagged = bucket.head.next_tagged;
    temp.head.prev = first;
    last->prev = &temp.head;
    bucket.head.prev = &bucket.head;
    bucket.head.next_tagged = reinterpret_cast<std::uintptr_t>(&bucket.head) | 1U;
}

inline void resize_table_impl(UiHashTable* table, std::uint32_t new_bucket_count, void (*grow_fn)(void*, std::uint32_t), void (*clear_fn)(void*)) {
    const std::uint32_t old_count = table->mask + 1;
    HashBucket temp{};
    temp.link_offset = 0x28;
    temp.head.prev = &temp.head;
    temp.head.next_tagged = reinterpret_cast<std::uintptr_t>(&temp.head) | 1U;

    for (std::uint32_t i = 0; i < old_count; ++i) {
        HashBucket& b = table->buckets[i];
        if (b.link_offset == temp.link_offset) {
            splice_into_temp(b, temp);
        }
    }

    grow_fn(&table->array_hdr, new_bucket_count);
    for (std::uint32_t i = 0; i < new_bucket_count; ++i) {
        HashBucket& b = table->buckets[i];
        if (b.link_offset != 0x28) {
            clear_fn(&b);
            b.link_offset = 0x28;
            b.head.prev = &b.head;
            b.head.next_tagged = reinterpret_cast<std::uintptr_t>(&b.head) | 1U;
        }
    }

    table->mask = new_bucket_count - 1;
    while ((temp.head.next_tagged & 1U) == 0 && temp.head.next_tagged != 0) {
        const std::uintptr_t node = temp.head.next_tagged;
        const auto hash = *reinterpret_cast<const std::uint32_t*>(node + 0x50);
        HashBucket& dst = table->buckets[hash % table->mask];
        unlink_node(node, dst.link_offset);
        IntrusiveLink* lnk = link_of(node, dst.link_offset);
        lnk->prev = dst.head.prev;
        lnk->next_tagged = dst.head.prev->next_tagged;
        dst.head.prev->next_tagged = node;
        dst.head.prev = lnk;
    }
    unlink_node(temp.head.next_tagged, temp.link_offset);
}

} // namespace

extern "C" {

extern void sub_1417C5E50(void* arr, std::uint32_t new_count); // 0x1417c5e50
extern void sub_14175D270(void* arr, std::uint32_t new_count); // 0x14175d270
extern void sub_140270180(void* bucket); // 0x140270180

// 0x1417bfa40 (1014B) - ui_resize_hash_table_a
void ui_resize_hash_table_a(UiHashTable* table, std::uint32_t new_bucket_count) {
    resize_table_impl(table, new_bucket_count, sub_1417C5E50, sub_140270180);
}

// 0x141757d70 (1014B) - ui_resize_hash_table_b
void ui_resize_hash_table_b(UiHashTable* table, std::uint32_t new_bucket_count) {
    resize_table_impl(table, new_bucket_count, sub_14175D270, sub_140270180);
}

} // extern "C"
