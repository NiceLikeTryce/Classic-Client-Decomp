#include <wow/se3_sound_kit.h>

#include <cstring>

namespace wow {

namespace se3_detail {

struct SE3HashBucket {
    i32 linkOffset;
    u32 pad_04;
    u64 headSentinel;
    u64 firstNode;
};
static_assert(sizeof(SE3HashBucket) == 24, "SE3HashBucket must be 24 bytes");

struct SE3BlockedFileNode {
    SE3BlockedFileNode* next;
    u32 fileDataId;
};

using InitParamsFn = void(__fastcall*)(SE3PlayParams* p);
using DestroyParamsFn = void(__fastcall*)(SE3PlayParams* p);
using LookupKitFn = SE3SoundKit*(__fastcall*)(u32 kitId);
using Db2GetRecordFn = u8*(__fastcall*)(void* db2, u32 id, u64 unused, void* scratch);
using Db2GetU16Fn = u16(__fastcall*)(u8* rec);
using Db2GetU8Fn = u8(__fastcall*)(u8* rec);
using Db2GetU32Fn = u32(__fastcall*)(u8* rec);
using HashTableAllocCombinableFn = SE3CombinableEntry*(__fastcall*)(void* table, u32 key, u64 a3, u64 a4);
using HashTableAllocChainedFn = SE3ChainedGroupNode*(__fastcall*)(void* table, u32 key, u64 a3, u64 a4);
using CopyParamsFn = void(__fastcall*)(SE3PlayParams* dst, const SE3PlayParams* src);
using PoolAllocInstanceFn = SE3CombinableInstance*(__fastcall*)(void* pool, u32 zero, const char* typeName, i32 line, u32 count);
using ValidatePlayFn = i32(__fastcall*)(SE3SoundKit* kit, SE3PlayParams* params, const SE3KitVec3* pos);
using IsVoiceHandleActiveFn = u8(__fastcall*)(u32 handle);
using LookupVoiceFn = SE3Voice*(__fastcall*)(u32 handle);
using StopVoiceFn = void(__fastcall*)(u32 handle, u64 mode, u64 arg);
using CopySmallVecFn = void(__fastcall*)(SE3SmallVec* dst, const SE3SmallVec* src);
using AppendHandleFn = u32(__fastcall*)(void* arr, u64 count, const u32* handle);
using IsKitStreamedFn = u8(__fastcall*)(u32 kitId);
using FreeMemFn = void(__fastcall*)(void* ptr, const char* tag, u64 line);
using DestroyChainedNodeFn = void(__fastcall*)(SE3ChainedGroupNode* node);
using ReleaseChainedNodeFn = void(__fastcall*)(SE3ChainedGroupNode* node, u64 size);
using IsFilePreloadedFn = u8(__fastcall*)(u32 fileId);
using GetFileStateFn = u32(__fastcall*)(u32 fileId, u64 a2, u64 a3);
using RequestFileAsyncFn = void(__fastcall*)(u32 fileId);
using PickKitEntryFn = void(__fastcall*)(SE3SoundKit* kit, SE3PlayParams* params, u32* outIndex);
using GetKitEntryFn = u8*(__fastcall*)(SE3SoundKit* kit, u32 index);
using IsEntryReadyFn = u8(__fastcall*)(SE3SoundKit* kit, u32 index);
using QueueEntryLoadFn = i32(__fastcall*)(SE3SoundKit* kit, u32 fileId, u32 entryIdx, u32 outHandlePtr, SE3PlayParams* params, const SE3KitVec3* pos);
using IsAsyncLoaderBusyFn = u8(__fastcall*)();
using GetKitMixerFn = void*(__fastcall*)(SE3SoundKit* kit);
using SetMixerDspModeFn = void(__fastcall*)(void* mixer, void* mode, u32 unused);
using LockMutexFn = void(__fastcall*)(void* lock);
using UnlockMutexFn = void(__fastcall*)(void* lock);
using LookupCachedSampleFn = u8(__fastcall*)(u32 cacheKey, SE3SampleCacheEntry** outEntry);
using LookupPendingSampleFn = u8(__fastcall*)(u32 cacheKey, SE3SampleCacheEntry** outEntry);
using CreateVoiceFn = SE3Voice*(__fastcall*)(u32* outHandle, SE3PlayParams* params, SE3SoundKit* kit);
using ResolveGroupIdFn = i32(__fastcall*)(u8 channelGroup);
using ResolveBusIndexFn = i32(__fastcall*)(u8 channelGroup);
using ConfigureVoiceFn = void(__fastcall*)(SE3Voice* voice, const SE3KitVec3* pos, SE3PlayParams* params, u32 flags);
using AttachSampleFn = void(__fastcall*)(SE3Voice* voice, u32 sampleId, u32 entryIdx);
using StartCachedVoiceFn = void(__fastcall*)(SE3Voice* voice, u32 sampleId);
using OpenAudioFileFn = u8(__fastcall*)(u32 fileId, u64* outHandle, i32 mode);
using GetAudioFileSizeFn = u64(__fastcall*)(u64 fileHandle);
using RandomDelayFn = i32(__fastcall*)(i32 negMax, u32 posMax);
using AllocTaggedFn = void*(__fastcall*)(u32 size, u32 tag, const char* file, i32 hash, i32 line, u32 flags);
using InitDecoderStateFn = void(__fastcall*)(void* state);
using StartStreamingVoiceFn = i32(__fastcall*)(u32 cacheKey, void* mixer, u32 flags, SE3Voice* voice,
                                               u64 fileSize, u32 fileId, u64* fileHandle,
                                               SE3SampleCacheEntry** outSample, SE3StreamJob* job);
using CleanupFailedVoiceFn = void(__fastcall*)(SE3Voice* voice, i32* flag, u8** advRec);

}  // namespace se3_detail

using namespace se3_detail;

extern void* g_se3Engine;
extern u8 g_se3Shutdown;
extern u32 g_se3EngineState;
extern void* g_soundKitDb2;
extern void* g_soundKitAdvancedDb2;
extern SE3HashBucket* g_combinableBuckets;
extern u32 g_combinableBucketCount;
extern void* g_combinableHashTable;
extern void* g_combinableInstancePool;
extern u32 g_chainedGroupSeq;
extern void* g_chainedGroupHashTable;
extern u64 g_blockedFileMaskCount;
extern SE3BlockedFileNode** g_blockedFileBuckets;
extern u32 g_se3PendingLinkOffset;
extern SE3IntrusiveLink* g_se3PendingListHead;
extern u32 g_se3StreamSizeThreshold;
extern u16 g_se3CacheMutex;

extern InitParamsFn g_se3InitParams;
extern DestroyParamsFn g_se3DestroyParams;
extern LookupKitFn g_se3LookupKit;
extern Db2GetRecordFn g_se3Db2GetRecord;
extern Db2GetU16Fn g_se3Db2GetKitFlags;
extern Db2GetU8Fn g_se3Db2GetPriority;
extern Db2GetU8Fn g_se3Db2GetAdvFlag;
extern Db2GetU8Fn g_se3Db2GetDspType;
extern Db2GetU32Fn g_se3Db2GetEntryFileId;
extern Db2GetU32Fn g_se3Db2GetDelayRange;
extern HashTableAllocCombinableFn g_se3AllocCombinable;
extern HashTableAllocChainedFn g_se3AllocChained;
extern CopyParamsFn g_se3CopyParams;
extern PoolAllocInstanceFn g_se3AllocInstance;
extern ValidatePlayFn g_se3ValidatePlay;
extern IsVoiceHandleActiveFn g_se3IsVoiceActive;
extern LookupVoiceFn g_se3LookupVoice;
extern StopVoiceFn g_se3StopVoice;
extern CopySmallVecFn g_se3CopySmallVec;
extern AppendHandleFn g_se3AppendHandle;
extern IsKitStreamedFn g_se3IsKitStreamed;
extern FreeMemFn g_se3FreeMem;
extern DestroyChainedNodeFn g_se3DestroyChainedNode;
extern ReleaseChainedNodeFn g_se3ReleaseChainedNode;
extern IsFilePreloadedFn g_se3IsFilePreloaded;
extern GetFileStateFn g_se3GetFileState;
extern RequestFileAsyncFn g_se3RequestFileAsync;
extern PickKitEntryFn g_se3PickKitEntry;
extern GetKitEntryFn g_se3GetKitEntry;
extern IsEntryReadyFn g_se3IsEntryReady;
extern QueueEntryLoadFn g_se3QueueEntryLoad;
extern IsAsyncLoaderBusyFn g_se3IsAsyncLoaderBusy;
extern GetKitMixerFn g_se3GetKitMixer;
extern SetMixerDspModeFn g_se3SetMixerDspMode;
extern LockMutexFn g_se3LockMutex;
extern UnlockMutexFn g_se3UnlockMutex;
extern LookupCachedSampleFn g_se3LookupCachedSample;
extern LookupPendingSampleFn g_se3LookupPendingSample;
extern CreateVoiceFn g_se3CreateVoice;
extern ResolveGroupIdFn g_se3ResolveGroupId;
extern ResolveBusIndexFn g_se3ResolveBusIndex;
extern ConfigureVoiceFn g_se3ConfigureVoice;
extern AttachSampleFn g_se3AttachSample;
extern StartCachedVoiceFn g_se3StartCachedVoice;
extern OpenAudioFileFn g_se3OpenAudioFile;
extern GetAudioFileSizeFn g_se3GetAudioFileSize;
extern RandomDelayFn g_se3RandomDelay;
extern AllocTaggedFn g_se3AllocTagged;
extern InitDecoderStateFn g_se3InitDecoderState;
extern StartStreamingVoiceFn g_se3StartStreamingVoice;
extern CleanupFailedVoiceFn g_se3CleanupFailedVoice;

namespace se3_detail {

static void LinkPendingVoice(SE3Voice* voice) {
    auto* link = reinterpret_cast<SE3IntrusiveLink*>(reinterpret_cast<u8*>(voice) + g_se3PendingLinkOffset);
    if (link->next) {
        const u64 prevVal = link->prev;
        u64* prevNextPtr = nullptr;
        if ((prevVal & 1u) != 0 || prevVal == 0) {
            prevNextPtr = reinterpret_cast<u64*>(prevVal & ~1ull);
        } else {
            const i32 offset = static_cast<i32>(reinterpret_cast<uintptr_t>(link)) -
                               static_cast<i32>(link->next->prev);
            prevNextPtr = reinterpret_cast<u64*>(prevVal + offset);
        }
        *prevNextPtr = reinterpret_cast<u64>(link->next);
        link->next->prev = link->prev;
        link->next = nullptr;
        link->prev = 0;
    }
    SE3IntrusiveLink* head = g_se3PendingListHead;
    link->next = head;
    link->prev = head->prev;
    head->prev = reinterpret_cast<u64>(voice);
    g_se3PendingListHead = link;
}

static bool IsBlockedFileId(u32 fileId) {
    if (!g_blockedFileBuckets) {
        return false;
    }
    u64 h = fileId ^ (static_cast<u64>(fileId) >> 33);
    h *= 0xFF51AFD7ED558CCDull;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ull;
    h ^= h >> 33;
    const u64 bucketIdx = (g_blockedFileMaskCount - 1) & h;
    SE3BlockedFileNode* cur = g_blockedFileBuckets[bucketIdx];
    while (cur) {
        if (cur->fileDataId == fileId) {
            return true;
        }
        cur = cur->next;
    }
    return false;
}

static i32 HashSourcePath(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return static_cast<i32>(h);
}

}  // namespace se3_detail

using namespace se3_detail;

u32 __fastcall SE3PlaySoundKit(u32 soundKitId, const SE3KitVec3* pos, SE3PlayParams* inParams,
                               u32* outHandle, u64 userData, u8 allowStreamJob, const u8* extra32) {
    if (!g_se3Engine || g_se3Shutdown) {
        return 17;
    }
    if (g_se3EngineState == 2) {
        return 11;
    }

    SE3PlayParams defaultParams;
    g_se3InitParams(&defaultParams);
    SE3PlayParams* params = inParams ? inParams : &defaultParams;

    u32 result = 0;
    SE3SoundKit* kit = nullptr;

    if (soundKitId != static_cast<u32>(-128)) {
        kit = g_se3LookupKit(soundKitId);
        if (!kit) {
            g_se3DestroyParams(&defaultParams);
            return 6;
        }
        if (kit->entryCount == 0) {
            g_se3DestroyParams(&defaultParams);
            return 7;
        }
    }

    u8* kitDb2Rec = nullptr;
    u8 db2Scratch[4];
    if (kit) {
        if (!params->existingVoice && kit->defaultGroup != 98) {
            params->channelGroup = kit->defaultGroup;
        }
        kitDb2Rec = g_se3Db2GetRecord(g_soundKitDb2, kit->kitId, 0, db2Scratch);
        if (kitDb2Rec) {
            if ((g_se3Db2GetKitFlags(kitDb2Rec) & 0x2000u) != 0) {
                params->combinable = 0;
            }
            if ((g_se3Db2GetKitFlags(kitDb2Rec) & 8u) != 0) {
                params->flags16 = 0;
            }
        }
        if (kit->chainedCount != 0) {
            params->combinable = 0;
        }
    }

    if (params->combinable) {
        SE3CombinableEntry* entry = nullptr;
        if (g_combinableBucketCount != ~0u) {
            SE3HashBucket& bucket = g_combinableBuckets[soundKitId % g_combinableBucketCount];
            u64 cur = bucket.firstNode;
            if ((cur & 1u) == 0 && cur != 0) {
                while ((cur & 1u) == 0 && cur != 0) {
                    auto* cand = reinterpret_cast<SE3CombinableEntry*>(cur);
                    if (cand->base.key == soundKitId) {
                        entry = cand;
                        break;
                    }
                    cur = *reinterpret_cast<u64*>(cur + bucket.linkOffset + 8);
                }
            }
        }
        if (!entry) {
            entry = g_se3AllocCombinable(g_combinableHashTable, soundKitId, 0, 0);
            entry->base.key = soundKitId;
        }
        entry->base.kitId = soundKitId;
        g_se3CopyParams(&entry->base.params, params);

        SE3CombinableInstance* inst = g_se3AllocInstance(g_combinableInstancePool, 0, ".?AVSE3CombinableInstance@@", -2, 1);
        inst->next = 0;
        inst->prev = 0;
        inst->hasPos = 0;
        inst->pos = {0.0f, 0.0f, 0.0f};
        if (pos) {
            inst->hasPos = 1;
            inst->pos = *pos;
            u64 head = entry->listHead;
            inst->next = head;
            inst->prev = *reinterpret_cast<u64*>(head + 8);
            *reinterpret_cast<u64*>(head + 8) = reinterpret_cast<u64>(inst);
            entry->listHead = reinterpret_cast<u64>(inst);
        } else {
            inst->next = reinterpret_cast<u64>(&entry->listHead);
            inst->prev = entry->listTail;
            u64 tail = entry->listTail;
            if ((tail & 1u) != 0 || tail == 0) {
                *reinterpret_cast<u64*>(tail & ~1ull) = reinterpret_cast<u64>(inst);
            } else {
                i32 off = entry->linkOffset;
                if (off < 0) {
                    off = static_cast<i32>(reinterpret_cast<uintptr_t>(&entry->listHead)) -
                          static_cast<i32>(*reinterpret_cast<u64*>(entry->listHead + 8));
                }
                *reinterpret_cast<u64*>(tail + off) = reinterpret_cast<u64>(inst);
            }
            entry->listTail = reinterpret_cast<u64>(inst);
        }
        g_se3DestroyParams(&defaultParams);
        return 0;
    }

    i32 validateErr = g_se3ValidatePlay(kit, params, pos);
    if (validateErr != 0) {
        g_se3DestroyParams(&defaultParams);
        return static_cast<u32>(validateErr);
    }

    u8 db2Prio = kitDb2Rec ? g_se3Db2GetPriority(kitDb2Rec) : 0;
    int8_t prio = params->priority;
    if (prio == 4) {
        params->priority = static_cast<int8_t>(db2Prio);
        prio = params->priority;
    }
    if (!params->existingVoice && prio != 0 && kit && kit->defaultGroup != 97) {
        params->channelGroup = 3;
    }

    if (outHandle) {
        u32 existing = *outHandle;
        if (existing != 0) {
            u32 activeHandle = existing;
            if (g_se3IsVoiceActive(existing) && prio != 0) {
                SE3Voice* activeVoice = g_se3LookupVoice(existing);
                if (prio != 1 && prio >= activeVoice->priority) {
                    g_se3DestroyParams(&defaultParams);
                    return 22;
                }
                g_se3StopVoice(existing, 4, 0);
                activeHandle = *outHandle;
            }
            if (activeHandle != 0 && params->stopOnReplay) {
                SE3Voice* v = g_se3LookupVoice(activeHandle);
                if (v && (v->playState == 0 || v->playState == 1)) {
                    g_se3StopVoice(activeHandle, 4, 0);
                }
            }
        }
    }

    if (kit && kit->chainedCount != 0 && !params->existingVoice && !params->skipChained) {
        const u32 seqKey = g_chainedGroupSeq + 1;
        SE3ChainedGroupNode* grp = g_se3AllocChained(g_chainedGroupHashTable, seqKey, 0, 0);
        grp->key = seqKey;
        const u32 grpHandle = grp->groupHandle;
        if (outHandle) {
            *outHandle = grpHandle;
        }

        SE3PlayParams childParams = *params;
        childParams.vec72.header = 1;
        g_se3CopySmallVec(&childParams.vec72, &params->vec72);
        childParams.vec144.header = 1;
        g_se3CopySmallVec(&childParams.vec144, &params->vec144);
        childParams.vec208.header = 1;
        g_se3CopySmallVec(&childParams.vec208, &params->vec208);
        childParams.vec256.header = 1;
        g_se3CopySmallVec(&childParams.vec256, &params->vec256);
        childParams.entryIndex = -1;
        childParams.skipChained = 1;

        u32 childHandle = 0;
        const u32 leadErr = SE3PlaySoundKit(soundKitId, pos, &childParams, &childHandle, userData, 0, nullptr);
        SE3Voice* leadVoice = g_se3LookupVoice(childHandle);
        if (leadErr == 0 || (leadVoice && leadVoice->activeChannel != nullptr)) {
            g_se3AppendHandle(&grp->voiceArrayHeader, 1, &childHandle);
            if (leadVoice) {
                leadVoice->groupHandle = grpHandle;
            }
            for (u32 i = 0; i < kit->chainedCount; ++i) {
                const u32 chainedId = kit->chainedKitIds[i];
                u8 advScratch[4];
                SE3SoundKit* subKit = nullptr;
                u8* advRec = nullptr;
                if (g_se3IsKitStreamed(chainedId) ||
                    ((subKit = g_se3LookupKit(chainedId)) != nullptr &&
                     (advRec = g_se3Db2GetRecord(g_soundKitAdvancedDb2, subKit->advancedId, 0, advScratch)) != nullptr &&
                     g_se3Db2GetAdvFlag(advRec) == 1)) {
                    childParams.streamMode = 0;
                    childParams.flag347 = 0;
                    childParams.flag341 = 1;
                }
                u32 subHandle = 0;
                const u32 subErr = SE3PlaySoundKit(kit->chainedKitIds[i], pos, &childParams, &subHandle, 0, 0, nullptr);
                SE3Voice* subVoice = g_se3LookupVoice(subHandle);
                if (subErr == 0 || (subVoice && subVoice->activeChannel != nullptr)) {
                    g_se3AppendHandle(&grp->voiceArrayHeader, 1, &subHandle);
                    if (subVoice) {
                        subVoice->groupHandle = grpHandle;
                    }
                }
            }
            g_se3DestroyParams(&childParams);
        } else {
            if (grp->voiceArrayData) {
                g_se3FreeMem(grp->voiceArrayData, ".?AVTSFixedArray@@", 0xFFFFFFFEull);
            }
            g_se3DestroyChainedNode(grp);
            g_se3ReleaseChainedNode(grp, 88);
            g_se3DestroyParams(&childParams);
        }

        g_se3DestroyParams(&defaultParams);
        return leadErr;
    }

    u32 entryIdx = ~0u;
    i32 fileId = 0;
    u8 useStreamJob = 0;

    if (!kit || soundKitId == static_cast<u32>(-128)) {
        fileId = params->directFileDataId;
        if (fileId == 0) {
            g_se3DestroyParams(&defaultParams);
            return 8;
        }
        if (g_se3IsFilePreloaded(static_cast<u32>(fileId))) {
            useStreamJob = allowStreamJob;
        }
        if (!useStreamJob && g_se3GetFileState(static_cast<u32>(fileId), 0, 0) != 2) {
            g_se3RequestFileAsync(static_cast<u32>(fileId));
            g_se3DestroyParams(&defaultParams);
            return 19;
        }
    } else {
        g_se3PickKitEntry(kit, params, &entryIdx);
        if (entryIdx == ~0u) {
            g_se3DestroyParams(&defaultParams);
            return 8;
        }
        u8* entryRec = g_se3GetKitEntry(kit, entryIdx);
        if (!entryRec) {
            g_se3DestroyParams(&defaultParams);
            return 8;
        }
        fileId = static_cast<i32>(g_se3Db2GetEntryFileId(entryRec));
        if (fileId == 0) {
            g_se3DestroyParams(&defaultParams);
            return 8;
        }
        useStreamJob = allowStreamJob;
        bool readyNow = false;
        if (allowStreamJob) {
            if (g_se3IsFilePreloaded(static_cast<u32>(fileId))) {
                readyNow = true;
            } else {
                useStreamJob = 0;
            }
        }
        if (!readyNow && !g_se3IsEntryReady(kit, entryIdx)) {
            if (kit->streamHandle != 0) {
                g_se3DestroyParams(&defaultParams);
                return 19;
            }
            const i32 queueErr = g_se3QueueEntryLoad(kit, static_cast<u32>(fileId), entryIdx,
                                                     static_cast<u32>(reinterpret_cast<uintptr_t>(outHandle)),
                                                     params, pos);
            if (queueErr != 0) {
                g_se3DestroyParams(&defaultParams);
                return static_cast<u32>(queueErr);
            }
            if (kit->streamHandle != 0) {
                if (params->entryIndex == -1 || kit->entryCount <= 0) {
                    kit->loadState = 1;
                    g_se3DestroyParams(&defaultParams);
                    return 19;
                }
                entryIdx = 0;
                while (g_se3IsAsyncLoaderBusy()) {
                    u8* e = g_se3GetKitEntry(kit, entryIdx);
                    const u32 fid = e ? g_se3Db2GetEntryFileId(e) : 0;
                    if (g_se3GetFileState(fid, 0, 0) != 1) {
                        break;
                    }
                    if (static_cast<i32>(++entryIdx) >= kit->entryCount) {
                        kit->loadState = 1;
                        g_se3DestroyParams(&defaultParams);
                        return 19;
                    }
                }
                kit->loadState = params->existingVoice ? 0 : 2;
            }
        }
    }

    if (IsBlockedFileId(static_cast<u32>(fileId))) {
        g_se3DestroyParams(&defaultParams);
        return 9;
    }

    u8* advRec = nullptr;
    if (kit) {
        u8 advScratch[4];
        advRec = g_se3Db2GetRecord(g_soundKitAdvancedDb2, kit->advancedId, 0, advScratch);
        void* mixer = g_se3GetKitMixer(kit);
        g_se3SetMixerDspMode(mixer, reinterpret_cast<void*>(static_cast<uintptr_t>(params->dspMode)), 0);
        if (advRec) {
            const u8 dspType = g_se3Db2GetDspType(advRec);
            if (dspType == 1 || dspType == 2 || dspType == 3) {
                g_se3SetMixerDspMode(g_se3GetKitMixer(kit), reinterpret_cast<void*>(static_cast<uintptr_t>(dspType - 1)), 0);
            }
        }
    }

    const u8 is3D = params->existingVoice ? params->existingVoice->is3D : static_cast<u8>(pos != nullptr);
    u32 playFlags = 0;
    if (params->is2D || !is3D) {
        playFlags = 64;
    } else if (pos) {
        playFlags = 32;
    }
    playFlags |= is3D ? 16u : 8u;

    if (!kit || params->streamMode != 0) {
        playFlags |= (params->streamMode == 1 ? 1u : 0u) + 33619969u;
    } else {
        playFlags |= static_cast<u32>(g_se3IsKitStreamed(kit->kitId)) + 33619969u;
    }
    if (kit && kit->advancedId != 0) {
        playFlags |= 0x40u;
    }

    const u32 cacheKey = static_cast<u32>(fileId) ^ (((playFlags & 0xFFFFFFF8u) ^ (2u * (playFlags & 2u))) << 28);
    SE3SampleCacheEntry* cachedSample = nullptr;

    g_se3LockMutex(&g_se3CacheMutex);
    const u8 hitReady = g_se3LookupCachedSample(cacheKey, &cachedSample);
    if (hitReady || g_se3LookupPendingSample(cacheKey, &cachedSample)) {
        SE3Voice* voice = params->existingVoice;
        if (voice) {
            params = &voice->params;
        } else {
            voice = g_se3CreateVoice(outHandle, params, kit);
        }
        voice->entryIndex = entryIdx;
        voice->kit = kit;
        voice->groupId = g_se3ResolveGroupId(params->channelGroup);
        voice->busIndex = g_se3ResolveBusIndex(params->channelGroup);
        voice->groupOut = voice->groupId;
        g_se3ConfigureVoice(voice, pos, params, playFlags);
        g_se3AttachSample(voice, cachedSample->sampleId, entryIdx);
        if (hitReady) {
            g_se3StartCachedVoice(voice, cachedSample->sampleId);
        } else {
            LinkPendingVoice(voice);
        }
        g_se3UnlockMutex(&g_se3CacheMutex);
        g_se3DestroyParams(&defaultParams);
        return 0;
    }
    g_se3UnlockMutex(&g_se3CacheMutex);

    u64 fileHandle = 0;
    if (!g_se3OpenAudioFile(static_cast<u32>(fileId), &fileHandle, 1)) {
        g_se3DestroyParams(&defaultParams);
        return 8;
    }

    const u64 fileSize = g_se3GetAudioFileSize(fileHandle);
    const i32 streamFlag = g_se3IsFilePreloaded(static_cast<u32>(fileId))
                               ? 1
                               : (static_cast<u32>(fileSize) > g_se3StreamSizeThreshold ? 1 : 0);

    SE3Voice* voice = params->existingVoice;
    if (voice) {
        params = &voice->params;
    } else {
        voice = g_se3CreateVoice(outHandle, params, kit);
    }
    voice->entryIndex = entryIdx;
    voice->kit = kit;
    if (advRec) {
        const u32 delayRange = g_se3Db2GetDelayRange(advRec);
        voice->delayOffset = g_se3RandomDelay(-static_cast<i32>(delayRange), delayRange);
    }
    voice->isStreaming = static_cast<u8>(streamFlag);
    voice->groupId = g_se3ResolveGroupId(params->channelGroup);
    voice->busIndex = g_se3ResolveBusIndex(params->channelGroup);
    voice->groupOut = voice->groupId;
    g_se3ConfigureVoice(voice, pos, params, playFlags);
    LinkPendingVoice(voice);

    void* mixer = kit ? g_se3GetKitMixer(kit) : nullptr;
    SE3StreamJob* job = nullptr;
    if (useStreamJob) {
        static constexpr const char* kSe3Path =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";
        job = static_cast<SE3StreamJob*>(
            g_se3AllocTagged(sizeof(SE3StreamJob), 22, kSe3Path, HashSourcePath(kSe3Path), 7191, 0));
        job->linkOffset = 16;
        job->listHead = reinterpret_cast<u64>(&job->listHead);
        job->listTail = job->listHead | 1ull;
        g_se3InitDecoderState(job->decoderState);
        job->fileHandle = fileHandle;
        job->flags16 = 0;
        job->flag20 = 0;
        job->state = 0;
        job->extra0Lo = 0;
        job->extra0Hi = 0;
        if (extra32) {
            std::memcpy(job->extras, extra32, 32);
            job->hasExtras = 1;
        } else {
            job->hasExtras = 0;
        }
    }

    cachedSample = nullptr;
    const i32 streamErr = g_se3StartStreamingVoice(cacheKey, mixer, playFlags, voice, fileSize,
                                                   static_cast<u32>(fileId), &fileHandle, &cachedSample, job);
    if (streamErr == 0) {
        g_se3AttachSample(voice, cachedSample->sampleId, entryIdx);
        result = 0;
    } else {
        i32 cleanupFlag = streamFlag;
        g_se3CleanupFailedVoice(voice, &cleanupFlag, &advRec);
        result = 3;
    }

    g_se3DestroyParams(&defaultParams);
    return result;
}

}  // namespace wow
