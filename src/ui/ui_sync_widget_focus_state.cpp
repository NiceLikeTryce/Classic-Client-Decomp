// 0x14194a8b0 (270B) - ui_sync_widget_focus_state  [real=0x14194a8b0]
// Matches 0x14194a8b0: builds widget update descriptor, looks up handler node 0x2B4 in the hash table, and dispatches sub_141A39F40.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiWidgetHashBucket {
    int32_t nextLinkOffset;
    uint32_t pad04;
    uint64_t meta;
    uintptr_t headEncoded;
};
static_assert(sizeof(UiWidgetHashBucket) == 0x18, "UiWidgetHashBucket size");

struct UiWidgetHashNode {
    uint8_t pad00[0x28];
    uint32_t key;
    uint32_t pad2C;
    void* handler;
};
static_assert(offsetof(UiWidgetHashNode, key) == 0x28, "key offset");
static_assert(offsetof(UiWidgetHashNode, handler) == 0x30, "handler offset");

struct UiFocusWidget {
    uint8_t pad00[0x04];
    uint8_t subState[0xE4];
    void* targetObj;
    uint8_t padF0;
    uint8_t focusActive;
};
static_assert(offsetof(UiFocusWidget, subState) == 0x04, "subState offset");
static_assert(offsetof(UiFocusWidget, targetObj) == 0xE8, "targetObj offset");
static_assert(offsetof(UiFocusWidget, focusActive) == 0xF1, "focusActive offset");

struct UiFocusPayload {
    uint8_t bytes[0x14];
};

struct UiFocusPacket {
    uint64_t words[4];
    void* subStatePtr;
    uint32_t hasPayload;
    UiFocusPayload payload;
    uint32_t flags;
    uint8_t pad44[0x0C];
    uint32_t activeFlag;
};
static_assert(offsetof(UiFocusPacket, subStatePtr) == 0x20, "subStatePtr offset");
static_assert(offsetof(UiFocusPacket, hasPayload) == 0x28, "hasPayload offset");
static_assert(offsetof(UiFocusPacket, payload) == 0x2C, "payload offset");
static_assert(offsetof(UiFocusPacket, flags) == 0x40, "flags offset");
static_assert(offsetof(UiFocusPacket, activeFlag) == 0x50, "activeFlag offset");

} // namespace

extern "C" void sub_141966B00(void* outBuf);
extern "C" void sub_141A39F40(void* targetObj, uint32_t zero, void* handler, const UiFocusPacket* pkt);

extern "C" uint32_t g_ui_widget_hash_cap;
extern "C" UiWidgetHashBucket* g_ui_widget_hash_buckets;

extern "C" void ui_sync_widget_focus_state(UiFocusWidget* widget, const UiFocusPayload* payload) {
    UiFocusPacket pkt{};
    sub_141966B00(reinterpret_cast<uint8_t*>(&pkt) + 0x2C);
    pkt.subStatePtr = widget->subState;
    pkt.flags = 0u;
    if (payload != nullptr) {
        pkt.hasPayload = 1u;
        pkt.payload = *payload;
    }

    pkt.activeFlag = (widget->focusActive != 0u) ? 1u : 0u;
    uint32_t cap = g_ui_widget_hash_cap;
    if (cap == 0xFFFFFFFFu) {
        return;
    }

    const UiWidgetHashBucket& bucket = g_ui_widget_hash_buckets[0x2B4u % cap];
    uintptr_t curEnc = bucket.headEncoded;
    UiWidgetHashNode* node = ((curEnc & 1u) != 0 || curEnc == 0)
        ? nullptr
        : reinterpret_cast<UiWidgetHashNode*>(curEnc);

    while ((reinterpret_cast<uintptr_t>(node) & 1u) == 0 && node != nullptr) {
        if (node->key == 0x2B4u) {
            widget->focusActive = static_cast<uint8_t>(pkt.activeFlag & 1u);
            sub_141A39F40(widget->targetObj, 0u, node->handler, &pkt);
            return;
        }
        node = *reinterpret_cast<UiWidgetHashNode**>(
            reinterpret_cast<uint8_t*>(node) + bucket.nextLinkOffset + 8);
    }
}
