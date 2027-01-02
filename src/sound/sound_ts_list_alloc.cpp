// SOUND TSExplicitList intrusive allocator family (2 functions, 521B)
#include "wow/sound.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern const char g_tsAllocFile_142C2DB90[]; // 0x142C2DB90
extern const char g_tsAllocFile_142C2DD90[]; // 0x142C2DD90
}

namespace {

struct TSLinkNode {
    TSLinkNode* next;
    uintptr_t   prevRaw;
};

struct TSListHdr {
    int32_t    linkOff;
    uint32_t   pad04;
    TSLinkNode head;
};

static void WriteZero(uint8_t* base, uint32_t off, uint32_t width) {
    std::memset(base + off, 0, width);
}

static void WriteU32(uint8_t* base, uint32_t off, uint32_t val) {
    std::memcpy(base + off, &val, sizeof(val));
}

static void UnlinkTSNode(TSLinkNode* link) {
    if (!link->next) {
        return;
    }
    uintptr_t pRaw = link->prevRaw;
    TSLinkNode* prev = ((pRaw & 1ULL) != 0 || pRaw == 0)
        ? reinterpret_cast<TSLinkNode*>(pRaw & ~1ULL)
        : reinterpret_cast<TSLinkNode*>(pRaw + static_cast<int32_t>(reinterpret_cast<uintptr_t>(link) - link->next->prevRaw));
    prev->next = link->next;
    link->next->prevRaw = link->prevRaw;
    link->next = nullptr;
    link->prevRaw = 0;
}

static void PushTailTSNode(TSListHdr* list, TSLinkNode* link, uint8_t* owner) {
    link->next = &list->head;
    link->prevRaw = list->head.prevRaw;
    uintptr_t prevRaw = list->head.prevRaw;
    TSLinkNode* tail;
    if ((prevRaw & 1ULL) != 0 || prevRaw == 0) {
        tail = reinterpret_cast<TSLinkNode*>(prevRaw & ~1ULL);
    } else if (list->linkOff >= 0) {
        tail = reinterpret_cast<TSLinkNode*>(prevRaw + list->linkOff);
    } else {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&list->head) - list->head.next->prevRaw);
        tail = reinterpret_cast<TSLinkNode*>(prevRaw + delta);
    }
    tail->next = link;
    list->head.prevRaw = reinterpret_cast<uintptr_t>(owner);
}

} // namespace

// 0x141538FB0 (276B) - SoundTSListAlloc_141538FB0  [real=0x141539BB0]
extern "C" uint8_t* SoundTSListAlloc_141538FB0(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x70u), 8, g_tsAllocFile_142C2DB90, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x10u, 8);
    WriteZero(node, 0x18u, 8);
    WriteZero(node, 0x20u, 8);
    WriteZero(node, 0x28u, 4);
    WriteZero(node, 0x48u, 4);
    WriteZero(node, 0x58u, 8);
    WriteZero(node, 0x60u, 8);
    WriteZero(node, 0x68u, 8);
    TSLinkNode* link = reinterpret_cast<TSLinkNode*>(node + list->linkOff);
    UnlinkTSNode(link);
    PushTailTSNode(list, link, node);
    return node;
}

// 0x141538E00 (245B) - SoundTSListAlloc_141538E00  [real=0x141539A00]
extern "C" uint8_t* SoundTSListAlloc_141538E00(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x38u), 8, g_tsAllocFile_142C2DD90, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x10u, 8);
    WriteZero(node, 0x18u, 8);
    WriteZero(node, 0x20u, 8);
    WriteZero(node, 0x28u, 4);
    TSLinkNode* link = reinterpret_cast<TSLinkNode*>(node + list->linkOff);
    UnlinkTSNode(link);
    PushTailTSNode(list, link, node);
    return node;
}
