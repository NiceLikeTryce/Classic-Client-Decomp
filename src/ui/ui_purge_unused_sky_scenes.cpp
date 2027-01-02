#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141B00D60(void* node); // 0x141B00D60
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190
void sub_14020A260(void* ptr, size_t size); // 0x14020A260
extern const char g_skyModelTag_142C3E2C8[]; // 0x142C3E2C8
extern const char g_skyCondTag_142C3E2F0[]; // 0x142C3E2F0
}

namespace {

struct LinkPair {
    LinkPair* prev;
    LinkPair* next;
};

struct SkySceneNode {
    int32_t refCount; // +0x00
    uint8_t pad04[0x24];
    void* condData; // +0x28
    uint8_t pad30[0x08];
    int64_t condCapFlags; // +0x38
    uint8_t pad40[0x80];
    void* modelData; // +0xC0
    uint8_t padC8[0x08];
    int64_t modelCapFlags; // +0xD0
    uint8_t padD8[0x600];
    LinkPair link; // +0x6D8
};

struct SkySceneList {
    uint8_t pad00[0x08];
    int32_t linkOffset; // +0x08
    uint8_t pad0C[0x0C];
    SkySceneNode* head; // +0x18
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

static inline void unlink_node(LinkPair* node) {
    LinkPair* prev = node->prev;
    if (prev != nullptr) {
        uintptr_t nextRaw = reinterpret_cast<uintptr_t>(node->next);
        LinkPair** slot;
        if (is_sentinel(node->next)) {
            slot = reinterpret_cast<LinkPair**>(nextRaw & ~uintptr_t(1));
        } else {
            int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                          static_cast<int32_t>(reinterpret_cast<uintptr_t>(prev->next));
            slot = reinterpret_cast<LinkPair**>(nextRaw + off);
        }
        *slot = prev;
        node->prev->next = node->next;
        node->prev = nullptr;
        node->next = nullptr;
    }
}

} // namespace

// 0x141B01BB0 (294B) - ui_purge_unused_sky_scenes
void ui_purge_unused_sky_scenes(SkySceneList* list) {
    SkySceneNode* cur = is_sentinel(list->head) ? nullptr : list->head;
    while (!is_sentinel(cur)) {
        auto* nextRaw = *reinterpret_cast<SkySceneNode**>(
            reinterpret_cast<uint8_t*>(cur) + list->linkOffset + 0x08);
        SkySceneNode* next = is_sentinel(nextRaw) ? nullptr : nextRaw;
        if (cur->refCount <= 0) {
            sub_141B00D60(cur);
            sub_141B00D60(cur);
            unlink_node(&cur->link);
            if (cur->modelCapFlags >= 0) {
                sub_14020B190(cur->modelData, g_skyModelTag_142C3E2C8, -6, 0u);
                cur->modelData = nullptr;
            }
            if (cur->condCapFlags >= 0) {
                sub_14020B190(cur->condData, g_skyCondTag_142C3E2F0, -6, 0u);
                cur->condData = nullptr;
            }
            sub_14020A260(cur, 0x6E8u);
        }
        cur = next;
    }
}
