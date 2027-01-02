// Clean Tier 1 core reconstruction: intrusive bucket list trim and max-span recompute.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct CoreSpanNode;

struct CoreSpanLink {
    CoreSpanNode* next;
    u64 prevTagged;
};

struct CoreSpanNode {
    u8 pad00[0x30];
    CoreSpanLink* listHead;
    u64 prevTagged;
    u8 pad40[0x20];
    u32 id;
    u8 pad64[0x08];
    u32 start;
    u32 end;
};
static_assert(offsetof(CoreSpanNode, listHead) == 0x30, "listHead");
static_assert(offsetof(CoreSpanNode, id) == 0x60, "id");
static_assert(offsetof(CoreSpanNode, start) == 0x6C, "start");
static_assert(offsetof(CoreSpanNode, end) == 0x70, "end");

struct CoreSpanBudget {
    u8 pad00[0x1C];
    u32 maxBudget;
};

struct CoreSpanPool {
    u32 maxGap;
    u32 pad04;
    i32 linkOffset;
    u32 pad0C;
    u64 pad10;
    u64 tailTagged;
};
static_assert(offsetof(CoreSpanPool, linkOffset) == 0x08, "linkOffset");
static_assert(offsetof(CoreSpanPool, tailTagged) == 0x18, "tailTagged");

extern const char g_coreSpanFreeTag[]; // 0x142C1D050
extern "C" void CoreSpanReleaseId(void* allocator, u32 id); // 0x140A214A0
extern "C" void CoreSpanUnlink(CoreSpanNode* node, i32 zeroFlag); // 0x140A213D0
extern "C" void CoreSpanFree(void* node, const char* tag, i32 line, u32 flags); // 0x14020AD90

static inline CoreSpanNode* UnpackSpanNode(u64 tagged) {
    if ((tagged & 1ull) != 0 || tagged == 0) {
        return nullptr;
    }
    return reinterpret_cast<CoreSpanNode*>(tagged);
}

static inline CoreSpanNode* PrevSpanFromHead(const CoreSpanLink* link) {
    return (link != nullptr) ? UnpackSpanNode(link->prevTagged) : nullptr;
}

static inline CoreSpanLink* SpanLinkAt(CoreSpanNode* node, i32 linkOffset) {
    return reinterpret_cast<CoreSpanLink*>(reinterpret_cast<u8*>(node) + linkOffset);
}

// 0x140A25DA0 (653B)
void ReclaimCoreSpanNodes(
    CoreSpanPool* pool,
    CoreSpanNode* node,
    const CoreSpanBudget* budget,
    u32 totalLimit,
    void* idAllocator) {
    u32 used = 0;
    const u32 maxBudget = budget->maxBudget;
    CoreSpanNode* prev = PrevSpanFromHead(node->listHead);
    if (prev != nullptr) {
        prev = PrevSpanFromHead(prev->listHead);
    }

    CoreSpanNode* cur = node;
    while (cur != nullptr && used < maxBudget) {
        const u32 span = cur->end - cur->start;
        CoreSpanNode* next = UnpackSpanNode(cur->prevTagged);
        if (next != nullptr) {
            used += span + (next->start - cur->end);
        } else {
            used += span + (totalLimit - 1u - cur->end);
        }
        CoreSpanReleaseId(idAllocator, cur->id);
        CoreSpanUnlink(cur, 0);
        CoreSpanFree(cur, g_coreSpanFreeTag, -2, 0);
        cur = next;
    }

    if (used < maxBudget && prev != nullptr) {
        CoreSpanNode* walk = prev;
        while (walk != nullptr && used < maxBudget) {
            CoreSpanNode* back = PrevSpanFromHead(walk->listHead);
            const u32 span = walk->end - walk->start;
            if (back != nullptr) {
                used += span + 1u + (walk->start - back->end - 1u);
            } else {
                used += span + 1u + walk->end;
            }
            CoreSpanReleaseId(idAllocator, walk->id);
            CoreSpanUnlink(walk, 0);
            CoreSpanFree(walk, g_coreSpanFreeTag, -2, 0);
            walk = back;
        }
    }

    CoreSpanNode* tail = UnpackSpanNode(pool->tailTagged);
    if (tail != nullptr) {
        CoreSpanNode* beforeTail = PrevSpanFromHead(tail->listHead);
        pool->maxGap = (beforeTail != nullptr) ? (tail->start - beforeTail->end - 1u) : tail->start;
    } else {
        pool->maxGap = 0;
    }

    CoreSpanNode* scan = tail;
    while (scan != nullptr) {
        CoreSpanNode* nextScan = UnpackSpanNode(SpanLinkAt(scan, pool->linkOffset)->prevTagged);
        CoreSpanNode* after = UnpackSpanNode(scan->prevTagged);
        const u32 gap = (after != nullptr) ? (after->start - scan->end - 1u) : (totalLimit - scan->end - 2u);
        if (gap > pool->maxGap) {
            pool->maxGap = gap;
        }
        scan = nextScan;
    }
}
