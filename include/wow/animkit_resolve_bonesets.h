#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct AnimKitSegmentInst {
    uint8_t pad00[16];
    void* ownerKit;             // +0x10
    uint8_t pad18[28];
    uint32_t suppressedMask;    // +0x34 (52)
    uint16_t stateFlags;        // +0x38 (56)
    uint8_t pad3A[10];
    uint32_t configFlags;       // +0x44 (68)
};
static_assert(offsetof(AnimKitSegmentInst, suppressedMask) == 52, "suppressedMask offset mismatch");
static_assert(offsetof(AnimKitSegmentInst, stateFlags) == 56, "stateFlags offset mismatch");
static_assert(offsetof(AnimKitSegmentInst, configFlags) == 68, "configFlags offset mismatch");

struct AnimKitBoneSetNode {
    uint8_t pad00[16];
    AnimKitSegmentInst* segment;// +0x10
    uint8_t nodeFlags;          // +0x18 (24)
    uint8_t boneSetSlot;        // +0x19 (25)
    uint8_t priorityIndex;      // +0x1A (26)
    uint8_t pad1B[5];
};
static_assert(offsetof(AnimKitBoneSetNode, segment) == 16, "segment offset mismatch");
static_assert(offsetof(AnimKitBoneSetNode, nodeFlags) == 24, "nodeFlags offset mismatch");
static_assert(offsetof(AnimKitBoneSetNode, boneSetSlot) == 25, "boneSetSlot offset mismatch");
static_assert(offsetof(AnimKitBoneSetNode, priorityIndex) == 26, "priorityIndex offset mismatch");

struct AnimKitActiveLayerSlot {
    AnimKitBoneSetNode* tracks[2];  // +0x00
    uint8_t trackDirty[2];          // +0x10
    uint16_t trackData[2];          // +0x12
    uint16_t pad16;
};
static_assert(sizeof(AnimKitActiveLayerSlot) == 24, "AnimKitActiveLayerSlot size mismatch");

struct AnimKitTrackStack {
    uint8_t flags;                  // +0x00
    uint8_t pad01[7];
    union {
        AnimKitBoneSetNode* inlineItems[5];
        struct {
            uint32_t count;
            uint32_t capacity;
            AnimKitBoneSetNode** heapItems;
        } heap;
    } storage;                      // +0x08 (40 bytes)
    int32_t inlineCount;            // +0x30 (-1 means heap mode)
    uint32_t pad34;
};
static_assert(offsetof(AnimKitTrackStack, inlineCount) == 48, "inlineCount offset mismatch");
static_assert(sizeof(AnimKitTrackStack) == 56, "AnimKitTrackStack size mismatch");

struct AnimKitPriorityBucket {
    AnimKitTrackStack tracks[2];    // 112 bytes
};
static_assert(sizeof(AnimKitPriorityBucket) == 112, "AnimKitPriorityBucket size mismatch");

struct AnimKitPriorityTable {
    uint32_t bucketCount;
    AnimKitPriorityBucket* buckets;
};

struct AnimKitSegList {
    union {
        AnimKitSegmentInst* inlineItems[32];
        struct {
            uint32_t count;
            uint32_t capacity;
            AnimKitSegmentInst** heapItems;
        } heap;
    } storage;
    int32_t inlineCount; // -1 means heap
};

struct AnimKitInstList {
    union {
        void* inlineItems[16];
        struct {
            uint32_t count;
            uint32_t capacity;
            void** heapItems;
        } heap;
    } storage;
    int32_t inlineCount; // -1 means heap
};

struct AnimKitPriorityMetaEntry {
    uint32_t pad00;
    uint32_t overrideMask;
    uint32_t pad08;
};
static_assert(sizeof(AnimKitPriorityMetaEntry) == 12, "AnimKitPriorityMetaEntry size mismatch");

struct AnimKitManager;
using AnimKitResolveCallbackFn = void (*)(AnimKitManager* mgr, void* userData);

struct AnimKitManager {
    uint32_t flags;                     // +0x000 (a1[0])
    uint32_t pad004;
    void* modelHandle;                  // +0x008 (a1[1])
    uint8_t pad010[48];
    int32_t listLinkOffset;             // +0x040 (a1[16])
    uint32_t pad044[3];
    uintptr_t nodeListHead;             // +0x050 (a1[10] as qword)
    AnimKitActiveLayerSlot inlineSlots[32]; // +0x058 (a1+22, 768 bytes)
    int32_t slotInlineCount;            // +0x358 (a1[214])
    uint32_t pad35C;
    int32_t maxActivePriority;          // +0x360 (a1[216])
    uint32_t pad364[5];
    AnimKitResolveCallbackFn callback;  // +0x378 (a1[111] as qword)
    uint32_t callbackUserData[5];       // +0x380 (a1+224)
    uint32_t modelStateToken;           // +0x394 (a1[229])
};
static_assert(offsetof(AnimKitManager, listLinkOffset) == 64, "listLinkOffset offset mismatch");
static_assert(offsetof(AnimKitManager, nodeListHead) == 80, "nodeListHead offset mismatch");
static_assert(offsetof(AnimKitManager, inlineSlots) == 88, "inlineSlots offset mismatch");
static_assert(offsetof(AnimKitManager, slotInlineCount) == 214 * 4, "slotInlineCount offset mismatch");
static_assert(offsetof(AnimKitManager, maxActivePriority) == 216 * 4, "maxActivePriority offset mismatch");
static_assert(offsetof(AnimKitManager, callback) == 111 * 8, "callback offset mismatch");
static_assert(offsetof(AnimKitManager, modelStateToken) == 229 * 4, "modelStateToken offset mismatch");

struct AnimKitResolveEnv {
    uint32_t priorityCount;
    const AnimKitPriorityMetaEntry* priorityMeta;
    int32_t dirtyLinkOffset;
    void** dirtyListHead;

    bool (*IsModelReady)(void* modelHandle);
    void (*PruneExpiredKits)(AnimKitManager* mgr, uint64_t zero);
    int32_t (*ComputeEffectivePriority)(AnimKitManager* mgr, uint8_t boneSetSlot, uint32_t configFlags);
    void (*GrowSegList)(AnimKitSegList* list, uint64_t addCount);
    void (*PromoteSegListToHeap)(AnimKitSegList* list);
    void (*GrowTrackStack)(void* stackStorage, uint64_t addCount);
    void (*PromoteTrackStackToHeap)(void* stackStorage);
    void (*PropagateMaskToLower)(
        AnimKitManager* mgr,
        uint32_t priority,
        uint32_t trackIdx,
        AnimKitSegList* suppressedSegs,
        AnimKitPriorityTable* table,
        int32_t maxPriority);
    void (*ProcessSuppressedSegments)(
        AnimKitManager* mgr,
        AnimKitSegList* suppressedSegs,
        AnimKitPriorityTable* table,
        AnimKitInstList* deferredKits,
        int32_t maxPriority);
    void (*TriggerSegmentTransition)(void* ownerKit, AnimKitSegmentInst* seg);
    void (*ApplyLayerChange)(
        AnimKitManager* mgr,
        AnimKitBoneSetNode* newNode,
        AnimKitBoneSetNode** curSlot,
        uint8_t* dirtyFlag,
        uint16_t* trackData,
        AnimKitPriorityTable* table,
        AnimKitInstList* deferredKits,
        int32_t priority,
        int32_t trackIdx,
        uint32_t oldMgrFlags);
    void (*ReleaseDeferredKit)(void* kit, uint64_t a, uint64_t b);
    void (*SyncModelAnimState)(void* modelHandle, uint8_t flag);
    bool (*ShouldQueryModelToken)();
    uint32_t (*QueryModelToken)(void* modelHandle);
    void (*FreeFixedArray)(void* ptr, const char* typeTag, uint64_t line);
    void (*ResetTrackStackInline)(void* stackStorage, uint64_t count);
};

void AnimKitResolveActiveBoneSets(
    AnimKitManager* mgr,
    uint32_t recursionDepth,
    const AnimKitResolveEnv* env);

} // namespace wow
