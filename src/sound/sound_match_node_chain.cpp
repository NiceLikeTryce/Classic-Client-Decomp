#include "wow/sound.h"

#include <cstdint>

extern "C" {
int32_t sub_141582050(void* node, void* ctx, int32_t* outDepth); // 0x141582050
int32_t sub_1405290C0(const char* a, const char* b, size_t n); // 0x1405290C0
int32_t sub_14051D7E8(const char* a, const char* b, size_t n); // 0x14051D7E8
}

namespace {

struct SoundTreeNode {
    uint8_t pad00[0x08];
    SoundTreeNode* next; // +0x08
    uint32_t flags;      // +0x10
    uint32_t pad14;
    char name[0x20]; // +0x18
    int32_t depth;   // +0x38
};

struct MatchQuery {
    SoundTreeNode* root; // +0x00
    uint8_t pad08;
    char prefix[0x1F]; // +0x09..+0x27 (asm uses r15+8)
    int32_t startDepth; // +0x28
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x1415824B0 (269B) - sound_match_node_chain
int32_t sound_match_node_chain(void* ctx, MatchQuery* query, int32_t* outMaxDepth) {
    *outMaxDepth = 0;
    SoundTreeNode* cur = query->root;
    query->root = nullptr;

    while (cur != nullptr) {
        int32_t depth = 0;
        if (sub_141582050(cur, ctx, &depth) == 0) {
            return 0;
        }
        if (depth > *outMaxDepth) {
            *outMaxDepth = depth;
        }

        SoundTreeNode* cand = cur->next;
        int32_t minDepth = query->startDepth - 1;
        cur = nullptr;
        if (!is_sentinel(cand)) {
            const char* target = reinterpret_cast<const char*>(query) + 8;
            size_t len = 0;
            while (target[len] != '\0') {
                ++len;
            }
            while (!is_sentinel(cand)) {
                int32_t d = cand->depth;
                if (d > minDepth && d <= static_cast<int32_t>(len)) {
                    int32_t cmp = ((cand->flags & 0x100u) != 0)
                                      ? sub_1405290C0(cand->name, target, static_cast<size_t>(d))
                                      : sub_14051D7E8(cand->name, target, static_cast<size_t>(d));
                    if (cmp == 0) {
                        minDepth = d;
                        cur = cand;
                    }
                }
                cand = cand->next;
            }
        }
    }
    return 1;
}
