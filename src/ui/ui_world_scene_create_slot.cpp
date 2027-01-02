#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
void* sub_141AAA490(void* mem, void* scene, uint32_t slot); // 0x141AAA490
void sub_141AFDE60(void* node, void* subCtx); // 0x141AFDE60
void sub_141AB0C60(void* node, uint32_t paramA, uint8_t flagB, uint32_t paramC, uint8_t flagD); // 0x141AB0C60
void sub_141AACDB0(void* node, uint32_t paramA, uint8_t isNonZero); // 0x141AACDB0

int32_t g_worldSceneLinkOff_142BC4800; // 0x142BC4800
void* g_worldSceneListHead_142BC4808; // 0x142BC4808
}

namespace {

struct LinkPair {
    LinkPair* prev;
    LinkPair* next;
};

struct WorldScene {
    uint8_t pad00[0x10];
    void* slots[8]; // +0x10
    uint8_t pad50[0x3D4];
    uint8_t subCtx424[1]; // +0x424
};

static inline uint32_t fnv1a_hash(const char* str) {
    uint32_t h = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(str); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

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

// 0x141A671D0 (369B) - ui_world_scene_create_slot
void ui_world_scene_create_slot(WorldScene* scene, uint32_t slot, uint32_t paramA,
                                uint8_t useExtended, uint8_t flagB, uint32_t paramC,
                                uint8_t flagD) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\WorldScene.cpp";

    void* mem = sub_14020B0A0(0x540u, 0x27u, kFile, fnv1a_hash(kFile), 0x377u, 0u);
    void* node = sub_141AAA490(mem, scene, slot);
    scene->slots[slot] = node;

    LinkPair* link = (node != nullptr)
                         ? reinterpret_cast<LinkPair*>(static_cast<uint8_t*>(node) + g_worldSceneLinkOff_142BC4800)
                         : reinterpret_cast<LinkPair*>(&g_worldSceneListHead_142BC4808);
    unlink_node(link);

    auto* head = static_cast<LinkPair*>(g_worldSceneListHead_142BC4808);
    link->prev = head;
    link->next = head->next;
    head->next = static_cast<LinkPair*>(node);
    g_worldSceneListHead_142BC4808 = link;

    sub_141AFDE60(scene->slots[slot], scene->subCtx424);
    if (useExtended != 0) {
        sub_141AB0C60(scene->slots[slot], paramA, flagB, paramC, flagD);
    } else {
        sub_141AACDB0(scene->slots[slot], paramA, (slot != 0) ? 1u : 0u);
    }
}
