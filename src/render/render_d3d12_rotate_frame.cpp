// Build-Packages/d3dx12/d3dx12Residency.h
// Rebuilt 1-to-1 from 0x14043DDA0 (2,838B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct D3d12BarrierEntry {
    u32 kind;       // +0x00
    u32 pad04;
    u64 resource;   // +0x08
    u32 subres;     // +0x10
    u32 beforeState;// +0x14
    u32 afterState; // +0x18
    u32 pad1C;
};

struct D3d12StateSlot {
    u64 key;        // +0x00 (0=empty, ~0=tombstone)
    u32 stateLo;    // +0x08
    u32 stateHi;    // +0x0C
};

struct D3d12StateMap {
    u64 capacity;       // +0x00
    D3d12StateSlot* slots; // +0x08
    u64 size;           // +0x10
    u64 pad18;
    float maxLoad;      // +0x20
};

struct D3d12SmallVec {
    void** data;    // +0x00
    u64 size;       // +0x08
    u64 capAndFlag; // +0x10
};

struct D3d12HeapList {
    void** heaps;   // +0x00
    u64 size;       // +0x08
    u64 capAndFlag; // +0x10
    u8 pad18[0xD0];
};

struct D3d12CmdSlot {
    void* activePtr;    // +0x00
    void* listPtr;      // +0x08
    u8 pad10[0x08];
    void** items;       // +0x18
    u64 count;          // +0x20
};

struct D3d12ResSubitem {
    u64 handle;         // +0x00
    u8 pad08[0x08];
    u32 subres;         // +0x10
    u8 isStatic;        // +0x14
};

struct D3d12InlineSlot {
    void* data;         // +0x00
    u64 size;           // +0x08
    u64 capAndFlag;     // +0x10
    u8 inlineBuf[0x10]; // +0x18
};

struct D3d12FenceObj {
    u64 pad00;
    u64 value;          // +0x08
    u64 pad10;
    u16 flags;          // +0x18
    u8 pad1A[6];
    const void* vtable; // +0x20
};

struct D3d12SwapChain {
    void** lists;
};

struct D3d12DeviceContext {
    u8 pad00[0x08];
    void* activeCmdList;     // +0x08
    u8 pad10[0x08];
    u8 isOpen;               // +0x18
    u8 frameIndex;           // +0x19
    u8 pad1A[2];
    u32 cmdListType;         // +0x1C
    u8 pad20[0x08];
    D3d12SmallVec cmdLists;  // +0x28
    u8 pad40[0x08];
    D3d12SmallVec fences;    // +0x48
    u8 pad60[0x08];
    D3d12BarrierEntry* barriers; // +0x68
    u64 barrierCount;        // +0x70
    u8 pad78[0x08];
    D3d12StateMap* stateMaps;// +0x80
    u64 stateMapCount;       // +0x88
    u64 stateMapCap;         // +0x90
    u8 pad98[0x28];
    D3d12HeapList* allocPools; // +0xC0
    u64 allocPoolCount;      // +0xC8
    u8 padD0[0x2C0];
    D3d12SwapChain* swapChain; // +0x390
    u8 pad398[0x6F0];
    D3d12SmallVec inlineVec; // +0xA88
    u8 padAA0[0x18];
    D3d12SmallVec tagsVec;   // +0xAB8
    u8 padAD0[0x50];
    D3d12SmallVec stageVec;  // +0xB20
    u8 padB38[0x4A0];
    u8 dirtyA;               // +0xFD8
    u8 dirtyB;               // +0xFD9
    u8 dirtyC;               // +0xFDA
    u8 padFDB[5];
    u8 rootState[0x2A0];     // +0xFE0
    u8 pad1280[0x800];
    D3d12CmdSlot* slotGroupA[4][64]; // +0x1280..+0x1A7F
    D3d12CmdSlot* slotGroupB[4][8];  // +0x1A80..+0x1B7F
    u8 pad1B80[0xF0];
    u64 resetZeros[10];      // +0x1C70..+0x1CBF
    u8 pad1CC0[0x104];
    u8 resetFlag;            // +0x1DC4
    u8 pad1DC5[0x13];
    u8 pendingDesc[0x68];    // +0x1DD8
    u8 pad1E40[0x22C];
    u8 dirtyD;               // +0x206C
    u8 pad206D[0x43];
    u64 boundArg;            // +0x20B0
    u8 boundFlag;            // +0x20B8
    u8 pad20B9[3];
    i32 boundSlot;           // +0x20BC
    u8 pad20C0[8];
    u64 boundAux;            // +0x20C8
};

} // namespace wow

extern "C" {
void* w57a_AllocTagged(wow::u64 sz, wow::u32 tag, const char* file, wow::u32 hash, wow::i32 line, wow::u64 flags); // 0x14020BCA0
void gx_hr_error_1403ef760(void* ren, std::uint32_t hr, const char* msg); // 0x1403F0360
void d3d12_heaps_reserve_1404488d0(void* vec, wow::u64 count); // 0x1404488D0
void d3d12_queues_reserve_140447630(void* vec, wow::u64 count); // 0x140447630
void d3d12_buckets_reserve_140447890(void* vec, wow::u64 count); // 0x140447890
void d3d12_alloc_reserve_140448430(void* vec, wow::u64 count); // 0x140448430
void d3d12_devs_reserve_1404485a0(void* vec, wow::u64 count); // 0x1404485A0
void d3d12_inline_reserve_140448710(void* vec, wow::u64 count); // 0x140448710
void d3d12_flatmap_init_1404256d0(wow::D3d12StateMap* map); // 0x1404256D0
bool d3d12_statemap_grow_1404449c0(wow::D3d12StateMap* map, wow::u64 need); // 0x1404449C0
wow::D3d12BarrierEntry* d3d12_barrier_push_140424370(void* vec); // 0x140424370
void d3d12_fence_reset_140439ef0(void* fence); // 0x140439EF0
void d3d12_root_clear_14043cbc0(void* rootState, wow::u32 a, wow::u32 b); // 0x14043CBC0
void d3d12_pending_reset_1403e84b0(void* pending); // 0x1403E84B0
void d3d12_pending_apply_14042fef0(wow::D3d12DeviceContext* ctx, const void* pending); // 0x14042FEF0
}

namespace wow {

static constexpr u64 kD3d12CapMask = 0x7FFFFFFFFFFFFFFFULL;

static u32 d3d12_fnv1a(const char* s) {
    u32 h = 0x811C9DC5U;
    u32 c = 'D';
    for (;;) {
        h = (c ^ h) * 0x01000193U;
        c = static_cast<unsigned char>(*s++);
        if (c == 0) break;
    }
    return h;
}

static u64 d3d12_murmur3(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static void d3d12_record_barrier(D3d12DeviceContext* ctx, D3d12StateMap* map, u64 key, u32 targetState, const D3d12ResSubitem* item) {
    d3d12_statemap_grow_1404449c0(map, map->size + 1);
    const u64 mask = map->capacity - 1;
    u64 idx = d3d12_murmur3(key) & mask;
    u64 step = 0;
    D3d12StateSlot* tombstone = nullptr;
    while (map->slots[idx].key != 0) {
        if (map->slots[idx].key == ~0ULL) {
            if (!tombstone) tombstone = &map->slots[idx];
        } else if (map->slots[idx].key == key) {
            D3d12StateSlot* found = &map->slots[idx];
            for (u64 i = 0; i < ctx->barrierCount; ++i) {
                D3d12BarrierEntry* b = &ctx->barriers[i];
                if (b->kind == 0 && b->resource == item->handle && b->subres == item->subres) {
                    if (b->afterState != targetState) {
                        b->afterState = targetState;
                        found->stateHi = targetState;
                        if (b->beforeState == b->afterState) {
                            *b = ctx->barriers[--ctx->barrierCount];
                        }
                    }
                    return;
                }
            }
            if (found->stateHi != targetState) {
                D3d12BarrierEntry* nb = d3d12_barrier_push_140424370(&ctx->barriers);
                nb->kind = 0;
                nb->resource = item->handle;
                nb->subres = item->subres;
                nb->beforeState = found->stateHi;
                nb->afterState = targetState;
                found->stateHi = targetState;
                ctx->isOpen = 0;
            }
            return;
        }
        ++step;
        idx = (idx + step) & mask;
    }
    D3d12StateSlot* dst = tombstone ? tombstone : &map->slots[idx];
    ++map->size;
    dst->key = key;
    dst->stateLo = targetState;
    dst->stateHi = targetState;
}

// 0x14043DDA0 (2838B) - Rotate D3D12 frame command list, descriptor heaps, and emit state barriers
void GxD3d12RotateFrameAndBarriers(D3d12DeviceContext* ctx, bool reapplyPending) {
    static void* sDevice = nullptr;
    static u8 sHeapA = 0;
    static void* sBoundHeapA = nullptr;
    static void* sBoundHeapB = nullptr;
    static u8 sFenceVt[8] = {};
    static u8 sLogCtx[8] = {};

    if (ctx->barriers && ctx->activeCmdList) {
        using BarrierFn = void(*)(void*, u64, D3d12BarrierEntry*);
        const auto* vt = *static_cast<BarrierFn* const*>(ctx->activeCmdList);
        ctx->isOpen = 0;
        vt[26](ctx->activeCmdList, ctx->barrierCount, ctx->barriers);
        ctx->barriers = nullptr;
    }

    const u8 nextFrame = static_cast<u8>(ctx->frameIndex + 1);
    ctx->frameIndex = nextFrame;
    const u64 fi = nextFrame;

    if (fi > (ctx->stateMapCap - 1)) {
        auto* mapVec = reinterpret_cast<D3d12SmallVec*>(&ctx->stateMaps);
        if (mapVec->size == (mapVec->capAndFlag & kD3d12CapMask)) {
            d3d12_heaps_reserve_1404488d0(mapVec, (mapVec->capAndFlag & kD3d12CapMask) + 1);
        }
        D3d12StateMap* nm = &ctx->stateMaps[mapVec->size];
        if (nm) d3d12_flatmap_init_1404256d0(nm);
        ++mapVec->size;
        nm->maxLoad = 0.5f;

        auto* fence = static_cast<D3d12FenceObj*>(
            w57a_AllocTagged(0x28, 0x0D, "d3dx12Residency.h", d3d12_fnv1a("d3dx12Residency.h"), 0x6B1, 0));
        fence->value = 0;
        fence->flags = 0;
        fence->vtable = sFenceVt;
        if (ctx->fences.size == (ctx->fences.capAndFlag & kD3d12CapMask)) {
            d3d12_queues_reserve_140447630(&ctx->fences, (ctx->fences.capAndFlag & kD3d12CapMask) + 1);
        }
        ctx->fences.data[ctx->fences.size++] = fence;

        if (ctx->stageVec.size == (ctx->stageVec.capAndFlag & kD3d12CapMask)) {
            d3d12_buckets_reserve_140447890(&ctx->stageVec, (ctx->stageVec.capAndFlag & kD3d12CapMask) + 1);
        }
        ++ctx->stageVec.size;

        if (ctx->tagsVec.size == (ctx->tagsVec.capAndFlag & kD3d12CapMask)) {
            d3d12_inline_reserve_140448710(&ctx->tagsVec, (ctx->tagsVec.capAndFlag & kD3d12CapMask) + 1);
        }
        ++ctx->tagsVec.size;

        for (u64 i = 0; i < ctx->allocPoolCount; ++i) {
            auto* poolVec = reinterpret_cast<D3d12SmallVec*>(&ctx->allocPools[i]);
            if (poolVec->size == (poolVec->capAndFlag & kD3d12CapMask)) {
                d3d12_alloc_reserve_140448430(poolVec, (poolVec->capAndFlag & kD3d12CapMask) + 1);
            }
            void** slot = &poolVec->data[poolVec->size++];
            *slot = nullptr;
            if (sDevice) {
                using CreateAllocFn = i32(*)(void*, u32, const void*, void**);
                const auto* dvt = *static_cast<CreateAllocFn* const*>(sDevice);
                const i32 hr = dvt[9](sDevice, ctx->cmdListType, sFenceVt, slot);
                if (hr < 0) gx_hr_error_1403ef760(sLogCtx, static_cast<u32>(hr), "CBV/SRV/UAV Heap");
            }
        }

        void* firstAlloc = ctx->allocPools[sHeapA].heaps[fi];
        if (ctx->cmdLists.size == (ctx->cmdLists.capAndFlag & kD3d12CapMask)) {
            d3d12_devs_reserve_1404485a0(&ctx->cmdLists, (ctx->cmdLists.capAndFlag & kD3d12CapMask) + 1);
        }
        void** listSlot = &ctx->cmdLists.data[ctx->cmdLists.size++];
        *listSlot = nullptr;
        if (sDevice && firstAlloc) {
            using CreateListFn = i32(*)(void*, u32, u32, void*, void*, void**);
            const auto* dvt = *static_cast<CreateListFn* const*>(sDevice);
            const i32 hr = dvt[12](sDevice, 0, ctx->cmdListType, firstAlloc, nullptr, listSlot);
            if (hr < 0) gx_hr_error_1403ef760(sLogCtx, static_cast<u32>(hr), "CreateCommandList failed");
        }
    } else if (ctx->cmdLists.data[fi] && ctx->swapChain && ctx->swapChain->lists[fi]) {
        using ResetFn = i32(*)(void*, void*, void*);
        const auto* lvt = *static_cast<ResetFn* const*>(ctx->cmdLists.data[fi]);
        const i32 hr = lvt[10](ctx->cmdLists.data[fi], ctx->swapChain->lists[fi], nullptr);
        if (hr < 0) gx_hr_error_1403ef760(sLogCtx, static_cast<u32>(hr), "CommandList reset failed");
    }

    d3d12_fence_reset_140439ef0(ctx->fences.data[fi]);
    ctx->activeCmdList = ctx->cmdLists.data[fi];
    ctx->boundFlag = 0;

    D3d12StateMap* curMap = &ctx->stateMaps[fi];
    for (u64 i = 0; i < curMap->capacity; ++i) {
        curMap->slots[i].key = 0;
    }
    curMap->size = 0;
    curMap->pad18 = 0;
    ctx->boundArg = 0;
    ctx->boundSlot = -1;
    ctx->dirtyA = 1;
    ctx->dirtyB = 1;
    ctx->dirtyC = 1;
    ctx->dirtyD = 1;
    ctx->resetFlag = 1;
    ctx->boundAux = 0;

    if (ctx->activeCmdList) {
        using SetRootFn = void(*)(void*, void*);
        const auto* lvt = *static_cast<SetRootFn* const*>(ctx->activeCmdList);
        lvt[30](ctx->activeCmdList, sBoundHeapA);
        lvt[29](ctx->activeCmdList, sBoundHeapB);
        d3d12_root_clear_14043cbc0(ctx->rootState, 15, 15);
        for (int i = 0; i < 10; ++i) ctx->resetZeros[i] = 0;
    }

    if (reapplyPending && ctx->pendingDesc[0x14] != 0) {
        d3d12_pending_reset_1403e84b0(ctx->pendingDesc);
        d3d12_pending_apply_14042fef0(ctx, ctx->pendingDesc);
    } else {
        d3d12_pending_reset_1403e84b0(ctx->pendingDesc);
    }

    for (int grp = 0; grp < 4; ++grp) {
        for (int s = 0; s < 64; ++s) {
            D3d12CmdSlot* cs = ctx->slotGroupA[grp][s];
            if (!cs || !cs->items) continue;
            for (u64 i = 0; i < cs->count; ++i) {
                const auto* item = static_cast<const D3d12ResSubitem*>(cs->items[i]);
                if (!item->isStatic) d3d12_record_barrier(ctx, curMap, item->handle, 0xC0U, item);
            }
        }
        for (int s = 0; s < 8; ++s) {
            D3d12CmdSlot* cs = ctx->slotGroupB[grp][s];
            if (!cs || !cs->items) continue;
            for (u64 i = 0; i < cs->count; ++i) {
                const auto* item = static_cast<const D3d12ResSubitem*>(cs->items[i]);
                if (!item->isStatic) d3d12_record_barrier(ctx, curMap, item->handle, 0x08U, item);
            }
        }
    }
}

} // namespace wow
