// Engine/Source/Gx/src/D3d12/GxDeviceD3d12.cpp
// Rebuilt 1-to-1 from 0x1403FA011 (1,353B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct Dx12AdapterVtbl {
    u64 pad00[2];
    void (*release)(void* self); // +0x10
    u64 pad18[7];
    i32 (*queryVideoMemoryInfo)(void* self, void* outInfo); // +0x50
};

struct Dx12Adapter {
    const Dx12AdapterVtbl* vtbl;
};

struct Dx12VideoMemInfo {
    u8 pad00[0x110];
    u64 budgetBytes; // +0x110
    u64 pad118;
    u64 currentUsage;// +0x120
};

struct Dx12RootRange {
    const void* semantic; // +0x00
    u32 index;            // +0x08
    u32 flagsA;           // +0x0C
    u32 flagsB;           // +0x10
    u32 slot;             // +0x14
    u32 offset;           // +0x18
    u32 extra;            // +0x1C
};

struct Dx12SliState {
    u32 version;          // +0x00
    u32 maxNumAFRGroups;  // +0x04
    u32 numAFRGroups;     // +0x08
    u32 currentAFRIndex;  // +0x0C
    u32 nextFrameAFRIndex;// +0x10
};

struct Dx12DeviceVtbl {
    u64 pad00[11];
    i32 (*createInputLayout)(void* self, const Dx12RootRange* ranges, u32 count,
                             const void* code, std::size_t codeLen, void** outLayout); // +0x58
    i32 (*createVertexShader)(void* self, const void* code, std::size_t len, void* linkage, void** outVs); // +0x60
    u64 pad68[2];
    i32 (*createPixelShader)(void* self, const void* code, std::size_t len, void* linkage, void** outPs); // +0x78
    u64 pad80[17];
    i32 (*checkFeatureSupport)(void* self, u32 feature, void* outData, u32 size); // +0x108
};

struct Dx12DeviceObj {
    const Dx12DeviceVtbl* vtbl;
};

struct Dx12InitState {
    u8 pad00[0x08];
    u8 isDx11Mode;          // +0x08
    u8 initialized;         // +0x09
    u8 pad0A[0x7E];
    u32 adapterFlag;        // +0x88
    u8 pad8C[0x14];
    u16 vendorId;           // +0xA0
    u8 padA2[0x86];
    u16 shaderReady;        // +0x128
    u8 pad12A;
    u8 sliEnabled;          // +0x12B
    u8 featureReady;        // +0x12C
    u8 adapterActive;       // +0x12D
    u8 pad12E[0x16];
    u32 curAfrIndex;        // +0x144
    u32 nextAfrIndex;       // +0x148
    u32 afrGroupCount;      // +0x14C
    u8 multiGpu;            // +0x150
    u8 pad151[2];
    u16 stateFlags;         // +0x153
    u8 pad155[7];
    u32 vramBudgetMB;       // +0x15C
    u32 vramUsedMB;         // +0x160
    u8 pad164[0x30C];
    Dx12Adapter* adapter;   // +0x470
    u8 pad478[9];
    u8 hasFeatureOpt;       // +0x481
    u8 pad482[0x1AE];
    u8 dx11OptFlag;         // +0x630
    u8 pad631[0x15F];
    u8 poolA[0xE18];        // +0x790
    void* poolAPtr;         // +0x15A8
    u8 poolB[0xE18];        // +0x15B0
    void* poolBPtr;         // +0x23C8
    u8 slotDx11[0x08];      // +0x23D0
    u8 slotDx12[0x08];      // +0x23D8
    void* layout1;          // +0x23E0
    void* layout2;          // +0x23E8
    void* vs1;              // +0x23F0
    void* vs2;              // +0x23F8
    void* ps1;              // +0x2400
    void* ps2;              // +0x2408
    void* ps3;              // +0x2410
    void* ps4;              // +0x2418
};

extern "C" {
i32 NvAPI_D3D_GetCurrentSLIState(void* dev, Dx12SliState* state); // 0x1400EBD80
u32 dx12_get_afr_groups_1403e4110(); // 0x1403E4110
void cfg2_1403ebe40(Dx12InitState* st); // 0x1403EBE40
void w53a_GxLogError(const char* fmt, ...); // 0x1403ED790
void dx12_log_init_stage_1403ee990(); // 0x1403EE990
void gx_hr_error_1403ef760(void* ren, std::uint32_t hr, const char* msg); // 0x1403F0360
void dx12_sli_fallback_1403f0370(); // 0x1403F0370
bool dx12_nvapi_ready_1403f04d0(); // 0x1403F04D0
void* dx12_alloc_pool_1403f3270(void* storage, const char* tag); // 0x1403F3270
void gx_pool_end_1403fd7c0(void* pool); // 0x1403FE3C0
void gx_end_ctx_14041ff90(void* dev); // 0x140420B90
}

static void* g_dx12ActivePool = nullptr;
static void* g_dx12ActiveSlot = nullptr;

// 0x1403FA011 (1353B) - Dx12InitBuiltinShadersAndPools
bool Dx12InitBuiltinShadersAndPools(Dx12InitState* dev, Dx12DeviceObj** devPtr,
                                    const void* layoutSem1, const void* layoutSem2,
                                    const void* vsCode1, const void* vsCode2,
                                    const void* psCode1, const void* psCode2,
                                    const void* psCode3, const void* psCode4) {
    dev->shaderReady = 1;

    if (dev->adapter != nullptr) {
        Dx12VideoMemInfo memInfo{};
        if (dev->adapter->vtbl->queryVideoMemoryInfo(dev->adapter, &memInfo) >= 0) {
            dev->vramBudgetMB = static_cast<u32>(memInfo.budgetBytes >> 20);
            dev->vramUsedMB = static_cast<u32>(memInfo.currentUsage >> 20);
        }
    }

    dev->sliEnabled = 0;
    if (dev->vendorId == 0x10DEu && dx12_nvapi_ready_1403f04d0()) {
        w53a_GxLogError("NVAPI SLI check");
        Dx12SliState sli{};
        sli.version = 0x10020u;
        if (NvAPI_D3D_GetCurrentSLIState(*devPtr, &sli) == 0) {
            dev->curAfrIndex = sli.currentAFRIndex;
            dev->nextAfrIndex = sli.nextFrameAFRIndex;
            dev->multiGpu = (sli.maxNumAFRGroups > 1u) ? 1 : 0;
            dev->afrGroupCount = sli.numAFRGroups;
            dev->sliEnabled = 1;
            w53a_GxLogError("NVAPI SLI active");
        }
    } else {
        dx12_sli_fallback_1403f0370();
    }

    const u32 afrGroups = dx12_get_afr_groups_1403e4110();
    if (afrGroups != 0) {
        dev->curAfrIndex = 0;
        dev->afrGroupCount = afrGroups;
        dev->nextAfrIndex = 1u % afrGroups;
    }

    dev->featureReady = 1;
    dev->adapterActive = (dev->adapterFlag != 0) ? 1 : 0;
    dx12_log_init_stage_1403ee990();
    dev->stateFlags = 0;

    Dx12DeviceObj* d3d = *devPtr;
    Dx12RootRange range1[1] = { { layoutSem1, 0, 6, 0, 0, 0, 0 } };
    i32 hr = d3d->vtbl->createInputLayout(d3d, range1, 1, vsCode1, 0xD8, &dev->layout1);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "CreateInputLayout 1 failed");
        return false;
    }

    Dx12RootRange range2[2] = {
        { layoutSem1, 0, 6, 0, 0, 0, 0 },
        { layoutSem2, 0, 16, 0, 12, 0, 0 }
    };
    hr = d3d->vtbl->createInputLayout(d3d, range2, 2, vsCode2, 0x15C, &dev->layout2);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "CreateInputLayout 2 failed");
        return false;
    }

    hr = d3d->vtbl->createVertexShader(d3d, vsCode1, 0xD8, nullptr, &dev->vs1);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "CreateVertexShader 1 failed");
        return false;
    }
    hr = d3d->vtbl->createVertexShader(d3d, vsCode2, 0x15C, nullptr, &dev->vs2);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "CreateVertexShader 2 failed");
        return false;
    }

    hr = d3d->vtbl->createPixelShader(d3d, psCode1, 0xDC, nullptr, &dev->ps1);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "CreatePixelShader 1 failed");
        return false;
    }
    hr = d3d->vtbl->createPixelShader(d3d, psCode2, 0x118, nullptr, &dev->ps2);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "CreatePixelShader 2 failed");
        return false;
    }
    hr = d3d->vtbl->createPixelShader(d3d, psCode3, 0x154, nullptr, &dev->ps3);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "CreatePixelShader 3 failed");
        return false;
    }
    hr = d3d->vtbl->createPixelShader(d3d, psCode4, 0x190, nullptr, &dev->ps4);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "CreatePixelShader 4 failed");
        return false;
    }

    w53a_GxLogError("DX12 mode=%d", dev->isDx11Mode == 1 ? 1 : 0);
    if (dev->isDx11Mode != 0) {
        u64 optData = 0;
        if (d3d->vtbl->checkFeatureSupport(d3d, 0, &optData, 8) >= 0) {
            const u32 supported = static_cast<u32>(optData >> 32);
            dev->hasFeatureOpt = supported != 0 ? 1 : 0;
            w53a_GxLogError(supported != 0 ? " - %u" : "");
        }
    } else {
        dev->dx11OptFlag = 0;
    }

    dev->initialized = 1;
    dev->poolAPtr = dx12_alloc_pool_1403f3270(dev->poolA, "PoolA");
    gx_pool_end_1403fd7c0(dev->poolAPtr);
    g_dx12ActivePool = static_cast<u8*>(dev->poolAPtr) + 0xB18;

    if (dev->isDx11Mode != 0) {
        dev->poolBPtr = dx12_alloc_pool_1403f3270(dev->poolB, "PoolB");
        gx_end_ctx_14041ff90(dev);
        g_dx12ActiveSlot = dev->slotDx12;
    } else {
        g_dx12ActiveSlot = dev->slotDx11;
    }
    cfg2_1403ebe40(dev);
    return true;
}

} // namespace wow
