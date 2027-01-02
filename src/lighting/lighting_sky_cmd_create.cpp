// Clean Tier 2 lighting reconstruction: SkyScene command node allocation and link.

#include "wow/lighting.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct SkyCmdLink {
    SkyCmdLink* prev;
    u64 nextTagged;
};

struct SkyCommandNode {
    u32 flags00;
    u32 commandId;
    void* owner;
    i32 slotIndex;
    u8 bitFlags14;
    u8 bitFlags15;
    u16 pad16;
    u64 pad18;
    float weight;
    u32 pad24;
    u8* inlineDataA;
    u64 lengthA;
    u64 capTaggedA;
    u8 inlineBufA[0x80];
    u8* inlineDataB;
    u64 lengthB;
    u64 capTaggedB;
    u8 inlineBufB[0x600];
    u64 tail6D8;
    u64 tail6E0;
};
static_assert(offsetof(SkyCommandNode, owner) == 0x08, "owner");
static_assert(offsetof(SkyCommandNode, weight) == 0x20, "weight");
static_assert(offsetof(SkyCommandNode, inlineBufA) == 0x40, "inlineBufA");
static_assert(offsetof(SkyCommandNode, inlineDataB) == 0xC0, "inlineDataB");
static_assert(offsetof(SkyCommandNode, inlineBufB) == 0xD8, "inlineBufB");
static_assert(sizeof(SkyCommandNode) == 0x6E8, "SkyCommandNode");

struct SkyCommandList {
    void* owner;
    i32 linkOffset;
    u32 pad0C;
    SkyCmdLink* head;
};
static_assert(offsetof(SkyCommandList, linkOffset) == 0x08, "linkOffset");
static_assert(offsetof(SkyCommandList, head) == 0x10, "head");

extern const char g_skyCmdSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashSkyCmdSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline void UnlinkSkyCmdLink(SkyCmdLink* link) {
    SkyCmdLink* prev = link->prev;
    if (prev == nullptr) {
        return;
    }
    const u64 nextTagged = link->nextTagged;
    u64* backPtr = nullptr;
    if ((nextTagged & 1ull) != 0 || nextTagged == 0) {
        backPtr = reinterpret_cast<u64*>(nextTagged & ~1ull);
    } else {
        const auto selfLo = static_cast<u32>(reinterpret_cast<uintptr_t>(link));
        const auto prevLo = static_cast<u32>(prev->nextTagged);
        backPtr = reinterpret_cast<u64*>(nextTagged + static_cast<i32>(selfLo - prevLo));
    }
    *backPtr = reinterpret_cast<u64>(prev);
    prev->nextTagged = nextTagged;
    link->prev = nullptr;
    link->nextTagged = 0;
}

// 0x141B01800 (339B)
SkyCommandNode* CreateSkyCommandNode(SkyCommandList* list, u32 commandId) {
    const u32 tagHash = HashSkyCmdSourceFnv1a(g_skyCmdSourceFile);
    auto* node = static_cast<SkyCommandNode*>(w57a_AllocTagged(
        sizeof(SkyCommandNode), 0x27u, g_skyCmdSourceFile, 0x2F1u, tagHash, 0u));

    node->flags00 = 0;
    node->commandId = commandId;
    node->owner = list->owner;
    node->slotIndex = -1;
    node->bitFlags14 &= 0xF8u;
    node->bitFlags15 &= 0xF8u;
    node->pad18 = 0;
    node->weight = 1.0f;
    node->inlineDataA = node->inlineBufA;
    node->lengthA = 0;
    node->capTaggedA = 0x8000000000000008ull;
    node->inlineDataB = node->inlineBufB;
    node->lengthB = 0;
    node->capTaggedB = 0x8000000000000018ull;
    node->tail6D8 = 0;
    node->tail6E0 = 0;

    auto* link = reinterpret_cast<SkyCmdLink*>(
        reinterpret_cast<u8*>(node) + list->linkOffset);
    UnlinkSkyCmdLink(link);
    SkyCmdLink* head = list->head;
    link->prev = head;
    link->nextTagged = head->nextTagged;
    head->nextTagged = reinterpret_cast<u64>(node);
    list->head = link;
    return node;
}
