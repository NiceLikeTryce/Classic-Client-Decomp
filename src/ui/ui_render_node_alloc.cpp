// 0x141A7D040 (412B) - UiRenderNodeAllocAndLink
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern char g_uiRenderNodeFile_142C3D5F0[]; // 0x142C3D5F0
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uintptr_t prev;
};

struct IntrusiveList {
    int32_t linkOffset;
    uint32_t pad04;
    IntrusiveLink head;
};

static void unlinkNode(IntrusiveLink* link) {
    if (!link->next) {
        return;
    }
    uintptr_t prevRaw = link->prev;
    IntrusiveLink** backPtr = nullptr;
    if ((prevRaw & 1) == 0 && prevRaw != 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link) - static_cast<uintptr_t>(link->next->prev));
        backPtr = reinterpret_cast<IntrusiveLink**>(prevRaw + delta);
    } else {
        backPtr = reinterpret_cast<IntrusiveLink**>(prevRaw & ~static_cast<uintptr_t>(1));
    }
    *backPtr = link->next;
    link->next->prev = link->prev;
    link->next = nullptr;
    link->prev = 0;
}

} // namespace

// 0x141A7D040 (412B) - UiRenderNodeAllocAndLink
extern "C" uint8_t* UiRenderNodeAllocAndLink(void* /*ctx*/, IntrusiveList* list, uint32_t extraSize, uint32_t flags) {
    auto* node = static_cast<uint8_t*>(
        w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraSize + 0x130), 8, g_uiRenderNodeFile_142C3D5F0, 0, -2, static_cast<int32_t>(flags | 8)));
    for (int off = 0; off < 0x28; off += 8) {
        *reinterpret_cast<uint64_t*>(node + off) = 0;
    }
    *reinterpret_cast<uint32_t*>(node + 0x28) = 0;
    for (int i = 0; i < 4; ++i) {
        *reinterpret_cast<uint64_t*>(node + 0x84 + i * 8) = 0;
    }
    *reinterpret_cast<uint32_t*>(node + 0x58) = 0;
    *reinterpret_cast<uint64_t*>(node + 0x5C) = 0;
    *reinterpret_cast<uint64_t*>(node + 0x64) = 0;
    *reinterpret_cast<uint32_t*>(node + 0x6C) = 0;
    *reinterpret_cast<uint32_t*>(node + 0x70) = 0x3F800000u;
    *reinterpret_cast<uint32_t*>(node + 0x74) = 0x3F800000u;
    *reinterpret_cast<uint32_t*>(node + 0x78) = 0x3F800000u;
    *reinterpret_cast<uint64_t*>(node + 0x7C) = 0x3F800000ULL;
    for (int off = 0x84; off < 0xA4; off += 8) {
        *reinterpret_cast<uint64_t*>(node + off) = 0;
    }
    for (int off = 0xA8; off < 0xE8; off += 8) {
        *reinterpret_cast<uint64_t*>(node + off) = 0;
    }
    *reinterpret_cast<uint64_t*>(node + 0x128) = 0;

    auto* link = reinterpret_cast<IntrusiveLink*>(node + list->linkOffset);
    unlinkNode(link);
    IntrusiveLink* head = &list->head;
    link->next = head;
    link->prev = head->prev;
    uintptr_t tailRaw = head->prev;
    if ((tailRaw & 1) == 0 && tailRaw != 0 && list->linkOffset < 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(head) - static_cast<uintptr_t>(head->next->prev));
        *reinterpret_cast<IntrusiveLink**>(tailRaw + delta) = link;
    } else {
        *reinterpret_cast<IntrusiveLink**>(tailRaw & ~static_cast<uintptr_t>(1)) = link;
    }
    head->prev = reinterpret_cast<uintptr_t>(node);
    return node;
}
