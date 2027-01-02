#include "wow/sound.h"

namespace {

struct IdleChannelLink {
    IdleChannelLink* next;
    uintptr_t prevTagged;
};

struct IdleChannelSlot {
    uint8_t pad00[0x18];
    uint8_t activeCtx[0x18];
    void* activePtr;
    uint8_t pad38[0x20];
};

static inline void UnlinkIdleNode(IdleChannelLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    IdleChannelLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<IdleChannelLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<IdleChannelLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x142BAC9A0
extern uint8_t g_idleChannelFallback_142BAC9A0[];

// 0x141532060
extern "C" void sub_141532060(void* ctx);
// 0x141524110
extern "C" void sub_141524110(void* a, void* b, const void* c);

// 0x141532a30 (189B) - sound_unlink_idle_channel
extern "C" void sub_141532A30(void* rawChannel) {
    auto* base = static_cast<uint8_t*>(rawChannel);
    int32_t activeCount = 0;
    for (int i = 0; i < 2; ++i) {
        if (*reinterpret_cast<void* const*>(base + 0x30 + i * 0x58) != nullptr) {
            ++activeCount;
            sub_141532060(base + 0x18 + i * 0x58);
        }
    }
    if (activeCount != 0) {
        return;
    }
    auto* link = reinterpret_cast<IdleChannelLink*>(
        rawChannel != nullptr ? rawChannel : static_cast<void*>(g_idleChannelFallback_142BAC9A0));
    UnlinkIdleNode(link);
    uint64_t dummyA = 0;
    uint64_t dummyB = 0;
    sub_141524110(rawChannel, &dummyA, &dummyB);
}
