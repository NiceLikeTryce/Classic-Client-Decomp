#include "wow/render.h"

#include <cstdint>
#include <cstring>

namespace {

using i16 = int16_t;
using i32 = int32_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct RndVec3 {
    float x;
    float y;
    float z;
};

struct RndDx12Err {
    u16 code;
    u16 pad2;
    i32 hr;
    const char* file;
};

struct RndDx12HeapDesc {
    u32 flags;
    i32 priority;
    u64 align;
};

struct RndDx12DeviceVtbl {
    u8 pad0[0x40];
    i32 (*createHeap)(void* dev, const RndDx12HeapDesc* desc, const void* iid, void** outHeap);
    u8 pad48[0xD8];
    i32 (*createPlaced)(void* dev, void* heap, u64 off, const void* iid, void** outRes);
    i32 (*getRemovedReason)(void* dev);
};

struct RndDx12Device {
    const RndDx12DeviceVtbl* vtbl;
};

struct RndDx12Owner {
    u8 pad0[0x68];
    RndDx12Device* dev;
};

struct RndDx12HeapObj {
    u8 pad0[0x20];
    RndDx12Owner* owner;
    u8 pad28[0x08];
    void* heapHandle;
    u32 heapType;
    u32 pad3C;
    void* resHandle;
    u8 pad48[0x08];
    u64 heapOffset;
};

struct RndDx12LoadCtx {
    u8 pad0[0x30];
    void* hwnd;
    u8 pad38[0x28];
    void* extraCtx;
    u8 pad68[0x349];
    u8 initialized;
    u8 pad3B2[0x0A];
    i32 stage;
    void* libHandle;
    void* fnPrimary;
    void* fnSecondary;
    u8 pad3D8[0x08];
    void* fnAux;
    void* fnOpt;
};

struct RndShaderBlock {
    u8 pad0[0x10];
    void* owner;
    u8 pad18[0x58];
    void* slot70;
    u8 pad78[0x38];
    void* slotB0;
    void* slotB8;
    void* slotC0;
    void* slotC8;
    void* slotD0;
    u8 padD8[0x20];
    void* slotF8;
    u64 tailWord;
};

struct RndDx12CmdQueue {
    u8 pad0[0x68];
    void* dev;
    u8 pad70[0x4B0];
    u8 slot520[0x108];
    u8 slot628[0x108];
    u8 slot730[0x210];
    u8 hasExtra;
    u8 pad941[0x27];
    void* extraSlot;
};

extern "C" {
extern void* g_rnd_dx12_hwnd; // 0x142BCE3B0
extern u32 g_rnd_dx12_heap_flags[16]; // 0x1426C1898
void* rnd_os_load_lib(const char* name); // 0x1425d1268
void* rnd_os_get_proc(void* lib, const char* name); // 0x1425d0fb8
u32 rnd_os_get_dir(char* out, u32 cap); // 0x1425d17b8
void rnd_cfg_init(void* cfg); // 0x141ca2a60
void rnd_path_set(void* dst, const char* src); // 0x141ca0be0
void rnd_path_append(void* dst, const char* sub); // 0x141ca0b30
void rnd_cfg_bind(void* cfg, void* ctx, u32 a, u32 b); // 0x141ca38e0
i32 rnd_cfg_load(void* cfg, const void* path, u32 a, u32 b, u64 c); // 0x141ca3a80
void rnd_cfg_commit(void* cfg); // 0x141ca2e20
void* rnd_log_stream(i32 level); // 0x14050ff1c
void rnd_log_printf(void* stream, const char* fmt, ...); // 0x140205510
void rnd_shader_release(void* ptr); // 0x14229e5c0
i32 rnd_ray_tri_intersect(void* ctx, const void* ray, const RndVec3* v0, const RndVec3* v1, const RndVec3* v2, float* outT); // 0x140a16900
i16 rnd_fp_classify(double v); // 0x1405271e0
void rnd_dx12_report_err(void* self, RndDx12Err* out, i32 sev, const char* fn, u64 errPacked, const char* msg); // 0x140475510
i32 rnd_dx12_slot_reset(void* slot, RndDx12CmdQueue* self); // 0x1404a9630
u64* rnd_dx12_map_hr(RndDx12CmdQueue* self, u64* out, i32 hr); // 0x1404bb430
}

inline u64 dx12_hr_to_status(i32 hr) {
    u16 code = 0x401u;
    i32 outHr = hr;
    if (hr == 0) {
        code = 0x400u;
        outHr = 0;
    } else if (hr == static_cast<i32>(0x8007000Eu)) {
        code = 0x402u;
    } else if (hr == static_cast<i32>(0x887A0005u) || hr == static_cast<i32>(0x887A0006u) ||
               hr == static_cast<i32>(0x887A0007u) || hr == static_cast<i32>(0x887A0020u)) {
        code = 0x403u;
    }
    return static_cast<u64>(code) | (static_cast<u64>(static_cast<u32>(outHr)) << 32);
}

} // namespace

// 0x141D469F0 (real 0x141D475F0, 489B) — Initialize DXGI/DX12 module entry points
extern "C" i32 rnd_dx12_load_library(RndDx12LoadCtx* ctx) {
    if (ctx->initialized) return 0;
    g_rnd_dx12_hwnd = ctx->hwnd;
    if (!ctx->libHandle) {
        ctx->libHandle = rnd_os_load_lib("d3d12.dll");
    }
    ctx->stage = 3;
    ctx->fnPrimary = rnd_os_get_proc(ctx->libHandle, "D3D12CreateDevice");
    if (!ctx->fnPrimary) {
        ctx->fnPrimary = rnd_os_get_proc(ctx->libHandle, "D3D12CreateDeviceAlt");
        if (!ctx->fnPrimary) {
            return 0x3C;
        }
    } else {
        ctx->stage = 8;
    }
    ctx->fnSecondary = rnd_os_get_proc(ctx->libHandle, "D3D12GetDebugInterface");
    if (ctx->stage >= 8) {
        char dirBuf[0x104]{};
        if (rnd_os_get_dir(dirBuf, sizeof(dirBuf)) != 0) {
            u8 cfg[0x200]{};
            u8 path[0x200]{};
            rnd_cfg_init(cfg);
            rnd_path_set(path, dirBuf);
            rnd_path_append(path, "\\d3d12_config");
            rnd_cfg_bind(cfg, ctx->extraCtx, 0, 0);
            if (rnd_cfg_load(cfg, path, 0, 0, 0) == 0) {
                rnd_cfg_commit(cfg);
                ctx->stage = 9;
            }
        }
    }
    ctx->fnOpt = rnd_os_get_proc(ctx->libHandle, "D3D12SerializeRootSignature");
    if (ctx->fnOpt) {
        ctx->fnOpt = rnd_os_get_proc(ctx->libHandle, "D3D12SerializeRootSignature");
    }
    ctx->fnAux = rnd_os_get_proc(ctx->libHandle, "D3D12SerializeVersionedRootSignature");
    ctx->initialized = 1;
    return 0;
}

// 0x1422A5360 (real 0x1422A5F60, 457B) — Copy shader block with validation & ref release
extern "C" void rnd_shader_block_assign(RndShaderBlock* dst, const RndShaderBlock* src) {
    if (!dst || dst->owner || !src) {
        rnd_log_printf(rnd_log_stream(2), "%s: invalid shader block state\n", "rnd_shader_block_assign");
        return;
    }
    if (src->slotF8) {
        if (!src->owner) {
            rnd_log_printf(rnd_log_stream(2), "%s: missing owner on source block\n", "rnd_shader_block_assign");
            return;
        }
        rnd_shader_release(src->slotF8);
        if (src->slotB0) rnd_shader_release(src->slotB0);
        if (src->slotB8) rnd_shader_release(src->slotB8);
        if (src->slot70) rnd_shader_release(src->slot70);
        if (src->slotC0) rnd_shader_release(src->slotC0);
        if (src->slotC8) rnd_shader_release(src->slotC8);
        if (src->slotD0) rnd_shader_release(src->slotD0);
    }
    std::memcpy(dst, src, sizeof(RndShaderBlock));
}

// 0x140A15A30 (real 0x140A16630, 456B) — Raycast triangle list or triangle strip
extern "C" i32 rnd_raycast_mesh(void* ctx, const void* ray, const RndVec3* verts, u8 primType, u32 indexCount, const u16* indices, float* outDist, u32* outTri) {
    constexpr float kInf = __builtin_huge_valf();
    *outDist = kInf;
    *outTri = 0;

    if (primType == 3u) {
        if (indexCount != 0) {
            u32 triCount = ((indexCount - 1u) / 3u) + 1u;
            for (u32 i = 0; i < triCount; ++i) {
                float hitT = 0.0f;
                if (rnd_ray_tri_intersect(ctx, ray, &verts[indices[i * 3]], &verts[indices[i * 3 + 1]], &verts[indices[i * 3 + 2]], &hitT) &&
                    hitT < *outDist) {
                    *outDist = hitT;
                    *outTri = i;
                }
            }
        }
    } else if (primType == 4u) {
        for (u32 i = 2; i < indexCount; ++i) {
            float hitT = 0.0f;
            if (rnd_ray_tri_intersect(ctx, ray, &verts[indices[i - 2]], &verts[indices[i - 1]], &verts[indices[i]], &hitT) &&
                hitT < *outDist) {
                *outDist = hitT;
                *outTri = i - 2u;
            }
        }
    }

    return (rnd_fp_classify(static_cast<double>(*outDist)) != 1) ? 1 : 0;
}

// 0x1404B91E0 (real 0x1404B9DE0, 447B) — DX12 CreateHeap & bind resource handle
extern "C" void rnd_dx12_create_heap(RndDx12HeapObj* obj, RndDx12Err* outErr, const u32* cfg) {
    RndDx12Device* dev = obj->owner->dev;
    if (!obj->heapHandle) {
        RndDx12HeapDesc desc{};
        desc.flags = g_rnd_dx12_heap_flags[cfg[0]];
        desc.priority = (cfg[1] == 1u) ? 0x64 : 0;
        i32 hr = dev->vtbl->createHeap(dev, &desc, "ID3D12Heap", &obj->heapHandle);
        if (hr < 0) {
            if (hr == static_cast<i32>(0x887A0005u)) {
                obj->owner->dev->vtbl->getRemovedReason(obj->owner->dev);
            }
            rnd_dx12_report_err(obj, outErr, 2, "pm_dx12::Device::CreateHeap", dx12_hr_to_status(hr), "CreateHeap failed");
            return;
        }
    }
    obj->heapType = cfg[0];
    i32 hr = dev->vtbl->createPlaced(dev, obj->heapHandle, obj->heapOffset, "ID3D12Resource", &obj->resHandle);
    if (hr < 0) {
        if (hr == static_cast<i32>(0x887A0005u)) {
            obj->owner->dev->vtbl->getRemovedReason(obj->owner->dev);
        }
        rnd_dx12_report_err(obj, outErr, 2, "pm_dx12::Device::CreatePlaced", dx12_hr_to_status(hr), "CreatePlaced failed");
    }
}

// 0x1404AD530 (real 0x1404AE130, 439B) — DX12 reset command queue slots
extern "C" RndDx12Err* rnd_dx12_reset_queues(RndDx12CmdQueue* self, RndDx12Err* outErr) {
    auto tryReset = [&](void* slot, const char* label) -> bool {
        i32 hr = rnd_dx12_slot_reset(slot, self);
        if (hr < 0) {
            u64 packed = 0;
            rnd_dx12_map_hr(self, &packed, hr);
            rnd_dx12_report_err(self, outErr, 2, label, packed, "Queue reset failed");
            return false;
        }
        return true;
    };
    if (!tryReset(self->slot520, "ResetQueueA")) return outErr;
    if (!tryReset(self->slot628, "ResetQueueB")) return outErr;
    if (!tryReset(self->slot730, "ResetQueueC")) return outErr;
    if (self->hasExtra) {
        tryReset(self->extraSlot, "ResetQueueExtra");
    }
    return outErr;
}
