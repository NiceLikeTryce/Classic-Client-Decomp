// 0x141146E30 (299B) - Combat_ReparentSceneNode  [real=0x141147A30]
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern uint64_t sub_14116BB90(void* parent); // 0x14116BB90
}

namespace {

struct SceneNodeVtbl {
    uint8_t pad00[0xE0];
    void (*onParentChanged)(void* self);
};

struct SceneNode {
    uint8_t    pad00[0x10];
    SceneNode* owner;
    uint8_t    pad18[0x28];
    SceneNode* firstChild;
    uint8_t    pad48[0x08];
    SceneNode* nextSibling;
    uint8_t    pad58[0x2F0];
    uint64_t   cachedHandle;
    uint8_t    pad350[0x1E8];
    uint64_t   fallbackHandle;
    uint8_t    pad540[0xD8];
    SceneNode* parent;
    uint8_t    pad620[0x08];
    SceneNode** prevLink;
    SceneNode* nextLink;
};

static void UnlinkFromParent(SceneNode* node) {
    if (node->prevLink) {
        *node->prevLink = node->nextLink;
    }
    if (node->nextLink) {
        node->nextLink->prevLink = node->prevLink;
    }
}

} // namespace

// 0x141146E30 (299B) - Combat_ReparentSceneNode
extern "C" void Combat_ReparentSceneNode(SceneNode* node) {
    if (!node->parent) {
        return;
    }
    if (node->cachedHandle == sub_14116BB90(node->parent)) {
        node->cachedHandle = node->fallbackHandle;
    }

    SceneNode* cur = node->owner;
    while (cur && *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(cur) + 0x0E) != 0) {
        cur = cur->owner;
    }
    SceneNode* newParent = (cur && *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(cur) + 0x0E) == 0)
        ? cur
        : nullptr;

    if (newParent) {
        if (newParent == node->parent) {
            return;
        }
        UnlinkFromParent(node);
        auto** headSlot = reinterpret_cast<SceneNode**>(reinterpret_cast<uint8_t*>(newParent) + 0x620);
        node->parent = newParent;
        node->prevLink = headSlot;
        node->nextLink = *headSlot;
    } else {
        if (!node->parent) {
            return;
        }
        UnlinkFromParent(node);
        node->parent = nullptr;
    }

    SceneNode* child = node->firstChild;
    while (child) {
        auto* vtbl = *reinterpret_cast<SceneNodeVtbl* const*>(child);
        vtbl->onParentChanged(child);
        child = child->nextSibling;
    }
}
