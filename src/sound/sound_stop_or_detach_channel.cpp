#include "wow/sound.h"

#include <cstdint>

extern "C" void sub_1415324E0(void* chan);
extern "C" void sub_141524930(void* chan);
extern "C" void sub_141532A30(void* chan);
extern "C" void sub_141524110(void* chan, void* outA, const uint32_t* outB);

namespace {

struct SoundIntrusiveLink {
    void* prev;
    void* next;
};

struct SoundIntrusiveSentinel {
    uint8_t pad00[0x08];
    int32_t linkOffset;
};

struct SoundChannelNode {
    uint8_t pad00[0x08];
    void* handle;
    uint8_t pad10[0x15C];
    uint8_t stateByte;
    uint8_t pad16D[0x17F];
    uint32_t stopMode;
    uint32_t stopReason;
    uint8_t pad2F4[0x84];
    void* queueA;
    uint8_t pad380[0x08];
    void* queueB;
    uint8_t pad390[0x38];
    void* queueC;
};

static int32_t g_chanLinkOffsetA = 0;
static int32_t g_chanLinkOffsetB = 0;
static int32_t g_chanLinkOffsetC = 0;

static inline void unlinkSoundLink(SoundIntrusiveLink* link) {
    SoundIntrusiveSentinel* prev = static_cast<SoundIntrusiveSentinel*>(link->prev);
    if (prev == nullptr) {
        return;
    }
    uintptr_t rawNext = reinterpret_cast<uintptr_t>(link->next);
    void** nextPrevSlot;
    if ((rawNext & 1u) != 0u || rawNext == 0u) {
        nextPrevSlot = reinterpret_cast<void**>(rawNext & ~uintptr_t(1));
    } else {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - prev->linkOffset;
        nextPrevSlot = reinterpret_cast<void**>(rawNext + delta);
    }
    *nextPrevSlot = prev;
    static_cast<SoundIntrusiveLink*>(link->prev)->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

static inline void unlinkSoundAt(SoundChannelNode* ch, int32_t offset) {
    SoundIntrusiveLink* link = reinterpret_cast<SoundIntrusiveLink*>(
        reinterpret_cast<uint8_t*>(ch) + offset);
    unlinkSoundLink(link);
}

} // namespace

// 0x141532820 (518B) - sound_stop_or_detach_channel
extern "C" bool sound_stop_or_detach_channel(
    SoundChannelNode* ch,
    uint32_t mode,
    uint32_t reason) {
    if (ch == nullptr) {
        return false;
    }
    if (ch->handle == nullptr) {
        if (ch->queueA == nullptr && ch->queueC == nullptr && ch->queueB == nullptr) {
            return false;
        }
        unlinkSoundAt(ch, g_chanLinkOffsetA);
        unlinkSoundAt(ch, g_chanLinkOffsetB);
        unlinkSoundAt(ch, g_chanLinkOffsetC);
        uint8_t scratchA[0x20] = {};
        uint32_t scratchB = reason;
        sub_141524110(ch, scratchA, &scratchB);
        return true;
    }

    if (ch->queueB != nullptr) {
        unlinkSoundAt(ch, g_chanLinkOffsetB);
        mode = 1u;
        ch->stopReason = reason;
        ch->stopMode = mode;
    } else if (mode != 0u) {
        ch->stopMode = mode;
        ch->stopReason = reason;
    } else {
        mode = ch->stopMode;
    }

    if (ch->stateByte == 1u) {
        ch->stateByte = 2u;
    }
    if (mode > 1u) {
        sub_1415324E0(ch);
        sub_141524930(ch);
    } else {
        sub_141532A30(ch);
    }
    return true;
}
