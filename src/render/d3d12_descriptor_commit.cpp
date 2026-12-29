#include <wow/d3d12_descriptor_commit.h>
#include <intrin.h>

namespace wow {

extern GxD3d12DescriptorRing* GxD3d12AcquireDescriptorRing(GxD3d12CommandState* cmdState,
                                                           u32 heapType,
                                                           u32 descriptorCount,
                                                           u64 flags);
extern void GxD3d12CopyDirtyDescriptors(void* d3dDevice, u64 dirtyMask, u64 dstCpuAddr,
                                        u32 srcBaseOffset, u32 heapType, u32 increment);
extern u64 GxD3d12CommitExtraBinding(GxD3d12ExtraBinding* binding, GxD3d12CommandState* cmdState,
                                     u32 stageFlag, void* cmdList, u32 rootParamIdx,
                                     u64 prevGen, u64* cpuCursors, u32 reallocatedMask);

extern u32 g_d3d12StageToHeapType[4];
extern u32 g_d3d12StageRootParamIdx[4];
extern int32_t g_d3d12StageBaseSlot[4];
extern u8 g_d3d12RingCacheEnabled;

namespace d3d12_desc_detail {

static void CmdListSetDescriptorHeaps(void* cmdList, u32 count, void** heaps) {
    using Fn = void(__fastcall*)(void*, u32, void**);
    auto** vtbl = *reinterpret_cast<Fn**>(cmdList);
    vtbl[28](cmdList, count, heaps);
}

static void CmdListSetRootDescriptorTable(void* cmdList, u32 rootParamIdx, u64 gpuHandle) {
    using Fn = void(__fastcall*)(void*, u32, u64);
    auto** vtbl = *reinterpret_cast<Fn**>(cmdList);
    vtbl[31](cmdList, rootParamIdx, gpuHandle);
}

static void CmdListSetRootCbv(void* cmdList, u32 rootParamIdx, u64 gpuVirtualAddr) {
    using Fn = void(__fastcall*)(void*, u32, u64);
    auto** vtbl = *reinterpret_cast<Fn**>(cmdList);
    vtbl[37](cmdList, rootParamIdx, gpuVirtualAddr);
}

} // namespace d3d12_desc_detail

u8 GxDeviceD3d12CommitDescriptorTables(GxD3d12CommandState* cmdState) {
    bool needsCommit = false;
    u32 incrementalNeed[2] = {0, 0};
    u32 totalNeed[2] = {0, 0};
    u32 extraMask = 0;

    GxD3d12RootSignatureMask* rootSig = cmdState->activeRootSig;
    if (rootSig != nullptr) {
        u64 stageMasks[4] = {
            rootSig->cbvMask,
            rootSig->srvMask,
            rootSig->uavMask,
            rootSig->samplerMask
        };
        u64 anyDirty = 0;
        u32 iterMask = 0xEU;
        unsigned long stageIdx = 0;
        while (_BitScanForward(&stageIdx, iterMask)) {
            const u64 bound = cmdState->boundSlotMasks[stageIdx];
            if (bound != 0) {
                const u64 sigMask = stageMasks[stageIdx];
                const u64 dirty = cmdState->dirtySlotMasks[stageIdx];
                const u32 heapType = g_d3d12StageToHeapType[stageIdx];
                anyDirty |= (sigMask & dirty);
                unsigned long highBit = 0;
                _BitScanReverse64(&highBit, bound);
                const u32 slotCount = highBit + 1;
                if ((dirty & cmdState->tableValidMasks[stageIdx] & sigMask) != 0) {
                    incrementalNeed[heapType] += slotCount;
                }
                totalNeed[heapType] += slotCount;
            }
            iterMask &= (iterMask - 1);
        }

        if (anyDirty != 0) {
            needsCommit = true;
        }
        extraMask = rootSig->extraBindingsMask;
        for (u32 i = 0; i < 5; ++i) {
            if ((extraMask & (1U << i)) != 0) {
                GxD3d12ExtraBinding* eb = cmdState->extraBindings[i];
                if (eb != nullptr) {
                    if (cmdState->extraBindingGenerations[i] != eb->bindingGeneration) {
                        needsCommit = true;
                        incrementalNeed[eb->heapIndex] += eb->descriptorCount;
                    }
                    totalNeed[eb->heapIndex] += eb->descriptorCount;
                }
            }
        }
    }

    if (needsCommit) {
        u64 cpuCursors[4] = {};
        u64 gpuCursors[4] = {};
        void* heapPtrs[4] = {};
        u32 heapCount = 0;
        u32 reallocatedMask = 0;

        for (u32 heapType = 0; heapType < 2; ++heapType) {
            GxD3d12DescriptorRing* ring = cmdState->frameHeaps->rings[heapType];
            if (ring != nullptr &&
                ring == cmdState->boundRings[heapType] &&
                g_d3d12RingCacheEnabled != 0 &&
                ring->ringHead + ring->descriptorStride * incrementalNeed[heapType] <= ring->ringCapacity) {
                const u32 prevHead = ring->ringHead;
                ring->ringBase = prevHead;
                ring->ringHead = prevHead + ring->descriptorStride * incrementalNeed[heapType];
            } else {
                ring = GxD3d12AcquireDescriptorRing(cmdState, heapType, totalNeed[heapType], 0);
                if (ring == nullptr) {
                    g_d3d12RingCacheEnabled = 0;
                    return 0;
                }
                reallocatedMask |= (1U << heapType);
                cmdState->boundRings[heapType] = ring;
            }
            const u64 baseOffset = ring->ringBase;
            cpuCursors[heapType] = ring->cpuStart + baseOffset;
            gpuCursors[heapType] = ring->gpuStart + baseOffset;
            heapPtrs[heapCount++] = ring->d3dHeap;
        }

        if (cmdState->heapsDirty != 0) {
            d3d12_desc_detail::CmdListSetDescriptorHeaps(cmdState->d3dCmdList, heapCount, heapPtrs);
            cmdState->heapsDirty = 0;
        }

        rootSig = cmdState->activeRootSig;
        if (rootSig != nullptr) {
            u64 stageMasks[4] = {
                rootSig->cbvMask,
                rootSig->srvMask,
                rootSig->uavMask,
                rootSig->samplerMask
            };
            u32 iterMask = 0xEU;
            unsigned long stageIdx = 0;
            while (_BitScanForward(&stageIdx, iterMask)) {
                const u64 bound = cmdState->boundSlotMasks[stageIdx];
                if (bound != 0) {
                    const u64 sigMask = stageMasks[stageIdx];
                    const u32 heapType = g_d3d12StageToHeapType[stageIdx];
                    unsigned long highBit = 0;
                    _BitScanReverse64(&highBit, bound);
                    const u32 slotCount = highBit + 1;

                    u64 dirty = cmdState->dirtySlotMasks[stageIdx];
                    u64 valid = cmdState->tableValidMasks[stageIdx];
                    u64 tableCpu = cmdState->tableCpuStarts[stageIdx];

                    if (((reallocatedMask >> heapType) & 1U) != 0 || (dirty & valid & sigMask) != 0) {
                        const u64 tableGpu = gpuCursors[heapType];
                        d3d12_desc_detail::CmdListSetRootDescriptorTable(
                            cmdState->d3dCmdList, g_d3d12StageRootParamIdx[stageIdx], tableGpu);
                        tableCpu = cpuCursors[heapType];
                        dirty = bound;
                        cmdState->tableCpuStarts[stageIdx] = tableCpu;
                        const u64 advanceBytes =
                            static_cast<u64>(cmdState->descriptorIncrements[heapType]) * slotCount;
                        cpuCursors[heapType] = tableCpu + advanceBytes;
                        gpuCursors[heapType] = tableGpu + advanceBytes;
                        valid = (slotCount >= 64U) ? 0ULL : (~0ULL << slotCount);
                    }

                    const u32 srcOffset = cmdState->cpuBaseOffsets[heapType] +
                                          static_cast<u32>(g_d3d12StageBaseSlot[stageIdx] *
                                                           static_cast<int32_t>(cmdState->descriptorIncrements[heapType]));
                    GxD3d12CopyDirtyDescriptors(cmdState->d3dDevice, sigMask & dirty, tableCpu,
                                                srcOffset, heapType, cmdState->descriptorIncrements[heapType]);
                    cmdState->tableValidMasks[stageIdx] = sigMask | valid;
                    cmdState->dirtySlotMasks[stageIdx] = dirty & ~sigMask;
                }
                iterMask &= (iterMask - 1);
            }
        }

        for (u32 i = 0; i < 5; ++i) {
            if ((extraMask & (1U << i)) != 0 && cmdState->extraBindings[i] != nullptr) {
                cmdState->extraBindingGenerations[i] = GxD3d12CommitExtraBinding(
                    cmdState->extraBindings[i], cmdState, 3, cmdState->d3dCmdList,
                    i + 6, cmdState->extraBindingGenerations[i], cpuCursors, reallocatedMask);
            }
        }
    }

    rootSig = cmdState->activeRootSig;
    if (rootSig != nullptr) {
        const u64 cbvDirty = cmdState->dirtySlotMasks[0];
        const u64 cbvSig = rootSig->cbvMask;
        u64 pending = cbvSig & cbvDirty;
        const u64* cbvBase = cmdState->rootCbvGpuAddrs + static_cast<u32>(g_d3d12StageBaseSlot[0]);
        unsigned long cbvIdx = 0;
        while (_BitScanForward64(&cbvIdx, pending)) {
            d3d12_desc_detail::CmdListSetRootCbv(
                cmdState->d3dCmdList, static_cast<u32>(cbvIdx), cbvBase[cbvIdx]);
            pending &= (pending - 1);
        }
        cmdState->dirtySlotMasks[0] = cbvDirty & ~cbvSig;
    }

    return 1;
}

} // namespace wow
