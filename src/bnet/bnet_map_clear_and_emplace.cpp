// Bnet unordered_map clear, node cleanup, and fmix64 emplace helpers.
#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct BnetStringBuf {
    char* data;
    u64 length;
    std::int64_t capacity;
};

struct BnetMapNodeWithString {
    u8 pad00[0x08];
    u64 key;
    BnetMapNodeWithString* next;
    u8 pad18[0x08];
    BnetStringBuf name;
    u8 pad38[0x10];
    u8 payload[0x10];
};

struct BnetMapNodeSimple {
    u8 pad00[0x08];
    u64 key;
    BnetMapNodeSimple* next;
    u8 pad18[0x08];
    u8 payload[0x10];
};

struct BnetMapHeader {
    void* head;
};

struct BnetOwnerSub {
    u8 pad00[0x08];
    BnetMapHeader entries;
    u8 pad10[0x20];
    u8* detail;
};

struct BnetOwner {
    u8 pad00[0x28];
    BnetOwnerSub* sub;
};

struct BnetPbClearNode {
    u8 pad00[0x08];
    u64 key;
    BnetPbClearNode* next;
    u8 pad18[0x08];
    BnetStringBuf str;
};

struct BnetPbOwner {
    void* vtable;
    BnetMapHeader mapA;
    u8 pad10[0x20];
    BnetMapHeader mapB;
    u8 pad38[0x20];
    BnetMapHeader mapC;
    u8 pad60[0x20];
    void** items;
    u64 itemCount;
    std::int64_t itemCap;
};

struct BnetHashU32Node {
    BnetHashU32Node* next;
    u32 key;
    u32 pad0c;
    u8 value[0x30];
};

struct BnetHashU32Table {
    u64 bucketCount;
    BnetHashU32Node** buckets;
    u64 size;
    float maxLoadFactor;
};

struct BnetHashU32Input {
    u32 key;
    u32 pad04;
    u8 value[0x30];
};

struct BnetHashI32Node {
    BnetHashI32Node* next;
    i32 key;
    u32 pad0c;
    u64 handle;
    void* ptrA;
    void* ptrB;
    u32 tag;
};

struct BnetHashI32Table {
    u64 bucketCount;
    BnetHashI32Node** buckets;
    u64 size;
    float maxLoadFactor;
};

struct BnetHashI32Input {
    i32 key;
    u32 pad04;
    u64 handle;
    void* ptrA;
    void* ptrB;
    u32 tag;
};

struct BnetEmplaceResult {
    void* node;
    void* bucket;
    void* bucketEnd;
    u8 inserted;
};

} // namespace

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void bnet_map_erase_a_141c3edd0(BnetMapHeader* map, u64 key); // 0x141C3EDD0
extern void bnet_node_destroy_a_141c3b410(void* nodePayload); // 0x141C3B410
extern void bnet_map_erase_b_141c3ee60(BnetMapHeader* map, u64 key); // 0x141C3EE60
extern void bnet_node_destroy_b_141c3b4b0(void* nodePayload); // 0x141C3B4B0
extern void bnet_map_erase_c_141c3efa0(BnetMapHeader* map, u64 key); // 0x141C3EFA0
extern void bnet_node_destroy_c_141c3b030(void* nodePayload); // 0x141C3B030
extern void bnet_map_erase_d_141c3f010(BnetMapHeader* map, u64 key); // 0x141C3F010
extern void bnet_node_destroy_d_141c3b0a0(void* nodePayload); // 0x141C3B0A0
extern void pb_map_erase_a_142252470(BnetMapHeader* map, u64 key); // 0x142252470
extern void pb_map_erase_b_1422524f0(BnetMapHeader* map, u64 key); // 0x1422524F0
extern void pb_map_erase_c_142252570(BnetMapHeader* map, u64 key); // 0x142252570
extern void pb_map_erase_d_1422525f0(BnetMapHeader* map, u64 key); // 0x1422525F0
extern void bnet_u32_map_rehash_141c0f4d0(BnetHashU32Table* tbl, u64 newBuckets); // 0x141C0F4D0
extern void bnet_u32_val_copy_141c0c4d0(void* dst, const void* src); // 0x141C0C4D0
extern void bnet_i32_map_rehash_141c0fbd0(BnetHashI32Table* tbl, u64 newBuckets); // 0x141C0FBD0

static u32 fnv1aString(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    }
    return h;
}

static u64 fmix64Tail(u64 x) {
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

static u64 fmix64Full(u64 x) {
    x ^= x >> 33;
    return fmix64Tail(x);
}

static float u64ToFloat(u64 v) {
    if (static_cast<std::int64_t>(v) >= 0) {
        return static_cast<float>(static_cast<std::int64_t>(v));
    }
    u64 half = (v >> 1) | (v & 1ULL);
    float f = static_cast<float>(static_cast<std::int64_t>(half));
    return f + f;
}

static void clearPbMapNodeList(BnetMapHeader* map, void (*eraseFn)(BnetMapHeader*, u64)) {
    BnetPbClearNode* cur = static_cast<BnetPbClearNode*>(map->head);
    while (cur != nullptr) {
        eraseFn(map, cur->key);
        BnetPbClearNode* next = cur->next;
        if (cur->str.capacity >= 0) {
            w57a_SMemFree(cur->str.data, "bnet_pb_node", -6);
        }
        w57a_SMemFree(cur, "bnet_pb_node", -6);
        cur = next;
    }
}

// 0x141C3B190 (609B) - Bnet unordered_map clear helpers and owner cleanup
void BnetMapClearStringPayloadA(BnetMapHeader* map) {
    BnetMapNodeWithString* cur = static_cast<BnetMapNodeWithString*>(map->head);
    while (cur != nullptr) {
        bnet_map_erase_a_141c3edd0(map, cur->key);
        BnetMapNodeWithString* next = cur->next;
        bnet_node_destroy_a_141c3b410(cur->payload);
        if (cur->name.capacity >= 0) {
            w57a_SMemFree(cur->name.data, "bnet_map_a", -6);
        }
        w57a_SMemFree(cur, "bnet_map_a", -6);
        cur = next;
    }
}

void BnetMapClearStringPayloadB(BnetMapHeader* map) {
    BnetMapNodeWithString* cur = static_cast<BnetMapNodeWithString*>(map->head);
    while (cur != nullptr) {
        bnet_map_erase_b_141c3ee60(map, cur->key);
        BnetMapNodeWithString* next = cur->next;
        bnet_node_destroy_b_141c3b4b0(cur->payload);
        if (cur->name.capacity >= 0) {
            w57a_SMemFree(cur->name.data, "bnet_map_b", -6);
        }
        w57a_SMemFree(cur, "bnet_map_b", -6);
        cur = next;
    }
}

void BnetMapClearSimpleC(BnetMapHeader* map) {
    BnetMapNodeSimple* cur = static_cast<BnetMapNodeSimple*>(map->head);
    while (cur != nullptr) {
        bnet_map_erase_c_141c3efa0(map, cur->key);
        BnetMapNodeSimple* next = cur->next;
        bnet_node_destroy_c_141c3b030(cur->payload);
        w57a_SMemFree(cur, "bnet_map_c", -6);
        cur = next;
    }
}

void BnetMapClearSimpleD(BnetMapHeader* map) {
    BnetMapNodeSimple* cur = static_cast<BnetMapNodeSimple*>(map->head);
    while (cur != nullptr) {
        bnet_map_erase_d_141c3f010(map, cur->key);
        BnetMapNodeSimple* next = cur->next;
        bnet_node_destroy_d_141c3b0a0(cur->payload);
        w57a_SMemFree(cur, "bnet_map_d", -6);
        cur = next;
    }
}

void BnetOwnerReleaseSub(BnetOwner* owner) {
    BnetOwnerSub* sub = owner->sub;
    if (sub == nullptr) {
        return;
    }
    if (sub->detail != nullptr) {
        bnet_node_destroy_b_141c3b4b0(sub->detail);
        blz_free_sized_14020a260(sub->detail, 0x68);
        sub->detail = nullptr;
    }
    BnetMapClearStringPayloadB(&sub->entries);
    blz_free_sized_14020a260(sub, 0x38);
}

// 0x14224E540 (749B) - Bnet protobuf map clear helpers and owner destructor
void BnetPbMapClearA(BnetMapHeader* map) {
    clearPbMapNodeList(map, &pb_map_erase_a_142252470);
}

void BnetPbMapClearB(BnetMapHeader* map) {
    clearPbMapNodeList(map, &pb_map_erase_b_1422524f0);
}

void BnetPbMapClearC(BnetMapHeader* map) {
    clearPbMapNodeList(map, &pb_map_erase_c_142252570);
}

void BnetPbMapClearD(BnetMapHeader* map) {
    clearPbMapNodeList(map, &pb_map_erase_d_1422525f0);
}

void BnetPbOwnerDestroy(BnetPbOwner* owner) {
    for (u32 i = 0; static_cast<u64>(i) < owner->itemCount; ++i) {
        w57a_SMemFree(owner->items[i], nullptr, -6);
    }
    if (owner->itemCap >= 0) {
        w57a_SMemFree(owner->items, "bnet_pb_items", -6);
        owner->items = nullptr;
    }
    BnetPbMapClearB(&owner->mapC);
    BnetPbMapClearD(&owner->mapB);
    BnetPbMapClearD(&owner->mapA);
}

// 0x141C0BAA0 (833B) - Bnet fmix64 unordered_map emplace helpers
BnetEmplaceResult* BnetHashU32Emplace(BnetHashU32Table* tbl, BnetEmplaceResult* out, const BnetHashU32Input* item) {
    if (tbl->buckets == nullptr) {
        bnet_u32_map_rehash_141c0f4d0(tbl, tbl->bucketCount);
    }
    u64 idx = fmix64Tail(item->key) & (tbl->bucketCount - 1);
    BnetHashU32Node** slot = &tbl->buckets[idx];
    BnetHashU32Node** link = slot;
    for (BnetHashU32Node* node = *slot; node != nullptr; node = node->next) {
        if (node->key == item->key) {
            break;
        }
        link = &node->next;
    }
    if (*link != nullptr) {
        out->node = *link;
        out->bucket = slot;
        out->bucketEnd = tbl->buckets + tbl->bucketCount;
        out->inserted = 0;
        return out;
    }
    const char* fileTag = "bnet_hash_u32";
    auto* node = static_cast<BnetHashU32Node*>(w57a_AllocTagged(0x40, 0x0B, fileTag, fnv1aString(fileTag), -6, 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = item->key;
        bnet_u32_val_copy_141c0c4d0(node->value, item->value);
    }
    *link = node;
    ++tbl->size;
    if (u64ToFloat(tbl->size) / u64ToFloat(tbl->bucketCount) > tbl->maxLoadFactor) {
        bnet_u32_map_rehash_141c0f4d0(tbl, tbl->bucketCount * 2);
        u64 newIdx = fmix64Tail(item->key) & (tbl->bucketCount - 1);
        slot = &tbl->buckets[newIdx];
    }
    out->node = node;
    out->bucket = slot;
    out->bucketEnd = tbl->buckets + tbl->bucketCount;
    out->inserted = 1;
    return out;
}

BnetEmplaceResult* BnetHashI32Emplace(BnetHashI32Table* tbl, BnetEmplaceResult* out, BnetHashI32Input* item) {
    if (tbl->buckets == nullptr) {
        bnet_i32_map_rehash_141c0fbd0(tbl, tbl->bucketCount);
    }
    u64 idx = fmix64Full(static_cast<u64>(static_cast<std::int64_t>(item->key))) & (tbl->bucketCount - 1);
    BnetHashI32Node** slot = &tbl->buckets[idx];
    BnetHashI32Node** link = slot;
    for (BnetHashI32Node* node = *slot; node != nullptr; node = node->next) {
        if (node->key == item->key) {
            break;
        }
        link = &node->next;
    }
    if (*link != nullptr) {
        out->node = *link;
        out->bucket = slot;
        out->bucketEnd = tbl->buckets + tbl->bucketCount;
        out->inserted = 0;
        return out;
    }
    const char* fileTag = "bnet_hash_i32";
    auto* node = static_cast<BnetHashI32Node*>(w57a_AllocTagged(0x30, 0x0B, fileTag, fnv1aString(fileTag), -6, 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = item->key;
        node->handle = item->handle;
        node->tag = item->tag;
        node->ptrB = item->ptrB;
        node->ptrA = item->ptrA;
        item->ptrB = nullptr;
        item->ptrA = nullptr;
    }
    *link = node;
    ++tbl->size;
    if (u64ToFloat(tbl->size) / u64ToFloat(tbl->bucketCount) > tbl->maxLoadFactor) {
        bnet_i32_map_rehash_141c0fbd0(tbl, tbl->bucketCount * 2);
        u64 newIdx = fmix64Full(static_cast<u64>(static_cast<std::int64_t>(item->key))) & (tbl->bucketCount - 1);
        slot = &tbl->buckets[newIdx];
    }
    out->node = node;
    out->bucket = slot;
    out->bucketEnd = tbl->buckets + tbl->bucketCount;
    out->inserted = 1;
    return out;
}
