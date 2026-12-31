#include "wow/render.h"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {

struct Dx12Err {
    std::uint16_t code;
    std::uint16_t pad;
    std::int32_t hr;
};
static_assert(sizeof(Dx12Err) == 8, "Dx12Err size");

struct AgsDx11ExtCtx {
    std::uint8_t pad0[0x140];
    void* expected_ctx;             // +0x140 (qword 40)
    std::uint32_t caps_flags;       // +0x148 (dword 82)
    std::uint8_t pad14C[0x1C];
    void** driver_ext;              // +0x168 (qword 45)
};
static_assert(offsetof(AgsDx11ExtCtx, expected_ctx) == 0x140, "expected_ctx");
static_assert(offsetof(AgsDx11ExtCtx, caps_flags) == 0x148, "caps_flags");
static_assert(offsetof(AgsDx11ExtCtx, driver_ext) == 0x168, "driver_ext");

struct AgsClockCtx {
    void* pad0;
    void* adl_ctx;                  // +0x08
    std::uint8_t pad10[0x60];
    std::uint32_t (*get_caps)(void*, std::uint32_t, void*);         // +0x70 (qword 14)
    std::uint32_t (*get_od)(void*, std::uint32_t, std::int64_t, void*); // +0x78 (qword 15)
    std::uint8_t pad80[0x398];
    std::uint8_t* adl_infos;        // +0x418 (qword 131)
};
static_assert(offsetof(AgsClockCtx, adl_infos) == 0x418, "adl_infos");

struct AgsClockGpuInfo {
    std::uint8_t pad0[0x28];
    std::int32_t core_clock_mhz;    // +0x28 (dword 10)
    std::int32_t mem_clock_mhz;     // +0x2C (dword 11)
    std::uint8_t pad30[0x40];
    std::int32_t adl_index;         // +0x70 (dword 28)
    std::int32_t pad74;
};
static_assert(offsetof(AgsClockGpuInfo, adl_index) == 0x70, "adl_index");

struct Dx12InstInitDesc {
    std::uint8_t pad0[0x14];
    std::uint8_t cfg_a[0x18];       // +0x14..+0x2B
    std::uint8_t pad1[0x04];
    std::uint8_t cfg_b[0x20];       // +0x30..+0x4F
    std::uint32_t flags;            // +0x50
    std::uint32_t pad2;
    void* user_ptr;                 // +0x58
    std::uint8_t pad3[0x20];
    std::uint8_t cfg_c[0x18];       // +0x80..+0x97
};
static_assert(offsetof(Dx12InstInitDesc, cfg_a) == 0x14, "cfg_a");
static_assert(offsetof(Dx12InstInitDesc, cfg_b) == 0x30, "cfg_b");
static_assert(offsetof(Dx12InstInitDesc, flags) == 0x50, "flags");
static_assert(offsetof(Dx12InstInitDesc, cfg_c) == 0x80, "cfg_c");

struct Dx12InstState {
    std::uint8_t pad0[0x28];
    void* d3d12_mod;                // +0x28
    void* get_debug_iface;          // +0x30
    void* create_device;            // +0x38
    void* serialize_rs;             // +0x40
    void* serialize_vrs;            // +0x48
    void* enable_exp;               // +0x50
    std::uint8_t pad58[0x18];
    std::uint8_t* parent_caps;      // +0x70 (112)
    std::uint8_t cfg_a[0x18];       // +0x78 (120)
    std::uint8_t cfg_b[0x20];       // +0x90 (144)
    std::uint32_t flags;            // +0xB0 (176)
    std::uint32_t padB4;
    std::uint8_t cfg_c[0x18];       // +0xB8 (184)
    void* user_ptr;                 // +0xD0 (208)
};
static_assert(offsetof(Dx12InstState, parent_caps) == 0x70, "parent_caps");
static_assert(offsetof(Dx12InstState, cfg_c) == 0xB8, "cfg_c");
static_assert(offsetof(Dx12InstState, user_ptr) == 0xD0, "user_ptr");

struct Dx12DescRangeEntry {
    std::uint8_t kind;              // +0x00
    std::uint8_t pad0[3];
    std::uint32_t base_slot;        // +0x04
    std::uint32_t table_offset;     // +0x08
    std::uint32_t pad0C;
};
static_assert(sizeof(Dx12DescRangeEntry) == 16, "Dx12DescRangeEntry size");

struct Dx12RootTableSlot {
    Dx12DescRangeEntry* ranges;     // +0x00
    std::uint64_t pad08;
    std::uint32_t cpu_offset;       // +0x10
    std::uint32_t pad14;
};
static_assert(sizeof(Dx12RootTableSlot) == 24, "Dx12RootTableSlot size");

struct Dx12SamplerBindingSrc {
    std::uint8_t** res_ptr;         // +0x00
    std::uint32_t offset;           // +0x08
    std::uint32_t size;             // +0x0C
    std::uint64_t pad10;
};
static_assert(sizeof(Dx12SamplerBindingSrc) == 24, "Dx12SamplerBindingSrc size");

struct Dx12TexCopyBox {
    std::int32_t src_mip_scale;     // +0x00
    std::int32_t src_mip_base;      // +0x04
    std::int32_t src_x;             // +0x08
    std::int32_t src_y;             // +0x0C
    std::int32_t src_z;             // +0x10
    std::int32_t dst_mip_scale;     // +0x14
    std::int32_t dst_mip_base;      // +0x18
    std::uint32_t dst_x;            // +0x1C
    std::uint32_t dst_y;            // +0x20
    std::uint32_t dst_z;            // +0x24
    std::int32_t width;             // +0x28
    std::int32_t height;            // +0x2C
    std::int32_t depth;             // +0x30
};
static_assert(sizeof(Dx12TexCopyBox) == 0x34, "Dx12TexCopyBox size");

struct Dx11SlotEntry {
    void* obj;                      // +0x00
    std::uint64_t extra;            // +0x08
    std::uint32_t slot;             // +0x10
    std::uint32_t pad14;
};
static_assert(sizeof(Dx11SlotEntry) == 24, "Dx11SlotEntry size");

struct Dx11SlotCache {
    std::uint8_t pad0[0x08];
    Dx11SlotEntry entries[14];      // +0x08..+0x157
    std::uint32_t entry_count;      // +0x158 (344)
    std::uint32_t pad15C;
    std::uint8_t bound[224];        // +0x160 (352 = 16*22)
    std::uint64_t active_mask;      // +0x240 (576)
};
static_assert(offsetof(Dx11SlotCache, entry_count) == 0x158, "entry_count");
static_assert(offsetof(Dx11SlotCache, bound) == 0x160, "bound");
static_assert(offsetof(Dx11SlotCache, active_mask) == 0x240, "active_mask");

extern void dx12_report_err_140474910(void* inst, Dx12Err* out, std::int32_t sev,
                                      const char* scope, Dx12Err err, const char* fmt, ...); // 0x140475510
extern Dx12Err* dx12_win_err_1404ba8e0(void* inst, Dx12Err* out, std::uint32_t code); // 0x1404BA8E0
extern Dx12Err* dx12_swap_err_1404ba830(void* inst, Dx12Err* out, std::uint32_t code); // 0x1404BA830
extern void dx12_init_tex_1404ba120(void* dev, Dx12Err* out, const void* desc, std::uint32_t flags,
                                    void* tex_out, std::int32_t mode); // 0x1404BA120
extern void dx12_flush_barriers_1404b6e00(void* cmd); // 0x1404B6E00
extern std::uint32_t dx_format_flags_1404d3510(std::uint8_t fmt); // 0x1404D4110
extern std::int32_t dx_fmt_block_w_1404d33c0(std::uint8_t fmt); // 0x1404D3FC0
extern std::int32_t dx_fmt_block_h_1404d3300(std::uint8_t fmt); // 0x1404D3F00
extern void dx12_track_res_1404ba680(void* tracker); // 0x1404BA680
extern void dx11_commit_slots_140476f70(Dx11SlotCache* cache, std::int32_t stage,
                                        std::uint32_t first, std::int32_t count, void* data); // 0x140477B70
extern void dx11_commit_slots_140477730(Dx11SlotCache* cache, std::int32_t stage,
                                        std::uint32_t first, std::int32_t count, void* data); // 0x140478330
extern const void* const kD3d12DebugIid_1426c5260; // 0x1426C5260
extern const void* const kD3d12Debug1Iid_1426c5270; // 0x1426C5270
extern const void* const kD3d12ExpFeat_1426c5210; // 0x1426C5210
extern const void* const kD3d12ResIid_1426ba3c8; // 0x1426BA3C8

// 0x1404F8294 (472B)
std::uint32_t ags_dx11_multi_draw_instanced_indirect_count_indirect(AgsDx11ExtCtx* ctx,
                                                                    void* dx_ctx,
                                                                    void* buffer_args,
                                                                    std::uint32_t aligned_byte_offset,
                                                                    void* count_buffer,
                                                                    std::int32_t count_offset,
                                                                    std::int32_t draw_count_max) {
    if (!ctx || !buffer_args || !count_buffer || !draw_count_max) {
        return 2;
    }
    if ((ctx->caps_flags & 0x20u) == 0) {
        return 7;
    }
    using DrawFn = std::uint32_t (*)(void*, void*, std::uint32_t);
    std::uint32_t rc = 0;
    if ((ctx->caps_flags & 0x2000u) != 0) {
        rc = reinterpret_cast<DrawFn>(ctx->driver_ext[10])(ctx->driver_ext, buffer_args, aligned_byte_offset);
    } else {
        if (dx_ctx && dx_ctx != ctx->expected_ctx) {
            return 7;
        }
        rc = reinterpret_cast<DrawFn>(ctx->driver_ext[6])(ctx->driver_ext, buffer_args, aligned_byte_offset);
    }
    return rc ? 9u : 0u;
}

// 0x1404FB9E0 (461B)
void ags_query_adapter_clocks(const AgsClockCtx* ctx, AgsClockGpuInfo* gpu) {
    if (!ctx->get_caps || !ctx->get_od) {
        return;
    }
    const std::uint8_t* adl = ctx->adl_infos + static_cast<std::size_t>(gpu->adl_index) * 1572u;
    std::uint32_t adl_idx = 0;
    std::memcpy(&adl_idx, adl + 4, 4);
    std::int32_t caps[11]{};
    if (ctx->get_caps(ctx->adl_ctx, adl_idx, caps) != 0 || caps[2] < 2) {
        return;
    }
    const std::size_t buf_bytes = static_cast<std::size_t>(caps[2]) * 8u + 20u;
    std::int32_t* levels = static_cast<std::int32_t*>(std::calloc(1, buf_bytes));
    if (!levels) {
        return;
    }
    levels[0] = caps[2];
    if (ctx->get_od(ctx->adl_ctx, adl_idx, 4, levels) == 0) {
        gpu->core_clock_mhz = levels[5] / 100;
        gpu->mem_clock_mhz = levels[6] / 100;
    }
    std::free(levels);
}

// 0x1404CEE90 (454B)
Dx12Err* dx12_instance_init(Dx12InstState* inst, Dx12Err* out, const Dx12InstInitDesc* desc) {
    std::memcpy(inst->cfg_a, desc->cfg_a, sizeof(inst->cfg_a));
    std::memcpy(inst->cfg_b, desc->cfg_b, sizeof(inst->cfg_b));
    inst->flags = desc->flags;
    std::memcpy(inst->cfg_c, desc->cfg_c, sizeof(inst->cfg_c));
    inst->user_ptr = desc->user_ptr;
    std::uint32_t backend_kind = 0;
    std::memcpy(&backend_kind, inst->parent_caps + 672, 4);
    if ((backend_kind - 3u) <= 1u) {
        out->code = 1;
        out->hr = 0;
        return out;
    }
    const char* custom_dll = nullptr;
    std::memcpy(&custom_dll, desc->cfg_c + 8, 8);
    const char* dll_name = custom_dll ? custom_dll : "d3d12.dll";
    wchar_t wide_name[260]{};
    MultiByteToWideChar(CP_UTF8, 0, dll_name, -1, wide_name, 259);
    HMODULE mod = LoadLibraryW(wide_name);
    if (!mod) {
        mod = LoadLibraryExW(L"d3d12.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    }
    inst->d3d12_mod = mod;
    if (!mod) {
        Dx12Err err{};
        dx12_win_err_1404ba8e0(inst, &err, GetLastError());
        dx12_report_err_140474910(inst, out, 2, "pm_dx12::Instance::Init", err, "LoadLibrary(%s) Failed", "d3d12.dll");
        return out;
    }
    const char* missing = "D3D12CreateDevice";
    inst->create_device = GetProcAddress(mod, "D3D12CreateDevice");
    if (!inst->create_device) {
        goto fail_proc;
    }
    missing = "D3D12SerializeRootSignature";
    inst->serialize_rs = GetProcAddress(mod, "D3D12SerializeRootSignature");
    inst->serialize_vrs = GetProcAddress(mod, "D3D12SerializeVersionedRootSignature");
    if (!inst->serialize_rs && !inst->serialize_vrs) {
        goto fail_proc;
    }
    inst->enable_exp = GetProcAddress(mod, "D3D12EnableExperimentalFeatures");
    inst->get_debug_iface = GetProcAddress(mod, "D3D12GetDebugInterface");
    if (inst->get_debug_iface) {
        std::uint32_t dbg_a = 0;
        std::uint32_t dbg_b = 0;
        std::memcpy(&dbg_a, desc->cfg_a + 4, 4);
        std::memcpy(&dbg_b, desc->cfg_a + 8, 4);
        if (dbg_a || dbg_b) {
            using GetDbgFn = std::int32_t (*)(const void*, void**);
            void* dbg_obj = nullptr;
            if (reinterpret_cast<GetDbgFn>(inst->get_debug_iface)(&kD3d12DebugIid_1426c5260, &dbg_obj) >= 0 && dbg_obj) {
                void** vtbl = *static_cast<void***>(dbg_obj);
                if (dbg_a) {
                    reinterpret_cast<void (*)(void*)>(vtbl[3])(dbg_obj);
                }
                if (dbg_b) {
                    if ((desc->flags & 8u) != 0) {
                        Dx12Err warn{1, 0, 0};
                        Dx12Err dummy{};
                        dx12_report_err_140474910(
                            inst, &dummy, 1, "pm_dx12::Instance::Init", warn,
                            "Enabling GPU Validation with raytracing may display rendering issues on certain versions of Windows");
                    }
                    void* dbg1 = nullptr;
                    auto qi = reinterpret_cast<std::int32_t (*)(void*, const void*, void**)>(vtbl[0]);
                    if (qi(dbg_obj, &kD3d12Debug1Iid_1426c5270, &dbg1) >= 0 && dbg1) {
                        void** v1 = *static_cast<void***>(dbg1);
                        reinterpret_cast<void (*)(void*, std::int32_t)>(v1[4])(dbg1, 1);
                        reinterpret_cast<void (*)(void*)>(v1[2])(dbg1);
                    }
                }
                reinterpret_cast<void (*)(void*)>(vtbl[2])(dbg_obj);
            }
        }
    }
    if (desc->cfg_c[16] != 0 && inst->enable_exp) {
        reinterpret_cast<void (*)(std::uint32_t, const void*, void*)>(inst->enable_exp)(1, &kD3d12ExpFeat_1426c5210, nullptr);
    }
    out->code = 0;
    out->hr = 0;
    return out;
fail_proc:
    Dx12Err err{};
    dx12_win_err_1404ba8e0(inst, &err, GetLastError());
    dx12_report_err_140474910(inst, out, 2, "pm_dx12::Instance::Init", err, "GetProcAddress(%s) Failed", missing);
    return out;
}

// 0x1404BD45B (420B)
std::uint64_t dx12_bind_sampler_table_slot(std::uint64_t* cmd,
                                           std::uint32_t root_idx,
                                           std::uint32_t range_idx,
                                           std::int32_t base_offset,
                                           std::uint32_t count,
                                           const Dx12SamplerBindingSrc* bindings) {
    const std::uint8_t* dev_wrap = reinterpret_cast<const std::uint8_t*>(cmd[5]);
    void** d3d_dev = *reinterpret_cast<void***>(*reinterpret_cast<const std::uintptr_t*>(dev_wrap + 104));
    const Dx12RootTableSlot* slot = reinterpret_cast<const Dx12RootTableSlot*>(cmd[53]) + root_idx;
    const Dx12DescRangeEntry* range = slot->ranges + range_idx;
    if (range->kind != 7) {
        return cmd[53];
    }
    const std::uint8_t* heap_wrap = reinterpret_cast<const std::uint8_t*>(cmd[52]);
    const std::uint8_t* heap_info = *reinterpret_cast<const std::uint8_t* const*>(heap_wrap + 32);
    std::uint32_t inc_size = 0;
    std::memcpy(&inc_size, heap_info + 256, 4);
    std::uint64_t* cpu_slots = reinterpret_cast<std::uint64_t*>(cmd[57]) +
                               static_cast<std::uint32_t>(base_offset + static_cast<std::int32_t>(slot->cpu_offset + range->table_offset));
    std::uint64_t dst_handle = cmd[60] + static_cast<std::uint64_t>(inc_size) *
                               static_cast<std::uint32_t>(base_offset + static_cast<std::int32_t>(range->base_slot));
    using CreateSrvFn = void (*)(void*, const void*, std::uint64_t);
    auto create_cbv = reinterpret_cast<CreateSrvFn>(d3d_dev[17]);
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint64_t base_va = 0;
        std::memcpy(&base_va, *bindings[i].res_ptr + 8, 8);
        struct { std::uint64_t addr; std::uint32_t size; } cbv{ base_va + bindings[i].offset, bindings[i].size };
        create_cbv(d3d_dev, &cbv, dst_handle);
        cpu_slots[i] = dst_handle;
        dst_handle += inc_size;
    }
    const std::uint64_t dirty = cmd[48] | (1ULL << root_idx);
    cmd[48] = dirty;
    return dirty;
}

// 0x1404B2B60 (412B)
void dx12_copy_texture_region(std::uint64_t* cmd,
                              const std::uint64_t* src_tex,
                              const std::uint64_t* dst_tex,
                              const Dx12TexCopyBox* box) {
    if (cmd[8]) {
        dx12_flush_barriers_1404b6e00(cmd);
    }
    const std::uint8_t src_fmt = static_cast<std::uint8_t>(static_cast<std::uint32_t>(src_tex[1] >> 32) >> 4);
    std::uint32_t w = static_cast<std::uint32_t>(box->width);
    std::uint32_t h = static_cast<std::uint32_t>(box->height);
    if ((dx_format_flags_1404d3510(src_fmt) & 0x10u) != 0) {
        const std::uint32_t bw = static_cast<std::uint32_t>(dx_fmt_block_w_1404d33c0(src_fmt));
        const std::uint32_t bh = static_cast<std::uint32_t>(dx_fmt_block_h_1404d3300(src_fmt));
        w = (w + bw - 1u) & ~(bw - 1u);
        h = (h + bh - 1u) & ~(bh - 1u);
    }
    struct TexLoc { std::uint64_t res; std::int32_t type; std::int32_t pad; std::uint32_t sub; std::uint32_t p2; };
    const std::uint32_t src_mips = ((static_cast<std::uint32_t>(src_tex[1] >> 32) >> 23) & 0xFu) + 1u;
    const std::uint32_t dst_mips = ((static_cast<std::uint32_t>(dst_tex[1] >> 32) >> 23) & 0xFu) + 1u;
    TexLoc src_loc{ *src_tex, 0, 0, static_cast<std::uint32_t>(box->src_mip_base) + static_cast<std::uint32_t>(box->src_mip_scale) * src_mips, 0 };
    TexLoc dst_loc{ *dst_tex, 0, 0, static_cast<std::uint32_t>(box->dst_mip_base) + static_cast<std::uint32_t>(box->dst_mip_scale) * dst_mips, 0 };
    std::int32_t d3d_box[6]{
        box->src_x, box->src_y, box->src_z,
        box->src_x + static_cast<std::int32_t>(w),
        box->src_y + static_cast<std::int32_t>(h),
        box->src_z + box->depth
    };
    void** list_vtbl = *reinterpret_cast<void***>(cmd[6]);
    using CopyFn = void (*)(void*, const TexLoc*, std::uint32_t, std::uint32_t, std::uint32_t, const TexLoc*, const std::int32_t*);
    reinterpret_cast<CopyFn>(list_vtbl[16])(
        reinterpret_cast<void*>(cmd[6]), &dst_loc, box->dst_x, box->dst_y, box->dst_z, &src_loc, d3d_box);
    if (src_tex[11] && *reinterpret_cast<const std::uint64_t*>(src_tex[11] + 8)) {
        dx12_track_res_1404ba680(reinterpret_cast<void*>(cmd[11]));
    }
    if (dst_tex[11] && *reinterpret_cast<const std::uint64_t*>(dst_tex[11] + 8)) {
        dx12_track_res_1404ba680(reinterpret_cast<void*>(cmd[11]));
    }
}

// 0x1404C2B40 (399B)
Dx12Err* dx12_create_swap_chain_texture(std::uint8_t* dev,
                                        Dx12Err* out,
                                        std::uint8_t* swap_chain,
                                        const std::uint8_t* desc,
                                        std::uint32_t buffer_idx) {
    std::uint8_t* tex = swap_chain + (15u * buffer_idx + 10u) * 16u;
    std::uint64_t headless = 0;
    std::memcpy(&headless, dev + 112, 8);
    if (headless) {
        std::uint32_t w = 0;
        std::uint32_t h = 0;
        std::memcpy(&w, desc + 24, 4);
        std::memcpy(&h, desc + 28, 4);
        if (!w || !h) {
            HWND hwnd = nullptr;
            std::memcpy(&hwnd, desc, 8);
            RECT rc{};
            GetClientRect(hwnd, &rc);
            w = static_cast<std::uint32_t>(rc.right - rc.left);
            h = static_cast<std::uint32_t>(rc.bottom - rc.top);
        }
        if (buffer_idx) {
            std::memcpy(tex, swap_chain + 160, 96);
            void** res_vtbl = *reinterpret_cast<void***>(*reinterpret_cast<void**>(tex));
            reinterpret_cast<void (*)(void*)>(res_vtbl[1])(*reinterpret_cast<void**>(tex));
        } else {
            std::uint8_t tex_desc[48]{};
            tex_desc[0] = 2;
            std::memcpy(tex_desc + 4, desc + 48, 4);
            tex_desc[8] = desc[36];
            std::memcpy(tex_desc + 20, &w, 4);
            std::memcpy(tex_desc + 24, &h, 4);
            std::uint32_t one = 1;
            std::memcpy(tex_desc + 28, &one, 4);
            std::memcpy(tex_desc + 32, &one, 4);
            std::memcpy(tex_desc + 36, &one, 4);
            Dx12Err init_err{};
            dx12_init_tex_1404ba120(dev, &init_err, tex_desc, 12, tex, 0);
            if ((init_err.code & 0xFFu) != 0) {
                dx12_report_err_140474910(dev, out, 2, "pm_dx12::Device::CreateSwapChainTexture",
                                          init_err, "InitTexture Failed");
                return out;
            }
        }
        out->code = 0;
        out->hr = 0;
        return out;
    }
    void* sc_obj = *reinterpret_cast<void**>(swap_chain);
    void** sc_vtbl = *static_cast<void***>(sc_obj);
    using GetBufFn = std::int32_t (*)(void*, std::uint32_t, const void*, void**);
    const std::int32_t hr = reinterpret_cast<GetBufFn>(sc_vtbl[9])(
        sc_obj, buffer_idx, &kD3d12ResIid_1426ba3c8, reinterpret_cast<void**>(tex));
    if (hr < 0) {
        Dx12Err err{};
        dx12_swap_err_1404ba830(dev, &err, static_cast<std::uint32_t>(hr));
        dx12_report_err_140474910(dev, out, 2, "pm_dx12::Device::CreateSwapChainTexture",
                                  err, "GetBuffer Failed");
        return out;
    }
    std::uint8_t native_desc[48]{};
    void* res_obj = *reinterpret_cast<void**>(tex);
    void** res_vtbl = *static_cast<void***>(res_obj);
    reinterpret_cast<void (*)(void*, void*, std::uint8_t)>(res_vtbl[10])(
        res_obj, native_desc, static_cast<std::uint8_t>(buffer_idx));
    std::uint16_t nw = 0;
    std::uint32_t nh = 0;
    std::memcpy(&nw, native_desc + 16, 2);
    std::memcpy(&nh, native_desc + 24, 4);
    const std::uint16_t w_m1 = static_cast<std::uint16_t>(nw - 1u);
    const std::uint16_t h_m1 = static_cast<std::uint16_t>(nh - 1u);
    std::memcpy(tex + 8, &w_m1, 2);
    std::memcpy(tex + 10, &h_m1, 2);
    std::uint32_t flags_12 = 0;
    std::memcpy(&flags_12, tex + 12, 4);
    flags_12 = ((flags_12 & ~0x0FFFu) | 2u | (16u * desc[36])) & ~0x387FF000u;
    std::memcpy(tex + 12, &flags_12, 4);
    std::uint32_t usage = 0;
    std::uint32_t flags_16 = 0;
    std::memcpy(&usage, desc + 48, 4);
    std::memcpy(&flags_16, tex + 16, 4);
    flags_16 = (usage & 0x1Fu) | (flags_16 & 0xFFFFFF00u);
    std::memcpy(tex + 16, &flags_16, 4);
    out->code = 0;
    out->hr = 0;
    return out;
}

// 0x140476530 (397B)
void dx11_flush_dirty_slot_ranges_a(Dx11SlotCache* cache, std::int32_t stage, std::uint64_t mask) {
    std::uint32_t idx = 0;
    while (idx < cache->entry_count) {
        std::uint32_t first = 0;
        std::int32_t run = 0;
        while (idx < cache->entry_count) {
            const std::uint32_t slot = cache->entries[idx].slot;
            if (((mask >> slot) & 1ULL) != 0) {
                std::memcpy(cache->bound + slot * 16u, &cache->entries[idx], 16);
                const std::uint64_t bit = 1ULL << slot;
                cache->active_mask = (cache->active_mask & ~bit) | (cache->entries[idx].obj ? bit : 0ULL);
                if (run == 0) {
                    first = slot;
                }
                ++run;
            } else if (run != 0) {
                ++idx;
                break;
            }
            ++idx;
            if (idx >= cache->entry_count || cache->entries[idx - 1].slot + 1u != cache->entries[idx].slot) {
                break;
            }
        }
        if (run != 0) {
            dx11_commit_slots_140476f70(cache, stage, first, run, cache->bound + first * 16u);
        }
    }
    cache->entry_count = 0;
}

// 0x1404766C0 (397B)
void dx11_flush_dirty_slot_ranges_b(Dx11SlotCache* cache, std::int32_t stage, std::uint64_t mask) {
    std::uint32_t idx = 0;
    while (idx < cache->entry_count) {
        std::uint32_t first = 0;
        std::int32_t run = 0;
        while (idx < cache->entry_count) {
            const std::uint32_t slot = cache->entries[idx].slot;
            if (((mask >> slot) & 1ULL) != 0) {
                std::memcpy(cache->bound + slot * 16u, &cache->entries[idx], 16);
                const std::uint64_t bit = 1ULL << slot;
                cache->active_mask = (cache->active_mask & ~bit) | (cache->entries[idx].obj ? bit : 0ULL);
                if (run == 0) {
                    first = slot;
                }
                ++run;
            } else if (run != 0) {
                ++idx;
                break;
            }
            ++idx;
            if (idx >= cache->entry_count || cache->entries[idx - 1].slot + 1u != cache->entries[idx].slot) {
                break;
            }
        }
        if (run != 0) {
            dx11_commit_slots_140477730(cache, stage, first, run, cache->bound + first * 16u);
        }
    }
    cache->entry_count = 0;
}

} // namespace wow
