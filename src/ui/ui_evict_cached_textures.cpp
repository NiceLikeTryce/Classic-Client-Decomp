#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint32_t sub_141AD1DD0(void* node); // 0x141AD1DD0
void sub_1408A7D50(void* handle); // 0x1408A7D50
void sub_141B08040(void* buf, uint32_t size, uint32_t zero); // 0x141B08040
void sub_141B07C40(void* node); // 0x141B07C40

int32_t g_uiEvictLinkA_142BC4CF0; // 0x142BC4CF0
void* g_uiEvictHeadA_142BC4D00; // 0x142BC4D00
int32_t g_uiEvictLinkB_142BC4D08; // 0x142BC4D08
void* g_uiEvictHeadB_142BC4D18; // 0x142BC4D18
int32_t g_uiEvictBytes_143247E90; // 0x143247E90
void (*g_uiEvictNotify_143247E48)(void* node); // 0x143247E48
}

namespace {

struct EvictableNode {
    uint8_t pad00[0x30];
    uint8_t flags30; // +0x30
    uint8_t pad31[0x07];
    void* memBuf;      // +0x38
    int32_t byteSize;  // +0x40
    uint8_t pad44[0x18];
    uint64_t zero5C; // +0x5C
    uint32_t pad64;
    uint64_t zero68; // +0x68
    uint64_t zero70; // +0x70
    uint64_t zero78; // +0x78
    void* handle80;  // +0x80
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141AD2E10 (308B) - ui_evict_cached_textures
void ui_evict_cached_textures() {
    uint32_t total = 0;
    void* curA = is_sentinel(g_uiEvictHeadA_142BC4D00) ? nullptr : g_uiEvictHeadA_142BC4D00;
    while (!is_sentinel(curA)) {
        void* nextA = *reinterpret_cast<void**>(
            static_cast<uint8_t*>(curA) + g_uiEvictLinkA_142BC4CF0 + 0x08);
        total += sub_141AD1DD0(curA);
        if (total >= 8u) {
            break;
        }
        curA = nextA;
    }

    auto* curB = is_sentinel(g_uiEvictHeadB_142BC4D18)
                     ? nullptr
                     : static_cast<EvictableNode*>(g_uiEvictHeadB_142BC4D18);
    while (!is_sentinel(curB) && g_uiEvictBytes_143247E90 > 0x300000) {
        auto* nextB = *reinterpret_cast<EvictableNode**>(
            reinterpret_cast<uint8_t*>(curB) + g_uiEvictLinkB_142BC4D08 + 0x08);
        g_uiEvictBytes_143247E90 -= curB->byteSize;

        if (curB->handle80 != nullptr) {
            sub_1408A7D50(curB->handle80);
            curB->handle80 = nullptr;
        }
        if (curB->memBuf != nullptr) {
            sub_141B08040(curB->memBuf, static_cast<uint32_t>(curB->byteSize), 0u);
        }
        curB->flags30 &= ~0x03u;
        curB->memBuf = nullptr;
        curB->byteSize = 0;
        curB->zero5C = 0;
        curB->zero68 = 0;
        curB->zero70 = 0;
        curB->zero78 = 0;
        sub_141B07C40(curB);
        if (g_uiEvictNotify_143247E48 != nullptr) {
            g_uiEvictNotify_143247E48(curB);
        }
        curB = nextB;
    }
}
