#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct BnetClubMapNode {
    BnetClubMapNode* next;
    u64 key;
    u8 stream[0x68];
};

struct BnetClubMap {
    u64 bucketCount;
    BnetClubMapNode** buckets;
    u64 size;
};

struct BnetClubFilter {
    void* keyPtr;
    void* owner;
    void* idPtr;
};

struct BnetClubItem40 {
    u8 bytes[40];
};

struct BnetClubEntryList {
    u8 pad0[0x38];
    BnetClubItem40* items;
    u64 count;
};

u64 bnet_mix64(u64 val) {
    val ^= val >> 33;
    val *= 0xFF51AFD7ED558CCDULL;
    val ^= val >> 33;
    val *= 0xC4CEB9FE1A85EC53ULL;
    val ^= val >> 33;
    return val;
}

u32 bnet_fnv1a_hash(const char* text) {
    u32 hash = 0x811C9DC5u;
    const unsigned char* cur = reinterpret_cast<const unsigned char*>(text);
    while (*cur != 0) {
        hash ^= static_cast<u32>(*cur);
        hash *= 0x01000193u;
        ++cur;
    }
    return hash;
}

} // namespace

extern "C" {
extern u8 g_bnet_map_src_flag;
extern const char g_bnet_map_src_path[];

void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
void* bnet_ctx_get_1419349f0();
void* w95n_cl_svc_141bb3330();
void w95n_cl_wrap_141bd97c0(void* svc, void* out, u64 id);
void aurora_club_stream_grow_141be5540(void* map);
void aurora_club_stream_rehash_141be7320(void* map, u64 buckets);
void aurora_club_stream_ctor_141dc6760(void* stream);
void aurora_club_stream_merge_141dca220(void* dst, const void* src);

void bnet_club_map_find(BnetClubMap* map, void** outPtr, const u64* key);
u8 bnet_club_entry_matches(const BnetClubFilter* filter, const BnetClubItem40* item);
void bnet_ctx_refresh(void* ctx);
}

// 0x141BD5FB0 (real 0x141BD6BB0, 384B)
u8 bnet_club_map_insert_unique(BnetClubMap* map, const u64* keyPtr, const void* streamVal) {
    void* existing = nullptr;
    bnet_club_map_find(map, &existing, keyPtr);
    if (existing != nullptr && static_cast<u8*>(existing) + 0x10 != nullptr) {
        return 0;
    }
    if (map->buckets == nullptr) {
        aurora_club_stream_rehash_141be7320(map, map->bucketCount);
    }
    u64 key = *keyPtr;
    u64 bucketIdx = bnet_mix64(key) & (map->bucketCount - 1u);
    BnetClubMapNode** headPtr = &map->buckets[bucketIdx];
    BnetClubMapNode* node = *headPtr;
    while (node != nullptr && node->key != key) {
        node = node->next;
    }
    if (node == nullptr) {
        u32 hash = (g_bnet_map_src_flag != 0) ? bnet_fnv1a_hash(g_bnet_map_src_path) : 0x811C9DC5u;
        node = static_cast<BnetClubMapNode*>(
            w57a_AllocTagged(0x78u, 0x0Bu, g_bnet_map_src_path, hash, -6, 0));
        if (node != nullptr) {
            node->next = *headPtr;
            node->key = key;
            aurora_club_stream_ctor_141dc6760(node->stream);
        }
        *headPtr = node;
        ++map->size;
        aurora_club_stream_grow_141be5540(map);
    }
    aurora_club_stream_merge_141dca220(node->stream, streamVal);
    return 1;
}

// 0x141C2F070 (real 0x141C2FC70, 377B)
void bnet_club_remove_matching(BnetClubEntryList* list, u64 id, u64 keyVal) {
    void* svc = w95n_cl_svc_141bb3330();
    w95n_cl_wrap_141bd97c0(svc, &id, keyVal);
    BnetClubFilter filter = { &keyVal, list, &id };
    BnetClubItem40* writePtr = list->items;
    BnetClubItem40* endPtr = writePtr + list->count;
    while (writePtr != endPtr) {
        if (bnet_club_entry_matches(&filter, writePtr) != 0) {
            BnetClubItem40* readPtr = writePtr + 1;
            while (readPtr != endPtr) {
                if (bnet_club_entry_matches(&filter, readPtr) == 0) {
                    *writePtr = *readPtr;
                    ++writePtr;
                }
                ++readPtr;
            }
            break;
        }
        ++writePtr;
    }
    BnetClubItem40* realEnd = list->items + list->count;
    if (writePtr != realEnd) {
        std::size_t tailBytes = static_cast<std::size_t>(reinterpret_cast<u8*>(realEnd) - reinterpret_cast<u8*>(realEnd));
        w92_memmove_1404ffe30(writePtr, realEnd, tailBytes);
        list->count = static_cast<u64>(writePtr - list->items);
    }
    void* ctx = bnet_ctx_get_1419349f0();
    bnet_ctx_refresh(ctx);
}
