#include "wow/m2_scene_update.h"

#include <cmath>
#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void    M2SceneReleaseStaleNode(M2SceneTrackedNode* node, uint64_t flags);
void    M2SceneJobGroupReset(void* syncGroup, uint64_t workerCount);
void    M2SceneJobGroupWait(void* syncGroup);
void    M2SceneBindJobTask(const void* closure, void* slot);
void    M2SceneSubmitJobBatch(uint64_t count, void* taskSlots, uint64_t priority);
void    M2SceneAnimateBucket(M2SceneBucketWorkspace* ws);
void    M2SceneFlushAllCallbacks(M2SceneState* scene, uint64_t flags);
void    M2SceneSkinBucket(M2SceneBucketWorkspace* ws);
void    M2SceneRenderBucket(M2SceneBucketWorkspace* ws);
int32_t M2ModelGetRefCount(void* model);
void    M2ModelInvokeCallback(void* model, const void* callbackEntry);

extern uint8_t g_m2SceneTrackBoundsFlag;
extern void*   g_m2JobClosureVtbl;
}

namespace m2_scene_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kCallbackTag = ".?AUM2ModelCallback@@";
constexpr const char* kIndexTag = ".I";
constexpr const char* kElementTag = ".?AVM2Element@@";

struct JobTaskSlot {
    uint64_t words[5];
};
static_assert(sizeof(JobTaskSlot) == 40, "JobTaskSlot size");

struct JobClosure {
    uint64_t                vptrOrTagged;
    void(__fastcall*        fn)(M2SceneBucketWorkspace*);
    M2SceneBucketWorkspace* workspace;
};

struct CallbackEntry {
    uint64_t pad00;
    void*    model;
    uint8_t  payload[64];
};
static_assert(sizeof(CallbackEntry) == 80, "CallbackEntry size");

static void DestroyClosure(uint64_t& taggedPtr) {
    uint64_t addr = (taggedPtr & 1ULL) != 0 ? (taggedPtr & ~1ULL) : reinterpret_cast<uint64_t>(&taggedPtr);
    if (addr != 0) {
        using DtorFn = void(__fastcall*)(uint64_t, uint64_t);
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(addr))[0])(addr, 0);
        if ((taggedPtr & 1ULL) != 0) {
            TactFreeTagged(reinterpret_cast<void*>(addr), nullptr, kDefaultFreeLine);
        }
    }
}

static void DestroyTaskSlot(JobTaskSlot& slot) {
    uint64_t addr = (slot.words[0] & 1ULL) != 0 ? (slot.words[0] & ~1ULL) : reinterpret_cast<uint64_t>(&slot);
    if (addr != 0) {
        using DtorFn = void(__fastcall*)(uint64_t, uint64_t);
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(addr))[0])(addr, 0);
        if ((slot.words[0] & 1ULL) != 0) {
            TactFreeTagged(reinterpret_cast<void*>(addr), nullptr, kDefaultFreeLine);
        }
        slot.words[0] = 1;
    }
}

static void ResetTempWorkspace(M2SceneBucketWorkspace& ws, M2SceneState* scene, uint32_t bucketIdx) {
    std::memset(&ws, 0, sizeof(ws));
    ws.scene = scene;
    ws.bucketIndex = bucketIdx;
}

static void FreeTempWorkspace(M2SceneBucketWorkspace& ws) {
    if (ws.callbacks.capacityAndFlags >= 0) {
        TactFreeTagged(ws.callbacks.data, kCallbackTag, kDefaultFreeLine);
        ws.callbacks.data = nullptr;
    }
    for (int i = 13; i >= 0; --i) {
        if (ws.passListB[i].capacityAndFlags >= 0) {
            TactFreeTagged(ws.passListB[i].data, kIndexTag, kDefaultFreeLine);
            ws.passListB[i].data = nullptr;
        }
    }
    for (int i = 13; i >= 0; --i) {
        if (ws.passListA[i].capacityAndFlags >= 0) {
            TactFreeTagged(ws.passListA[i].data, kIndexTag, kDefaultFreeLine);
            ws.passListA[i].data = nullptr;
        }
    }
    if (ws.elements.capacityAndFlags >= 0) {
        TactFreeTagged(ws.elements.data, kElementTag, kDefaultFreeLine);
    }
}

static void MergeBounds(M2SceneFloat4& dst, const M2SceneFloat4& src, bool requireValidSrc) {
    if (dst.minX >= dst.maxX || dst.minY >= dst.maxY) {
        dst = src;
        return;
    }
    if (requireValidSrc && (src.minX >= src.maxX || src.minY >= src.maxY)) {
        return;
    }
    dst.minX = std::fminf(dst.minX, src.minX);
    dst.minY = std::fminf(dst.minY, src.minY);
    dst.maxX = std::fmaxf(dst.maxX, src.maxX);
    dst.maxY = std::fmaxf(dst.maxY, src.maxY);
}

static void DispatchParallelPass(
    M2SceneState* scene,
    JobTaskSlot*  slots,
    void(__fastcall* passFn)(M2SceneBucketWorkspace*),
    bool          resetBoundsAndFlags,
    uint32_t      trackBit) {
    M2SceneJobGroupReset(scene->jobSyncGroup, 63);
    for (uint32_t i = 0; i < 63; ++i) {
        M2SceneBucketWorkspace& b = scene->buckets[i];
        if (resetBoundsAndFlags) {
            b.flags = (b.flags & ~4U) | trackBit;
            b.bounds = {};
        }
        b.scene = scene;
        b.bucketIndex = i;

        JobClosure closure{};
        closure.vptrOrTagged = reinterpret_cast<uint64_t>(g_m2JobClosureVtbl);
        closure.fn = passFn;
        closure.workspace = &b;
        M2SceneBindJobTask(&closure, &slots[i]);
        DestroyClosure(closure.vptrOrTagged);
    }
    M2SceneSubmitJobBatch(63, slots, 2);

    M2SceneBucketWorkspace& mainBucket = scene->buckets[63];
    if (resetBoundsAndFlags) {
        mainBucket.flags = (mainBucket.flags & ~4U) | trackBit;
        mainBucket.bounds = {};
    }
    mainBucket.scene = scene;
    mainBucket.bucketIndex = 63;
    passFn(&mainBucket);
    M2SceneJobGroupWait(scene->jobSyncGroup);
}

} // namespace m2_scene_detail

uint32_t M2SceneUpdateBuckets(M2SceneState* scene, uint8_t allowParallel) {
    uint8_t canParallel = static_cast<uint8_t>(scene->multiBucketEnabled & allowParallel);

    for (M2SceneTrackedNode* node = scene->trackedHead; node != nullptr;) {
        M2SceneTrackedNode* next = node->next;
        if (node->modelPtr != nullptr && node->frameId != scene->currentFrameId) {
            M2SceneReleaseStaleNode(node, 0);
        }
        node = next;
    }

    bool trackBounds = (g_m2SceneTrackBoundsFlag != 0);
    if (trackBounds) {
        scene->screenBounds = {};
    }

    if ((scene->config->flags & 4U) != 0 && canParallel != 0) {
        m2_scene_detail::JobTaskSlot slots[64]{};
        for (int i = 0; i < 64; ++i) {
            slots[i].words[0] = 1;
        }

        uint32_t trackBit = trackBounds ? 4U : 0U;
        m2_scene_detail::DispatchParallelPass(scene, slots, &M2SceneAnimateBucket, true, trackBit);
        M2SceneFlushAllCallbacks(scene, 0);
        m2_scene_detail::DispatchParallelPass(scene, slots, &M2SceneSkinBucket, false, 0);
        m2_scene_detail::DispatchParallelPass(scene, slots, &M2SceneRenderBucket, false, 0);

        if (trackBounds) {
            for (uint32_t i = 0; i < 64; ++i) {
                m2_scene_detail::MergeBounds(scene->screenBounds, scene->buckets[i].bounds, true);
            }
        }

        for (int i = 63; i >= 0; --i) {
            m2_scene_detail::DestroyTaskSlot(slots[i]);
        }
    } else {
        uint32_t bucketCount = (scene->multiBucketEnabled != 0) ? 64U : 1U;
        m2_scene_detail::JobTaskSlot unusedPad{};
        (void)unusedPad;

        for (uint32_t i = 0; i < bucketCount; ++i) {
            if (scene->bucketHeads[i] == nullptr) {
                continue;
            }
            M2SceneBucketWorkspace ws{};
            m2_scene_detail::ResetTempWorkspace(ws, scene, i);
            M2SceneAnimateBucket(&ws);

            scene->sceneFlags |= 4U;
            if (scene->callbacksEnabled != 0) {
                auto* cbs = static_cast<m2_scene_detail::CallbackEntry*>(ws.callbacks.data);
                for (uint64_t c = 0; c < ws.callbacks.count; ++c) {
                    if (M2ModelGetRefCount(cbs[c].model) > 0) {
                        M2ModelInvokeCallback(cbs[c].model, &cbs[c]);
                    }
                }
                ws.callbacks.count = 0;
            }
            scene->sceneFlags &= ~4U;
            m2_scene_detail::FreeTempWorkspace(ws);
        }

        for (uint32_t i = 0; i < bucketCount; ++i) {
            if (scene->bucketHeads[i] == nullptr) {
                continue;
            }
            M2SceneBucketWorkspace ws{};
            m2_scene_detail::ResetTempWorkspace(ws, scene, i);
            M2SceneSkinBucket(&ws);
            m2_scene_detail::FreeTempWorkspace(ws);
        }

        for (uint32_t i = 0; i < bucketCount; ++i) {
            if (scene->bucketHeads[i] == nullptr) {
                continue;
            }
            M2SceneBucketWorkspace ws{};
            m2_scene_detail::ResetTempWorkspace(ws, scene, i);
            ws.flags = (ws.flags & ~4U) | (trackBounds ? 4U : 0U);
            M2SceneRenderBucket(&ws);
            if (trackBounds && scene->multiBucketEnabled != 0) {
                m2_scene_detail::MergeBounds(scene->screenBounds, ws.bounds, false);
            }
            m2_scene_detail::FreeTempWorkspace(ws);
        }
    }

    uint32_t totalDraws = 0;
    for (uint32_t i = 0; i < 64; ++i) {
        totalDraws += scene->buckets[i].drawCount;
    }
    scene->totalDrawCount = totalDraws;
    return totalDraws;
}

} // namespace wow
