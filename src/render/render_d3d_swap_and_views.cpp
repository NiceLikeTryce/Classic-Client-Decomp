#include "wow/render.h"

#include <atomic>
#include <cstdint>
#include <cstring>

namespace {

using i8 = int8_t;
using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct RndResSlotKey {
    u64 id;
    u32 pad8;
    u8 cached;
};

struct RndResObject {
    u8 pad0[0x10];
    RndResSlotKey key;
    u8 pad1D[0x03];
    u64 srvHandle;
    u64 uavHandle;
};

struct RndStateBlock {
    u8 pad0[0x20];
    u8 stateData[0x10];
};

struct RndCacheEntry {
    u8 pad0[0x09];
    u8 boundKind;
};

struct RndCacheResult {
    u64 key;
    RndCacheEntry* entry;
    u8 notFound;
};

struct RndCacheTable {
    u8 pad0[0x28];
    u8 bucketData[0x50];
};

struct RndDeviceCtx {
    u8 pad0[0x460];
    RndCacheTable* cacheBase;
    u8 pad468[0x88];
    RndStateBlock* stateMgr;
    u8 pad4F8[0x05];
    u8 activeSlotIdx;
    u8 pad4FE[0x123A];
    RndResObject* srvBindings[0x100];
    RndResObject* uavBindings[0x100];
    RndResObject* samplerBindings[0x100];
};

struct RndAllocHeapEntry {
    u8 pad0[0x20];
    void* heaps[4];
};

struct RndHeapDesc {
    u8 kind;
    u8 flags;
    u8 pad2[6];
    u64 size;
    u8 visibility;
    u8 pad11[3];
    u32 nodeMask;
    const char* name;
};

struct RndCommandAllocCtx {
    void* vtable;
    u8 inner[0xB80];
    u8 ringStorage[0x440];
    void* auxVtable;
    void* auxPtr;
    u32 refCount;
    u32 padFDC;
    u8 ringSubZero[0x28];
    u8 ringSubMid[0x130];
    u8 pad1138[0x08];
    void* ringTail;
    u8 ringSubEnd[0x100];
    u8 heapTail[0xAE8];
    u64 listA;
    u64 listB;
    i64 sentinel;
    u64 listC;
    u64 listD;
};

struct RndTextureSource {
    u8 dimKind;
    u8 pad1[3];
    u32 width;
    u32 height;
    u32 depth;
    u8 formatIdx;
    u8 pad11[3];
    u32 flags;
    u8 extraFlags;
};

struct RndGpuTexDesc {
    u8 targetDim;
    u8 pad1[3];
    u32 usageFlags;
    u8 gpuFmt;
    u8 pad9[1];
    u8 reservedA[8];
    u8 pad12[2];
    u32 width;
    u32 height;
    u32 depth;
    u32 arrayLayers;
    u32 mipCount;
    u8 sampleBits;
    u8 pad29[3];
    u8 clearPad[0x10];
    u8 isLinear;
    u8 pad3D[3];
    u8 tailByte;
};

struct RndWinRect {
    i32 left;
    i32 top;
    i32 right;
    i32 bottom;
};

struct RndSwapDesc {
    u32 width;
    u32 height;
    u32 refreshNum;
    u32 refreshDen;
    u32 format;
    u32 scanlineOrder;
    u32 scaling;
    u32 sampleCount;
    u32 sampleQuality;
    u32 bufferUsage;
    u32 bufferCount;
    void* hwnd;
    u32 windowed;
    u32 swapEffect;
    u32 flags;
    u32 padEnd;
};

struct RndSwapTarget {
    void* hwnd;
    u16 width;
    u16 height;
    u8 padC[0x0C];
    void* swapChain;
    u32 dxgiFormat;
};

struct RndSwapRequest {
    u8 pad0[0x08];
    u16 width;
    u16 height;
    i32 formatIndex;
};

struct RndSwapDevice {
    u8 pad0[0x448];
    void* adapterOrQueue;
    u8 pad450[0xA0];
    u32 bufferCount;
};

struct RndViewParent {
    u8 pad0[4];
    u16 arraySize;
    u8 mipCount;
    u8 hasArrayOverride;
    u8 pad8[0x0C];
    u64 flags;
    void* resourceHolder;
};

struct RndViewRange {
    u8 firstMip;
    u8 mipCount;
    u16 firstSlice;
    u16 sliceCount;
    u16 flags;
};

struct RndViewDesc {
    void* resource;
    u16 viewCode;
    u16 padA;
    u32 firstMip;
    u32 mipCount;
    u32 firstSlice;
    u32 sliceCount;
    u8 cubeMode;
    u8 readOnly;
};

struct RndViewOut {
    RndViewParent* parent;
    u32 serial;
    u32 padC;
    void* handle;
    u8 viewKind;
};

struct RndViewDevice {
    u8 pad0[0x440];
    std::atomic<u32> nextSerial;
    u8 pad444[0x0C];
    void* heapMgr;
};

struct RndAdapterStats {
    u8 raw[0x140];
    u64 dedicatedVideoMem;
    u64 dedicatedSysMem;
    u64 sharedSysMem;
};

struct RndAdapterInfo {
    u8 pad0[0x8C];
    u8 featureTier;
    u8 pad8D[0x9B];
    u8 flagA;
    u8 flagB;
    u8 pad12A[1];
    u8 flagC;
    u8 flagD;
    u8 pad12D[1];
    u8 hasShaderModel;
    u8 activeMode;
    u8 hasAsync;
    u8 supportsTier;
    u8 pad132[0x2A];
    u32 dedicatedMB;
    u32 sharedMB;
    u8 pad164[0x34C];
    void* dxgiAdapter;
    u8 pad4B8[0x08];
    void* d3dDevice;
};

struct RndTrackedEntry {
    void* owner;
    u32 flag;
    u32 padC;
};

struct RndTrackedOwner {
    u8 pad0[0x79D];
    u8 entryFlag;
};

extern "C" {
RndCacheResult* rnd_cache_lookup(void* table, RndCacheResult* out, RndResSlotKey** keyPtr, u16* kindPair);
void rnd_state_update_flag(void* stateData, u64 key, u8 unknownZero, u8 val);
void rnd_state_set_srv(void* stateData, u32 edx, u32 r8, u32 slot, u32 one, u64* handlePtr);
void rnd_state_set_uav(void* stateData, u32 edx, u32 r8, u32 slot, u32 one, u64* handlePtr);
void rnd_state_set_sampler(void* stateData, u32 edx, u32 r8, u32 slot, u32 one, u64* handlePtr);
void rnd_state_set_cbv(void* stateData, u32 edx, u32 r8, u32 slot, u32 one, u64* handlePtr);
extern u64 g_rnd_null_srv;
extern u64 g_rnd_null_uav;
extern u8 g_rnd_default_sampler_flag;

void rnd_cmd_inner_init(void* inner);
void rnd_ring_init_sub(void* ring, void* ctxParam);
extern void* g_rnd_cmd_vtable;
extern void* g_rnd_cmd_aux_vtable;
extern void* g_rnd_ring_ctx_param;
extern void* g_rnd_heap_device;
extern const char* g_rnd_heap_names[4];

u8 rnd_tex_calc_mips(const RndTextureSource* src);
extern u8 g_rnd_tex_fmt_table[256];
extern u8 g_rnd_tex_dim_table[16];

i32 rnd_get_client_rect(void* hwnd, RndWinRect* rect);
extern u32 g_rnd_dxgi_fmt_table[32];
void* rnd_swap_get_factory(RndSwapDevice* dev);
void rnd_swap_log_fail(RndSwapDevice* dev, i32 hr, const char* msg);
void rnd_swap_register_chain(RndSwapDevice* dev, void* chain);
bool rnd_swap_init_buffers(RndSwapDevice* dev, RndSwapTarget* target);
void rnd_swap_release_buffers(RndSwapDevice* dev, RndSwapTarget* target);

void* rnd_tagged_alloc(u64 size, u32 tag, const char* file, u32 fileHash, u32 line);
void rnd_tagged_free(void* ptr, const char* file, i32 line, u32 flags);
extern RndTrackedEntry* g_rnd_tracked_data;
extern u64 g_rnd_tracked_size;
extern u64 g_rnd_tracked_cap;
extern const char g_rnd_tracked_file[];

void rnd_view_create(void* heapMgr, u64* outErr, const RndViewDesc* desc, void** outHandle);
void rnd_view_report_err(u64 errCode, const char* msg);
void rnd_view_finalize(RndViewOut* out, RndViewParent* parent, const RndViewRange* range);

bool rnd_adapter_is_win10();
i32 rnd_adapter_query_cap(void* d3dDevice, u32 capId, u8* outBuf);
i32 rnd_adapter_query_cap_ex(void* d3dDevice, u32 capId, void* outBuf, u32 size);
void rnd_adapter_log_str(const char* prefix, const char* val);
extern const char* g_rnd_mode_names[16];
extern const char g_rnd_log_mode[];
extern const char g_rnd_log_tier[];
}

static u32 rnd_fnv1a_32(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x1000193u;
    }
    return h;
}

// 0x140456660 (real 0x140457260, 595B)
void rnd_bind_resource_slot(RndDeviceCtx* ctx, u8 stage, u32 slot, RndResObject* obj, u8 isSampler) {
    if (isSampler == 1) {
        ctx->samplerBindings[stage * 8 + slot] = obj;
        u64 handle = g_rnd_null_uav;
        if (obj != nullptr) {
            if (obj->key.cached == 0) {
                RndResSlotKey* keyPtr = &obj->key;
                u16 kindPair = 0x0A0A;
                RndCacheResult res{};
                auto* table = reinterpret_cast<u8*>(ctx->cacheBase) + 0x28 + static_cast<u64>(ctx->activeSlotIdx) * 0x50;
                rnd_cache_lookup(table, &res, &keyPtr, &kindPair);
                if (res.notFound == 0 && res.entry->boundKind != 0x0A) {
                    rnd_state_update_flag(ctx->stateMgr->stateData, obj->key.id, 0, 0x0A);
                    res.entry->boundKind = 0x0A;
                }
            }
            handle = obj->uavHandle;
        }
        if (stage == 3) {
            rnd_state_set_cbv(ctx->stateMgr->stateData, 0, 0, slot, 1, &handle);
        } else {
            rnd_state_set_sampler(ctx->stateMgr->stateData, 0x12, 0, slot, 1, &handle);
        }
        return;
    }

    ctx->uavBindings[stage * 64 + slot] = obj;
    ctx->srvBindings[stage * 64 + slot] = nullptr;
    u64 handle = g_rnd_null_srv;
    if (obj != nullptr) {
        u8 desiredKind = (stage != 2) ? 6 : 5;
        if (obj->key.cached == 0) {
            RndResSlotKey* keyPtr = &obj->key;
            u16 kindPair = static_cast<u16>(desiredKind) | (static_cast<u16>(desiredKind) << 8);
            RndCacheResult res{};
            auto* table = reinterpret_cast<u8*>(ctx->cacheBase) + 0x28 + static_cast<u64>(ctx->activeSlotIdx) * 0x50;
            rnd_cache_lookup(table, &res, &keyPtr, &kindPair);
            if (res.notFound == 0 && res.entry->boundKind != desiredKind) {
                rnd_state_update_flag(ctx->stateMgr->stateData, obj->key.id, 0, desiredKind);
                res.entry->boundKind = desiredKind;
            }
        }
        handle = obj->srvHandle;
    }
    if (stage == 3) {
        rnd_state_set_uav(ctx->stateMgr->stateData, 1, 0, slot, 1, &handle);
    } else {
        u32 flag = (stage == 2) ? 0u : static_cast<u32>(g_rnd_default_sampler_flag);
        rnd_state_set_srv(ctx->stateMgr->stateData, flag, 0, slot, 1, &handle);
    }
}

// 0x140424BC0 (real 0x1404257C0, 473B)
RndCommandAllocCtx* rnd_command_alloc_init(RndCommandAllocCtx* ctx) {
    rnd_cmd_inner_init(ctx->inner);
    std::memset(ctx->ringStorage, 0, sizeof(ctx->ringStorage));
    ctx->refCount = 1;
    ctx->vtable = g_rnd_cmd_vtable;
    ctx->auxVtable = g_rnd_cmd_aux_vtable;
    ctx->auxPtr = nullptr;
    std::memset(ctx->ringSubZero, 0, sizeof(ctx->ringSubZero));
    std::memset(ctx->ringSubMid, 0, sizeof(ctx->ringSubMid));
    ctx->ringTail = nullptr;
    std::memset(ctx->ringSubEnd, 0, sizeof(ctx->ringSubEnd));
    std::memset(ctx->heapTail, 0, sizeof(ctx->heapTail));
    ctx->listA = 0;
    ctx->listB = 0;
    ctx->sentinel = -1;
    ctx->listC = 0;
    ctx->listD = 0;
    rnd_ring_init_sub(ctx->ringSubZero, g_rnd_ring_ctx_param);

    const u64 heapSizes[4] = {0x400000, 0x200000, 0x10000, 0x400000};
    auto* entry = reinterpret_cast<RndAllocHeapEntry*>(ctx->ringStorage);
    using CreateHeapFn = void* (*)(void*, const RndHeapDesc*);
    for (u32 i = 0; i < 4; ++i) {
        RndHeapDesc desc{};
        desc.kind = static_cast<u8>(i);
        desc.flags = 2;
        desc.size = heapSizes[i];
        desc.visibility = 0xFF;
        desc.nodeMask = 0;
        desc.name = g_rnd_heap_names[i];
        auto** vtbl = *reinterpret_cast<void***>(g_rnd_heap_device);
        entry->heaps[i] = reinterpret_cast<CreateHeapFn>(vtbl[0x30])(g_rnd_heap_device, &desc);
    }
    return ctx;
}

// 0x1404176B0 (real 0x1404182B0, 470B)
RndGpuTexDesc* rnd_translate_texture_desc(RndGpuTexDesc* out, const RndTextureSource* src) {
    u32 w = (src->width != 0) ? src->width : 1u;
    u32 h = (src->height != 0) ? src->height : 1u;
    u32 d = (src->depth != 0) ? src->depth : 1u;
    u32 mips = rnd_tex_calc_mips(src);

    u8 allowFlagsA[0x21]{};
    allowFlagsA[0x18] = 1;
    allowFlagsA[0x19] = 1;
    allowFlagsA[0x1A] = 1;
    allowFlagsA[0x1B] = 1;
    allowFlagsA[0x1C] = 1;

    bool hasBit19 = ((src->flags >> 19) & 1u) != 0;
    bool hasBit18 = ((src->flags >> 18) & 1u) != 0 || allowFlagsA[src->formatIdx] != 0;
    bool hasBit20 = ((src->flags >> 20) & 1u) != 0;

    std::memset(out, 0, sizeof(*out));
    out->targetDim = 2;
    out->usageFlags = 9;
    out->gpuFmt = g_rnd_tex_fmt_table[src->formatIdx];
    out->width = w;
    out->height = h;
    out->depth = (src->dimKind == 5) ? 1u : d;
    out->arrayLayers = (src->dimKind == 5) ? d : 1u;
    out->mipCount = mips;
    out->sampleBits = static_cast<u8>((src->flags >> 21) & 7u);

    if ((src->extraFlags & 2u) != 0) {
        out->isLinear = 1;
    } else {
        u8 allowFlagsB[0x21]{};
        allowFlagsB[0x1D] = 0;
        allowFlagsB[0x1E] = 1;
        allowFlagsB[0x1F] = 1;
        allowFlagsB[0x20] = 1;
        out->isLinear = (allowFlagsB[src->formatIdx] != 0) ? 1 : 0;
    }

    u32 usage = hasBit19 ? 0x19u : 0x18u;
    if (hasBit18) {
        usage |= 4u;
    }
    if (hasBit20) {
        usage |= 2u;
    }
    out->usageFlags = usage;

    if ((src->flags & 0x00E00000u) != 0) {
        out->targetDim = 4;
    } else {
        out->targetDim = g_rnd_tex_dim_table[src->dimKind];
    }
    return out;
}

// 0x1403FAF50 (real 0x1403FBB50, 452B)
bool rnd_d3d11_create_swap_chain(RndSwapDevice* dev, RndSwapTarget* target, const RndSwapRequest* req) {
    if (req->width == 0) {
        RndWinRect rect{};
        if (rnd_get_client_rect(target->hwnd, &rect) != 0) {
            u16 w = static_cast<u16>(rect.right);
            u16 h = static_cast<u16>(rect.bottom);
            target->width = (w < 1) ? 1 : w;
            target->height = (h < 1) ? 1 : h;
        } else {
            target->width = 1;
            target->height = 1;
        }
    } else {
        target->width = req->width;
        target->height = req->height;
    }

    u32 fmt = g_rnd_dxgi_fmt_table[req->formatIndex];
    target->dxgiFormat = fmt;

    RndSwapDesc desc{};
    desc.width = target->width;
    desc.height = target->height;
    desc.format = fmt;
    desc.sampleCount = 1;
    desc.sampleQuality = 0;
    desc.bufferUsage = 0x20;
    desc.bufferCount = dev->bufferCount;
    desc.hwnd = target->hwnd;
    desc.windowed = 1;
    desc.swapEffect = 2;

    void* factory = rnd_swap_get_factory(dev);
    using ReleaseFn = u32 (*)(void*);
    using CreateSwapFn = i32 (*)(void*, void*, const RndSwapDesc*, void**);
    using AssocFn = i32 (*)(void*, void*, u32);
    auto** factoryVtbl = *reinterpret_cast<void***>(factory);
    if (target->swapChain != nullptr) {
        void* old = target->swapChain;
        target->swapChain = nullptr;
        auto** oldVtbl = *reinterpret_cast<void***>(old);
        reinterpret_cast<ReleaseFn>(oldVtbl[2])(old);
    }

    i32 hr = reinterpret_cast<CreateSwapFn>(factoryVtbl[10])(factory, dev->adapterOrQueue, &desc, &target->swapChain);
    if (hr < 0) {
        rnd_swap_log_fail(dev, hr, "D3d11 Device Create Failed: result %d");
        return false;
    }

    rnd_swap_register_chain(dev, target->swapChain);
    void* assocFactory = rnd_swap_get_factory(dev);
    auto** assocVtbl = *reinterpret_cast<void***>(assocFactory);
    reinterpret_cast<AssocFn>(assocVtbl[8])(assocFactory, desc.hwnd, 6);

    if (!rnd_swap_init_buffers(dev, target)) {
        rnd_swap_release_buffers(dev, target);
        return false;
    }
    return true;
}

// 0x14045ADE0 (real 0x14045B9E0, 452B)
void rnd_tracked_list_push(RndTrackedOwner* owner) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    u64 rawCap = g_rnd_tracked_cap;
    u64 cap = rawCap & kCapMask;
    u64 size = g_rnd_tracked_size;
    RndTrackedEntry* buf = g_rnd_tracked_data;

    if (size == cap) {
        u64 needed = cap + 1;
        if (needed > cap) {
            u64 grow = (rawCap >> 1) & 0x3FFFFFFFFFFFFFFFull;
            u64 step = (grow + cap >= needed) ? grow : 1;
            u64 newCap = cap + step;
            g_rnd_tracked_cap = ((rawCap ^ newCap) & kCapMask) ^ rawCap;
            auto* next = static_cast<RndTrackedEntry*>(
                rnd_tagged_alloc(newCap * sizeof(RndTrackedEntry), 0x0B, g_rnd_tracked_file, rnd_fnv1a_32(g_rnd_tracked_file), 0xFFFFFFFAu));
            for (u64 i = 0; i < size; ++i) {
                next[i] = buf[i];
            }
            if (static_cast<i64>(rawCap) >= 0) {
                rnd_tagged_free(buf, g_rnd_tracked_file, -6, 0);
            }
            buf = next;
            g_rnd_tracked_data = next;
            g_rnd_tracked_cap = newCap;
        }
    }

    RndTrackedEntry* slot = &buf[size];
    if (slot != nullptr) {
        slot->owner = owner;
        slot->flag = owner->entryFlag;
    }
    g_rnd_tracked_size = size + 1;
}

// 0x14041CC50 (real 0x14041D850, 359B)
bool rnd_create_texture_view(RndViewDevice* dev, RndViewOut* out, RndViewParent* parent, const RndViewRange* range) {
    out->parent = parent;
    out->serial = dev->nextSerial.fetch_add(1, std::memory_order_relaxed);

    RndViewDesc desc{};
    desc.resource = *reinterpret_cast<void**>(parent->resourceHolder);
    desc.viewCode = 0x8809;
    u8 mipCount = (range->mipCount == 0xFF)
        ? static_cast<u8>(parent->mipCount - range->firstMip)
        : range->mipCount;
    desc.firstMip = range->firstMip;
    desc.mipCount = (mipCount > 1) ? mipCount : 1u;

    u16 maxSlices = (parent->hasArrayOverride == 1) ? parent->arraySize : 6;
    u16 sliceCount = (range->sliceCount == 0xFFFF)
        ? static_cast<u16>(maxSlices - range->firstSlice)
        : range->sliceCount;
    desc.firstSlice = range->firstSlice;
    desc.sliceCount = (sliceCount > 1) ? sliceCount : 1u;

    u16 mode = static_cast<u16>(range->flags & 3u);
    desc.cubeMode = (mode == 3) ? 2 : static_cast<u8>((range->flags & 1u) != 0 ? 1 : 0);
    desc.readOnly = ((range->flags & 2u) != 0) ? 1 : 0;

    u64 err = 0;
    rnd_view_create(dev->heapMgr, &err, &desc, &out->handle);
    if (static_cast<u8>(err) != 0) {
        rnd_view_report_err(err, "CreateTextureView failed");
        return false;
    }

    out->viewKind = ((parent->flags >> 32) & 4u) != 0 ? 6 : 5;
    rnd_view_finalize(out, parent, range);
    return true;
}

// 0x140435740 (real 0x140436340, 354B)
void rnd_query_adapter_caps(RndAdapterInfo* info) {
    info->flagA = 1;
    info->flagB = 1;
    if (info->dxgiAdapter != nullptr) {
        RndAdapterStats stats{};
        using GetDescFn = i32 (*)(void*, RndAdapterStats*);
        auto** vtbl = *reinterpret_cast<void***>(info->dxgiAdapter);
        if (reinterpret_cast<GetDescFn>(vtbl[10])(info->dxgiAdapter, &stats) >= 0) {
            info->dedicatedMB = static_cast<u32>(stats.dedicatedVideoMem >> 20);
            info->sharedMB = static_cast<u32>(stats.sharedSysMem >> 20);
        }
    }

    info->flagC = 0;
    info->flagD = 0;
    if (rnd_adapter_is_win10() && info->hasShaderModel == 0) {
        u8 flagBuf = 0;
        if (rnd_adapter_query_cap(info->d3dDevice, 0x16, &flagBuf) >= 0 && flagBuf != 0) {
            if (rnd_adapter_query_cap(info->d3dDevice, 0x17, &flagBuf) >= 0) {
                info->hasShaderModel = (flagBuf != 0 && info->featureTier >= 7) ? 1 : 0;
            }
        }
    }

    rnd_adapter_log_str(g_rnd_log_mode, g_rnd_mode_names[info->activeMode]);

    u8 featureBuf[20]{};
    using CheckFeatFn = i32 (*)(void*, u32, void*, u32);
    auto** devVtbl = *reinterpret_cast<void***>(info->d3dDevice);
    if (reinterpret_cast<CheckFeatFn>(devVtbl[13])(info->d3dDevice, 0x1E, featureBuf, sizeof(featureBuf)) >= 0) {
        info->supportsTier = (featureBuf[0] != 0 || featureBuf[1] != 0 || featureBuf[2] != 0 || featureBuf[3] != 0) ? 1 : 0;
    }
    rnd_adapter_log_str(g_rnd_log_tier, info->hasAsync != 0 ? "reelook" : "Content-Length");
}

} // namespace
