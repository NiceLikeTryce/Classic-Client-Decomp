#include "wow/ui.h"

namespace {

struct StreamingLink {
    StreamingLink* next;
    uintptr_t prevTagged;
};

struct StreamingCallbackNode {
    void* callback;
    void* userData;
    StreamingLink link;
};

static inline void UnlinkStreamingLink(StreamingLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    StreamingLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<StreamingLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<StreamingLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x142BC4B90
extern int32_t g_streamingLinkOffset_142BC4B90;
// 0x142BC4B98
extern void* g_streamingListHead_142BC4B98;

// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t line, uint32_t flags, uint32_t extra);

// 0x141aacb40 (207B) - ui_push_streaming_callback
extern "C" void sub_141AACB40(void** callbackSlot, void* userData) {
    auto* node = static_cast<StreamingCallbackNode*>(sub_14020B0A0(
        0x20u, 8u,
        ".?AV?$TSList@UStreamingUpdateCallbackInfo@@V?$TSGetExplicitLink@UStreamingUpdateCallbackInfo@@@@@@",
        0u, 0xFFFFFFFEu, 8u));
    node->link.next = nullptr;
    node->link.prevTagged = 0;
    StreamingLink* link = reinterpret_cast<StreamingLink*>(
        reinterpret_cast<uint8_t*>(node) + g_streamingLinkOffset_142BC4B90);
    UnlinkStreamingLink(link);
    auto* head = static_cast<StreamingLink*>(g_streamingListHead_142BC4B98);
    link->next = head;
    link->prevTagged = head->prevTagged;
    head->prevTagged = reinterpret_cast<uintptr_t>(node);
    g_streamingListHead_142BC4B98 = link;
    node->callback = *callbackSlot;
    node->userData = userData;
}
