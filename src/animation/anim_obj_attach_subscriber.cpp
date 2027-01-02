// Clean Tier 2 animation reconstruction: CAnimatableObject intrusive subscriber list attach.

#include "wow/animation.h"

#include <cstdint>

using namespace wow;

struct AnimSubNode {
    AnimSubNode* next;
    u64 prevTagged;
};

struct AnimSubList {
    i32 linkOffset;
    u32 pad04;
    AnimSubNode head;
};

struct AnimSubContainer {
    AnimSubList* list;
    u64 reserved;
};

struct AnimatableObj {
    u8 pad00[0x08];
    AnimSubContainer* subContainer;
};

extern const char g_animObjSourceFile[];  // 0x1427714D0

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0

static inline u32 HashAnimObjFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x1408F7730 (383B)
void AnimatableObjectAttachSubscriber(AnimatableObj* self, void* targetObj) {
    AnimSubContainer* container = self->subContainer;
    if (container == nullptr) {
        container = static_cast<AnimSubContainer*>(
            w57a_AllocTagged(0x10, 0x1F, g_animObjSourceFile, HashAnimObjFile(g_animObjSourceFile + 1), 0x2D, 0));
        container->list = nullptr;
        container->reserved = 0;
        self->subContainer = container;
    }

    if (container->list == nullptr) {
        auto* list = static_cast<AnimSubList*>(
            w57a_AllocTagged(0x18, 0x1F, g_animObjSourceFile, HashAnimObjFile(g_animObjSourceFile + 1), 0x31, 0));
        list->linkOffset = 0x28;
        list->head.next = &list->head;
        list->head.prevTagged = reinterpret_cast<u64>(&list->head) | 1ull;
        container->list = list;
    }

    AnimSubList* list = container->list;
    AnimSubNode* node = (targetObj != nullptr)
        ? reinterpret_cast<AnimSubNode*>(static_cast<u8*>(targetObj) + list->linkOffset)
        : &list->head;

    if (node->next != nullptr) {
        AnimSubNode* prevPtr = nullptr;
        if ((node->prevTagged & 1ull) == 0 && node->prevTagged != 0) {
            i32 delta = static_cast<i32>(reinterpret_cast<u64>(node) - node->next->prevTagged);
            prevPtr = reinterpret_cast<AnimSubNode*>(node->prevTagged + delta);
        } else {
            prevPtr = reinterpret_cast<AnimSubNode*>(node->prevTagged & ~1ull);
        }
        prevPtr->next = node->next;
        node->next->prevTagged = node->prevTagged;
        node->next = nullptr;
        node->prevTagged = 0;
    }

    AnimSubNode* oldFirst = list->head.next;
    node->next = oldFirst;
    node->prevTagged = oldFirst->prevTagged;
    oldFirst->prevTagged = reinterpret_cast<u64>(targetObj);
    list->head.next = node;
}
