#include "wow/dx11_rw_hazards.h"

#include <intrin.h>

namespace wow {

extern "C" {
bool Dx11ResourceRangeOverlaps(const Dx11ResourceSubrange* a, const Dx11ResourceSubrange* b);
void Dx11ResolveUavReadHazard(void* helperCtx, const void* uavEntry);
void Dx11FlushVsDirtySlots(Dx11DirtySlotQueue* q, Dx11RenderContext* ctx, uint32_t startSlot, int32_t count, const Dx11ResourceSubrange* entries);
void Dx11FlushPsDirtySlots(Dx11DirtySlotQueue* q, Dx11RenderContext* ctx, uint32_t startSlot, int32_t count, const Dx11ResourceSubrange* entries);
void Dx11FlushHsDirtySlots(Dx11DirtySlotQueue* q, Dx11RenderContext* ctx, uint32_t startSlot, int32_t count, const Dx11ResourceSubrange* entries);
void Dx11FlushDsDirtySlots(Dx11DirtySlotQueue* q, Dx11RenderContext* ctx, uint32_t startSlot, int32_t count, const Dx11ResourceSubrange* entries);
void Dx11FlushGsDirtySlots(Dx11DirtySlotQueue* q, Dx11RenderContext* ctx, uint32_t startSlot, int32_t count, const Dx11ResourceSubrange* entries);
void Dx11CommitUavBindings(void* uavTracker, void* immCtx, uint32_t unused);
void Dx11CommitVsSrvBindings(Dx11SrvStageTracker* stage, void* immCtx);
void Dx11CommitPsSrvBindings(Dx11SrvStageTracker* stage, void* immCtx);
void Dx11CommitHsSrvBindings(Dx11SrvStageTracker* stage, void* immCtx);
void Dx11CommitDsSrvBindings(Dx11SrvStageTracker* stage, void* immCtx);
void Dx11CommitGsSrvBindings(Dx11SrvStageTracker* stage, void* immCtx);
void Dx11FormatLogMsg(char* outBuf, const char* fmt, ...);
void Dx11EmitDebugLog(const char* msg);
}

namespace dx11_rw_detail {

static void MoveEntryToUnbound(Dx11BoundSlotEntry* unboundList, uint32_t& unboundCount, const Dx11BoundSlotEntry& entry) {
    for (uint32_t i = 0; i < unboundCount; ++i) {
        if (unboundList[i].slot == entry.slot) {
            unboundList[i] = entry;
            return;
        }
    }
    unboundList[unboundCount++] = entry;
}

static void UnbindOverlappingSrvs(Dx11SrvStageTracker& stage, const Dx11ResourceSubrange* target) {
    for (uint32_t i = stage.activeCount; i > 0; --i) {
        Dx11BoundSlotEntry& cur = stage.activeList[i - 1];
        if (Dx11ResourceRangeOverlaps(&cur.range, target)) {
            MoveEntryToUnbound(stage.unboundList, stage.unboundCount, cur);
            cur = stage.activeList[--stage.activeCount];
        }
    }
}

using FlushStageFn = void (*)(Dx11DirtySlotQueue*, Dx11RenderContext*, uint32_t, int32_t, const Dx11ResourceSubrange*);

static void FlushContiguousDirtySlots(
    Dx11DirtySlotQueue& queue,
    Dx11RenderContext*  ctx,
    uint64_t            usedMask,
    FlushStageFn        flushFn) {
    uint32_t idx = 0;
    while (idx < queue.pendingCount) {
        int32_t runLen = 0;
        uint32_t runStartSlot = 0;

        while (idx < queue.pendingCount) {
            uint32_t slot = queue.pending[idx].slot;
            if (((usedMask >> slot) & 1ULL) != 0) {
                queue.bound[slot] = queue.pending[idx].range;
                uint64_t bit = 1ULL << slot;
                queue.boundMask = (queue.boundMask & ~bit) | (queue.pending[idx].range.resource != nullptr ? bit : 0ULL);
                if (runLen == 0) {
                    runStartSlot = slot;
                }
                ++runLen;
                ++idx;
                if (idx >= queue.pendingCount || (queue.pending[idx - 1].slot + 1U) != queue.pending[idx].slot) {
                    break;
                }
            } else {
                ++idx;
                if (runLen != 0) {
                    break;
                }
            }
        }

        if (runLen != 0) {
            flushFn(&queue, ctx, runStartSlot, runLen, &queue.bound[runStartSlot]);
        }
    }
    queue.pendingCount = 0;
}

static void LogUnboundStageSrvs(const Dx11SrvStageTracker& stage, uint64_t usedMask, const char* label) {
    char msgBuf[1072]{};
    for (uint32_t i = 0; i < stage.activeCount; ++i) {
        const Dx11BoundSlotEntry& e = stage.activeList[i];
        if (((usedMask >> e.slot) & 1ULL) != 0) {
            uint32_t packed = e.range.rangePacked;
            Dx11FormatLogMsg(
                msgBuf,
                "%s firstMip=%d, lastMip=%d, firstArraySlice=%d, lastArraySlice=%d, slot=%d\n",
                label,
                packed & 0xFU,
                (packed & 0xFFU) >> 4,
                (packed >> 8) & 0x7FFU,
                (packed >> 19) & 0x7FFU,
                e.slot);
            Dx11EmitDebugLog(msgBuf);
        }
    }
}

} // namespace dx11_rw_detail

void Dx11CmdQueueResolveRwHazards(Dx11CmdQueueState* queue, Dx11RenderContext* ctx) {
    for (uint32_t i = 0; i < queue->rtvCount; ++i) {
        const Dx11ResourceSubrange* rt = &queue->rtvRanges[i];
        for (int s = 0; s < 5; ++s) {
            dx11_rw_detail::UnbindOverlappingSrvs(queue->srvStages[s], rt);
        }
    }

    if (queue->dsvRange.resource != nullptr && static_cast<int32_t>(queue->dsvRange.rangePacked) < 0) {
        for (int s = 0; s < 5; ++s) {
            dx11_rw_detail::UnbindOverlappingSrvs(queue->srvStages[s], &queue->dsvRange);
        }
    }

    uint64_t uavMask = queue->uavBoundMask;
    uint64_t staleUavs = uavMask & ~queue->uavAllowedMask;
    if (staleUavs != 0) {
        for (uint32_t i = 0; i < queue->uavSlotCount; ++i) {
            uint32_t slot = i + queue->uavFirstSlot;
            if (((staleUavs >> slot) & 1ULL) == 0) {
                continue;
            }

            bool alreadyTracked = false;
            for (uint32_t k = 0; k < queue->uavActiveCount; ++k) {
                if (queue->uavActiveList[k].slot == slot) {
                    alreadyTracked = true;
                    break;
                }
            }
            if (!alreadyTracked) {
                for (uint32_t k = 0; k < queue->uavUnboundCount; ++k) {
                    if (queue->uavUnboundList[k].slot == slot) {
                        alreadyTracked = true;
                        break;
                    }
                }
            }
            if (!alreadyTracked) {
                Dx11BoundSlotEntry& added = queue->uavActiveList[queue->uavActiveCount++];
                added.range = queue->uavSlots[slot];
                added.slot = slot;
            }

            queue->uavSlots[slot].resource = nullptr;
            uint64_t bit = 1ULL << slot;
            queue->uavBoundMask = (queue->uavBoundMask & ~bit);

            using OmSetRtvUavFn = void(__fastcall*)(
                void*, uint32_t, void*, void*, uint32_t, int32_t, void*, void*);
            reinterpret_cast<OmSetRtvUavFn>((*reinterpret_cast<void***>(queue->immediateCtx))[34])(
                queue->immediateCtx, 0xFFFFFFFFU, nullptr, nullptr, slot, 1, &queue->uavSlots[slot], nullptr);
        }

        uavMask = queue->uavBoundMask;
        unsigned long firstBit = 0;
        unsigned long lastBit = 0;
        queue->uavFirstSlot = 0;
        queue->uavSlotCount = 0;
        if (_BitScanForward64(&firstBit, uavMask)) {
            queue->uavFirstSlot = static_cast<uint32_t>(firstBit);
        }
        if (_BitScanReverse64(&lastBit, uavMask)) {
            queue->uavSlotCount = static_cast<uint32_t>(lastBit) - queue->uavFirstSlot + 1U;
        }
    }

    uint64_t disallowedUavs = ~queue->uavAllowedMask;
    if (disallowedUavs != 0) {
        for (uint32_t i = queue->uavActiveCount; i > 0; --i) {
            Dx11BoundSlotEntry& cur = queue->uavActiveList[i - 1];
            if (((disallowedUavs >> cur.slot) & 1ULL) != 0) {
                dx11_rw_detail::MoveEntryToUnbound(queue->uavUnboundList, queue->uavUnboundCount, cur);
                cur = queue->uavActiveList[--queue->uavActiveCount];
            }
        }
    }

    struct UavHazardCtx {
        uint64_t           resolvedBits;
        Dx11CmdQueueState* queue;
    } hazardCtx{0, queue};

    for (uint32_t i = 0; i < queue->uavActiveCount; ++i) {
        const Dx11BoundSlotEntry& e = queue->uavActiveList[i];
        if (e.range.resource != nullptr) {
            Dx11ResolveUavReadHazard(&hazardCtx, &e);
            hazardCtx.resolvedBits |= (1ULL << e.slot);
        }
    }

    for (uint32_t i = 0; i < queue->uavSlotCount; ++i) {
        uint32_t slot = i + queue->uavFirstSlot;
        const Dx11ResourceSubrange& r = queue->uavSlots[slot];
        if (r.resource != nullptr && ((hazardCtx.resolvedBits >> slot) & 1ULL) == 0) {
            Dx11ResolveUavReadHazard(&hazardCtx, &r);
        }
    }

    dx11_rw_detail::FlushContiguousDirtySlots(queue->stageQueues[0], ctx, queue->vsDirtyMask, &Dx11FlushVsDirtySlots);
    dx11_rw_detail::FlushContiguousDirtySlots(queue->stageQueues[1], ctx, queue->psDirtyMask, &Dx11FlushPsDirtySlots);
    dx11_rw_detail::FlushContiguousDirtySlots(queue->stageQueues[2], ctx, queue->hsDirtyMask, &Dx11FlushHsDirtySlots);
    dx11_rw_detail::FlushContiguousDirtySlots(queue->stageQueues[3], ctx, queue->dsDirtyMask, &Dx11FlushDsDirtySlots);
    dx11_rw_detail::FlushContiguousDirtySlots(queue->stageQueues[4], ctx, queue->gsDirtyMask, &Dx11FlushGsDirtySlots);

    Dx11CommitUavBindings(queue->uavTrackerHead, queue->immediateCtx, 0);
    Dx11CommitVsSrvBindings(&queue->srvStages[0], queue->immediateCtx);
    Dx11CommitPsSrvBindings(&queue->srvStages[1], queue->immediateCtx);
    Dx11CommitHsSrvBindings(&queue->srvStages[2], queue->immediateCtx);
    Dx11CommitDsSrvBindings(&queue->srvStages[3], queue->immediateCtx);
    Dx11CommitGsSrvBindings(&queue->srvStages[4], queue->immediateCtx);

    if (ctx->debugConfig->inner->verbosityLevel >= 2U) {
        dx11_rw_detail::LogUnboundStageSrvs(queue->srvStages[0], queue->vsSrvUsedMask, "RW hazard detection: unbound VS SRV");
        dx11_rw_detail::LogUnboundStageSrvs(queue->srvStages[1], queue->psSrvUsedMask, "RW hazard detection: unbound PS SRV");
        dx11_rw_detail::LogUnboundStageSrvs(queue->srvStages[2], queue->hsSrvUsedMask, "RW hazard detection: unbound HS SRV");
        dx11_rw_detail::LogUnboundStageSrvs(queue->srvStages[3], queue->dsSrvUsedMask, "RW hazard detection: unbound DS SRV");
        dx11_rw_detail::LogUnboundStageSrvs(queue->srvStages[4], queue->gsSrvUsedMask, "RW hazard detection: unbound GS SRV");
    }
}

} // namespace wow
