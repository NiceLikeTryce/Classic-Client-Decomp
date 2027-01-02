// Clean Tier 1 bnet reconstruction: recursive node subscription sync with hash set and RB-tree check.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct BnetSubBucketNode {
    BnetSubBucketNode* next;
    void* key;
};

struct BnetSubHashSet {
    u64 bucketCount;
    BnetSubBucketNode** buckets;
    u64 size;
    float maxLoadFactor;
};

struct BnetSubTreeNode {
    u8 pad00[0x08];
    BnetSubTreeNode* left;
    BnetSubTreeNode* right;
    u8 pad18[0x08];
    void* targetKey;
    i32 eventId;
    u32 pad2C;
    void* handler;
};

struct BnetSubIdList {
    i32* data;
    u64 count;
    u64 capFlags;
};

struct BnetSubContext {
    u8 pad00[0x18];
    u8 mutexA[0x20];
    u8 mutexB[0x20];
    BnetSubHashSet visitedSet;
    u8 pad78[0xA0];
    BnetSubTreeNode* treeHead;
};
static_assert(offsetof(BnetSubContext, visitedSet) == 0x58, "visitedSet");
static_assert(offsetof(BnetSubContext, treeHead) == 0x118, "treeHead");

struct BnetSubSourceVtable {
    void* slots[4];
    bool (*collectEvents)(void* self, void* keyTag, BnetSubIdList* outIds);
};

struct BnetSubSource {
    BnetSubSourceVtable* vtable;
};

struct BnetSubNode {
    void* guard;
    BnetSubSource* source;
    u8 pad10[0x08];
    BnetSubNode* nextLink;
    BnetSubContext* ctx;
};
static_assert(offsetof(BnetSubNode, source) == 0x08, "source");
static_assert(offsetof(BnetSubNode, nextLink) == 0x18, "nextLink");
static_assert(offsetof(BnetSubNode, ctx) == 0x20, "ctx");

extern char g_bnetSubNodeTag;                                   // 0x142C502E0
extern char g_bnetSubListTag;                                   // 0x142BE7C68

extern "C" void pb_mutex_lock_1403cd560(void* guard);                 // 0x1403CE160
extern "C" void pb_mutex_unlock_1403cd940(void* guard);                 // 0x1403CE540
extern "C" void BnetSubLockMutex(void* mutex);                  // 0x14220B050
extern "C" void BnetSubEnsureEntry(BnetSubNode* self, void* target); // 0x142208BC0
extern "C" void BnetSubRehash(BnetSubHashSet* set, u64 newCount);    // 0x14220DAE0
extern "C" void BnetSubNotifyTarget(BnetSubContext* ctx, void* target, void* param); // 0x1421FE1E0
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return w57a_AllocTagged(_a0, _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }

static inline u32 BnetSubFnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

static inline bool HashSetContains(const BnetSubHashSet& set, void* key) {
    if (set.buckets == nullptr) {
        return false;
    }
    const u64 slot = reinterpret_cast<u64>(key) & (set.bucketCount - 1u);
    for (BnetSubBucketNode* n = set.buckets[slot]; n != nullptr; n = n->next) {
        if (n->key == key) {
            return true;
        }
    }
    return false;
}

static inline bool TreeHasEventHandler(BnetSubTreeNode* head, void* key, i32 eventId) {
    BnetSubTreeNode* best = head;
    for (BnetSubTreeNode* cur = head->left; cur != nullptr; ) {
        if (cur->targetKey < key || (cur->targetKey == key && cur->eventId < eventId)) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    return best != head && key >= best->targetKey &&
           (key != best->targetKey || eventId >= best->eventId) &&
           best->handler != nullptr;
}

// 0x1421FDED0 (781B)
void SyncBnetNodeSubscriptions(BnetSubNode* self, void* target, void* param) {
    if (self->guard != nullptr) {
        pb_mutex_lock_1403cd560(self->guard);
    }
    BnetSubLockMutex(self->ctx->mutexB);
    BnetSubLockMutex(self->ctx->mutexA);

    if (self->source != nullptr && !HashSetContains(self->ctx->visitedSet, target)) {
        BnetSubIdList ids = {};
        void* keyTag = *reinterpret_cast<void**>(reinterpret_cast<u8*>(target) + 0x08);
        if (self->source->vtable->collectEvents(self->source, keyTag, &ids)) {
            for (u64 i = 0; i < ids.count; ++i) {
                if (!TreeHasEventHandler(self->ctx->treeHead, target, ids.data[i])) {
                    BnetSubEnsureEntry(self, target);
                }
            }

            BnetSubHashSet& set = self->ctx->visitedSet;
            if (set.buckets == nullptr) {
                BnetSubRehash(&set, set.bucketCount);
            }
            const u64 slot = reinterpret_cast<u64>(target) & (set.bucketCount - 1u);
            BnetSubBucketNode** link = &set.buckets[slot];
            while (*link != nullptr && (*link)->key != target) {
                link = &(*link)->next;
            }
            if (*link == nullptr) {
                auto* node = static_cast<BnetSubBucketNode*>(
                    Adapt_w57a_AllocTagged(sizeof(BnetSubBucketNode), 0xBu, &g_bnetSubNodeTag, -6, BnetSubFnv1a(&g_bnetSubNodeTag)));
                if (node != nullptr) {
                    node->next = nullptr;
                    node->key = target;
                }
                *link = node;
                set.size += 1;
                if (static_cast<float>(set.size) / static_cast<float>(set.bucketCount) > set.maxLoadFactor) {
                    BnetSubRehash(&set, set.bucketCount * 2u);
                }
            }
        }
        if (static_cast<std::int64_t>(ids.capFlags) >= 0) {
            Adapt_w57a_SMemFree(ids.data, &g_bnetSubListTag, -6, 0);
        }
    }

    BnetSubNotifyTarget(self->ctx, target, param);
    if (self->nextLink != nullptr) {
        SyncBnetNodeSubscriptions(self->nextLink, target, param);
    }
    if (self->guard != nullptr) {
        pb_mutex_unlock_1403cd940(self->guard);
    }
}
