#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;

struct CachedEntryNode {
    u8 pad00[0x38];
    u32 hash; // +0x38
    u32 key; // +0x3C
};

struct CachedBucket {
    i32 linkOffset; // +0x00
    u8 pad04[0x0C];
    CachedEntryNode* head; // +0x10
};

extern "C" u32 g_coreCachedIdBucketCount; // 0x142BA4328
extern "C" CachedBucket* g_coreCachedIdBuckets; // 0x142BA4310
extern "C" const char g_coreCachedIdKeyName[]; // 0x142781440
extern "C" void* g_coreCachedIdStore; // 0x142D28F00

extern "C" bool core_id_load_blob(void** outData, u32* outSize, u32 key, u32 flag, u32 tag); // 0x1405ADE90
extern "C" CachedEntryNode* core_id_parse_entry(void* ctx, void* data, u32 size, u32 key); // 0x140A1D530
extern "C" void core_id_free_blob(void* data); // 0x1405AFAB0
extern "C" void* core_id_lookup_member(CachedEntryNode* node, const char* name); // 0x1405BA310
extern "C" void core_id_store_insert(void* store, void** valuePtr); // 0x140A1DDC0

static u32 FnvHashU32(u32 value) {
    u32 h = 0x811C9DC5u;
    for (u32 i = 0; i < 4; ++i) {
        h = (h ^ ((value >> (i * 8)) & 0xFFu)) * 0x01000193u;
    }
    return h;
}

static CachedEntryNode* DecodeNode(CachedEntryNode* ptr) {
    if ((reinterpret_cast<std::uintptr_t>(ptr) & 1u) != 0 || ptr == nullptr) {
        return nullptr;
    }
    return ptr;
}

} // namespace

// 0x140A1CE80 (339B)
extern "C" void* core_get_cached_entry_member(u32 key, void* ctx) {
    if (ctx == nullptr || key == 0) {
        return nullptr;
    }

    if (g_coreCachedIdBucketCount != 0xFFFFFFFFu) {
        const u32 hash = FnvHashU32(key);
        CachedBucket& bucket = g_coreCachedIdBuckets[hash % g_coreCachedIdBucketCount];
        CachedEntryNode* node = DecodeNode(bucket.head);
        while (node != nullptr && (reinterpret_cast<std::uintptr_t>(node) & 1u) == 0) {
            if (node->hash == hash && node->key == key) {
                return core_id_lookup_member(node, g_coreCachedIdKeyName);
            }
            const u8* base = reinterpret_cast<const u8*>(node);
            node = *reinterpret_cast<CachedEntryNode* const*>(base + bucket.linkOffset + 8);
        }
    }

    void* blobData = nullptr;
    u32 blobSize = 0;
    if (!core_id_load_blob(&blobData, &blobSize, key, 1u, 0x1Bu)) {
        return nullptr;
    }

    CachedEntryNode* entry = core_id_parse_entry(ctx, blobData, blobSize, key);
    if (entry == nullptr) {
        core_id_free_blob(blobData);
        return nullptr;
    }

    void* member = core_id_lookup_member(entry, g_coreCachedIdKeyName);
    core_id_store_insert(g_coreCachedIdStore, &member);
    return core_id_lookup_member(entry, g_coreCachedIdKeyName);
}
