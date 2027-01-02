// 0x141a2f880 (274B) - ui_resolve_deferred_ref_action  [real=0x141a2f880]
// Matches 0x141a2f880: retains reference-counted target, updates pending entry bindings on modes 0/2, triggers callback sub_14109B890, and releases refs.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiDeferredNode {
    uint8_t pad00[0x38];
    uint32_t eventId;
    uint32_t refCount;
    uint8_t flagByte;
};
static_assert(offsetof(UiDeferredNode, eventId) == 0x38, "eventId offset");
static_assert(offsetof(UiDeferredNode, refCount) == 0x3C, "refCount offset");
static_assert(offsetof(UiDeferredNode, flagByte) == 0x40, "flagByte offset");

} // namespace

extern "C" void sub_14071DDC0(void* obj);
extern "C" void sub_14071DF90(void* obj);
extern "C" void* sub_14085A220(void* field);
extern "C" void sub_141A2FB30(uint32_t key, void* value, UiDeferredNode** outNode);
extern "C" void sub_141A2FCF0(UiDeferredNode* node, void** targetSlot);
extern "C" void sub_14109B890(uint32_t key, uint8_t flag);
extern "C" void sub_141A2F6C0(UiDeferredNode* node);
extern "C" void sub_14020A260(void* ptr, uint32_t size);

extern "C" void ui_resolve_deferred_ref_action(
    void* unused,
    const uint32_t* keyPtr,
    void** refPtr,
    const uint32_t* modePtr) {
    (void)unused;
    void* ref = *refPtr;
    if (ref != nullptr) {
        sub_14071DDC0(ref);
    }

    uint32_t key = *keyPtr;
    uint8_t isMatch = ((*modePtr & 0xFFFFFFFDu) == 0u) ? 1u : 0u;
    void* activeRef = ref;
    if (ref != nullptr) {
        sub_14071DDC0(ref);
    }

    UiDeferredNode* pending = nullptr;
    if (isMatch != 0u && ref != nullptr) {
        auto* bytes = static_cast<uint8_t*>(ref);
        sub_141A2FB30(key, sub_14085A220(bytes + 0x10), &pending);
        sub_141A2FB30(key, sub_14085A220(bytes + 0x20), &pending);
        if (pending != nullptr) {
            sub_141A2FCF0(pending, &activeRef);
            if (pending->refCount == 0u) {
                sub_14109B890(pending->eventId, pending->flagByte);
                sub_141A2F6C0(pending);
                sub_14020A260(pending, 0x48u);
            }
            goto cleanup;
        }
    }

    sub_14109B890(key, isMatch);

cleanup:
    if (activeRef != nullptr) {
        sub_14071DF90(activeRef);
    }
    if (ref != nullptr) {
        sub_14071DF90(ref);
    }
}
