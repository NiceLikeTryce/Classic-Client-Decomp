#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct SsoBuf {
    void* data; // +0x00
    u64 count; // +0x08
    i64 capAndFlag; // +0x10
};

struct SubSlotBlock {
    SsoBuf buffer; // +0x00
    u8 body[0x120]; // +0x18..+0x137
}; // size 0x138

struct HashNode {
    HashNode* next; // +0x00
    i32 key; // +0x08
    i32 pad0c;
};

struct ResourceRecord {
    SsoBuf primaryBuf; // +0x00
    u8 pad18[0x14];
    u8 activeFlag; // +0x2c
    u8 pad2d[0x07];
    i32 resourceId; // +0x34
    u8 pad38[0x118];
    SubSlotBlock slots[6]; // +0x150..+0x89f
    SsoBuf extraBuf; // +0x8a0..+0x8b7
};

extern "C" {
void core_resource_release_a(ResourceRecord* rec); // 0x1414cd750
void core_resource_release_b(ResourceRecord* rec); // 0x1414cd680
void core_resource_release_c(ResourceRecord* rec); // 0x1414cf850
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
extern HashNode** g_resourceMapBuckets; // 0x142babda0
extern u64 g_resourceMapBucketCount; // 0x142babd98
extern u64 g_resourceMapCount; // 0x142babda8
extern const char g_hashNodeFile[]; // 0x142c2bbe0
extern const char g_extraBufFile[]; // 0x142c2be40
extern const char g_slotBufFile[]; // 0x142c2be68
extern const char g_primaryBufFile[]; // 0x142c2be18
}

static inline u64 fmix64Key(i32 key) {
    u64 k = static_cast<u64>(static_cast<i64>(key));
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}

} // namespace

// 0x1414CB3B0 (386B)
extern "C" void core_resource_record_destroy(ResourceRecord* rec) {
    core_resource_release_a(rec);
    core_resource_release_b(rec);

    if (g_resourceMapBuckets != nullptr) {
        const i32 key = rec->resourceId;
        const u64 idx = fmix64Key(key) & (g_resourceMapBucketCount - 1);
        HashNode** link = &g_resourceMapBuckets[idx];
        HashNode* cur = *link;
        while (cur != nullptr && cur->key != key) {
            link = &cur->next;
            cur = cur->next;
        }
        if (cur != nullptr) {
            HashNode* next = cur->next;
            core_mem_free(cur, g_hashNodeFile, -6, 0);
            *link = next;
            --g_resourceMapCount;
        }
    }

    core_resource_release_c(rec);
    rec->resourceId = -1;
    rec->activeFlag = 0;

    if (rec->extraBuf.capAndFlag >= 0) {
        core_mem_free(rec->extraBuf.data, g_extraBufFile, -6, 0);
        rec->extraBuf.data = nullptr;
    }

    for (i32 i = 5; i >= 0; --i) {
        if (rec->slots[i].buffer.capAndFlag >= 0) {
            core_mem_free(rec->slots[i].buffer.data, g_slotBufFile, -6, 0);
            rec->slots[i].buffer.data = nullptr;
        }
    }

    if (rec->primaryBuf.capAndFlag >= 0) {
        core_mem_free(rec->primaryBuf.data, g_primaryBufFile, -6, 0);
        rec->primaryBuf.data = nullptr;
    }
}

} // namespace core
} // namespace wow
