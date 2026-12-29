#include "wow/animkit_resolve_bonesets.h"

#include <cstring>
#include <vector>

namespace wow {

namespace {

constexpr const char* kKitInstTag = ".?AV?$TSFixedArray@PEAVCAnimKitInst@@$07@@";
constexpr const char* kSegInstTag = ".?AV?$TSFixedArray@PEAUAnimKitSegmentInst@@$07@@";
constexpr const char* kBoneSetInstTag = ".?AV?$TSFixedArray@PEAUAnimKitSegmentBoneSetInst@@$07@@";

void PushSuppressedSegment(AnimKitSegList& list, AnimKitSegmentInst* seg, const AnimKitResolveEnv* env) {
    if (list.inlineCount == -1) {
        env->GrowSegList(&list, 1);
        list.storage.heap.heapItems[list.storage.heap.count++] = seg;
    } else if (list.inlineCount == 32) {
        env->PromoteSegListToHeap(&list);
        env->GrowSegList(&list, 1);
        list.storage.heap.heapItems[list.storage.heap.count++] = seg;
    } else {
        list.storage.inlineItems[list.inlineCount++] = seg;
    }
}

void PushTrackNode(AnimKitTrackStack& stack, AnimKitBoneSetNode* node, const AnimKitResolveEnv* env) {
    if (stack.inlineCount == -1) {
        env->GrowTrackStack(&stack.storage, 1);
        stack.storage.heap.heapItems[stack.storage.heap.count++] = node;
    } else if (stack.inlineCount == 5) {
        env->PromoteTrackStackToHeap(&stack.storage);
        env->GrowTrackStack(&stack.storage, 1);
        stack.storage.heap.heapItems[stack.storage.heap.count++] = node;
    } else {
        stack.storage.inlineItems[stack.inlineCount++] = node;
    }
}

AnimKitBoneSetNode* FindTopLiveNode(const AnimKitTrackStack& stack) {
    int32_t count = (stack.inlineCount == -1) ? static_cast<int32_t>(stack.storage.heap.count) : stack.inlineCount;
    AnimKitBoneSetNode* const* items = (stack.inlineCount == -1) ? stack.storage.heap.heapItems : stack.storage.inlineItems;
    while (count > 0) {
        AnimKitBoneSetNode* node = items[--count];
        if (node != nullptr && (node->nodeFlags & 0x10u) == 0) {
            return node;
        }
    }
    return nullptr;
}

uint32_t RotateLeft32(uint32_t val, uint32_t shift) {
    shift &= 31u;
    return shift == 0 ? val : ((val << shift) | (val >> (32u - shift)));
}

uint32_t RotateRight32(uint32_t val, uint32_t shift) {
    shift &= 31u;
    return shift == 0 ? val : ((val >> shift) | (val << (32u - shift)));
}

} // namespace

// AnimKitResolveActiveBoneSets (REAL 0x14131D2D0, 3062B)
void AnimKitResolveActiveBoneSets(
    AnimKitManager* mgr,
    uint32_t recursionDepth,
    const AnimKitResolveEnv* env) {
    if (mgr == nullptr || env == nullptr) {
        return;
    }

    if (mgr->modelHandle == nullptr || !env->IsModelReady(mgr->modelHandle) || (mgr->flags & 0x90u) != 0) {
        mgr->flags &= ~4u;
        if (mgr->callback != nullptr) {
            mgr->callback(mgr, mgr->callbackUserData);
        }
        return;
    }

    env->PruneExpiredKits(mgr, 0);

    const uint32_t prioCount = env->priorityCount;
    std::vector<AnimKitPriorityBucket> bucketStorage(prioCount);
    for (uint32_t i = 0; i < prioCount; ++i) {
        for (int32_t t = 0; t < 2; ++t) {
            bucketStorage[i].tracks[t].flags &= ~1u;
            bucketStorage[i].tracks[t].inlineCount = 0;
        }
    }

    AnimKitPriorityTable table{ prioCount, bucketStorage.data() };
    AnimKitSegList suppressedSegs{};
    AnimKitInstList deferredKits{};

    uint32_t overrideMaskByTrack[2]{ 0, 0 };
    bool anyOverrideApplied = false;
    bool hasPriorityMaskPropagation = false;
    int32_t highestPriority = 0;

    uintptr_t curNodeAddr = ((mgr->nodeListHead & 1u) != 0) ? 0 : mgr->nodeListHead;
    while (curNodeAddr != 0 && (curNodeAddr & 1u) == 0) {
        auto* node = reinterpret_cast<AnimKitBoneSetNode*>(curNodeAddr);
        uintptr_t nextNodeAddr = 0;
        std::memcpy(&nextNodeAddr, reinterpret_cast<const uint8_t*>(curNodeAddr) + mgr->listLinkOffset + 8, sizeof(nextNodeAddr));

        if ((node->nodeFlags & 0x10u) == 0) {
            AnimKitSegmentInst* seg = node->segment;
            if ((mgr->flags & 0x100u) != 0) {
                const int32_t newPrio = env->ComputeEffectivePriority(mgr, node->boneSetSlot, seg->configFlags);
                if (newPrio != -1 && newPrio != static_cast<int32_t>(node->priorityIndex)) {
                    node->priorityIndex = static_cast<uint8_t>(newPrio);
                }
            }

            if ((seg->stateFlags & 0x81u) != 0) {
                const uint32_t prio = node->priorityIndex;
                const uint32_t prioBit = 1u << prio;
                const uint32_t trackIdx = (seg->configFlags >> 2u) & 1u;
                AnimKitTrackStack& stack = bucketStorage[prio].tracks[trackIdx];

                if (trackIdx != 0 && (mgr->flags & 0x200u) != 0) {
                    if ((node->nodeFlags & 1u) != 0) {
                        PushSuppressedSegment(suppressedSegs, seg, env);
                        seg->suppressedMask |= (1u << node->boneSetSlot);
                    }
                } else {
                    AnimKitBoneSetNode* prevTop = FindTopLiveNode(stack);
                    if (prevTop != nullptr && (prevTop->nodeFlags & 1u) != 0) {
                        PushSuppressedSegment(suppressedSegs, prevTop->segment, env);
                        prevTop->segment->suppressedMask |= (1u << prevTop->boneSetSlot);
                    }

                    PushTrackNode(stack, node, env);

                    overrideMaskByTrack[trackIdx] &= ~prioBit;
                    if ((seg->configFlags & 0x100u) != 0) {
                        uint32_t clearedMask = 0;
                        uint32_t scanBit = 1u;
                        for (int32_t p = 0; p <= highestPriority; ++p) {
                            if ((prioBit & env->priorityMeta[p].overrideMask) != 0) {
                                AnimKitBoneSetNode* top = FindTopLiveNode(bucketStorage[p].tracks[trackIdx]);
                                if (top != nullptr && (top->nodeFlags & 1u) != 0) {
                                    PushSuppressedSegment(suppressedSegs, top->segment, env);
                                    top->segment->suppressedMask |= (1u << top->boneSetSlot);
                                }
                                clearedMask |= scanBit;
                            }
                            scanBit = RotateLeft32(scanBit, 1);
                        }
                        if (clearedMask != 0) {
                            anyOverrideApplied = true;
                        }
                        overrideMaskByTrack[trackIdx] |= clearedMask;
                    }

                    if (hasPriorityMaskPropagation) {
                        env->PropagateMaskToLower(mgr, prio, trackIdx, &suppressedSegs, &table, highestPriority);
                    }
                    if ((seg->configFlags & 0x20000u) != 0) {
                        hasPriorityMaskPropagation = true;
                        stack.flags |= 1u;
                    } else {
                        stack.flags &= ~1u;
                    }

                    if (static_cast<int32_t>(prio) > highestPriority) {
                        highestPriority = static_cast<int32_t>(prio);
                    }
                }
            }
        }

        curNodeAddr = nextNodeAddr;
    }

    if (anyOverrideApplied) {
        uint32_t bit = RotateLeft32(1u, static_cast<uint32_t>(highestPriority));
        for (int32_t p = highestPriority; p >= 0; --p) {
            bool anyRemaining = false;
            for (int32_t t = 0; t < 2; ++t) {
                AnimKitTrackStack& st = bucketStorage[p].tracks[t];
                if ((bit & overrideMaskByTrack[t]) != 0) {
                    if (st.inlineCount == -1) {
                        st.storage.heap.count = 0;
                    } else {
                        st.inlineCount = 0;
                    }
                } else {
                    const uint32_t c = (st.inlineCount == -1) ? st.storage.heap.count : static_cast<uint32_t>(st.inlineCount);
                    if (c != 0) {
                        anyRemaining = true;
                    }
                }
            }
            if (!anyRemaining && p == highestPriority && highestPriority > 0) {
                --highestPriority;
            }
            bit = RotateRight32(bit, 1);
        }
    }

    const uint32_t suppressedCount = (suppressedSegs.inlineCount == -1)
        ? suppressedSegs.storage.heap.count
        : static_cast<uint32_t>(suppressedSegs.inlineCount);
    if (suppressedCount != 0) {
        env->ProcessSuppressedSegments(mgr, &suppressedSegs, &table, &deferredKits, highestPriority);
    }

    const int32_t scanMax = (mgr->maxActivePriority > highestPriority) ? mgr->maxActivePriority : highestPriority;
    bool triggeredTransition = false;
    for (int32_t p = 0; p <= scanMax; ++p) {
        for (int32_t t = 0; t < 2; ++t) {
            AnimKitBoneSetNode* top = FindTopLiveNode(bucketStorage[p].tracks[t]);
            if (top != nullptr && (top->segment->stateFlags & 8u) != 0) {
                top->segment->stateFlags &= static_cast<uint16_t>(~8u);
                env->TriggerSegmentTransition(top->segment->ownerKit, top->segment);
                triggeredTransition = true;
            }
        }
    }

    if (triggeredTransition && recursionDepth < 3u) {
        AnimKitResolveActiveBoneSets(mgr, recursionDepth + 1u, env);
    } else {
        const uint32_t prevMgrFlags = mgr->flags;
        mgr->flags &= 0xFFFFFEDBu;
        mgr->maxActivePriority = highestPriority;

        AnimKitActiveLayerSlot* slots = (mgr->slotInlineCount == -1)
            ? *reinterpret_cast<AnimKitActiveLayerSlot* const*>(reinterpret_cast<const uint8_t*>(mgr->inlineSlots) + 8)
            : mgr->inlineSlots;

        for (int32_t p = 0; p <= scanMax; ++p) {
            for (int32_t t = 0; t < 2; ++t) {
                AnimKitBoneSetNode* top = FindTopLiveNode(bucketStorage[p].tracks[t]);
                if (slots[p].tracks[t] != top ||
                    (top != nullptr && (top->nodeFlags & 2u) != 0) ||
                    (slots[p].trackDirty[t] & 1u) != 0 ||
                    (prevMgrFlags & 0x100u) != 0) {
                    env->ApplyLayerChange(
                        mgr,
                        top,
                        &slots[p].tracks[t],
                        &slots[p].trackDirty[t],
                        &slots[p].trackData[t],
                        &table,
                        &deferredKits,
                        p,
                        t,
                        prevMgrFlags);
                }
            }
        }

        const int32_t deferredCount = (deferredKits.inlineCount == -1)
            ? static_cast<int32_t>(deferredKits.storage.heap.count)
            : deferredKits.inlineCount;
        void* const* deferredPtrs = (deferredKits.inlineCount == -1)
            ? deferredKits.storage.heap.heapItems
            : deferredKits.storage.inlineItems;
        for (int32_t i = 0; i < deferredCount; ++i) {
            env->ReleaseDeferredKit(deferredPtrs[i], 1, 0);
        }

        if ((mgr->flags & 0x40u) != 0) {
            mgr->flags = (mgr->flags & 0xFFFFFF3Fu) | 0x80u;
            env->SyncModelAnimState(mgr->modelHandle, 1);
            mgr->modelStateToken = (mgr->modelHandle != nullptr && env->ShouldQueryModelToken())
                ? env->QueryModelToken(mgr->modelHandle)
                : 0u;
        }

        uint32_t suppressUpperMask = 0;
        for (uint32_t p = 0; p < prioCount; ++p) {
            AnimKitBoneSetNode* primary = slots[p].tracks[0];
            if (primary != nullptr && primary->segment != nullptr) {
                suppressUpperMask |= (primary->segment->configFlags & 0x8000u);
                if (suppressUpperMask != 0) {
                    break;
                }
            }
        }

        if ((suppressUpperMask == 0) != ((mgr->flags & 0x200u) == 0)) {
            const uint32_t nextFlags = suppressUpperMask != 0 ? (mgr->flags | 0x200u) : (mgr->flags & ~0x200u);
            mgr->flags = nextFlags | 0x104u;
            if ((nextFlags & 7u) == 0 && env->dirtyListHead != nullptr) {
                auto** linkNode = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(mgr) + env->dirtyLinkOffset);
                if (linkNode[0] != nullptr) {
                    linkNode[0] = nullptr;
                    linkNode[1] = nullptr;
                }
                auto** head = reinterpret_cast<void**>(*env->dirtyListHead);
                linkNode[0] = head;
                linkNode[1] = head[1];
                head[1] = mgr;
                *env->dirtyListHead = linkNode;
            }
        }

        if (mgr->callback != nullptr) {
            mgr->callback(mgr, mgr->callbackUserData);
        }
    }

    if (deferredKits.inlineCount == -1 && deferredKits.storage.heap.heapItems != nullptr) {
        env->FreeFixedArray(deferredKits.storage.heap.heapItems, kKitInstTag, 4294967294uLL);
    }
    if (suppressedSegs.inlineCount == -1 && suppressedSegs.storage.heap.heapItems != nullptr) {
        env->FreeFixedArray(suppressedSegs.storage.heap.heapItems, kSegInstTag, 4294967294uLL);
    }
    for (uint32_t i = 0; i < prioCount; ++i) {
        for (int32_t t = 1; t >= 0; --t) {
            AnimKitTrackStack& st = bucketStorage[i].tracks[t];
            if (st.inlineCount == -1) {
                if (st.storage.heap.heapItems != nullptr) {
                    env->FreeFixedArray(st.storage.heap.heapItems, kBoneSetInstTag, 4294967294uLL);
                }
            } else {
                env->ResetTrackStackInline(&st.storage, 0);
            }
        }
    }
}

} // namespace wow
