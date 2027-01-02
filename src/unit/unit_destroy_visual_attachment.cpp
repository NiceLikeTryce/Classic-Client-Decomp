// 0x141479f00 (254B) - unit_destroy_visual_attachment  [real=0x141479f00]
// Matches 0x141479f00: detaches or destroys the child handle, destroys and frees the secondary object, unlinks from its intrusive list, and returns the node to the pool.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitAttachmentChild {
    void** vtable;
    uint8_t pad08[0x08];
    void* handle;
};
static_assert(offsetof(UnitAttachmentChild, handle) == 0x10, "handle offset");

struct UnitAttachmentNode;

struct UnitAttachmentOwner {
    uint8_t pad00[0x08];
    int32_t linkOffset;
};
static_assert(offsetof(UnitAttachmentOwner, linkOffset) == 0x08, "linkOffset offset");

struct UnitAttachmentNode {
    UnitAttachmentOwner* owner;
    uintptr_t prevEncoded;
    void* handle;
    UnitAttachmentChild* child;
};
static_assert(offsetof(UnitAttachmentNode, prevEncoded) == 0x08, "prevEncoded offset");
static_assert(offsetof(UnitAttachmentNode, handle) == 0x10, "handle offset");
static_assert(offsetof(UnitAttachmentNode, child) == 0x18, "child offset");

} // namespace

extern "C" int32_t sub_141313C50(void* handle);
extern "C" void sub_14131A4E0(void* handle, uint32_t arg1, const void* zeroVec);
extern "C" void sub_14131A730(void* handle, uint32_t arg1, uint32_t arg2);
extern "C" void sub_141317C30(void* handle);
extern "C" void sub_142362B20(void* pool, void* ptr, uint32_t arg2, uint32_t arg3);

extern "C" uint8_t g_unit_attach_child_pool[];
extern "C" uint8_t g_unit_attach_node_pool[];

extern "C" void unit_destroy_visual_attachment(UnitAttachmentNode* node, int32_t immediate) {
    if (node->handle != nullptr) {
        if (sub_141313C50(node->handle) == 0) {
            uint8_t zeroVec[0x10]{};
            sub_14131A4E0(node->handle, 0u, zeroVec);
            if (immediate != 0) {
                sub_14131A730(node->handle, 1u, 0u);
                sub_141317C30(node->handle);
            }
        } else if (immediate != 0) {
            sub_141317C30(node->handle);
        }
        node->handle = nullptr;
    }

    UnitAttachmentChild* child = node->child;
    if (child != nullptr) {
        child->handle = nullptr;
        using DestroyFn = void (*)(UnitAttachmentChild*, uint32_t);
        reinterpret_cast<DestroyFn>(child->vtable[0])(child, 0u);
        sub_142362B20(g_unit_attach_child_pool, child, 0u, 0u);
        node->child = nullptr;
    }

    UnitAttachmentOwner* owner = node->owner;
    if (owner != nullptr) {
        uintptr_t prevEnc = node->prevEncoded;
        UnitAttachmentOwner** prevSlot = nullptr;
        if ((prevEnc & 1u) == 0u && prevEnc != 0u) {
            int32_t delta = static_cast<int32_t>(
                reinterpret_cast<uintptr_t>(node) - static_cast<uintptr_t>(owner->linkOffset));
            prevSlot = reinterpret_cast<UnitAttachmentOwner**>(
                prevEnc + static_cast<int64_t>(delta));
        } else {
            prevSlot = reinterpret_cast<UnitAttachmentOwner**>(prevEnc & ~uintptr_t(1));
        }
        *prevSlot = owner;
        node->owner->linkOffset = static_cast<int32_t>(node->prevEncoded);
        node->owner = nullptr;
        node->prevEncoded = 0u;
    }

    sub_142362B20(g_unit_attach_node_pool, node, 0u, 0u);
}
