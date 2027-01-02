#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct FnvChainNode {
    u8 pad0[0x8];
    FnvChainNode* next; // +0x08 (offset added by bucket link offset)
    u8 pad10[0x18];
    u32 hash; // +0x28
    u32 pad2c;
    u64 key; // +0x30
    u32 itemId; // +0x38
    u8 pad3c[0xc];
    u32 category; // +0x48
    u32 pad4c;
    const u64* links; // +0x50
    std::size_t linkCount; // +0x58
};

struct FnvHashBucket {
    i32 linkOffset; // +0x00
    i32 pad04;
    u64 pad08;
    std::uintptr_t head; // +0x10
};

struct PlayerRefCtx {
    u8 pad0[0xe9a0];
    struct ActiveSpec {
        u8 pad0[0x738];
        u32 specId; // +0x738
    }* activeSpec;
};

extern "C" {
PlayerRefCtx* core_get_active_player(); // 0x141268af0
u32 core_get_current_spec_id(); // 0x1416e10c0
u64 core_make_entry_key(u32 itemId, u32 specId); // 0x141651720
FnvChainNode* core_fnv_map_find(void* table, const u64* key); // 0x141656e70
bool core_player_owns_entry(PlayerRefCtx* player, u32 itemId); // 0x1412d73b0
extern u8 g_fnvEntryTable[]; // 0x142bb5f50
extern FnvHashBucket* g_fnvEntryBuckets; // 0x142bb5f80
extern u32 g_fnvEntryBucketCount; // 0x142bb5f98
}

static inline u32 fnv1aU64(u64 key) {
    u32 h = 0x811c9dc5u;
    for (i32 i = 0; i < 8; ++i) {
        h ^= static_cast<u8>((key >> (i * 8)) & 0xffu);
        h *= 0x01000193u;
    }
    return h;
}

static inline bool isAllowedCategory(u32 category) {
    return category <= 7u && ((0xa4u >> category) & 1u) != 0;
}

static FnvChainNode* findBucketNode(u64 key) {
    const u32 count = g_fnvEntryBucketCount;
    if (count == 0xffffffffu) {
        return nullptr;
    }
    const u32 hash = fnv1aU64(key);
    FnvHashBucket* bucket = &g_fnvEntryBuckets[hash % count];
    std::uintptr_t head = bucket->head;
    if ((head & 1u) != 0 || head == 0) {
        return nullptr;
    }
    FnvChainNode* node = reinterpret_cast<FnvChainNode*>(head);
    while (node != nullptr && (reinterpret_cast<std::uintptr_t>(node) & 1u) == 0) {
        if (node->hash == hash && node->key == key) {
            return node;
        }
        u8* raw = reinterpret_cast<u8*>(node) + bucket->linkOffset + 8;
        node = *reinterpret_cast<FnvChainNode**>(raw);
    }
    return nullptr;
}

} // namespace

// 0x14164FCD0 (633B)
extern "C" u32 core_fnv_entry_chain_lookup(u32 itemId, u32 specId, bool requireOwned) {
    PlayerRefCtx* player = core_get_active_player();
    if (player == nullptr) {
        return itemId;
    }
    if (specId == 0) {
        specId = core_get_current_spec_id();
        if (specId == 0) {
            PlayerRefCtx* refreshed = core_get_active_player();
            if (refreshed != nullptr) {
                specId = refreshed->activeSpec->specId;
            }
        }
    }

    const u64 key = core_make_entry_key(itemId, specId);
    FnvChainNode* cur = core_fnv_map_find(g_fnvEntryTable, &key);
    if (cur == nullptr) {
        return itemId;
    }
    if (!core_player_owns_entry(player, itemId) && !isAllowedCategory(cur->category) && requireOwned) {
        return itemId;
    }

    i32 depth = 0;
    bool advanced = false;
    do {
        ++depth;
        advanced = false;
        const u64* end = cur->links + cur->linkCount;
        for (const u64* it = cur->links; it != end; ++it) {
            FnvChainNode* next = findBucketNode(*it);
            PlayerRefCtx* checkPlayer = core_get_active_player();
            if (checkPlayer == nullptr || next == nullptr) {
                continue;
            }
            if (!requireOwned ||
                core_player_owns_entry(checkPlayer, next->itemId) ||
                isAllowedCategory(next->category)) {
                cur = next;
                advanced = true;
                break;
            }
        }
    } while (depth < 10 && advanced);

    if (depth >= 10) {
        return itemId;
    }
    return cur->itemId;
}

} // namespace core
} // namespace wow
