#include "wow/unit.h"

#include <cstdint>

extern "C" {
void sub_1401FE520(void* guid);                                      // 0x1401FE520
void sub_1412A5B10(void* obj, std::uint32_t flag);                   // 0x1412A5B10
void sub_14148B1E0(void* table, void* obj);                          // 0x14148B1E0
void sub_141489CF0(void* mgr, void* obj, std::uint32_t hash);        // 0x141489CF0
void* g_object_mgr_141FD3678;                                        // 0x141FD3678
}

// unit 0x141489330 (602B): look up a GUID in the active object hash table or promote it from the pending table.
namespace {

struct HashBucket {
    std::int32_t link_offset;
    std::uint32_t pad04;
    std::uint64_t pad08;
    std::uint8_t* head;
};
static_assert(sizeof(HashBucket) == 24, "HashBucket size mismatch");

struct LinkNode {
    LinkNode* next;
    std::uintptr_t prev_encoded;
};

struct WorldObj {
    std::uint8_t pad00[0x50];
    std::uint32_t hash;
    std::uint32_t pad54;
    std::uint64_t guid_lo;
    std::uint64_t guid_hi;
    LinkNode pending_link;
    std::uint8_t pad78[0x14C - 0x78];
    std::uint32_t flags;
};

struct ObjectMgr {
    std::uint8_t pad00[0x30];
    HashBucket* active_buckets;
    std::uint8_t pad38[0x10];
    std::uint32_t active_bucket_count;
    std::uint32_t pad4C;
    std::uint8_t pending_table[0x30];
    HashBucket* pending_buckets;
    std::uint8_t pad88[0x10];
    std::uint32_t pending_bucket_count;
    std::uint8_t pad9C[0x1A8 - 0x9C];
    std::int32_t extra_link_off;
};

inline std::uint32_t hash_guid(std::uint64_t lo, std::uint64_t hi) {
    const std::uint64_t mix = lo * 0xD6D018F5ULL + hi * 0xA2AA033BULL;
    return static_cast<std::uint32_t>((mix >> 32) + mix);
}

inline WorldObj* find_in_table(HashBucket* buckets, std::uint32_t bucket_count, std::uint32_t h, std::uint64_t lo, std::uint64_t hi) {
    if (bucket_count == 0xFFFFFFFFU) {
        return nullptr;
    }
    HashBucket* b = &buckets[h % bucket_count];
    std::uint8_t* cur = b->head;
    while (cur != nullptr && (reinterpret_cast<std::uintptr_t>(cur) & 1ULL) == 0) {
        auto* obj = reinterpret_cast<WorldObj*>(cur);
        if (obj->hash == h && obj->guid_lo == lo && obj->guid_hi == hi) {
            return obj;
        }
        cur = *reinterpret_cast<std::uint8_t**>(cur + b->link_offset + 8);
    }
    return nullptr;
}

inline void unlink_pending(LinkNode* node) {
    LinkNode* next = node->next;
    if (next == nullptr) {
        return;
    }
    std::uintptr_t prev_raw = node->prev_encoded;
    LinkNode** back = nullptr;
    if ((prev_raw & 1ULL) != 0 || prev_raw == 0) {
        back = reinterpret_cast<LinkNode**>(prev_raw & ~1ULL);
    } else {
        auto* prev_base = reinterpret_cast<std::uint8_t*>(prev_raw);
        std::ptrdiff_t off = reinterpret_cast<std::uint8_t*>(node) - reinterpret_cast<std::uint8_t*>(next);
        back = reinterpret_cast<LinkNode**>(prev_base + off);
    }
    *back = next;
    node->next->prev_encoded = node->prev_encoded;
    node->next = nullptr;
    node->prev_encoded = 0;
}

} // namespace

// 0x141489330 (602B) - unit_find_or_promote_object
extern "C" void* unit_find_or_promote_object_141489330(const std::uint64_t* in_guid, std::uint32_t* out_newly_added) {
    *out_newly_added = 0;
    sub_1401FE520(const_cast<std::uint64_t*>(in_guid));

    auto* mgr = reinterpret_cast<ObjectMgr*>(g_object_mgr_141FD3678);
    const std::uint64_t lo = in_guid[0];
    const std::uint64_t hi = in_guid[1];
    const std::uint32_t h = hash_guid(lo, hi);

    WorldObj* obj = find_in_table(mgr->active_buckets, mgr->active_bucket_count, h, lo, hi);
    if (obj != nullptr) {
        sub_1412A5B10(obj, 0);
        return obj;
    }

    obj = find_in_table(mgr->pending_buckets, mgr->pending_bucket_count, h, lo, hi);
    if (obj == nullptr) {
        return nullptr;
    }

    sub_14148B1E0(mgr->pending_table, obj);
    unlink_pending(&obj->pending_link);
    sub_141489CF0(mgr, obj, h);
    obj->hash = h;

    std::uint64_t copy_guid[2] = { lo, hi };
    sub_1401FE520(copy_guid);
    obj->guid_lo = copy_guid[0];
    obj->guid_hi = copy_guid[1];

    mgr = reinterpret_cast<ObjectMgr*>(g_object_mgr_141FD3678);
    auto* raw = reinterpret_cast<std::uint8_t*>(obj);
    if (*reinterpret_cast<std::uint64_t*>(raw + mgr->extra_link_off + 8) == 0 && (obj->flags & 0x20000U) == 0) {
        *out_newly_added = 1;
    }
    return obj;
}
