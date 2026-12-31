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
#include <cstring>

namespace wow {

struct DxResult {
    std::uint16_t code;
    std::uint16_t pad;
    std::int32_t hr;
};
static_assert(sizeof(DxResult) == 0x08, "DxResult size");

struct DxVec2I {
    std::int32_t x;
    std::int32_t y;
};
static_assert(sizeof(DxVec2I) == 0x08, "DxVec2I size");

struct DxCopyTextureCmd {
    std::int32_t src_mip_or_layer;
    std::int32_t src_subres;
    std::int32_t src_x;
    std::int32_t src_y;
    std::int32_t src_z;
    std::int32_t dst_mip_or_layer;
    std::int32_t dst_subres;
    std::int32_t dst_x;
    std::int32_t dst_y;
    std::int32_t dst_z;
    std::int32_t width;
    std::int32_t height;
    std::int32_t depth;
};
static_assert(sizeof(DxCopyTextureCmd) == 0x34, "DxCopyTextureCmd size");

struct DxTexHandleHolder {
    std::uint8_t pad0[0x20];
    void*** resource_handle;        // +0x20
};
static_assert(offsetof(DxTexHandleHolder, resource_handle) == 0x20, "resource_handle");

struct DxCopyQueueHost {
    std::uint8_t pad0[0x38];
    std::uint8_t* cmd_list;         // +0x38
};
static_assert(offsetof(DxCopyQueueHost, cmd_list) == 0x38, "cmd_list");

struct Dx11InstanceInitDesc {
    std::uint8_t pad0[0x14];
    std::uint8_t block_a[0x18];     // +0x14..+0x2B
    std::uint8_t pad1[0x04];
    std::uint8_t block_b[0x20];     // +0x30..+0x4F
    std::uint32_t flags_a;          // +0x50
    std::uint32_t pad2;
    void* user_ptr;                 // +0x58
    std::uint8_t pad3[0x18];
    std::uint32_t flags_b;          // +0x78
};
static_assert(offsetof(Dx11InstanceInitDesc, flags_a) == 0x50, "flags_a");
static_assert(offsetof(Dx11InstanceInitDesc, user_ptr) == 0x58, "user_ptr");
static_assert(offsetof(Dx11InstanceInitDesc, flags_b) == 0x78, "flags_b");

struct Dx11InstanceState {
    std::uint8_t pad0[0x30];
    std::uint8_t block_a[0x18];     // +0x30..+0x47
    std::uint8_t block_b[0x20];     // +0x48..+0x67
    std::uint32_t flags_a;          // +0x68
    std::uint32_t flags_b;          // +0x6C
    void* d3d11_module;             // +0x70
    void* create_device_fn;         // +0x78
    void* user_ptr;                 // +0x80
};
static_assert(offsetof(Dx11InstanceState, d3d11_module) == 0x70, "d3d11_module");
static_assert(offsetof(Dx11InstanceState, create_device_fn) == 0x78, "create_device_fn");
static_assert(offsetof(Dx11InstanceState, user_ptr) == 0x80, "user_ptr");

struct Dx12AllocatorVtbl {
    void* slot0;
    void* slot1;
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    void* slot3;
    void* slot4;
    void* slot5;
    void (*free)(void* self, void* ptr);
};

struct Dx12Allocator {
    Dx12AllocatorVtbl* vtbl;
};

struct Dx12ResourceVtbl {
    void* slot0;
    void* slot1;
    void (*release)(void* self);
};

struct Dx12Resource {
    Dx12ResourceVtbl* vtbl;
};

struct Dx12TextureObject {
    Dx12Resource* resource;         // +0x00
    std::uint8_t desc[0x10];        // +0x08..+0x17
    void* heap_handle;              // +0x18
    void* heap_alloc;               // +0x20
    std::uint8_t pad28[0x30];
    std::uint64_t gpu_va;           // +0x58
};
static_assert(offsetof(Dx12TextureObject, resource) == 0x00, "resource");
static_assert(offsetof(Dx12TextureObject, heap_alloc) == 0x20, "heap_alloc");
static_assert(offsetof(Dx12TextureObject, gpu_va) == 0x58, "gpu_va");

struct Dx12TextureCreateDesc {
    std::uint8_t pad0[0x04];
    std::uint8_t flags;             // +0x04
    std::uint8_t pad1[0x03];
    std::uint8_t format;            // +0x08
    std::uint8_t pad2[0x23];
    std::uint8_t clear_value[0x10]; // +0x2C..+0x3B
};
static_assert(offsetof(Dx12TextureCreateDesc, flags) == 0x04, "flags");
static_assert(offsetof(Dx12TextureCreateDesc, format) == 0x08, "format");
static_assert(offsetof(Dx12TextureCreateDesc, clear_value) == 0x2C, "clear_value");

struct Dx12ClearValueDesc {
    std::int32_t dxgi_format;
    union {
        std::uint8_t rgba[16];
        struct {
            std::uint32_t depth;
            std::uint8_t stencil;
        } ds;
    } data;
};
static_assert(sizeof(Dx12ClearValueDesc) == 0x14, "Dx12ClearValueDesc size");

struct Dx12HeapNode {
    std::uint64_t gpu_base;         // +0x00
    std::uint8_t pad0[0x10];
    void* heap_ptr;                 // +0x18
};

struct Dx12DeviceCreateTexHost {
    std::uint8_t pad0[0x10];
    Dx12Allocator* allocator;       // +0x10
    std::uint8_t pad1[0x300];
    std::uint8_t heap_pool[8];      // +0x318
};
static_assert(offsetof(Dx12DeviceCreateTexHost, allocator) == 0x10, "allocator");
static_assert(offsetof(Dx12DeviceCreateTexHost, heap_pool) == 0x318, "heap_pool");

struct Dx11RefCountedVtbl {
    void* slot0;
    void (*add_ref)(void* self);
};

struct Dx11BufferTarget {
    Dx11RefCountedVtbl** native_ptr; // +0x00
    std::uint64_t stride;            // +0x08
    std::uint64_t size;              // +0x10
};

struct Dx11BufferViewDesc {
    std::uint64_t pad0;
    Dx11BufferTarget* target;       // +0x08
};

struct Dx11BufferViewClone {
    Dx11RefCountedVtbl* native_obj; // +0x00
    std::uint64_t size;             // +0x08
    std::uint64_t stride;           // +0x10
    std::uint64_t reserved_18;      // +0x18
    std::uint64_t reserved_20;      // +0x20
};
static_assert(sizeof(Dx11BufferViewClone) == 0x28, "Dx11BufferViewClone size");

extern std::uint8_t g_dx_copy_tex_enabled_142cb2509; // 0x142CB2509
extern void dx_submit_copy_texture_1404a60a0(std::uint8_t* cmd_list,
                                             void** src_res,
                                             void** dst_res,
                                             const DxCopyTextureCmd* cmd); // 0x1404A6CA0
extern void dx_hr_to_error_1404ca6f0(DxResult* out, std::uint32_t code); // 0x1404CB2F0
extern void dx_report_error_140474910(Dx11InstanceState* inst, DxResult* out, std::int32_t severity,
                                      const char* scope, DxResult err, const char* fmt, const char* arg); // 0x140475510
extern Dx12TextureObject* dx12_alloc_tex_obj_14049bb80(Dx12Allocator* alloc); // 0x14049C780
extern void dx12_init_tex_desc_140492f40(void* dst_desc, const Dx12TextureCreateDesc* src_desc); // 0x140493B40
extern void dx12_build_native_desc_1404b9f60(DxResult* err, void* native_desc, void* extra,
                                             const Dx12TextureCreateDesc* src_desc, std::uint8_t is_tex); // 0x1404BAB60
extern void dx12_apply_tex_meta_1404c2460(Dx12DeviceCreateTexHost* dev, Dx12TextureObject* tex, void* extra); // 0x1404C3060
extern std::int32_t dx12_initial_state_1404b8a50(std::uint8_t format, std::uint8_t usage); // 0x1404B9650
extern std::uint32_t dx_format_flags_1404d3510(std::uint8_t format); // 0x1404D4110
extern const std::int32_t g_dxgi_format_table_1426c0600[]; // 0x1426C0600
extern DxResult* dx12_commit_resource_1404c1e40(Dx12DeviceCreateTexHost* dev, DxResult* out,
                                                std::uint64_t heap_gpu_base, Dx12HeapNode** heap,
                                                void* native_desc, std::int32_t* state,
                                                Dx12ClearValueDesc* clear_val, Dx12TextureObject* tex); // 0x1404C2A40
extern void dx12_release_heap_alloc_1404b4b50(void* pool, void* alloc_slot); // 0x1404B5750

// 0x1404506F0 (438B)
bool dx_copy_texture_region(DxCopyQueueHost* host,
                            const DxTexHandleHolder* src,
                            const DxTexHandleHolder* dst,
                            const DxVec2I* dst_xy,
                            const DxVec2I* src_xy,
                            const DxVec2I* size,
                            std::int32_t layer,
                            std::int32_t mip) {
    if (!g_dx_copy_tex_enabled_142cb2509 || !dst) {
        return false;
    }
    void** src_res = *src->resource_handle;
    void** dst_res = *dst->resource_handle;
    DxCopyTextureCmd cmd{};
    cmd.src_mip_or_layer = mip;
    cmd.src_subres = layer;
    cmd.src_x = src_xy->x;
    cmd.src_y = src_xy->y;
    cmd.src_z = 0;
    cmd.dst_mip_or_layer = mip;
    cmd.dst_subres = layer;
    cmd.dst_x = dst_xy->x;
    cmd.dst_y = dst_xy->y;
    cmd.dst_z = 0;
    cmd.width = size->x;
    cmd.height = size->y;
    cmd.depth = 1;
    dx_submit_copy_texture_1404a60a0(host->cmd_list + 0x20, src_res, dst_res, &cmd);
    return true;
}

// 0x140493710 (432B)
DxResult* dx11_instance_init(Dx11InstanceState* inst,
                             DxResult* out,
                             const Dx11InstanceInitDesc* desc) {
    std::memcpy(inst->block_a, desc->block_a, sizeof(inst->block_a));
    std::memcpy(inst->block_b, desc->block_b, sizeof(inst->block_b));
    inst->flags_a = desc->flags_a;
    inst->flags_b = desc->flags_b;
    inst->user_ptr = desc->user_ptr;
    inst->d3d11_module = LoadLibraryW(L"d3d11.dll");
    if (!inst->d3d11_module) {
        DxResult err{};
        dx_hr_to_error_1404ca6f0(&err, GetLastError());
        dx_report_error_140474910(inst, out, 2, "pm_dx11::Instance::Init", err,
                                  "LoadLibrary(%s) Failed", "d3d11.dll");
        return out;
    }
    inst->create_device_fn = GetProcAddress(static_cast<HMODULE>(inst->d3d11_module), "D3D11CreateDevice");
    if (!inst->create_device_fn) {
        DxResult err{};
        dx_hr_to_error_1404ca6f0(&err, GetLastError());
        dx_report_error_140474910(inst, out, 2, "pm_dx11::Instance::Init", err,
                                  "GetProcAddress(%s) Failed", "D3D11CreateDevice");
        return out;
    }
    out->code = 0;
    out->hr = 0;
    return out;
}

// 0x1404B05D0 (426B)
DxResult* dx12_create_texture_resource(Dx12DeviceCreateTexHost* dev,
                                       DxResult* out,
                                       Dx12HeapNode** heap,
                                       const Dx12TextureCreateDesc* desc,
                                       std::uint8_t usage,
                                       Dx12TextureObject** out_tex) {
    Dx12TextureObject* tex = dx12_alloc_tex_obj_14049bb80(dev->allocator);
    dx12_init_tex_desc_140492f40(tex->desc, desc);
    std::uint8_t extra[16]{};
    std::uint8_t native_desc[96]{};
    DxResult tmp{};
    dx12_build_native_desc_1404b9f60(&tmp, native_desc, extra, desc, 1);
    if ((tmp.code & 0xFFu) == 0) {
        dx12_apply_tex_meta_1404c2460(dev, tex, extra);
        std::int32_t state = dx12_initial_state_1404b8a50(desc->format, usage);
        Dx12ClearValueDesc clear_val{};
        Dx12ClearValueDesc* clear_ptr = nullptr;
        if ((desc->flags & 4u) != 0) {
            clear_ptr = &clear_val;
            clear_val.dxgi_format = g_dxgi_format_table_1426c0600[desc->format];
            if ((dx_format_flags_1404d3510(desc->format) & 0x20u) != 0) {
                std::memcpy(&clear_val.data.ds.depth, desc->clear_value, 4);
                clear_val.data.ds.stencil = desc->clear_value[4];
            } else {
                std::memcpy(clear_val.data.rgba, desc->clear_value, 16);
            }
        }
        const std::uint64_t heap_gpu = (*heap)->gpu_base;
        dx12_commit_resource_1404c1e40(dev, &tmp, heap_gpu, heap, native_desc, &state, clear_ptr, tex);
        if ((tmp.code & 0xFFu) == 0) {
            out->code = 0;
            out->hr = 0;
            tex->gpu_va = heap_gpu + 0x18;
            *out_tex = tex;
            return out;
        }
    }
    *out = tmp;
    if (tex) {
        if (tex->heap_alloc) {
            dx12_release_heap_alloc_1404b4b50(dev->heap_pool, &tex->heap_handle);
        }
        if (tex->resource) {
            tex->resource->vtbl->release(tex->resource);
            tex->resource = nullptr;
        }
        dev->allocator->vtbl->free(dev->allocator, tex);
    }
    return out;
}

// 0x1404821A0 (421B)
DxResult* dx11_create_buffer_view_clone(Dx12DeviceCreateTexHost* dev,
                                        DxResult* out,
                                        const Dx11BufferViewDesc* desc,
                                        Dx11BufferViewClone** out_view) {
    void* mem = dev->allocator->vtbl->alloc(dev->allocator, sizeof(Dx11BufferViewClone), 8);
    Dx11BufferViewClone* view = static_cast<Dx11BufferViewClone*>(mem);
    if (view) {
        std::memset(view, 0, sizeof(*view));
    }
    Dx11BufferTarget* target = desc->target;
    Dx11RefCountedVtbl* native = nullptr;
    if (target && target->native_ptr) {
        native = *target->native_ptr;
        if (native) {
            native->add_ref(native);
        }
    }
    view->native_obj = native;
    if (target) {
        view->size = target->size;
        view->stride = target->stride;
    }
    *out_view = view;
    out->code = 0;
    out->hr = 0;
    return out;
}

} // namespace wow
