#include "wow/ui.h"

namespace {

struct QuerySpec {
    uint8_t pad00[0x04];
    uint8_t mode;
    int8_t subIndex;
    uint8_t pad06[0x02];
    uint32_t itemId;
    int32_t cap;
};

struct QueryArrayEntry {
    uint8_t pad00[0x54];
    uint32_t id;
};

struct QueryTreeNode {
    uint8_t pad00[0x08];
    QueryTreeNode* left;
    QueryTreeNode* right;
    uint8_t pad18[0x08];
    uint32_t key;
    uint8_t pad24[0x08];
    uint16_t values[1];
};

struct QueryPlayerObj {
    uint8_t pad00[0xE9A0];
    uint8_t* recordBlock;
    uint8_t padE9A8[0x1A638];
    uint8_t inventoryCtx[8];
};

} // namespace

// 0x142BBA770
extern void* g_queryTreeRoot_142BBA770;

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x1413D05F0
extern "C" int32_t sub_1413D05F0(void* invCtx, uint32_t itemId, uint32_t flags);

// 0x1417b97d0 (205B) - ui_query_rep_or_item_count
extern "C" int32_t sub_1417B97D0(void* rawPlayer, uint32_t lookupId, const void* rawSpec) {
    auto* spec = static_cast<const QuerySpec*>(rawSpec);
    int32_t subIndex = static_cast<int32_t>(spec->subIndex);
    if (spec->mode == 1u) {
        auto* localPlayer = static_cast<QueryPlayerObj*>(sub_141268AF0());
        if (localPlayer == nullptr) {
            return 0;
        }
        int32_t count = sub_1413D05F0(localPlayer->inventoryCtx, spec->itemId, 0x47u);
        return (spec->cap < count) ? spec->cap : count;
    }
    if (lookupId == 0) {
        return 0;
    }
    auto* player = static_cast<QueryPlayerObj*>(rawPlayer);
    uint8_t* cursor = player->recordBlock + 0x54;
    for (uint32_t i = 0; i < 25u; ++i) {
        if (*reinterpret_cast<const uint32_t*>(cursor) == lookupId) {
            return static_cast<int32_t>(*reinterpret_cast<const uint16_t*>(cursor + subIndex * 2 + 8));
        }
        cursor += 0x40;
    }
    auto* sentinel = reinterpret_cast<QueryTreeNode*>(&g_queryTreeRoot_142BBA770);
    auto* node = static_cast<QueryTreeNode*>(g_queryTreeRoot_142BBA770);
    QueryTreeNode* best = sentinel;
    while (node != nullptr) {
        if (node->key >= lookupId) {
            best = node;
            node = node->left;
        } else {
            node = node->right;
        }
    }
    if (best == sentinel || lookupId < best->key) {
        return 0;
    }
    return static_cast<int32_t>(best->values[subIndex]);
}
