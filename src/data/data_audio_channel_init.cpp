#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u32 = std::uint32_t;
using u8 = std::uint8_t;

struct Float3 {
    float x;
    float y;
    float z;
};

struct IntrusiveNode {
    IntrusiveNode* next; // +0x00
    IntrusiveNode* prev; // +0x08
};

struct AudioChannel {
    u8 pad00[0x18];
    IntrusiveNode listLink; // +0x18
    u8 pad28[0x50];
    float fadeOut; // +0x78
    float fadeIn; // +0x7c
    float activePitch; // +0x80
    float minPitchStep; // +0x84
    Float3 position; // +0x88..+0x93
    u32 priority; // +0x94
    u8 pad98[0x0c];
    float minDist; // +0xa4
    float maxDist; // +0xa8
    u32 padAc;
    void* owner; // +0xb0
    u8 nameBlock[0x28]; // +0xb8..+0xdf
    u32 sampleRate; // +0xe0
    u32 channelCount; // +0xe4
    float volume; // +0xe8
    u32 flags; // +0xec
    u8 padF0[0x1c];
    float gain; // +0x10c
};

struct AudioOwner {
    u8 pad00[0x18];
    IntrusiveNode listHead; // +0x18
};

extern "C" {
void data_channel_name_copy(u8* dst, const void* src); // 0x140295750
float data_audio_random_pitch(void); // 0x140a14610
extern u32 g_audioPitchDivisor; // 0x142d28ee4
extern const float g_audioUnitOne; // 0x1425e96c0
}

} // namespace

// 0x140A1F350 (381B)
extern "C" void data_audio_channel_init(AudioChannel* ch, float pitch, float /*unused*/,
                                        float minDist, float maxDist, AudioOwner* owner,
                                        const void* nameSrc, const Float3* pos, u32 sampleRate,
                                        u32 channelCount, float volume, u32 flags,
                                        const u32* priorityPtr, float gain, float fadeIn,
                                        float fadeOut) {
    data_channel_name_copy(ch->nameBlock, nameSrc);
    ch->position = *pos;
    ch->priority = *priorityPtr;
    ch->flags = flags;
    ch->maxDist = maxDist;
    ch->sampleRate = sampleRate;
    ch->gain = gain;
    ch->volume = volume;
    ch->channelCount = channelCount;
    ch->fadeOut = fadeOut;
    ch->minDist = minDist;
    ch->fadeIn = fadeIn;
    ch->owner = owner;

    IntrusiveNode* head = &owner->listHead;
    ch->listLink.prev = head->prev;
    ch->listLink.next = head;
    head->prev = &ch->listLink;
    ch->listLink.prev->next = &ch->listLink;

    if ((flags & 4u) != 0 && ((ch->flags >> 7) & 1u) == 0) {
        pitch = data_audio_random_pitch();
    }
    ch->activePitch = pitch;

    const float floorStep = g_audioUnitOne / static_cast<float>(g_audioPitchDivisor);
    ch->minPitchStep = (pitch > floorStep) ? pitch : floorStep;
}

} // namespace data
} // namespace wow
