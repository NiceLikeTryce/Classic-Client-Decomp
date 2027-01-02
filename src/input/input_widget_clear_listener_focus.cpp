#include "wow/input.h"

#include <cstdint>
#include <intrin.h>

namespace wow {
namespace input {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct FocusListener {
    u8 pad00[0x08];
    void* ownerToken; // +0x08
};

struct InputChildNode {
    void* target; // +0x00
    u64 reserved08;
}; // size 0x10

struct DirtyListNode {
    DirtyListNode* next; // +0x00
    DirtyListNode* prev; // +0x08
    void* widget; // +0x10
};

struct DirtyAllocator {
    u8 pad00[0x08];
    u32 offset; // +0x08
    u8 pad0c[0x04];
    volatile long long countA; // +0x10
    volatile long long countB; // +0x18
    u8 pad20[0x08];
    u32 allocTag; // +0x28
};

struct InputWidget {
    u8 pad00[0x08];
    InputChildNode* children; // +0x08
    u64 childCount; // +0x10
    u8 pad18[0x108];
    FocusListener* listeners[9]; // +0x120..+0x167
    u8 pad168[0x38];
    u16 stateFlags; // +0x1a0
    u16 pad1a2;
};

extern "C" {
void input_notify_listener_blur(FocusListener* listener); // 0x1408f2d60
void input_child_clear_focus(void* child); // 0x1408c9cd0
void input_child_mark_dirty(void* child); // 0x1408c9390
u8* input_pool_alloc(u32 tag, u32* outIndex, u32 flags); // 0x1411f6de0
extern DirtyAllocator* g_dirtyNodeAllocator; // 0x142d1e738
extern DirtyListNode g_dirtyListHead; // 0x142b92230
u64 g_dirtyListCount; // 0x142b92240
}

} // namespace

// 0x1408C80B0 (397B)
extern "C" void input_widget_clear_listener_focus(InputWidget* widget, void* ownerToken,
                                                  u8 markDirty) {
    for (int i = 0; i < 9; ++i) {
        FocusListener* listener = widget->listeners[i];
        if (listener != nullptr && listener->ownerToken == ownerToken) {
            input_notify_listener_blur(listener);
        }
    }

    if ((widget->stateFlags & 4u) != 0) {
        widget->stateFlags &= static_cast<u16>(~4u);
        for (u64 i = 0; i < widget->childCount; ++i) {
            input_child_clear_focus(widget->children[i].target);
        }
    }

    if (markDirty == 0) {
        return;
    }

    const u16 flags = widget->stateFlags;
    if ((flags & (1u << 8)) != 0 && (flags & 2u) != 0) {
        return;
    }

    if ((flags & 1u) != 0 || (flags & 2u) == 0) {
        widget->stateFlags = static_cast<u16>((flags & ~5u) | 2u);
        for (u64 i = 0; i < widget->childCount; ++i) {
            input_child_mark_dirty(widget->children[i].target);
        }
    }

    if ((widget->stateFlags & 0x100u) != 0) {
        return;
    }

    DirtyAllocator* alloc = g_dirtyNodeAllocator;
    u32 slotIndex = 0;
    u8* raw = input_pool_alloc(alloc->allocTag, &slotIndex, 0);
    auto* node = reinterpret_cast<DirtyListNode*>(raw);
    if (raw != nullptr) {
        *reinterpret_cast<u32*>(raw + alloc->offset - 4) = slotIndex;
        _InterlockedExchangeAdd64(&alloc->countA, 1);
        _InterlockedExchangeAdd64(&alloc->countB, 1);
    }

    node->widget = widget;
    node->next = g_dirtyListHead.next;
    node->prev = &g_dirtyListHead;
    g_dirtyListHead.next = node;
    node->next->prev = node;
    ++g_dirtyListCount;
    widget->stateFlags |= 0x100u;
}

} // namespace input
} // namespace wow
