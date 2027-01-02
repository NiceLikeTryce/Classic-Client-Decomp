#include "wow/render.h"
#include "wow/types.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct Dx12OutputSlot {
    u64 flags;          // +0x00 (init 0x10000)
    void* releaseFn;    // +0x08 (init 0x1401FF120)
    u64 fields[6];      // +0x10..+0x3F
    void* tagPtr;       // +0x40 (init 0x142CB8300)
};

struct Dx12OutputVec {
    Dx12OutputSlot* data;
    u64 count;
    u64 cap;
};

struct DxgiAdapterDesc1 {
    u8 pad00[0xC0];
    u64 dedicatedVideoMemory; // +0xC0
    u8 padC8[0x70];
};

struct DxgiAdapterVtbl {
    void* pad00[2];
    u32 (*Release)(void* self);
    void* pad18[6];
    std::int32_t (*GetDesc1)(void* self, const char* label, void* outDesc); // +0x48
    std::int32_t (*CheckInterfaceSupport)(void* self, void* outVer);        // +0x50
};

struct DxgiAdapter {
    DxgiAdapterVtbl* vtbl;
};

struct DxgiFactoryVtbl {
    void* pad00[12];
    std::int32_t (*EnumAdapters)(void* self, u32 idx, DxgiAdapter** outAdapter); // +0x60
    void* (*GetModeFlags)(void* self);                                            // +0x68
};

struct DxgiFactory {
    DxgiFactoryVtbl* vtbl;
};

struct Dx12DeviceCreateCtx {
    u8 useDebugFlag;        // +0x08
    u8 pad09[0x07];
    void* parentDev;        // +0x10
    u8 pad18[0xA8];
    u64 preferredLuid;      // +0xC0
    u8 padC8[0x380];
    void* outQueueA;        // +0x448
    u8 pad450[0x08];
    void* outQueueB;        // +0x458
    u8 pad460[0x10];
    DxgiAdapter* adapter;   // +0x470
    u8 pad478[0x160];
    Dx12OutputSlot* cursor; // +0x5D8
    u32 selectedIndex;      // +0x5E0
};

extern DxgiFactory* g_dxgi_factory_142cb82e8;
extern const char g_dx12_msg_adapter_skip[];
extern const char g_dx12_msg_vs1_result[];
extern const char g_dx12_msg_vs2_result[];
extern const char g_dx12_msg_no_adapter[];
extern const char g_dx12_msg_compute_fail[];
extern void* g_dx12_slot_default_fn_1401ff120;
extern void* g_dx12_slot_tag_142cb8300;
using Dx12CreateDeviceFn = std::int32_t (*)(DxgiAdapter*, u32, u32, u32, const u32*, u32, u32, void**, void**, void**);
extern Dx12CreateDeviceFn g_d3d12_create_device_142cb8488;

extern "C" void gx_log_err_1403e3f30(const char* fmt, ...); // 0x1403E4B30
extern "C" void gx_fatal_1403ecb90(const char* fmt, ...); // 0x1403ED790
extern "C" void* gx_factory4_get_1403ef790(void* dev); // 0x1403F0390
extern "C" u32 w46a_GetDebugFlags(u64 arg); // 0x14020B5C0
extern "C" void dx12_output_vec_reserve_1404042c0(Dx12OutputVec* vec, u64 needed); // 0x1404042C0
extern "C" u8 dx12_is_warp_allowed_1403e4160(); // 0x1403E4160
extern "C" void dx12_log_hr_error_1403fa506(Dx12DeviceCreateCtx* ctx, std::int32_t hr, const char* msg); // 0x1403FA506

static void InitOutputSlot(Dx12OutputSlot* slot) {
    if (!slot) {
        return;
    }
    slot->flags = 0x10000u;
    slot->releaseFn = g_dx12_slot_default_fn_1401ff120;
    for (int i = 0; i < 6; ++i) {
        slot->fields[i] = 0;
    }
    slot->tagPtr = g_dx12_slot_tag_142cb8300;
}

// 0x1403F9BC0 (816B) - Dx12InitComputeAdapter
bool Dx12InitComputeAdapter(Dx12DeviceCreateCtx* ctx, Dx12OutputVec* outputs, u64 requiredCount, u64 preferredLuid) {
    if (requiredCount > outputs->count) {
        if (requiredCount > outputs->cap) {
            dx12_output_vec_reserve_1404042c0(outputs, requiredCount);
        }
        for (u64 i = outputs->count; i < requiredCount; ++i) {
            InitOutputSlot(&outputs->data[i]);
        }
    }
    outputs->count = requiredCount;
    ctx->cursor = &outputs->data[ctx->selectedIndex];

    const auto* modeFlags = static_cast<const u8*>(g_dxgi_factory_142cb82e8->vtbl->GetModeFlags(g_dxgi_factory_142cb82e8));
    if (modeFlags[0x1A] == 1) {
        ctx->adapter = nullptr;
        gx_log_err_1403e3f30(g_dx12_msg_adapter_skip);
    } else {
        DxgiAdapter* chosen = nullptr;
        auto* factory = static_cast<DxgiFactory*>(gx_factory4_get_1403ef790(ctx));
        u32 idx = 0;
        while (factory->vtbl->EnumAdapters(factory, idx, &chosen) == 0) {
            u8 descBuf[0x200] = {};
            if (chosen->vtbl->GetDesc1(chosen, g_dx12_msg_vs1_result, descBuf) >= 0) {
                u8 verBuf[0x20] = {};
                if (chosen->vtbl->CheckInterfaceSupport(chosen, verBuf) >= 0 &&
                    ctx->preferredLuid == preferredLuid) {
                    break;
                }
            }
            if (chosen) {
                chosen->vtbl->Release(chosen);
                chosen = nullptr;
            }
            ++idx;
            factory = static_cast<DxgiFactory*>(gx_factory4_get_1403ef790(ctx));
        }
        if (!chosen) {
            gx_log_err_1403e3f30(g_dx12_msg_vs2_result);
            factory = static_cast<DxgiFactory*>(gx_factory4_get_1403ef790(ctx));
            factory->vtbl->EnumAdapters(factory, 0, &chosen);
        }
        ctx->adapter = chosen;
    }

    if (!ctx->adapter && !dx12_is_warp_allowed_1403e4160()) {
        gx_fatal_1403ecb90(g_dx12_msg_no_adapter);
        return false;
    }

    const u32 featureLevels[4] = { 0xC100u, 0xC000u, 0xB100u, 0xB000u };
    const u32 levelCount = ctx->useDebugFlag ? 4u : 3u;
    const u32* levels = ctx->useDebugFlag ? featureLevels : (featureLevels + 1);
    const u32 driverType = ctx->adapter ? 0u : 5u;
    const u32 createFlags = ctx->useDebugFlag ? 0x80u : 0x81u;
    void* outLevel = nullptr;

    std::int32_t hr = g_d3d12_create_device_142cb8488(
        ctx->adapter, driverType, 0, createFlags, levels, levelCount, 7u,
        &ctx->outQueueA, &outLevel, &ctx->outQueueB);
    if (hr < 0) {
        u32 retryCount = levelCount;
        const u32* retryLevels = levels;
        if (static_cast<u32>(hr) == 0x80070057u && ctx->useDebugFlag) {
            retryCount = 3u;
            retryLevels = featureLevels + 1;
        }
        const u32 dbgFlags = w46a_GetDebugFlags(0);
        const u32 fallbackDriver = (dbgFlags == 0 && ctx->adapter) ? 0u : (ctx->adapter ? 0u : 2u);
        hr = g_d3d12_create_device_142cb8488(
            ctx->adapter, fallbackDriver, 0, createFlags, retryLevels, retryCount, 7u,
            &ctx->outQueueA, &outLevel, &ctx->outQueueB);
        if (hr < 0) {
            dx12_log_hr_error_1403fa506(ctx, hr, g_dx12_msg_compute_fail);
            return false;
        }
    }
    return true;
}

} // namespace wow
