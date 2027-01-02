#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct FetcherRefObj {
    void* vtable;
    i32 strongCount;
    i32 weakCount;
};

struct FetcherWeakPtr {
    void* ptr;
    FetcherRefObj* ctrl;
};

struct FetcherListHead {
    FetcherListHead* prev;
    FetcherListHead* next;
    u64 count;
};

struct FetcherLockNode {
    void* vtable;
    i32 refCount;
    i32 pad0C;
    u8 lock[8];
    u64 fields[6];
};

struct FetcherLockNodeShort {
    void* vtable;
    i32 refCount;
    i32 pad0C;
    u8 lock[8];
    u64 fields[4];
};

struct FetcherConfig {
    u8 header[0x19];
    u8 pad19[0x07];
    u64 cfgA;
    u64 cfgB;
    u64 cfgC;
    u64 cfgD;
    u64 cfgE;
    u64 cfgF;
    u64 cfgG;
    FetcherRefObj** items;
    u64 itemCount;
};

struct FetcherImplState {
    void* refA;
    void* refB;
    u8 header[0x19];
    u8 pad29[0x07];
    u64 cfgA;
    u64 cfgB;
    u64 cfgC;
    u64 cfgD;
    u64 cfgE;
    u64 cfgF;
    u64 cfgG;
    FetcherRefObj** items;
    u64 itemCount;
    u64 itemCap;
    FetcherLockNode* nodeA;
    FetcherLockNodeShort* nodeB;
    FetcherLockNode* nodeC;
    FetcherLockNode* nodeD;
    FetcherLockNode* nodeE;
    FetcherRefObj* workerObj;
    FetcherWeakPtr weakRef;
    FetcherWeakPtr ctxRef;
    FetcherListHead listA;
    FetcherListHead listB;
    u8 activeFlag;
    u8 pad101[0x07];
    u64 reserved;
};

static u32 HashHttpHdrFileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

static FetcherLockNode* CreateLockNode(const char* fileTag, u32 hash, i32 line, void* (*allocFn)(std::size_t, std::size_t, const char*, u32, i32), void (*lockInit)(void*)) {
    auto* node = reinterpret_cast<FetcherLockNode*>(allocFn(0x48, 9, fileTag, hash, line));
    if (node != nullptr) {
        std::memset(node, 0, sizeof(FetcherLockNode));
        lockInit(node->lock);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&node->refCount));
    }
    return node;
}

} // namespace

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);                                    // 0x14020BCA0
extern void tact_lock_init_1404e0d20(void* lock);                                                                                     // 0x1404E1920
extern FetcherRefObj* HttpFetcherCreateWorker(void* mem);                                                                             // 0x142560A80

// 0x14255E070 (1313B) - Construct HTTPFetcherImpl, cloning item references and allocating internal queues/locks
FetcherImplState* HttpFetcherImplCtor(
    FetcherImplState* self,
    const FetcherConfig* cfg,
    const FetcherWeakPtr* ctxRef) {
    static const char kFileTag[] = "HTTPFetcherImpl.h";
    const u32 hash = HashHttpHdrFileTag(kFileTag);

    self->refA = nullptr;
    self->refB = nullptr;
    std::memcpy(self->header, cfg->header, sizeof(cfg->header));
    self->cfgA = cfg->cfgA;
    self->cfgB = cfg->cfgB;
    self->cfgC = cfg->cfgC;
    self->cfgD = cfg->cfgD;
    self->cfgE = cfg->cfgE;
    self->cfgF = cfg->cfgF;
    self->cfgG = cfg->cfgG;

    self->items = nullptr;
    self->itemCount = 0;
    self->itemCap = 0;
    if (cfg->itemCount != 0) {
        auto** copied = reinterpret_cast<FetcherRefObj**>(
            w57a_AllocTagged(cfg->itemCount * sizeof(FetcherRefObj*), 0x0B, kFileTag, hash, -6, 0));
        self->items = copied;
        self->itemCap = cfg->itemCount & 0x7FFFFFFFFFFFFFFFULL;
        for (u64 i = 0; i < cfg->itemCount; ++i) {
            copied[i] = cfg->items[i];
            if (copied[i] != nullptr) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&copied[i]->strongCount));
            }
        }
        self->itemCount = cfg->itemCount;
    }

    self->nodeA = CreateLockNode(kFileTag, hash, 0x3D9, blz_alloc_tagged_14020a0e0, tact_lock_init_1404e0d20);
    auto* nodeB = reinterpret_cast<FetcherLockNodeShort*>(
        blz_alloc_tagged_14020a0e0(0x38, 9, kFileTag, hash, 0x3DA));
    if (nodeB != nullptr) {
        std::memset(nodeB, 0, sizeof(FetcherLockNodeShort));
        tact_lock_init_1404e0d20(nodeB->lock);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&nodeB->refCount));
    }
    self->nodeB = nodeB;
    self->nodeC = CreateLockNode(kFileTag, hash, 0x3DB, blz_alloc_tagged_14020a0e0, tact_lock_init_1404e0d20);
    self->nodeD = CreateLockNode(kFileTag, hash, 0x3DC, blz_alloc_tagged_14020a0e0, tact_lock_init_1404e0d20);
    self->nodeE = CreateLockNode(kFileTag, hash, 0x3DD, blz_alloc_tagged_14020a0e0, tact_lock_init_1404e0d20);

    void* workerMem = blz_alloc_tagged_14020a0e0(0x168, 9, kFileTag, hash, 0x3DE);
    FetcherRefObj* worker = (workerMem != nullptr) ? HttpFetcherCreateWorker(workerMem) : nullptr;
    self->workerObj = worker;
    if (worker != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&worker->strongCount));
    }

    self->weakRef.ptr = nullptr;
    self->weakRef.ctrl = nullptr;
    const auto* weakHolder = reinterpret_cast<const FetcherWeakPtr*>(reinterpret_cast<const u8*>(cfg->cfgA) + 0x08);
    if (cfg->cfgA != 0 && weakHolder->ctrl != nullptr) {
        long cur = weakHolder->ctrl->strongCount;
        while (cur != 0) {
            if (_InterlockedCompareExchange(
                    reinterpret_cast<volatile long*>(&weakHolder->ctrl->strongCount),
                    cur + 1,
                    cur) == cur) {
                self->weakRef.ptr = weakHolder->ptr;
                self->weakRef.ctrl = weakHolder->ctrl;
                break;
            }
            cur = weakHolder->ctrl->strongCount;
        }
    }

    self->ctxRef = *ctxRef;
    if (ctxRef->ctrl != nullptr) {
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ctxRef->ctrl->weakCount), 1);
    }

    self->listA.prev = &self->listA;
    self->listA.next = &self->listA;
    self->listA.count = 0;
    self->listB.prev = &self->listB;
    self->listB.next = &self->listB;
    self->listB.count = 0;
    self->activeFlag = 0;
    self->reserved = 0;
    return self;
}
