#include "wow/sound_emitter_update.h"

#include <cmath>
#include <cstdint>

namespace wow {

extern void*    g_soundKitAdvancedDb2;
extern void*    g_soundKitDb2;
extern void*    g_soundEmitterModDb2;
extern void*    g_soundFmodSystem;
extern uint8_t  g_soundEnableFilterCallback;
extern uint8_t  g_soundUpdate3DAttributes;
extern int32_t  g_soundTimeOfDayMs;
extern int32_t  g_soundDayLengthMs;

extern SoundEmitterCallbackSlot g_soundFilterCallback;
extern SoundEmitterCallbackSlot g_soundIndoorCallback;
extern SoundEmitterCallbackSlot g_soundVolumeModCallback;
extern SoundEmitterCallbackSlot g_soundPitchModCallback;
extern SoundEmitterCallbackSlot g_soundTimeOfDayCallback;

extern void*    SoundEmitterDb2GetRecord(void* db2, uint32_t id, uint64_t unused, void* outScratch);
extern void     SoundEmitterStopByHandle(uint32_t handle, uint64_t arg1, uint64_t arg2);
extern float    SoundKitAdvGetUnusedFloat(void* rec);
extern double   SoundKitAdvGetMinDistance(void* rec);
extern double   SoundKitAdvGetMaxDistance(void* rec);
extern float    SoundKitAdvGetInnerRadius2D(void* rec);
extern float    SoundKitAdvGetDuckToSfx(void* rec);
extern float    SoundKitAdvGetDuckToMusic(void* rec);
extern float    SoundKitAdvGetDuckToAmbience(void* rec);
extern float    SoundKitAdvGetConeInsideAngle(void* rec);
extern float    SoundKitAdvGetConeOutsideAngle(void* rec);
extern float    SoundKitAdvGetConeOutsideVolume(void* rec);
extern uint32_t SoundKitAdvGetDelayMin(void* rec);
extern uint32_t SoundKitAdvGetDelayMax(void* rec);
extern uint32_t SoundKitAdvGetDelayMinPeriod(void* rec);
extern uint32_t SoundKitAdvGetTimeStart(void* rec);
extern uint32_t SoundKitAdvGetTimeFadeInEnd(void* rec);
extern uint32_t SoundKitAdvGetTimeFadeOutStart(void* rec);
extern uint32_t SoundKitAdvGetTimeEnd(void* rec);
extern uint16_t SoundKitGetFlags(void* rec);

extern void     SoundFmodGetListenerPos(void* fmodSys, int32_t index, SoundEmitterVec3* outPos, int32_t a4, void* a5, void* a6);
extern void     SoundEmitterUpdateDucking(SoundEmitterChannel* emitter);
extern int32_t  SoundFmodSetMinMaxDistance(void* channel, void* unused1, uint32_t* unused2);
extern void     SoundFmodSet3DConeSettings(void* channel);
extern void     SoundFmodSet3DConeOrientation(void* channel, const SoundEmitterVec3* orientation);
extern int32_t  SoundEmitterPlaySoundKit(uint32_t soundKitId, const float* pos, uint8_t* playParams, void* a4, const char* reason, int32_t a6, void* a7);
extern void     SoundEmitterReleaseChannel(SoundEmitterChannel* emitter, uint64_t* scratch1, float* scratch2);
extern int32_t  SoundEmitterRandomRange(uint32_t minVal, uint32_t maxVal);
extern void     SoundEmitterStopVoiceSlot(SoundEmitterVoiceSlot* slot);
extern void     SoundEmitterSmoothValue(float* target, const float* desired, int32_t a3, int32_t a4, int32_t a5);
extern void     SoundEmitterApplyPitchMod(SoundEmitterChannel* emitter);
extern int32_t  SoundKitAdvComputeTimeEnd(SoundEmitterKitEntry* kitEntry);
extern void     SoundEmitterInitModIterator(SoundEmitterDb2IterState* query, SoundEmitterDb2IterState* outIter);
extern void     SoundEmitterApplyModifierRecord(SoundEmitterChannel* emitter, void* modRecord);
extern void     SoundEmitterFreeBuffer(void* ptr, const char* file, int64_t line);
extern void     SoundFmodGetChannelVolume(void* channel, float* outVol);
extern void     SoundFmodApplyChannelState(void* channel);

static inline bool SoundEmitterCallbackReady(const SoundEmitterCallbackSlot& slot) {
    return ((slot.taggedPtr & 1ULL) == 0ULL) || ((slot.taggedPtr & ~1ULL) != 0ULL);
}

static inline uint64_t* SoundEmitterResolveCallback(SoundEmitterCallbackSlot& slot) {
    if ((slot.taggedPtr & 1ULL) != 0ULL) {
        return reinterpret_cast<uint64_t*>(slot.taggedPtr & ~1ULL);
    }
    return &slot.taggedPtr;
}

void SoundEmitterUpdateChannel(SoundEmitterChannel* emitter, int32_t deltaMs, bool allowRetrigger) {
    SoundEmitterKitEntry* kitEntry = emitter->kitEntry;
    if (!kitEntry) {
        return;
    }

    float scratchFloat = 0.0f;
    void* advRec = SoundEmitterDb2GetRecord(g_soundKitAdvancedDb2, kitEntry->soundKitAdvancedId, 0, &scratchFloat);
    if (!advRec) {
        return;
    }

    uint64_t scratchU64 = 0;
    if (g_soundEnableFilterCallback && SoundEmitterCallbackReady(g_soundFilterCallback)) {
        uint64_t kitArg = reinterpret_cast<uint64_t>(kitEntry);
        scratchU64 = reinterpret_cast<uint64_t>(emitter->playParams);
        uint64_t* cb = SoundEmitterResolveCallback(g_soundFilterCallback);
        using FilterFn = uint8_t (*)(uint64_t*, uint64_t*, uint64_t*);
        auto fn = *reinterpret_cast<FilterFn*>(*cb + 8);
        if (!fn(cb, &kitArg, &scratchU64)) {
            SoundEmitterStopByHandle(emitter->emitterHandle, 0, 0);
            return;
        }
    }

    emitter->elapsedMs += deltaMs;

    float minDistOverride = emitter->minDistanceOverride;
    float maxDistOverride = emitter->maxDistanceOverride;
    SoundKitAdvGetUnusedFloat(advRec);

    float minDist = static_cast<float>(SoundKitAdvGetMinDistance(advRec));
    if (minDistOverride > 0.0f) {
        minDist = std::fmin(minDist, minDistOverride);
    }

    float maxDist = static_cast<float>(SoundKitAdvGetMaxDistance(advRec));
    if (maxDistOverride > 0.0f) {
        maxDist = std::fmin(maxDist, maxDistOverride);
    }

    SoundEmitterVec3 listenerPos = {0.0f, 0.0f, 0.0f};
    SoundFmodGetListenerPos(g_soundFmodSystem, 0, &listenerPos, 0, nullptr, nullptr);

    float dx = listenerPos.x - emitter->position[0];
    float dy = listenerPos.y - emitter->position[1];
    float dz = listenerPos.z - emitter->position[2];
    float distSq = dx * dx + dy * dy + dz * dz;

    float timeGain = 1.0f;
    if ((SoundKitAdvGetInnerRadius2D(advRec) < 1.0f ||
         SoundKitAdvGetDuckToSfx(advRec) < 1.0f ||
         SoundKitAdvGetDuckToMusic(advRec) < 1.0f ||
         SoundKitAdvGetDuckToAmbience(advRec) < 1.0f) &&
        ((emitter->position[0] == 0.0f && emitter->position[1] == 0.0f && emitter->position[2] == 0.0f) ||
         distSq <= maxDist * maxDist)) {
        SoundEmitterUpdateDucking(emitter);
    }

    if (minDist > 0.0f) {
        for (int i = 0; i < 2; ++i) {
            if (emitter->voices[i].channel) {
                SoundFmodSetMinMaxDistance(emitter->voices[i].channel, nullptr, nullptr);
            }
        }
    }

    float cx = emitter->coneDirection[0];
    float cy = emitter->coneDirection[1];
    float cz = emitter->coneDirection[2];
    float coneLenSq = cx * cx + cy * cy + cz * cz;
    if (std::fabs(coneLenSq) >= 0.00000023841858f &&
        (SoundKitAdvGetConeInsideAngle(advRec) != 180.0f ||
         SoundKitAdvGetConeOutsideAngle(advRec) != 270.0f ||
         SoundKitAdvGetConeOutsideVolume(advRec) != 0.0f)) {
        float coneLen = std::sqrt(coneLenSq);
        float nx = 0.0f;
        float ny = 0.0f;
        float nz = 1.0f;
        if (coneLen >= 0.000099999997f) {
            float invLen = 1.0f / coneLen;
            nx = cx * invLen;
            ny = cy * invLen;
            nz = cz * invLen;
        }
        emitter->coneDirection[0] = nx;
        emitter->coneDirection[1] = ny;
        emitter->coneDirection[2] = nz;

        SoundEmitterVec3 fmodConeDir = {nx, ny, -nz};
        for (int i = 0; i < 2; ++i) {
            void* ch = emitter->voices[i].channel;
            if (ch) {
                SoundKitAdvGetConeOutsideVolume(advRec);
                SoundKitAdvGetConeOutsideAngle(advRec);
                SoundKitAdvGetConeInsideAngle(advRec);
                SoundFmodSet3DConeSettings(ch);
                SoundFmodSet3DConeOrientation(ch, &fmodConeDir);
            }
        }
    }

    if (allowRetrigger &&
        emitter->pausedFlags == 0 &&
        kitEntry->customStreamHandle == 0 &&
        (SoundKitAdvGetDelayMin(advRec) != 0 || SoundKitAdvGetDelayMax(advRec) != 0)) {
        uint8_t mode = emitter->playbackMode;
        bool shouldTickTimer = false;
        if (mode == 2) {
            shouldTickTimer = (emitter->delayedOneShotPlayed == 0);
        } else if (mode != 0 || kitEntry->instanceCount > 1) {
            shouldTickTimer = true;
        } else {
            shouldTickTimer = (emitter->selfRetriggerPtr == nullptr);
        }

        if (shouldTickTimer && emitter->retriggerTimerMs > 0) {
            int32_t remaining = emitter->retriggerTimerMs - deltaMs;
            emitter->retriggerTimerMs = remaining;
            if (remaining <= 0) {
                emitter->retriggerTimerMs = 0;
                emitter->selfRetriggerPtr = emitter;
                emitter->isRetriggering = 1;

                const char* reason = "Actually play delayed one-shot sound";
                if (mode == 1) {
                    reason = "Re-Trigger Periodic Sound";
                } else if (mode == 0) {
                    reason = "Re-Trigger Looping Sound";
                }

                const float* posPtr = emitter->hasPosition ? emitter->position : nullptr;
                int32_t playErr = SoundEmitterPlaySoundKit(
                    emitter->kitEntry->soundKitId,
                    posPtr,
                    emitter->playParams,
                    nullptr,
                    reason,
                    0,
                    nullptr);

                uint8_t curMode = emitter->playbackMode;
                if (playErr != 0) {
                    if (curMode == 2) {
                        uint64_t next = emitter->nextLink;
                        if (next != 0) {
                            uint64_t prev = emitter->prevLink;
                            uint64_t* prevNextSlot = nullptr;
                            if ((prev & 1ULL) != 0ULL || prev == 0) {
                                prevNextSlot = reinterpret_cast<uint64_t*>(prev & ~1ULL);
                            } else {
                                int32_t nextNodeOffset = *reinterpret_cast<int32_t*>(next + 8);
                                prevNextSlot = reinterpret_cast<uint64_t*>(
                                    prev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(emitter)) - nextNodeOffset);
                            }
                            *prevNextSlot = next;
                            *reinterpret_cast<uint64_t*>(next + 8) = emitter->prevLink;
                            emitter->nextLink = 0;
                            emitter->prevLink = 0;
                        }
                        SoundEmitterReleaseChannel(emitter, &scratchU64, &scratchFloat);
                    } else if (SoundKitAdvGetDelayMax(advRec) != 0 && playErr != 19) {
                        uint32_t dMax = SoundKitAdvGetDelayMax(advRec);
                        uint32_t dMin = SoundKitAdvGetDelayMinPeriod(advRec);
                        emitter->retriggerTimerMs = SoundEmitterRandomRange(dMin, dMax);
                    }
                } else if (curMode == 2) {
                    emitter->delayedOneShotPlayed = 1;
                }
            }
        }
    }

    for (uint32_t i = 0; i < 2; ++i) {
        SoundEmitterVoiceSlot& slot = emitter->voices[i];
        if (slot.channel && slot.fadeState == 1) {
            float alpha = slot.fadeAlpha + static_cast<float>(deltaMs) * 0.001f;
            slot.fadeAlpha = alpha;
            if (alpha > 1.0f) {
                slot.fadeAlpha = 1.0f;
                slot.fadeState = 0;
            }
        }
        if (slot.fadeState == 2) {
            float alpha = slot.fadeAlpha - static_cast<float>(deltaMs) * 0.001f;
            slot.fadeAlpha = alpha;
            if (alpha < 0.0f) {
                slot.fadeState = 0;
                slot.fadeAlpha = 0.0f;
                SoundEmitterStopVoiceSlot(&slot);
            }
        }
    }

    if (SoundEmitterCallbackReady(g_soundIndoorCallback)) {
        uint64_t* cb = SoundEmitterResolveCallback(g_soundIndoorCallback);
        using IndoorFn = float (*)(uint64_t*);
        auto fn = *reinterpret_cast<IndoorFn*>(*cb + 8);
        if (fn(cb) >= 0.0f) {
            void* kitRec = SoundEmitterDb2GetRecord(g_soundKitDb2, kitEntry->soundKitId, 0, &scratchFloat);
            if (kitRec && (SoundKitGetFlags(kitRec) & 0x10) != 0) {
                SoundEmitterSmoothValue(&emitter->indoorAttenSmooth, &emitter->indoorAttenCurrent, 0, 0, 0);
                emitter->indoorAttenCurrent = emitter->indoorAttenSmooth;
            }
        }
    }

    if (SoundEmitterCallbackReady(g_soundVolumeModCallback)) {
        void* kitRec = SoundEmitterDb2GetRecord(g_soundKitDb2, kitEntry->soundKitId, 0, &scratchFloat);
        if (kitRec && (SoundKitGetFlags(kitRec) & 0x800) != 0) {
            uint64_t* cb = SoundEmitterResolveCallback(g_soundVolumeModCallback);
            scratchU64 = reinterpret_cast<uint64_t>(kitEntry);
            using ModFn = float (*)(uint64_t*, uint64_t*);
            auto fn = *reinterpret_cast<ModFn*>(*cb + 8);
            scratchFloat = fn(cb, &scratchU64);
            SoundEmitterSmoothValue(&emitter->volumeModSmooth, &scratchFloat, 0, 0, 0);
            emitter->volumeModCurrent = emitter->volumeModSmooth;
        }
    }

    if (SoundEmitterCallbackReady(g_soundPitchModCallback)) {
        void* kitRec = SoundEmitterDb2GetRecord(g_soundKitDb2, kitEntry->soundKitId, 0, &scratchFloat);
        if (kitRec && (SoundKitGetFlags(kitRec) & 0x800) != 0) {
            uint64_t* cb = SoundEmitterResolveCallback(g_soundPitchModCallback);
            scratchU64 = reinterpret_cast<uint64_t>(kitEntry);
            using ModFn = float (*)(uint64_t*, uint64_t*);
            auto fn = *reinterpret_cast<ModFn*>(*cb + 8);
            scratchFloat = fn(cb, &scratchU64);
            SoundEmitterSmoothValue(&emitter->pitchModSmooth, &scratchFloat, 0, 0, 0);
            SoundEmitterApplyPitchMod(emitter);
        }
    }

    if (SoundEmitterCallbackReady(g_soundTimeOfDayCallback) && emitter->kitEntry->hasTimeOfDayEnvelope) {
        SoundEmitterKitEntry* curKit = emitter->kitEntry;
        int32_t jitter = emitter->timeOfDayJitterMs;
        int32_t nowMs = g_soundTimeOfDayMs;

        void* recStart = SoundEmitterDb2GetRecord(g_soundKitAdvancedDb2, curKit->soundKitAdvancedId, 0, &scratchFloat);
        int32_t startBase = recStart ? static_cast<int32_t>(SoundKitAdvGetTimeStart(recStart)) : 0;
        int32_t tStart = startBase + jitter;

        void* recEnd = SoundEmitterDb2GetRecord(g_soundKitAdvancedDb2, curKit->soundKitAdvancedId, 0, &scratchU64);
        int32_t dayLen = g_soundDayLengthMs;
        int32_t endBase = 0;
        if (recEnd) {
            uint32_t rawEnd = SoundKitAdvGetTimeEnd(recEnd);
            if (rawEnd < SoundKitAdvGetTimeFadeOutStart(recEnd)) {
                endBase = dayLen + static_cast<int32_t>(rawEnd);
            } else {
                endBase = static_cast<int32_t>(rawEnd);
            }
        }

        int32_t checkNow = nowMs;
        if (endBase + jitter >= dayLen && checkNow < tStart) {
            checkNow += dayLen;
        }

        if (tStart <= checkNow && endBase + jitter >= checkNow) {
            void* rec0 = SoundEmitterDb2GetRecord(g_soundKitAdvancedDb2, kitEntry->soundKitAdvancedId, 0, &scratchFloat);
            int32_t s0 = (rec0 ? static_cast<int32_t>(SoundKitAdvGetTimeStart(rec0)) : 0) + emitter->timeOfDayJitterMs;

            void* rec1 = SoundEmitterDb2GetRecord(g_soundKitAdvancedDb2, kitEntry->soundKitAdvancedId, 0, &scratchFloat);
            int32_t fInBase = 0;
            if (rec1) {
                uint32_t fIn = SoundKitAdvGetTimeFadeInEnd(rec1);
                fInBase = (fIn >= SoundKitAdvGetTimeStart(rec1))
                              ? static_cast<int32_t>(fIn)
                              : (g_soundDayLengthMs + static_cast<int32_t>(fIn));
            }
            int32_t tFadeInEnd = fInBase + emitter->timeOfDayJitterMs;

            void* rec2 = SoundEmitterDb2GetRecord(g_soundKitAdvancedDb2, kitEntry->soundKitAdvancedId, 0, &scratchFloat);
            int32_t fOutBase = 0;
            if (rec2) {
                uint32_t fOut = SoundKitAdvGetTimeFadeOutStart(rec2);
                fOutBase = (fOut >= SoundKitAdvGetTimeFadeInEnd(rec2))
                               ? static_cast<int32_t>(fOut)
                               : (g_soundDayLengthMs + static_cast<int32_t>(fOut));
            }
            int32_t tFadeOutStart = fOutBase + emitter->timeOfDayJitterMs;
            int32_t tEnd = emitter->timeOfDayJitterMs + SoundKitAdvComputeTimeEnd(kitEntry);

            int32_t curTime = g_soundTimeOfDayMs;
            if (tEnd >= g_soundDayLengthMs && curTime < s0) {
                curTime += g_soundDayLengthMs;
            }

            if (curTime >= tFadeInEnd) {
                if (curTime >= tFadeOutStart) {
                    timeGain = 1.0f - (static_cast<float>(curTime - tFadeOutStart) /
                                       static_cast<float>(tEnd - tFadeOutStart));
                }
                emitter->timeOfDayGain = timeGain;
            } else {
                emitter->timeOfDayGain = static_cast<float>(curTime - s0) /
                                         static_cast<float>(tFadeInEnd - s0);
            }
        } else {
            emitter->timeOfDayGain = 0.0f;
        }
    }

    SoundEmitterDb2IterState queryState;
    queryState.currentId = -1;
    queryState.soundKitId = kitEntry->soundKitId;
    queryState.bufferPtr = queryState.inlineBuffer;
    queryState.count = 0;
    queryState.capacityAndInlineFlag = 0x8000000000000400ULL;
    queryState.tablePtr = g_soundEmitterModDb2;
    queryState.filterKey = static_cast<int32_t>(kitEntry->soundKitId);

    SoundEmitterDb2IterState iterState;
    SoundEmitterInitModIterator(&queryState, &iterState);

    SoundEmitterDb2IterState endSentinel;
    endSentinel.currentId = -1;
    endSentinel.soundKitId = 0xFFFFFFFFu;
    endSentinel.bufferPtr = endSentinel.inlineBuffer;
    endSentinel.count = 0;
    endSentinel.capacityAndInlineFlag = 0x8000000000000400ULL;
    endSentinel.tablePtr = nullptr;
    endSentinel.filterKey = -1;

    static constexpr const char kDbcTypesPath[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

    if (iterState.currentId != -1) {
        auto* modTable = static_cast<SoundEmitterModifierTable*>(iterState.tablePtr);
        do {
            void* modRec = modTable->vtable->getCurrent(modTable, &iterState.currentId);
            SoundEmitterApplyModifierRecord(emitter, modRec);
            modTable->vtable->advance(modTable, &iterState.currentId);
        } while (iterState.currentId != endSentinel.currentId);

        if (static_cast<int64_t>(endSentinel.capacityAndInlineFlag) >= 0) {
            SoundEmitterFreeBuffer(endSentinel.bufferPtr, kDbcTypesPath, 255);
            endSentinel.bufferPtr = nullptr;
        }
    }

    if (static_cast<int64_t>(iterState.capacityAndInlineFlag) >= 0) {
        SoundEmitterFreeBuffer(iterState.bufferPtr, kDbcTypesPath, 255);
        iterState.bufferPtr = nullptr;
    }
    if (static_cast<int64_t>(queryState.capacityAndInlineFlag) >= 0) {
        SoundEmitterFreeBuffer(queryState.bufferPtr, kDbcTypesPath, 255);
    }

    if (g_soundUpdate3DAttributes) {
        for (uint32_t i = 0; i < 2; ++i) {
            void* ch = emitter->voices[i].channel;
            if (ch) {
                if (emitter->voices[i].channelVolume == 0.0f) {
                    SoundFmodGetChannelVolume(ch, &emitter->voices[i].channelVolume);
                    ch = emitter->voices[i].channel;
                }
                SoundFmodApplyChannelState(ch);
            }
        }
    }
}

}  // namespace wow
