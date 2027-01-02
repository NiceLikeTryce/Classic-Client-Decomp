#include "wow/player.h"

namespace {

struct ModelLinkChild {
    void (**vtable)();
    uint8_t pad08[0x48];
    ModelLinkChild* next; // 0x50
};

struct ModelLinkOwner {
    uint8_t pad00[0x60];
    void* freeHead;
};

struct ModelLinkNode {
    uint8_t pad00[0x08];
    uint32_t flags;         // 0x08
    uint32_t pad0C;
    void* resource;         // 0x10
    ModelLinkOwner* owner;  // 0x18
    void** prevFreePtr;     // 0x20
    ModelLinkNode* nextFree; // 0x28
    uint8_t pad30[0x10];
    ModelLinkChild* children; // 0x40
    ModelLinkNode* prev;    // 0x48
    ModelLinkNode* next;    // 0x50
    uint8_t pad58[0x18];
    int32_t slotIndex;      // 0x70
    uint32_t pad74;
    uint8_t lockSlot[8];    // 0x78
};

} // namespace

// 0x14116B800
extern "C" bool sub_14116B800(ModelLinkNode* node);
// 0x14116C450
extern "C" void sub_14116C450(void* resource);
// 0x14024E490
extern "C" int32_t sub_14024E490(void* lockSlot, uint8_t a, uint8_t b, uint32_t c);
// 0x14116A9D0
extern "C" void sub_14116A9D0(ModelLinkNode* node);

// 0x14116ab60 (228B) - player_detach_model_link_node
extern "C" void sub_14116AB60(ModelLinkNode* node, bool checkActive) {
    if (node->prev != nullptr) {
        *reinterpret_cast<ModelLinkNode**>(node->prev) = node->next;
    }
    if (node->next != nullptr) {
        node->next->prev = node->prev;
    }

    void* releaseRes = nullptr;
    if (!checkActive || !sub_14116B800(node)) {
        releaseRes = node->resource;
        node->flags &= ~4u;
        node->prev = nullptr;
        node->next = nullptr;
        node->resource = nullptr;
        node->slotIndex = -1;
    }
    if (releaseRes != nullptr) {
        sub_14116C450(releaseRes);
    }

    using NotifyFn = void (*)(ModelLinkChild*);
    for (ModelLinkChild* child = node->children; child != nullptr; child = child->next) {
        auto notify = reinterpret_cast<NotifyFn>(child->vtable[0xE0 / 8]);
        notify(child);
    }

    if (sub_14024E490(node->lockSlot, 1, 1, 0) == 0) {
        ModelLinkOwner* owner = node->owner;
        sub_14116A9D0(node);
        auto* headPtr = reinterpret_cast<ModelLinkNode**>(&owner->freeHead);
        node->prevFreePtr = reinterpret_cast<void**>(headPtr);
        node->nextFree = *headPtr;
        *headPtr = node;
        if (node->nextFree != nullptr) {
            node->nextFree->prevFreePtr = reinterpret_cast<void**>(&node->nextFree);
        }
    }
}
