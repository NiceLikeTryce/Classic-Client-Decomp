// 0x14151a800 (330B) - unit_destroy_se3_channel_state  [real=0x14151a800]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_141C7AD10(void* handle);
void sub_1402560A0(void* subObj);
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* prev;
    IntrusiveLink* next;
};

struct Se3ChannelState {
    IntrusiveLink mainLink;
    uint8_t subObj[0x38];
    void* activePtr;
    uint64_t pad50;
    void* engineHandle;
    IntrusiveLink linkA;
    IntrusiveLink linkB;
    uint8_t pad80[0x08];
    void* fixedIntArray;
    uint8_t pad90[0x10];
    void* sampleBuffer;
};

static_assert(offsetof(Se3ChannelState, subObj) == 0x10, "subObj offset");
static_assert(offsetof(Se3ChannelState, activePtr) == 0x48, "activePtr offset");
static_assert(offsetof(Se3ChannelState, engineHandle) == 0x58, "engineHandle offset");
static_assert(offsetof(Se3ChannelState, linkA) == 0x60, "linkA offset");
static_assert(offsetof(Se3ChannelState, linkB) == 0x70, "linkB offset");
static_assert(offsetof(Se3ChannelState, fixedIntArray) == 0x88, "fixedIntArray offset");
static_assert(offsetof(Se3ChannelState, sampleBuffer) == 0xa0, "sampleBuffer offset");

static void unlink_node(IntrusiveLink* link) {
    if (!link->prev) {
        return;
    }
    const uintptr_t rawNext = reinterpret_cast<uintptr_t>(link->next);
    IntrusiveLink** slot = nullptr;
    if ((rawNext & 1u) == 0 && link->next != nullptr) {
        const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link))
                            - static_cast<int32_t>(reinterpret_cast<uintptr_t>(link->prev->next));
        slot = reinterpret_cast<IntrusiveLink**>(
            reinterpret_cast<uint8_t*>(link->next) + delta);
    } else {
        slot = reinterpret_cast<IntrusiveLink**>(rawNext & ~uintptr_t(1));
    }
    *slot = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

void unit_destroy_se3_channel_state(void* statePtr) {
    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";
    static const char kArrayTag[] = ".?AV?$TSFixedArray@H$07@@";

    auto* state = static_cast<Se3ChannelState*>(statePtr);
    if (state->sampleBuffer) {
        sub_14020B190(state->sampleBuffer, kSourceFile, 0x5a2, 0);
        state->sampleBuffer = nullptr;
    }

    if (state->engineHandle) {
        sub_141C7AD10(state->engineHandle);
        state->engineHandle = nullptr;
    }
    state->activePtr = nullptr;

    if (state->fixedIntArray) {
        sub_14020B190(state->fixedIntArray, kArrayTag, -2, 0);
    }

    unlink_node(&state->linkB);
    unlink_node(&state->linkA);
    sub_1402560A0(state->subObj);
    unlink_node(&state->mainLink);
}
