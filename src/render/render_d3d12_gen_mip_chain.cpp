// Engine/Source/Gx/GxDeviceD3d12.cpp
// Rebuilt 1-to-1 from 0x14043FA4B (1,643B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct GxD3d12TexDesc {
    u16 width;        // +0x00
    u16 height;       // +0x02
    u16 pad04;
    u8 mipCount;      // +0x06
    u8 pad07;
    u8 pad08[0x08];
    u32 flags;        // +0x10
    u32 pad14;
    u8 pad18[0x08];
    void** subList;   // +0x20
};

struct GxD3d12MipKey {
    u8 stage;         // +0x00
    u8 isWrite;       // +0x01
    u16 arraySlice;   // +0x02
    u16 mipLevel;     // +0x04
    u16 format;       // +0x06
};

struct GxD3d12ViewObj {
    void* resource;      // +0x00
    u32 descHash;        // +0x08
    u32 pad0C;
    u32 descCount;       // +0x10
    u32 pad14;
    void* inlinePtr;     // +0x18
    u64 count;           // +0x20
    u64 capAndFlag;      // +0x28
    u8 inlineBuf[0x18];  // +0x30
    void* heapHandle;    // +0x48
};

struct GxD3d12ResInfo {
    u8 pad00[0x50];
    u8 srvDesc[0xA0];    // +0x50
    u8 uavDesc[0xB8];    // +0xF0
    void* heapPtr;       // +0x1A8
    u64 heapTag;         // +0x1B0
};

struct GxD3d12MipCtx {
    u8 pad00[0x08];
    void* device;        // +0x08
    u8 pad10[0x09];
    u8 frameIndex;       // +0x19
    u8 pad1A[0x2E];
    void** cmdLists;     // +0x48
    u8 pad50[0x18];
    u64 barrierCount;    // +0x68
    void* barriers;      // +0x70
    u8 pad78[0x868];
    u64 zeroSlots[4];    // +0x8E0..+0x8FF
    u8 pad900[0x5C8];
    u32 boundSrvHash;    // +0xEC8
    u32 boundUavHash;    // +0xECC
    u8 padED0[0x110];
    void* descHeap;      // +0xFE0
    u8 padFE8[0x20];
    u64 descBasePtr;     // +0x1008
    u8 pad1010[0x18];
    u32 descStride;      // +0x1028
    u8 pad102C[0x6C];
    u64 dirtyMaskA;      // +0x1098
    u64 dirtyMaskB;      // +0x10A0
    u64 dirtyMaskC;      // +0x10A8
    u8 pad10B0[0x68];
    u64 activeMaskA;     // +0x1118
    u64 activeMaskB;     // +0x1120
    u64 activeMaskC;     // +0x1128
    u8 pad1130[0x08];
    u64* rootSlots;      // +0x1138
    u8 pad1140[0x740];
    void* boundSrvDesc;  // +0x1880
    void* boundUavZero;  // +0x1888
    u8 pad1890[0x2B0];
    void* boundSrvZero;  // +0x1B40
    void* boundUavDesc;  // +0x1B48
};

struct GxD3d12Tracker {
    u8 pad00[0x48];
    u8 pool[0x40];
    void* lock; // +0x88
};

} // namespace wow

extern "C" {
void* w57a_AllocTagged(wow::u64 sz, wow::u32 tag, const char* file, wow::u32 hash, wow::i32 line, wow::u64 flags); // 0x14020BCA0
void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
std::uint32_t* dx12_stage_frame_slot_140445a40(void* ring); // 0x140446640
void** dx12_tracker_push_1403ec230(void* pool, void* dtor, wow::u32 align, wow::u32 sz); // 0x1403EC230
void dx12_commit_desc_tables_1404321e0(wow::GxD3d12MipCtx* ctx); // 0x1404321E0
bool dx12_get_srv_view_140438110(void* dev, const wow::GxD3d12TexDesc* tex, const wow::GxD3d12MipKey* key, void* arg, wow::GxD3d12ViewObj* out); // 0x140438110
bool dx12_get_uav_view_140438470(void* dev, const wow::GxD3d12TexDesc* tex, const wow::GxD3d12MipKey* key, void* arg, wow::GxD3d12ViewObj* out); // 0x140438470
void dx12_bind_barrier_140438ed0(void* cmdList, const void* barrierRef); // 0x140438ED0
void* dx12_alloc_cb_slot_14043d990(wow::GxD3d12MipCtx* ctx, wow::u8 stage, wow::u32 reg, wow::u32 bytes); // 0x14043D990
void dx12_update_desc_140442350(void* dev, void* data, wow::u32 count); // 0x140442350
}

namespace wow {

static u32 d3d12_mip_fnv1a(const char* s) {
    u32 h = 0x811C9DC5U;
    u32 c = 'D';
    for (;;) {
        h = (c ^ h) * 0x01000193U;
        c = static_cast<unsigned char>(*s++);
        if (c == 0) break;
    }
    return h;
}

static GxD3d12ViewObj* d3d12_alloc_view(i32 lineTag) {
    auto* v = static_cast<GxD3d12ViewObj*>(
        w57a_AllocTagged(sizeof(GxD3d12ViewObj), 0x0D, "GxDeviceD3d12.cpp", d3d12_mip_fnv1a("GxDeviceD3d12.cpp"), lineTag, 0));
    v->resource = nullptr;
    v->descHash = 0;
    v->inlinePtr = v->inlineBuf;
    v->count = 0;
    v->capAndFlag = 0x8000000000000001ULL;
    v->heapHandle = nullptr;
    return v;
}

static void d3d12_track_view_release(GxD3d12ViewObj* view) {
    static u8 sRetireLock[8] = {};
    static u32 sBaseFrame = 0;
    static u8 sRetireRing[8] = {};
    static GxD3d12Tracker* sTracker = nullptr;
    static u8 sViewDtor[8] = {};

    if (view->heapHandle) {
        tact_mutex_lock_1404e0d10(sRetireLock);
        const u32 age = static_cast<u32>(reinterpret_cast<u64>(view->heapHandle)) - sBaseFrame;
        *dx12_stage_frame_slot_140445a40(sRetireRing) = age;
        tact_mutex_unlock_1404e0d40(sRetireLock);
    }
    if (!sTracker) return;
    dx12_desc_lock_1404e1320(sTracker->lock);
    void** slot = dx12_tracker_push_1403ec230(sTracker->pool, sViewDtor, 8, 8);
    dx12_desc_unlock_1404e1360(sTracker->lock);
    if (slot) *slot = view;
}

// 0x14043FA4B (1643B) - Dispatch D3D12 mipmap chain generation across slices and mip levels
void GxD3d12GenerateMipChain(GxD3d12MipCtx* ctx, const GxD3d12TexDesc* tex, u16 sliceCount, u16 fmtA, u16 fmtB) {
    static u8 sGlobalDev[8] = {};
    static bool sEnabled = true;
    static u32 sSrvRootIdx = 0;
    static u32 sUavRootIdx = 0;
    static u32 sCbRootIdx = 0;

    for (u16 slice = 0; slice < sliceCount; ++slice) {
        if (tex->mipCount <= 1) continue;
        u32 curW = tex->width;
        u32 curH = tex->height;
        u16 fA = fmtA;
        u16 fB = fmtB;

        for (u8 mip = 1; mip < tex->mipCount; ++mip) {
            curW >>= 1; if (curW < 1) curW = 1;
            curH >>= 1; if (curH < 1) curH = 1;
            fB &= 0xFFFCU;

            GxD3d12MipKey srvKey = { static_cast<u8>(mip - 1), 1, slice, 1, fB };
            GxD3d12ViewObj* srvView = nullptr;
            if (sEnabled) {
                srvView = d3d12_alloc_view(0x14A8);
                void* extra = (tex->flags & 1U) ? *tex->subList : nullptr;
                if (!extra || !dx12_get_srv_view_140438110(sGlobalDev, tex, &srvKey, extra, srvView)) {
                    dx12_get_srv_view_140438110(sGlobalDev, tex, &srvKey, nullptr, srvView);
                }
                if (sEnabled && srvView->descHash != ctx->boundSrvHash) {
                    ctx->boundSrvHash = srvView->descHash;
                    auto* res = static_cast<GxD3d12ResInfo*>(srvView->resource);
                    const void* barRef = res->heapTag ? static_cast<const void*>(&res->heapTag) : (res->heapPtr ? static_cast<const void*>(static_cast<const u8*>(res->heapPtr) + 8) : nullptr);
                    if (barRef) dx12_bind_barrier_140438ed0(ctx->cmdLists[ctx->frameIndex], barRef);
                    dx12_update_desc_140442350(ctx->device, &srvView->inlinePtr, srvView->descCount);
                    ctx->boundSrvDesc = res->srvDesc;
                    ctx->boundSrvZero = nullptr;
                    if (srvView->heapHandle) {
                        using CopyFn = void(*)(void*, u32, u64, void*);
                        const auto* hvt = *static_cast<CopyFn* const*>(ctx->descHeap);
                        hvt[24](ctx->descHeap, 1, ctx->descBasePtr + static_cast<u64>(sSrvRootIdx) * ctx->descStride, nullptr);
                        ctx->rootSlots[sSrvRootIdx] = 0;
                        ctx->dirtyMaskB |= 1ULL;
                        ctx->activeMaskB |= 1ULL;
                    } else {
                        ctx->dirtyMaskB &= ~1ULL;
                    }
                }
            }

            fA &= 0xFFFCU;
            GxD3d12MipKey uavKey = { mip, 1, slice, 1, fA };
            GxD3d12ViewObj* uavView = nullptr;
            if (sEnabled) {
                uavView = d3d12_alloc_view(0x14C1);
                void* extra = (tex->flags & 1U) ? *tex->subList : nullptr;
                if (!extra || !dx12_get_uav_view_140438470(sGlobalDev, tex, &uavKey, extra, uavView)) {
                    dx12_get_uav_view_140438470(sGlobalDev, tex, &uavKey, nullptr, uavView);
                }
                if (sEnabled && uavView->descHash != ctx->boundUavHash) {
                    ctx->boundUavHash = uavView->descHash;
                    auto* res = static_cast<GxD3d12ResInfo*>(uavView->resource);
                    const void* barRef = res->heapTag ? static_cast<const void*>(&res->heapTag) : (res->heapPtr ? static_cast<const void*>(static_cast<const u8*>(res->heapPtr) + 8) : nullptr);
                    if (barRef) dx12_bind_barrier_140438ed0(ctx->cmdLists[ctx->frameIndex], barRef);
                    dx12_update_desc_140442350(ctx->device, &uavView->inlinePtr, uavView->descCount);
                    ctx->boundUavZero = nullptr;
                    ctx->boundUavDesc = res->uavDesc;
                    if (uavView->heapHandle) {
                        const u32 slotIdx = sUavRootIdx + 1;
                        using CopyFn = void(*)(void*, u32, u64, void*);
                        const auto* hvt = *static_cast<CopyFn* const*>(ctx->descHeap);
                        hvt[24](ctx->descHeap, 1, ctx->descBasePtr + static_cast<u64>(slotIdx) * ctx->descStride, nullptr);
                        ctx->rootSlots[slotIdx] = 0;
                        ctx->dirtyMaskC |= 2ULL;
                        ctx->activeMaskC |= 2ULL;
                    } else {
                        ctx->dirtyMaskC &= ~2ULL;
                    }
                }
            }

            struct InvSizeCB { float invW; float invH; };
            InvSizeCB cb = { 1.0f / static_cast<float>(curW), 1.0f / static_cast<float>(curH) };
            *static_cast<InvSizeCB*>(dx12_alloc_cb_slot_14043d990(ctx, 3, 0, 8)) = cb;

            if (sEnabled) {
                if (ctx->zeroSlots[2] + ctx->zeroSlots[3] != 0) {
                    ctx->rootSlots[sCbRootIdx] = ctx->zeroSlots[2] + ctx->zeroSlots[3];
                    ctx->dirtyMaskA |= 1ULL;
                    ctx->activeMaskA |= 1ULL;
                } else {
                    ctx->dirtyMaskA &= ~1ULL;
                }
            }
            for (int i = 0; i < 4; ++i) ctx->zeroSlots[i] = 0;

            if (sEnabled) {
                dx12_commit_desc_tables_1404321e0(ctx);
                if (ctx->barriers) {
                    using BarFn = void(*)(void*, u64, void*);
                    const auto* dvt = *static_cast<BarFn* const*>(ctx->device);
                    dvt[26](ctx->device, ctx->barrierCount, ctx->barriers);
                    ctx->barriers = nullptr;
                }
                using DispatchFn = void(*)(void*, u32, u32, u32);
                const auto* dvt = *static_cast<DispatchFn* const*>(ctx->device);
                dvt[14](ctx->device, (curW + 7U) >> 3, (curH + 7U) >> 3, 1U);
            }

            d3d12_track_view_release(srvView);
            d3d12_track_view_release(uavView);
        }
    }
}

} // namespace wow
