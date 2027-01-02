// 0x14164FCD0 (633B) - UiFindMatchingGraphNode  [real=0x1416508D0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint32_t cfg2_1416e1cc0(); // 0x1416E1CC0
extern uint64_t sub_141652320(uint32_t id, uint32_t mode); // 0x141652320
extern void* sub_141657A70(void* table, const uint64_t* key); // 0x141657A70
extern bool sub_1412D7FB0(void* player, uint32_t entryId); // 0x1412D7FB0

extern uint8_t g_uiGraphTable_142BB6A80[]; // 0x142BB6A80
extern uint32_t g_uiGraphMask_142BB6AC8; // 0x142BB6AC8
extern uint8_t* g_uiGraphBuckets_142BB6AB0; // 0x142BB6AB0
}

namespace {

struct GraphBucket {
    int32_t   linkOff;
    uint32_t  pad04;
    void*     head;
    uintptr_t tailRaw;
};
static_assert(sizeof(GraphBucket) == 0x18, "GraphBucket size");

struct GraphNode {
    uint8_t   pad00[0x28];
    uint32_t  hash;
    uint32_t  pad2C;
    uint64_t  key;
    uint32_t  entryId;
    uint8_t   pad3C[0x0C];
    uint32_t  state;
    uint32_t  pad4C;
    uint64_t* childKeys;
    uint64_t  childCount;
};
static_assert(offsetof(GraphNode, key) == 0x30, "key");
static_assert(offsetof(GraphNode, entryId) == 0x38, "entryId");
static_assert(offsetof(GraphNode, state) == 0x48, "state");
static_assert(offsetof(GraphNode, childKeys) == 0x50, "childKeys");

static bool IsStateAllowed(uint32_t state) {
    return state <= 7u && ((0xA4u >> state) & 1u) != 0;
}

static uint32_t HashKey64(uint64_t key) {
    uint32_t h = 0x811C9DC5u;
    for (int i = 0; i < 8; ++i) {
        h = (h ^ static_cast<uint8_t>((key >> (i * 8)) & 0xFFu)) * 0x01000193u;
    }
    return h;
}

static GraphNode* LookupGraphNode(uint64_t key) {
    uint32_t bucketCount = g_uiGraphMask_142BB6AC8;
    if (bucketCount == 0xFFFFFFFFu) {
        return nullptr;
    }
    uint32_t h = HashKey64(key);
    auto* buckets = reinterpret_cast<const GraphBucket*>(g_uiGraphBuckets_142BB6AB0);
    const GraphBucket* b = &buckets[h % bucketCount];
    uintptr_t raw = b->tailRaw;
    if ((raw & 1ULL) != 0 || raw == 0) {
        return nullptr;
    }
    auto* node = reinterpret_cast<GraphNode*>(raw);
    while (node && (reinterpret_cast<uintptr_t>(node) & 1ULL) == 0) {
        if (node->hash == h && node->key == key) {
            return node;
        }
        node = *reinterpret_cast<GraphNode* const*>(reinterpret_cast<uint8_t*>(node) + b->linkOff + 8);
    }
    return nullptr;
}

} // namespace

// 0x14164FCD0 (633B) - UiFindMatchingGraphNode
extern "C" uint32_t UiFindMatchingGraphNode(uint32_t entryId, uint32_t mode, uint8_t requireMatch) {
    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return entryId;
    }
    if (mode == 0) {
        mode = cfg2_1416e1cc0();
        if (mode == 0) {
            uint8_t* p2 = w98b_active_player_141268af0();
            if (p2) {
                uint8_t* stats = *reinterpret_cast<uint8_t* const*>(p2 + 0xE9A0);
                mode = *reinterpret_cast<const uint32_t*>(stats + 0x738);
            }
        }
    }

    uint64_t startKey = sub_141652320(entryId, mode);
    auto* cur = static_cast<GraphNode*>(sub_141657A70(g_uiGraphTable_142BB6A80, &startKey));
    if (!cur) {
        return entryId;
    }
    if (sub_1412D7FB0(player, entryId) || IsStateAllowed(cur->state)) {
        return cur->entryId;
    }
    if (requireMatch) {
        return entryId;
    }

    for (int depth = 0; depth < 10; ++depth) {
        bool advanced = false;
        for (uint64_t i = 0; i < cur->childCount; ++i) {
            GraphNode* next = LookupGraphNode(cur->childKeys[i]);
            uint8_t* pNow = w98b_active_player_141268af0();
            if (!pNow || !next) {
                continue;
            }
            if (!requireMatch || sub_1412D7FB0(pNow, next->entryId) || IsStateAllowed(next->state)) {
                cur = next;
                advanced = true;
                break;
            }
        }
        if (!advanced) {
            return cur->entryId;
        }
    }
    return cur->entryId;
}
