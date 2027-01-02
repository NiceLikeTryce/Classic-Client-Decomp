// UI TSExplicitList intrusive allocator family (12 functions, 3,176B)
#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern const char g_tsAllocFile_142C31910[]; // 0x142C31910
extern const char g_tsAllocFile_142C2F840[]; // 0x142C2F840
extern const char g_tsAllocFile_142C36610[]; // 0x142C36610
extern const char g_tsAllocFile_142C350E0[]; // 0x142C350E0
extern const char g_tsAllocFile_142C338E0[]; // 0x142C338E0
extern const char g_tsAllocFile_142C3BF90[]; // 0x142C3BF90
extern const char g_tsAllocFile_142C31B70[]; // 0x142C31B70
extern const char g_tsAllocFile_142C33880[]; // 0x142C33880
extern const char g_tsAllocFile_142C38E00[]; // 0x142C38E00
extern const char g_tsAllocFile_142C30AB0[]; // 0x142C30AB0
extern const char g_tsAllocFile_142C30A00[]; // 0x142C30A00
extern const char g_tsAllocFile_142C330C0[]; // 0x142C330C0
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

// 0x141693E80 (379B) - UiTSListAlloc_141693E80  [real=0x141694A80]
extern "C" uint8_t* UiTSListAlloc_141693E80(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x5F0u), 8, g_tsAllocFile_142C31910, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x10u, 8);
    WriteZero(node, 0x18u, 8);
    WriteZero(node, 0x20u, 8);
    WriteZero(node, 0x28u, 8);
    WriteZero(node, 0x38u, 1);
    WriteZero(node, 0x78u, 1);
    WriteZero(node, 0x179u, 1);
    WriteZero(node, 0x57Cu, 8);
    WriteZero(node, 0x584u, 8);
    WriteU32(node, 0x58Cu, 0xFFFFFFFFu);
    WriteZero(node, 0x590u, 1);
    WriteZero(node, 0x594u, 8);
    WriteZero(node, 0x59Cu, 8);
    WriteZero(node, 0x5A8u, 16);
    WriteZero(node, 0x5B8u, 4);
    WriteZero(node, 0x5C0u, 4);
    WriteZero(node, 0x5C8u, 8);
    WriteZero(node, 0x5D0u, 4);
    WriteZero(node, 0x5D8u, 4);
    WriteZero(node, 0x5E0u, 8);
    WriteZero(node, 0x5E8u, 8);
    TSLinkNode* link = reinterpret_cast<TSLinkNode*>(node + list->linkOff);
    UnlinkTSNode(link);
    PushTailTSNode(list, link, node);
    return node;
}

// 0x14162B4D0 (277B) - UiTSListAlloc_14162B4D0  [real=0x14162C0D0]
extern "C" uint8_t* UiTSListAlloc_14162B4D0(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x70u), 8, g_tsAllocFile_142C2F840, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x10u, 8);
    WriteZero(node, 0x18u, 8);
    WriteZero(node, 0x20u, 8);
    WriteZero(node, 0x28u, 8);
    WriteZero(node, 0x30u, 4);
    WriteZero(node, 0x38u, 8);
    WriteZero(node, 0x40u, 4);
    WriteZero(node, 0x48u, 4);
    WriteZero(node, 0x50u, 4);
    WriteZero(node, 0x58u, 8);
    WriteZero(node, 0x60u, 4);
    WriteZero(node, 0x68u, 4);
    TSLinkNode* link = reinterpret_cast<TSLinkNode*>(node + list->linkOff);
    UnlinkTSNode(link);
    PushTailTSNode(list, link, node);
    return node;
}

// 0x1418110F0 (268B) - UiTSListAlloc_1418110F0  [real=0x141811CF0]
extern "C" uint8_t* UiTSListAlloc_1418110F0(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x50u), 8, g_tsAllocFile_142C36610, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x10u, 8);
    WriteZero(node, 0x18u, 8);
    WriteZero(node, 0x20u, 8);
    WriteZero(node, 0x28u, 8);
    WriteZero(node, 0x30u, 4);
    WriteZero(node, 0x40u, 8);
    TSLinkNode* link = reinterpret_cast<TSLinkNode*>(node + list->linkOff);
    UnlinkTSNode(link);
    PushTailTSNode(list, link, node);
    return node;
}

// 0x1417AE690 (261B) - UiTSListAlloc_1417AE690  [real=0x1417AF290]
extern "C" uint8_t* UiTSListAlloc_1417AE690(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x50u), 8, g_tsAllocFile_142C350E0, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x10u, 8);
    WriteZero(node, 0x18u, 8);
    WriteZero(node, 0x20u, 8);
    WriteZero(node, 0x28u, 4);
    WriteZero(node, 0x30u, 4);
    WriteZero(node, 0x38u, 8);
    WriteZero(node, 0x40u, 4);
    WriteZero(node, 0x48u, 4);
    TSLinkNode* link = reinterpret_cast<TSLinkNode*>(node + list->linkOff);
    UnlinkTSNode(link);
    PushTailTSNode(list, link, node);
    return node;
}

// 0x141747460 (257B) - UiTSListAlloc_141747460  [real=0x141748060]
extern "C" uint8_t* UiTSListAlloc_141747460(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x48u), 8, g_tsAllocFile_142C338E0, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x10u, 8);
    WriteZero(node, 0x18u, 8);
    WriteZero(node, 0x20u, 8);
    WriteZero(node, 0x28u, 4);
    WriteZero(node, 0x30u, 8);
    WriteZero(node, 0x38u, 8);
    WriteZero(node, 0x40u, 8);
    TSLinkNode* link = reinterpret_cast<TSLinkNode*>(node + list->linkOff);
    UnlinkTSNode(link);
    PushTailTSNode(list, link, node);
    return node;
}

// 0x1419E4840 (253B) - UiTSListAlloc_1419E4840  [real=0x1419E5440]
extern "C" uint8_t* UiTSListAlloc_1419E4840(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x40u), 8, g_tsAllocFile_142C3BF90, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x10u, 8);
    WriteZero(node, 0x18u, 8);
    WriteZero(node, 0x20u, 8);
    WriteZero(node, 0x28u, 4);
    WriteZero(node, 0x30u, 8);
    TSLinkNode* link = reinterpret_cast<TSLinkNode*>(node + list->linkOff);
    UnlinkTSNode(link);
    PushTailTSNode(list, link, node);
    return node;
}

// 0x141698A20 (249B) - UiTSListAlloc_141698A20  [real=0x141699620]
extern "C" uint8_t* UiTSListAlloc_141698A20(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x48u), 8, g_tsAllocFile_142C31B70, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x10u, 8);
    WriteZero(node, 0x18u, 8);
    WriteZero(node, 0x20u, 8);
    WriteZero(node, 0x28u, 4);
    WriteZero(node, 0x30u, 8);
    TSLinkNode* link = reinterpret_cast<TSLinkNode*>(node + list->linkOff);
    UnlinkTSNode(link);
    PushTailTSNode(list, link, node);
    return node;
}

// 0x141747650 (249B) - UiTSListAlloc_141747650  [real=0x141748250]
extern "C" uint8_t* UiTSListAlloc_141747650(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x48u), 8, g_tsAllocFile_142C33880, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x0u, 8);
    WriteZero(node, 0x10u, 8);
    WriteZero(node, 0x18u, 8);
    WriteZero(node, 0x20u, 8);
    WriteZero(node, 0x28u, 4);
    WriteZero(node, 0x30u, 8);
    TSLinkNode* link = reinterpret_cast<TSLinkNode*>(node + list->linkOff);
    UnlinkTSNode(link);
    PushTailTSNode(list, link, node);
    return node;
}

// 0x14190C230 (248B) - UiTSListAlloc_14190C230  [real=0x14190CE30]
extern "C" uint8_t* UiTSListAlloc_14190C230(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x160u), 8, g_tsAllocFile_142C38E00, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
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

// 0x141666BA0 (245B) - UiTSListAlloc_141666BA0  [real=0x1416677A0]
extern "C" uint8_t* UiTSListAlloc_141666BA0(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x48u), 8, g_tsAllocFile_142C30AB0, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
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

// 0x141666D50 (245B) - UiTSListAlloc_141666D50  [real=0x141667950]
extern "C" uint8_t* UiTSListAlloc_141666D50(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x38u), 8, g_tsAllocFile_142C30A00, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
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

// 0x1416F90D0 (245B) - UiTSListAlloc_1416F90D0  [real=0x1416F9CD0]
extern "C" uint8_t* UiTSListAlloc_1416F90D0(void* /*unused*/, TSListHdr* list, uint32_t extraBytes, uint32_t allocFlags) {
    uint8_t* node = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraBytes + 0x38u), 8, g_tsAllocFile_142C330C0, 0, -2, static_cast<int32_t>(allocFlags | 8u)));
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
