#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14036F320(void*, void*); // 0x14036F320
extern void sub_14109C1C0(); // 0x14109C1C0
extern void sub_1417B6750(uint8_t*, const uint8_t*); // 0x1417B6750
extern void sub_1417C8B10(void*, void*); // 0x1417C8B10
extern uint8_t g_data_142BBB370[]; // 0x142BBB370
extern uint8_t g_data_142C35280[]; // 0x142C35280
}


namespace {

struct RaidInfoNode {
    RaidInfoNode* parent;
    RaidInfoNode* left;
    RaidInfoNode* right;
    uint8_t color;
    uint8_t pad19[0x07];
    uint32_t key;
    uint8_t payload[0x38];
};
static_assert(sizeof(RaidInfoNode) == 0x60, "RaidInfoNode size");
static_assert(offsetof(RaidInfoNode, key) == 0x20, "RaidInfoNode::key");
static_assert(offsetof(RaidInfoNode, payload) == 0x24, "RaidInfoNode::payload");

struct RaidInfoTree {
    RaidInfoNode* root;
    RaidInfoNode* leftmost;
    RaidInfoNode* rightmost;
    uint64_t pad18;
    uint64_t count;
};
static_assert(offsetof(RaidInfoTree, count) == 0x20, "RaidInfoTree::count");

struct RaidInfoPacket {
    uint8_t pad00[0x20];
    const uint8_t* items;
    uint32_t count;
};
static_assert(offsetof(RaidInfoPacket, items) == 0x20, "RaidInfoPacket::items");
static_assert(offsetof(RaidInfoPacket, count) == 0x28, "RaidInfoPacket::count");

inline uint32_t HashAllocTag(const char* s) {
    uint32_t h = 0x811C9DC5U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    return h;
}

inline void UpsertRaidInfoEntries(const RaidInfoPacket* pkt) {
    using DecodeFn = void(__cdecl*)(uint8_t*, const uint8_t*);
    using SMemAllocFn = RaidInfoNode*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using RebalanceFn = void(__cdecl*)(RaidInfoTree*);

    const auto decodeItem = reinterpret_cast<DecodeFn>(&sub_1417B6750);
    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto rebalance = reinterpret_cast<RebalanceFn>(&sub_14036F320);
    auto* const tree = reinterpret_cast<RaidInfoTree*>(g_data_142BBB370);
    auto* const sentinel = reinterpret_cast<RaidInfoNode*>(tree);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142C35280);

    for (uint32_t i = 0; i < pkt->count; ++i) {
        const uint8_t* raw = pkt->items + static_cast<size_t>(i) * 0x28U;
        uint8_t decoded[0x38]{};
        decodeItem(decoded, raw);
        const uint32_t key = *reinterpret_cast<const uint32_t*>(raw);

        RaidInfoNode* cur = tree->root;
        RaidInfoNode* parent = sentinel;
        RaidInfoNode* existing = nullptr;
        RaidInfoNode** slot = nullptr;

        if (cur != nullptr) {
            while (cur != nullptr) {
                parent = cur;
                if (key < cur->key) {
                    cur = cur->left;
                } else {
                    cur = cur->right;
                }
            }
            if (key < parent->key) {
                if (parent == tree->leftmost) {
                    slot = &parent->left;
                } else {
                    RaidInfoNode* prev = parent;
                    if (parent->color == 0U && parent->parent->parent == parent) {
                        prev = parent->right;
                    } else if (parent->left != nullptr) {
                        prev = parent->left;
                        while (prev->right != nullptr) {
                            prev = prev->right;
                        }
                    } else {
                        RaidInfoNode* up = parent->parent;
                        while (prev == up->left) {
                            prev = up;
                            up = up->parent;
                        }
                        prev = up;
                    }
                    if (prev->key >= key) {
                        existing = prev;
                    } else {
                        slot = &parent->left;
                    }
                }
            } else if (key == parent->key) {
                existing = parent;
            } else {
                slot = &parent->right;
            }
        }

        if (existing != nullptr) {
            std::memcpy(existing->payload, decoded, sizeof(decoded));
            continue;
        }

        (void)HashAllocTag(allocTag);
        RaidInfoNode* node = smemAlloc(sizeof(RaidInfoNode), 0x0BU, allocTag, -6, 0U);
        if (node != nullptr) {
            node->key = key;
            std::memcpy(node->payload, decoded, sizeof(decoded));
            ++tree->count;
            node->parent = parent;
            node->left = nullptr;
            node->right = nullptr;
            node->color = 0U;
        }

        if (parent == sentinel) {
            tree->root = node;
            tree->leftmost = node;
            tree->rightmost = node;
        } else {
            *slot = node;
            if (parent == tree->leftmost && slot == &parent->left) {
                tree->leftmost = node;
            }
            if (parent == tree->rightmost && slot == &parent->right) {
                tree->rightmost = node;
            }
        }
        rebalance(tree);
    }
}

}  // namespace

// 0x1417C4460 (686B) - RaidInfo_ReplaceAll
extern "C" void __cdecl RaidInfo_ReplaceAll(const RaidInfoPacket* pkt) {
    using ClearSubtreeFn = void(__cdecl*)(RaidInfoTree*, RaidInfoNode*);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);

    const auto clearSubtree = reinterpret_cast<ClearSubtreeFn>(&sub_1417C8B10);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    auto* const tree = reinterpret_cast<RaidInfoTree*>(g_data_142BBB370);
    auto* const sentinel = reinterpret_cast<RaidInfoNode*>(tree);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142C35280);

    RaidInfoNode* cur = tree->root;
    while (cur != nullptr) {
        clearSubtree(tree, cur->left);
        RaidInfoNode* right = cur->right;
        smemFree(cur, allocTag, -6, 0U);
        cur = right;
    }
    tree->root = nullptr;
    tree->leftmost = sentinel;
    tree->rightmost = sentinel;
    tree->count = 0ULL;

    if (pkt->count != 0U) {
        UpsertRaidInfoEntries(pkt);
    }
}

// 0x1417C47A0 (686B) - RaidInfo_MergeUpdate
extern "C" void __cdecl RaidInfo_MergeUpdate(const RaidInfoPacket* pkt) {
    using NotifyChangedFn = void(__cdecl*)();
    if (pkt->count != 0U) {
        UpsertRaidInfoEntries(pkt);
    }
    reinterpret_cast<NotifyChangedFn>(&sub_14109C1C0)();
}
