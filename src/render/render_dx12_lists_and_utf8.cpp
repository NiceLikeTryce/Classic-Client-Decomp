#include "wow/render.h"

#include <atomic>
#include <cstdint>
#include <cstring>
#include <malloc.h>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct RndBlobSpan {
    const void* data;
    u32 len;
};

struct RndCmdPayload {
    u8 bytes[0x58];
};

struct RndCmdNode {
    u8 kind;
    u8 pad1[3];
    u32 code;
    u64 arg;
    RndCmdPayload payload;
    RndCmdNode* next;
};

struct RndCmdRing {
    u8 pad0[0x10];
    void* allocator;
    u8 pad18[0x350];
    std::atomic<RndCmdNode*> submitHead;
    std::atomic<RndCmdNode*> freeHead;
    u8 pad378[0x50];
    u8 eventState[8];
};

struct RndDescEntry {
    u64 ptr;
    u32 slot;
    u32 padC;
    u64 tag;
};

struct RndDescState {
    u8 pad0[8];
    RndDescEntry slots[0x14];
    u32 count;
    u8 pad15C[0xE4];
    u64 activeMask;
};

struct RndDxgiStats {
    u8 raw[0x140];
    u64 dedicatedVideoMem;
    u64 dedicatedSysMem;
    u64 sharedSysMem;
};

struct RndNvDriverInfo {
    u32 version;
    u32 branchCount;
    u32 driverVer;
    u32 buildVer;
    u32 extra;
};

struct RndAdapterProbe {
    u8 pad0[0x88];
    u32 devFlags;
    u8 pad8C[0x14];
    u16 vendorId;
    u8 padA2[0x86];
    u8 initialized;
    u8 pad129[2];
    u8 isNvActive;
    u8 hasAsync;
    u8 hasDevFlags;
    u8 pad12E[0x16];
    u32 nvDriverVer;
    u32 nvBuildVer;
    u32 nvBranch;
    u8 isNvMulti;
    u8 pad151[0x0B];
    u32 dedicatedMB;
    u32 sharedMB;
    u8 pad164[0x2E4];
    void* d3dDevice;
    u8 pad450[0x20];
    void* dxgiAdapter;
};

struct RndDx12Err {
    u16 code;
    u16 pad2;
    i32 hr;
};

struct RndDx12ExecCtx {
    u8 pad0[0x80];
    u8 allowTearing;
    u8 pad81[0x57];
    u64 cachedTag;
};

struct RndDx12ExecReq {
    void* cmdQueue;
    u8 pad8[0x30];
    u8 flagA;
    u8 flagB;
    u8 pad3A[0x16];
    u32 mode;
};

struct RndDx12DevWrap {
    u8 pad0[0x58];
    void* d3d12Device;
    u8 pad60[0x20];
    void* queueA;
    void* queueB;
    u8 pad90[0x08];
    u64 fenceTag;
    u8 padA0[0x238];
    void* queueC;
    u8 pad2E0[0x60];
    u8 skipSignal;
};

struct RndDx12FenceCtx {
    u8 pad0[0x20];
    void* savedQueueA;
    void* savedQueueB;
    void* savedQueueC;
    u32 fenceMode;
    u32 pad3C;
    RndDx12DevWrap* dev;
    u64 fenceTag;
    void* fenceObj;
};

struct RndRtDispatch {
    u32 flags;
    u8 topo;
    u8 pad5[3];
    void* indexBuf;
    u32 indexOffset;
    u32 indexCount;
    u8 pad18[0x10];
    void* argBuf;
    u32 argOffset;
    u32 pad34;
    void* countBuf;
    u32 countOffset;
    u32 pad44;
    void* indirectBuf;
    u32 indirectOffset;
};

struct RndDx12Buf {
    u8 pad0[8];
    u64 gpuAddr;
};

struct RndDx12DispatchDesc {
    u64 argGpuAddr;
    u32 reserved;
    u32 flags;
    u32 count;
    u32 topology;
    u64 indexGpuAddr;
    u64 countGpuAddr;
    u64 indirectGpuAddr;
};

struct RndDx12RtCtx {
    u8 pad0[0x40];
    void* pendingBarriers;
    u8 pad48[0x30];
    void* cmdList;
};

extern "C" {
using DxcCreateInstanceFn = i32 (*)(const void* clsid, const void* iid, void** outObj);
extern DxcCreateInstanceFn g_rnd_dxc_create;
extern const u8 g_rnd_clsid_dxc_utils[16];
extern const u8 g_rnd_iid_dxc_container[16];
extern const u8 g_rnd_iid_dxc_reflection[16];

void rnd_ring_signal_event(void* eventState);
void rnd_desc_flush_range(RndDescState* state, void* ctx, void* startSlot);

bool rnd_nv_is_supported();
void rnd_nv_log(const char* msg);
i32 rnd_nv_query_info(void* d3dDevice, RndNvDriverInfo* info);
void rnd_nv_fallback();
u32 rnd_nv_get_alt_branch();
extern const char g_rnd_nv_init_msg[];
extern const char g_rnd_nv_ok_msg[];

RndDx12Err* rnd_dx12_map_err(
    RndDx12Err* ctx, RndDx12Err* out, u32 kind, const char* file, u64 tag, const char* func);
RndDx12Err* rnd_dx12_make_hr_err(RndDx12Err* out, i32 hr);
extern const char g_rnd_dx12_exec_file[];
extern const char g_rnd_dx12_exec_func[];
extern const char g_rnd_dx12_fence_file[];
extern const char g_rnd_dx12_fence_func[];

i32 rnd_utf8_to_utf16(u32 cp, u32 flags, const char* src, i32 srcLen, wchar_t* dst, i32 dstCap);
i32 rnd_win32_shell_op(const wchar_t* a, const wchar_t* b);
u32 rnd_win32_last_err();
extern u32 g_rnd_win32_ok_code;

void rnd_rt_flush_barriers(RndDx12RtCtx* ctx);
extern u32 g_rnd_rt_topo_table[16];
}

static void rnd_com_release(void** slot) {
    if (*slot != nullptr) {
        void* obj = *slot;
        *slot = nullptr;
        auto** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<u32 (*)(void*)>(vtbl[2])(obj);
    }
}

// 0x14046BAD0 (real 0x14046C6D0, 328B)
i32 rnd_dxc_extract_reflection(void* dxcUtils, const RndBlobSpan* blob, void** outRefl) {
    if (g_rnd_dxc_create == nullptr) {
        return static_cast<i32>(0x80004005u);
    }

    void* encoding = nullptr;
    void* container = nullptr;
    void* refl = nullptr;

    auto** utilsVtbl = *reinterpret_cast<void***>(dxcUtils);
    i32 hr = reinterpret_cast<i32 (*)(void*, const void*, u32, u32, void**)>(utilsVtbl[6])(
        dxcUtils, blob->data, blob->len, 0xFDE9u, &encoding);
    if (hr < 0) {
        goto done;
    }

    hr = g_rnd_dxc_create(g_rnd_clsid_dxc_utils, g_rnd_iid_dxc_container, &container);
    if (hr < 0) {
        goto done;
    }

    {
        auto** cVtbl = *reinterpret_cast<void***>(container);
        hr = reinterpret_cast<i32 (*)(void*, void*)>(cVtbl[3])(container, encoding);
        if (hr < 0) {
            goto done;
        }
        u32 partIdx = 0;
        hr = reinterpret_cast<i32 (*)(void*, u32, u32*)>(cVtbl[7])(container, 0x54414452u, &partIdx);
        if (hr < 0) {
            goto done;
        }
        hr = reinterpret_cast<i32 (*)(void*, u32, const void*, void**)>(cVtbl[8])(
            container, partIdx, g_rnd_iid_dxc_reflection, &refl);
        if (hr >= 0 && outRefl != nullptr) {
            *outRefl = refl;
            refl = nullptr;
        }
    }

done:
    rnd_com_release(&refl);
    rnd_com_release(&container);
    rnd_com_release(&encoding);
    return hr;
}

// 0x140497930 (real 0x140498530, 324B)
void rnd_cmd_ring_push(RndCmdRing* ring, u8 kind, u32 code, u64 arg, const RndCmdPayload* payload) {
    RndCmdNode* node = nullptr;
    while (node == nullptr) {
        RndCmdNode* head = ring->freeHead.load(std::memory_order_acquire);
        if (head == nullptr) {
            auto** allocVtbl = *reinterpret_cast<void***>(ring->allocator);
            node = reinterpret_cast<RndCmdNode* (*)(void*, u32, u32)>(allocVtbl[2])(ring->allocator, sizeof(RndCmdNode), 8);
            if (node != nullptr) {
                std::memset(node, 0, sizeof(*node));
            }
            break;
        }
        RndCmdNode* cur = head;
        while (cur != nullptr) {
            RndCmdNode* next = cur->next;
            if (ring->freeHead.compare_exchange_weak(cur, next, std::memory_order_acq_rel)) {
                node = cur;
                break;
            }
        }
    }

    node->kind = kind;
    node->code = code;
    node->arg = arg;
    node->payload = *payload;

    RndCmdNode* submit = ring->submitHead.load(std::memory_order_relaxed);
    do {
        node->next = submit;
    } while (!ring->submitHead.compare_exchange_weak(submit, node, std::memory_order_acq_rel));

    rnd_ring_signal_event(ring->eventState);
}

// 0x1404753A0 (real 0x140475FA0, 310B)
void rnd_desc_state_flush(RndDescState* state, void* ctx, u64 dirtyMask) {
    u32 idx = 0;
    while (idx < state->count) {
        u32 runLen = 0;
        u32 runStart = 0;
        while (idx < state->count) {
            RndDescEntry* e = &state->slots[idx];
            u32 slot = e->slot;
            if (((dirtyMask >> slot) & 1ull) != 0) {
                state->slots[slot + 0x16 - 0x16].tag = 0;
                u64 maskBit = (e->ptr != 0) ? (1ull << slot) : 0ull;
                state->activeMask = (state->activeMask & ~(1ull << slot)) | maskBit;
                if (runLen == 0) {
                    runStart = slot;
                }
                ++runLen;
                ++idx;
                if (idx < state->count && state->slots[idx].slot == slot + 1) {
                    continue;
                }
                break;
            }
            ++idx;
            if (runLen != 0) {
                break;
            }
        }
        if (runLen != 0) {
            rnd_desc_flush_range(state, ctx, &state->slots[runStart]);
        }
    }
    state->count = 0;
}

// 0x1403FA7F0 (real 0x1403FB3F0, 299B)
void rnd_probe_dxgi_adapter(RndAdapterProbe* probe) {
    probe->initialized = 1;
    if (probe->dxgiAdapter != nullptr) {
        RndDxgiStats stats{};
        auto** vtbl = *reinterpret_cast<void***>(probe->dxgiAdapter);
        if (reinterpret_cast<i32 (*)(void*, RndDxgiStats*)>(vtbl[10])(probe->dxgiAdapter, &stats) >= 0) {
            probe->dedicatedMB = static_cast<u32>(stats.dedicatedVideoMem >> 20);
            probe->sharedMB = static_cast<u32>(stats.sharedSysMem >> 20);
        }
    }

    probe->isNvActive = 0;
    if (probe->vendorId == 0x10DE && rnd_nv_is_supported()) {
        rnd_nv_log(g_rnd_nv_init_msg);
        RndNvDriverInfo info{};
        info.version = 0x10020;
        if (rnd_nv_query_info(probe->d3dDevice, &info) == 0) {
            probe->nvDriverVer = info.buildVer;
            probe->nvBuildVer = info.extra;
            probe->nvBranch = info.driverVer;
            probe->isNvMulti = (info.branchCount > 1) ? 1 : 0;
            probe->isNvActive = 1;
            rnd_nv_log(g_rnd_nv_ok_msg);
        }
    } else {
        rnd_nv_fallback();
    }

    u32 altBranch = rnd_nv_get_alt_branch();
    if (altBranch != 0) {
        probe->nvDriverVer = 0;
        probe->nvBranch = altBranch;
        probe->nvBuildVer = 1u % altBranch;
    }

    probe->hasAsync = 1;
    probe->hasDevFlags = (probe->devFlags != 0) ? 1 : 0;
}

// 0x1404CA760 (real 0x1404CB360, 295B)
RndDx12Err* rnd_dx12_exec_close(RndDx12ExecCtx* ctx, RndDx12Err* out, const RndDx12ExecReq* req) {
    u64 savedTag = ctx->cachedTag;
    auto** vtbl = *reinterpret_cast<void***>(req->cmdQueue);
    i32 hr = reinterpret_cast<i32 (*)(void*, u32)>(vtbl[8])(req->cmdQueue, req->mode);
    if (hr >= 0) {
        out->code = 0;
        out->hr = 0;
        return out;
    }

    RndDx12Err err{};
    if (static_cast<u32>(hr) == 0x8007000Eu) {
        err.code = 0x0402;
        err.hr = static_cast<i32>(0x8007000Eu);
    } else if (static_cast<u32>(hr) == 0x887A0006u ||
               static_cast<u32>(hr) == 0x887A0007u ||
               static_cast<u32>(hr) == 0x887A0020u) {
        err.code = 0x0403;
        err.hr = hr;
    } else {
        err.code = 0x0401;
        err.hr = hr;
    }

    u64 packed = 0;
    std::memcpy(&packed, &err, sizeof(packed));
    (void)savedTag;
    rnd_dx12_map_err(reinterpret_cast<RndDx12Err*>(ctx), out, 2, g_rnd_dx12_exec_file, packed, g_rnd_dx12_exec_func);
    return out;
}

// 0x1404E4FA0 (real 0x1404E5BA0, 293B)
u32 rnd_win32_exec_utf8_pair(const char* srcA, const char* srcB) {
    wchar_t* wideB = nullptr;
    if (srcB != nullptr) {
        u64 lenB = std::strlen(srcB);
        wideB = static_cast<wchar_t*>(_alloca((lenB + 1) * sizeof(wchar_t)));
        rnd_utf8_to_utf16(0xFDE9u, 0, srcB, -1, wideB, 0x3FFFFFFF);
    }

    u64 lenA = std::strlen(srcA);
    auto* wideA = static_cast<wchar_t*>(_alloca((lenA + 1) * sizeof(wchar_t)));
    rnd_utf8_to_utf16(0xFDE9u, 0, srcA, -1, wideA, 0x3FFFFFFF);

    if (rnd_win32_shell_op(wideA, wideB) == 0) {
        return rnd_win32_last_err();
    }
    return g_rnd_win32_ok_code;
}

// 0x140492350 (real 0x140492F50, 288B)
RndDx12Err* rnd_dx12_create_fence(RndDx12FenceCtx* ctx, RndDx12Err* out, const u32* modePtr) {
    ctx->fenceMode = *modePtr;
    RndDx12DevWrap* dev = ctx->dev;
    ctx->fenceTag = dev->fenceTag;
    void* d3d = dev->d3d12Device;
    auto** vtbl = *reinterpret_cast<void***>(d3d);
    i32 hr = reinterpret_cast<i32 (*)(void*, u64, void**)>(vtbl[24])(d3d, 0, &ctx->fenceObj);
    if (hr < 0) {
        if (static_cast<u32>(hr) == 0x887A0005u) {
            auto** dVtbl = *reinterpret_cast<void***>(dev->d3d12Device);
            hr = reinterpret_cast<i32 (*)(void*)>(dVtbl[39])(dev->d3d12Device);
        }
        RndDx12Err hrErr{};
        rnd_dx12_make_hr_err(&hrErr, hr);
        u64 packed = 0;
        std::memcpy(&packed, &hrErr, sizeof(packed));
        RndDx12Err tmp{};
        rnd_dx12_map_err(reinterpret_cast<RndDx12Err*>(ctx), &tmp, 2, g_rnd_dx12_fence_file, packed, g_rnd_dx12_fence_func);
        if (static_cast<u8>(tmp.code) != 0) {
            *out = tmp;
            return out;
        }
    } else if (dev->skipSignal == 0) {
        auto** qVtbl = *reinterpret_cast<void***>(dev->queueA);
        reinterpret_cast<void (*)(void*, void*)>(qVtbl[28])(dev->queueA, ctx->fenceObj);
    }

    out->code = 0;
    out->hr = 0;
    ctx->savedQueueA = dev->queueA;
    ctx->savedQueueB = dev->queueB;
    ctx->savedQueueC = dev->queueC;
    return out;
}

// 0x1404A4190 (real 0x1404A4D90, 285B)
void rnd_dx12_submit_dispatch(RndDx12RtCtx* ctx, const RndRtDispatch* req) {
    u32 flags = req->flags & 1u;
    if ((req->flags & 2u) != 0) flags |= 4u;
    if ((req->flags & 4u) != 0) flags |= 8u;
    if ((req->flags & 8u) != 0) flags |= 2u;
    if (req->countBuf != nullptr) flags |= 0x20u;

    RndDx12DispatchDesc desc{};
    desc.argGpuAddr = static_cast<RndDx12Buf*>(req->argBuf)->gpuAddr + req->argOffset;
    desc.flags = flags;
    desc.count = req->indexCount;
    desc.topology = g_rnd_rt_topo_table[req->topo];
    desc.indexGpuAddr = (req->indexCount != 0)
        ? (static_cast<RndDx12Buf*>(req->indexBuf)->gpuAddr + req->indexOffset)
        : 0;
    desc.countGpuAddr = (req->countBuf != nullptr)
        ? (static_cast<RndDx12Buf*>(req->countBuf)->gpuAddr + req->countOffset)
        : 0;
    desc.indirectGpuAddr = static_cast<RndDx12Buf*>(req->indirectBuf)->gpuAddr + req->indirectOffset;

    if (ctx->pendingBarriers != nullptr) {
        rnd_rt_flush_barriers(ctx);
    }
    auto** vtbl = *reinterpret_cast<void***>(ctx->cmdList);
    reinterpret_cast<void (*)(void*, const RndDx12DispatchDesc*, u32, u32)>(vtbl[0x48])(ctx->cmdList, &desc, 0, 0);
}

} // namespace
