#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct HashNode {
    HashNode* next;
    uint32_t key;
    uint32_t pad;
    uint8_t* payload;
};

struct RbNode {
    RbNode* parent;
    RbNode* left;
    RbNode* right;
    uint8_t color;
    uint8_t pad[7];
    uint32_t key;
    int32_t refCount;
};

using NextRbFn = RbNode* (*)(RbNode* node);
using PrevRbFn = RbNode* (*)(RbNode* node);
using RebalanceFn = void (*)(void* tree, RbNode* node);
using EraseRbFn = void (*)(void* tree, RbNode** out, RbNode* node);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using DestroyPayloadFn = void (*)(void* p);
using FreeFixedFn = void (*)(void* ptr, size_t size);

const auto fn_nextRb = reinterpret_cast<NextRbFn>(0x1403824C0ULL);
const auto fn_prevRb = reinterpret_cast<PrevRbFn>(0x1408A79B0ULL);
const auto fn_rebalance = reinterpret_cast<RebalanceFn>(0x14036F320ULL);
const auto fn_eraseRb = reinterpret_cast<EraseRbFn>(0x141799DB0ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_destroyPayload = reinterpret_cast<DestroyPayloadFn>(0x140AEEFD0ULL);
const auto fn_freeFixed = reinterpret_cast<FreeFixedFn>(0x14020AE60ULL);

static HashNode** const* const g_mapBuckets = reinterpret_cast<HashNode***>(0x142BBAA50ULL);
static uint64_t* const g_mapCap = reinterpret_cast<uint64_t*>(0x142BBAA48ULL);
static uint64_t* const g_mapCount = reinterpret_cast<uint64_t*>(0x142BBAA58ULL);
static HashNode** const* const g_pinBuckets = reinterpret_cast<HashNode***>(0x142BBAA30ULL);
static uint64_t* const g_pinCap = reinterpret_cast<uint64_t*>(0x142BBAA28ULL);
static RbNode** const g_rbRoot = reinterpret_cast<RbNode**>(0x142BBAA68ULL);
static RbNode** const g_rbFirst = reinterpret_cast<RbNode**>(0x142BBAA70ULL);
static RbNode** const g_rbLast = reinterpret_cast<RbNode**>(0x142BBAA78ULL);
static uint64_t* const g_rbCount = reinterpret_cast<uint64_t*>(0x142BBAA88ULL);

static const char* const g_rbTag = reinterpret_cast<const char*>(0x142C34EC0ULL);
static const char* const g_mapTag = reinterpret_cast<const char*>(0x142C34E60ULL);
static const char* const g_vecTag = reinterpret_cast<const char*>(0x142BE7368ULL);

inline uint64_t MixKey(uint32_t k) {
    uint64_t x = k;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

// 0x1417996C0 (861B) - LfgEntry_ReleaseRef
void LfgEntry_ReleaseRef(uint32_t key) {
    HashNode** buckets = *g_mapBuckets;
    if (!buckets) {
        return;
    }
    uint64_t hash = MixKey(key);
    HashNode* node = buckets[hash & (*g_mapCap - 1)];
    while (node && node->key != key) {
        node = node->next;
    }
    if (!node) {
        return;
    }
    uint8_t* payload = node->payload;

    RbNode* sentinel = reinterpret_cast<RbNode*>(g_rbRoot);
    RbNode* cur = *g_rbRoot;
    RbNode* parent = sentinel;
    RbNode* found = nullptr;
    RbNode** link = nullptr;
    bool exact = false;
    while (cur) {
        parent = cur;
        if (key < cur->key) {
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (parent != sentinel && key == parent->key) {
        found = parent;
        exact = true;
    } else if (parent != sentinel && key < parent->key) {
        if (parent != *g_rbFirst) {
            RbNode* next = fn_nextRb(parent);
            if (next->key >= key) {
                found = next;
                exact = true;
            }
        }
        if (!exact) {
            link = &parent->left;
        }
    } else {
        link = &parent->right;
    }
    if (!exact && link) {
        found = static_cast<RbNode*>(fn_sMemAlloc(0x28, 0x0B, g_rbTag, -6, 0));
        if (found) {
            found->key = key;
            found->refCount = 0;
            ++(*g_rbCount);
            found->parent = parent;
            found->left = nullptr;
            found->right = nullptr;
            found->color = 0;
            if (parent == sentinel) {
                *g_rbRoot = found;
                *g_rbFirst = found;
                *g_rbLast = found;
            } else {
                *link = found;
                if (parent == *g_rbFirst && link == &parent->left) {
                    *g_rbFirst = found;
                }
                if (parent == *g_rbLast && link == &parent->right) {
                    *g_rbLast = found;
                }
            }
            fn_rebalance(g_rbRoot, found);
        }
    }
    if (!found || --found->refCount > 0) {
        return;
    }

    buckets = *g_mapBuckets;
    if (buckets) {
        HashNode** prev = &buckets[hash & (*g_mapCap - 1)];
        while (*prev && (*prev)->key != key) {
            prev = &(*prev)->next;
        }
        if (*prev) {
            HashNode* nxt = (*prev)->next;
            fn_sMemFree(*prev, g_mapTag, -6, 0);
            *prev = nxt;
            --(*g_mapCount);
        }
    }

    RbNode* er = *g_rbRoot;
    RbNode* best = sentinel;
    while (er) {
        if (er->key < key) {
            er = er->right;
        } else if (er->key == key) {
            best = fn_prevRb(er);
            break;
        } else {
            best = er;
            er = er->left;
        }
    }
    RbNode* outIt = nullptr;
    fn_eraseRb(g_rbRoot, &outIt, best);

    HashNode** pins = *g_pinBuckets;
    if (pins) {
        HashNode* p = pins[hash & (*g_pinCap - 1)];
        while (p && p->key != key) {
            p = p->next;
        }
        if (p) {
            return;
        }
    }
    if (payload) {
        if (*reinterpret_cast<const int64_t*>(payload + 0x4C0) >= 0) {
            fn_sMemFree(*reinterpret_cast<void**>(payload + 0x4B0), g_vecTag, -6, 0);
            *reinterpret_cast<void**>(payload + 0x4B0) = nullptr;
        }
        fn_destroyPayload(payload);
        fn_freeFixed(payload, 0x4D0);
    }
}

} // namespace wow
