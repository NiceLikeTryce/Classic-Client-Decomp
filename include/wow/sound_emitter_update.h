#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SoundEmitterVoiceSlot {
    uint8_t  header[24];
    void*    channel;
    float    channelVolume;
    int32_t  fadeState;
    float    fadeAlpha;
    uint8_t  tail[44];
};
static_assert(sizeof(SoundEmitterVoiceSlot) == 88, "SoundEmitterVoiceSlot size");
static_assert(offsetof(SoundEmitterVoiceSlot, channel) == 24, "channel offset");
static_assert(offsetof(SoundEmitterVoiceSlot, channelVolume) == 32, "channelVolume offset");
static_assert(offsetof(SoundEmitterVoiceSlot, fadeState) == 36, "fadeState offset");
static_assert(offsetof(SoundEmitterVoiceSlot, fadeAlpha) == 40, "fadeAlpha offset");

struct SoundEmitterKitEntry {
    uint8_t  pad0[40];
    int32_t  instanceCount;
    uint32_t soundKitId;
    uint32_t soundKitAdvancedId;
    uint8_t  pad34[5];
    uint8_t  hasTimeOfDayEnvelope;
    uint8_t  pad3A[14];
    uint64_t customStreamHandle;
};
static_assert(offsetof(SoundEmitterKitEntry, instanceCount) == 40, "instanceCount offset");
static_assert(offsetof(SoundEmitterKitEntry, soundKitId) == 44, "soundKitId offset");
static_assert(offsetof(SoundEmitterKitEntry, soundKitAdvancedId) == 48, "soundKitAdvancedId offset");
static_assert(offsetof(SoundEmitterKitEntry, hasTimeOfDayEnvelope) == 57, "hasTimeOfDayEnvelope offset");
static_assert(offsetof(SoundEmitterKitEntry, customStreamHandle) == 72, "customStreamHandle offset");

struct SoundEmitterChannel {
    uint64_t               nextLink;
    uint64_t               prevLink;
    uint8_t                pad10[4];
    uint8_t                hasPosition;
    uint8_t                delayedOneShotPlayed;
    uint8_t                pad16[2];
    SoundEmitterVoiceSlot  voices[2];
    uint8_t                padC8[24];
    SoundEmitterKitEntry*  kitEntry;
    uint32_t               emitterHandle;
    uint32_t               padEC;
    uint32_t               pausedFlags;
    uint8_t                padF4[12];
    float                  position[3];
    uint8_t                pad10C[96];
    uint8_t                playbackMode;
    uint8_t                pad16D[7];
    int32_t                retriggerTimerMs;
    uint8_t                pad178[48];
    uint8_t                playParams[48];
    float                  maxDistanceOverride;
    float                  minDistanceOverride;
    uint8_t                pad1E0[64];
    SoundEmitterChannel*   selfRetriggerPtr;
    uint32_t               pad228;
    float                  coneDirection[3];
    uint8_t                pad238[209];
    uint8_t                isRetriggering;
    uint8_t                pad30A[18];
    float                  timeOfDayGain;
    int32_t                timeOfDayJitterMs;
    uint8_t                pad324[8];
    int32_t                elapsedMs;
    uint8_t                pad330[16];
    float                  volumeModCurrent;
    uint32_t               pad344;
    float                  volumeModSmooth;
    uint32_t               pad34C;
    float                  pitchModSmooth;
    uint32_t               pad354;
    float                  indoorAttenCurrent;
    uint32_t               pad35C;
    float                  indoorAttenSmooth;
};

static_assert(offsetof(SoundEmitterChannel, hasPosition) == 20, "hasPosition offset");
static_assert(offsetof(SoundEmitterChannel, delayedOneShotPlayed) == 21, "delayedOneShotPlayed offset");
static_assert(offsetof(SoundEmitterChannel, voices) == 24, "voices offset");
static_assert(offsetof(SoundEmitterChannel, kitEntry) == 224, "kitEntry offset");
static_assert(offsetof(SoundEmitterChannel, emitterHandle) == 232, "emitterHandle offset");
static_assert(offsetof(SoundEmitterChannel, pausedFlags) == 240, "pausedFlags offset");
static_assert(offsetof(SoundEmitterChannel, position) == 256, "position offset");
static_assert(offsetof(SoundEmitterChannel, playbackMode) == 364, "playbackMode offset");
static_assert(offsetof(SoundEmitterChannel, retriggerTimerMs) == 372, "retriggerTimerMs offset");
static_assert(offsetof(SoundEmitterChannel, playParams) == 424, "playParams offset");
static_assert(offsetof(SoundEmitterChannel, maxDistanceOverride) == 472, "maxDistanceOverride offset");
static_assert(offsetof(SoundEmitterChannel, minDistanceOverride) == 476, "minDistanceOverride offset");
static_assert(offsetof(SoundEmitterChannel, selfRetriggerPtr) == 544, "selfRetriggerPtr offset");
static_assert(offsetof(SoundEmitterChannel, coneDirection) == 556, "coneDirection offset");
static_assert(offsetof(SoundEmitterChannel, isRetriggering) == 777, "isRetriggering offset");
static_assert(offsetof(SoundEmitterChannel, timeOfDayGain) == 796, "timeOfDayGain offset");
static_assert(offsetof(SoundEmitterChannel, timeOfDayJitterMs) == 800, "timeOfDayJitterMs offset");
static_assert(offsetof(SoundEmitterChannel, elapsedMs) == 812, "elapsedMs offset");
static_assert(offsetof(SoundEmitterChannel, volumeModCurrent) == 832, "volumeModCurrent offset");
static_assert(offsetof(SoundEmitterChannel, volumeModSmooth) == 840, "volumeModSmooth offset");
static_assert(offsetof(SoundEmitterChannel, pitchModSmooth) == 848, "pitchModSmooth offset");
static_assert(offsetof(SoundEmitterChannel, indoorAttenCurrent) == 856, "indoorAttenCurrent offset");
static_assert(offsetof(SoundEmitterChannel, indoorAttenSmooth) == 864, "indoorAttenSmooth offset");

struct SoundEmitterVec3 {
    float x;
    float y;
    float z;
};

struct SoundEmitterDb2IterState {
    int32_t  currentId;
    uint32_t soundKitId;
    char*    bufferPtr;
    uint64_t count;
    uint64_t capacityAndInlineFlag;
    char     inlineBuffer[8192];
    void*    tablePtr;
    int32_t  filterKey;
    int32_t  pad;
};

struct SoundEmitterModifierIterVtable {
    void*     pad[5];
    void*   (*getCurrent)(void* table, int32_t* iterState);
    void*     pad6;
    void    (*advance)(void* table, int32_t* iterState);
};

struct SoundEmitterModifierTable {
    const SoundEmitterModifierIterVtable* vtable;
};

struct SoundEmitterCallbackSlot {
    uint64_t taggedPtr;
};

// Reconstructed from sub_141532BF0 (REAL VA 0x1415337F0, 3325 bytes)
void SoundEmitterUpdateChannel(SoundEmitterChannel* emitter, int32_t deltaMs, bool allowRetrigger);

}  // namespace wow
