// Wave 72 D3D12 texture SRV/UAV descriptor binding and resource barrier transition.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; zero raw byte-offset casts.
#include "wow/render.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct Dx12TexRes72 {
    u8  pad00[16];
    u64 resourcePtr; // +16
    u32 pad18;
    u8  isStatic;    // +28
    u8  pad1D[3];
    u64 srvHandle;   // +32
    u64 uavHandle;   // +40
};
static_assert(offsetof(Dx12TexRes72, resourcePtr) == 16, "resourcePtr mismatch");
static_assert(offsetof(Dx12TexRes72, isStatic) == 28, "isStatic mismatch");
static_assert(offsetof(Dx12TexRes72, srvHandle) == 32, "srvHandle mismatch");
static_assert(offsetof(Dx12TexRes72, uavHandle) == 40, "uavHandle mismatch");

struct Dx12StateTrackNode72 {
    u8 pad00[9];
    u8 state; // +9
};

struct Dx12LookupRes72 {
    u64                  pad00;
    Dx12StateTrackNode72* node; // +8
    u64                  pad10;
    u8                   notFound; // +24
};

struct Dx12CmdCtx72 {
    u8  pad00[1120];
    u64 trackerBase;    // +1120
    u8  pad468[136];
    u64 cmdListObj;     // +1264
    u8  pad4F8[5];
    u8  frameIdx;       // +1277
    u8  pad4FE[3386];
    u64 srvCache[256];  // +4664
    u64 srvTex[256];    // +6712
    u64 uavTex[32];     // +8760
};
static_assert(offsetof(Dx12CmdCtx72, trackerBase) == 1120, "trackerBase mismatch");
static_assert(offsetof(Dx12CmdCtx72, cmdListObj) == 1264, "cmdListObj mismatch");
static_assert(offsetof(Dx12CmdCtx72, frameIdx) == 1277, "frameIdx mismatch");
static_assert(offsetof(Dx12CmdCtx72, srvCache) == 4664, "srvCache mismatch");
static_assert(offsetof(Dx12CmdCtx72, srvTex) == 6712, "srvTex mismatch");
static_assert(offsetof(Dx12CmdCtx72, uavTex) == 8760, "uavTex mismatch");

extern "C" {
    extern u64 g_w72t_null_uav;
    extern u64 g_w72t_null_srv;
    extern u8  g_w72t_srv_heap_idx;

    void w72t_track_lookup(u64 tracker, Dx12LookupRes72* out, const u64* keyPtr, const u16* stateArg);
    void w72t_barrier_transition(u64 cmdList, u64 res, u8 oldState, u8 newState);
    void w72t_set_uav_compute(u64 cmdList, u32 table, u32 base, u32 slot, u32 count, const u64* h);
    void w72t_set_uav_gfx(u64 cmdList, u32 table, u32 base, u32 slot, u32 count, const u64* h);
    void w72t_set_srv_compute(u64 cmdList, u32 table, u32 base, u32 slot, u32 count, const u64* h);
    void w72t_set_srv_gfx(u64 cmdList, u32 table, u32 base, u32 slot, u32 count, const u64* h);
}

static inline void TransitionTexState72(Dx12CmdCtx72* ctx, Dx12TexRes72* tex, u8 desiredState) noexcept {
    if (tex->isStatic) return;
    u64 key = reinterpret_cast<u64>(&tex->resourcePtr);
    u16 statePair = static_cast<u16>(desiredState | (static_cast<u16>(desiredState) << 8));
    Dx12LookupRes72 res{};
    w72t_track_lookup(ctx->trackerBase + 40ull + 80ull * ctx->frameIdx, &res, &key, &statePair);
    if (!res.notFound && res.node->state != desiredState) {
        w72t_barrier_transition(ctx->cmdListObj + 32ull, tex->resourcePtr, res.node->state, desiredState);
        res.node->state = desiredState;
    }
}

extern "C" {

// 0x140457430 (2208B) bind D3D12 SRV/UAV texture descriptor with state barrier
void __fastcall Dx12BindTexture72(Dx12CmdCtx72* ctx, u8 stage, u32 slot, Dx12TexRes72* tex, u16 flags) {
    const bool isUav = static_cast<u8>(flags) == 1u;
    if (isUav) {
        ctx->uavTex[slot + 8u * stage] = reinterpret_cast<u64>(tex);
        u64 handle = g_w72t_null_uav;
        if (tex) {
            TransitionTexState72(ctx, tex, 10u);
            handle = tex->uavHandle;
        }
        const u64 cmdList = ctx->cmdListObj + 32ull;
        if (stage == 3u) w72t_set_uav_compute(cmdList, 0, 0, slot, 1, &handle);
        else             w72t_set_uav_gfx(cmdList, 18, 0, slot, 1, &handle);
        return;
    }

    const u64 flat = slot + (static_cast<u64>(stage) << 6);
    ctx->srvTex[flat] = reinterpret_cast<u64>(tex);
    ctx->srvCache[flat] = 0;
    u64 handle = g_w72t_null_srv;
    if (tex) {
        const u8 desired = static_cast<u8>((stage != 2u) + 5u);
        TransitionTexState72(ctx, tex, desired);
        handle = tex->srvHandle;
    }
    const u64 cmdList = ctx->cmdListObj + 32ull;
    if (stage == 3u) {
        w72t_set_srv_compute(cmdList, 1, 0, slot, 1, &handle);
    } else {
        const u32 tbl = (stage != 2u) ? g_w72t_srv_heap_idx : 0u;
        w72t_set_srv_gfx(cmdList, tbl, 0, slot, 1, &handle);
    }
}

} // extern "C"

} // namespace wow
