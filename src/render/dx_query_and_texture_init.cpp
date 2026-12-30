#include "wow/render.h"
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct DxAllocVtable {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
};

struct DxAllocator {
    const DxAllocVtable* vtable;
};

struct DxResult {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t detail;
};

struct DxQueryArray {
    std::uint32_t query_type;       // +0x00
    std::uint32_t pad04;            // +0x04
    void** items;                   // +0x08
    std::uint64_t count;            // +0x10
    std::uint64_t capacity;         // +0x18 (bit63 = non-owning)
};
static_assert(offsetof(DxQueryArray, items) == 0x08, "items offset");
static_assert(offsetof(DxQueryArray, count) == 0x10, "count offset");

struct DxOcclusionQueryPool {
    std::uint8_t kind;              // +0x00 (4=occlusion)
    std::uint8_t pad01[0x07];       // +0x01..+0x07
    void* arrays_raw[6];            // +0x08..+0x37 (2 arrays of stride 24)
    std::uint8_t fence_state[24];   // +0x38..+0x4F
};
static_assert(sizeof(DxOcclusionQueryPool) == 80, "DxOcclusionQueryPool size mismatch");

struct DxQueryPoolDesc {
    std::uint8_t kind;              // +0x00
    std::uint8_t pad01[0x03];       // +0x01..+0x03
    std::uint32_t count;            // +0x04
};

struct Dx11DeviceVtable {
    std::uint64_t pad00[24];
    std::int32_t (*create_query)(void* self, const std::uint32_t* desc, void** out_query);
    std::uint64_t padC8[14];
    std::int32_t (*get_device_removed_reason)(void* self);
};

struct Dx11Device {
    const Dx11DeviceVtable* vtable;
};

struct Dx12TexDeviceVtable {
    std::uint64_t pad00[25];
    void (*get_copyable_footprints)(void* self, const void* desc, std::uint32_t first,
                                    std::uint32_t count, std::uint64_t base_off, void* layouts,
                                    std::uint32_t* num_rows, std::uint64_t* row_sizes, std::uint64_t* total_bytes);
    std::uint64_t padD0[1];
    std::int32_t (*create_committed)(void* self, const void* heap_props, std::uint32_t heap_flags,
                                     const void* res_desc, std::uint32_t init_state,
                                     const void* clear_val, const void* iid, void** out_res);
    std::uint64_t padE0[2];
    std::int32_t (*create_reserved)(void* self, const void* res_desc, std::uint32_t init_state,
                                    const void* clear_val, const void* iid, void** out_res);
};

struct Dx12TexDevice {
    const Dx12TexDeviceVtable* vtable;
};

struct DxDevice {
    std::uint8_t pad00[0x10];       // +0x00..+0x0F
    DxAllocator* allocator;         // +0x10
    std::uint8_t pad18[0x40];       // +0x18..+0x57
    Dx11Device* dx11;               // +0x58
    std::uint64_t pad60;            // +0x60
    Dx12TexDevice* dx12;            // +0x68
    std::uint8_t pad70[0x38];       // +0x70..+0xA7
    std::uint64_t heap_mode_flag;   // +0xA8
    std::uint8_t padB0[0x268];      // +0xB0..+0x317
    std::uint8_t residency_mgr[8];  // +0x318 (792)
};
static_assert(offsetof(DxDevice, allocator) == 0x10, "allocator offset");
static_assert(offsetof(DxDevice, dx11) == 0x58, "dx11 offset");
static_assert(offsetof(DxDevice, dx12) == 0x68, "dx12 offset");
static_assert(offsetof(DxDevice, heap_mode_flag) == 0xA8, "heap_mode_flag offset");
static_assert(offsetof(DxDevice, residency_mgr) == 0x318, "residency_mgr offset");

struct DxTextureDesc {
    std::uint8_t pad00[0x04];       // +0x00..+0x03
    std::uint8_t flags;             // +0x04 (bit2=has clear val)
    std::uint8_t pad05[0x03];       // +0x05..+0x07
    std::uint8_t format;            // +0x08
    std::uint8_t pad09[0x23];       // +0x09..+0x2B
    std::uint8_t clear_data[16];    // +0x2C..+0x3B
    std::uint8_t pad3C[0x04];       // +0x3C..+0x3F
    std::uint8_t is_reserved;       // +0x40
};
static_assert(offsetof(DxTextureDesc, format) == 0x08, "format offset");
static_assert(offsetof(DxTextureDesc, clear_data) == 0x2C, "clear_data offset");
static_assert(offsetof(DxTextureDesc, is_reserved) == 0x40, "is_reserved offset");

struct DxTextureObj {
    void* resource;                 // +0x00
    std::uint8_t meta[16];          // +0x08..+0x17
    void* res_node_resource;        // +0x18 (slot 3)
    std::uint64_t res_node_bytes;   // +0x20 (slot 4)
    std::uint64_t res_node_pad;     // +0x28 (slot 5)
    std::uint8_t pad30[0x28];       // +0x30..+0x57
    void* res_node_ptr;             // +0x58 (slot 11)
};

struct Dx1112Hooks {
    void** (*grow_query_buf)(void* slot, std::uint64_t need);
    void (*free_query_buf)(void* ptr, const char* tag);
    void (*init_fence_state)(void* state, std::uint32_t count);
    const char* (*format_hr_dx11)(const char** out, std::uint32_t hr);
    const char* (*format_hr_dx12)(DxDevice* dev, void* buf, std::uint32_t hr);
    void (*report_err)(DxDevice* dev, DxResult* out, int sev, const char* fn, const char* hr_str, const char* fmt, const char* arg);
    void (*destroy_query_pool)(DxDevice* dev, DxOcclusionQueryPool* pool);
    void (*submit_async)(int prio, void* out_token, int count, void (*cb)(void*), void* job);
    void (*release_token)(void* token);
    void (*tex_async_cb)(void* job);
    void (*init_tex_meta)(void* meta, const DxTextureDesc* desc);
    DxResult (*build_res_desc)(void* out_desc, void* out_extra, const DxTextureDesc* desc, int flags);
    void (*apply_tex_flags)(DxDevice* dev, DxTextureObj* tex, const void* extra);
    std::uint32_t (*resolve_init_state)(std::uint8_t fmt, std::uint8_t usage);
    std::uint32_t (*get_format_flags)(std::uint32_t fmt);
    void (*register_residency)(void* mgr, void* node);
    const std::uint32_t* query_types;
    const std::uint32_t* dxgi_formats;
    const void* resource_iid;
};

// 0x140483200 (3003B) - pm_dx11::Device::CreateOcclusionQueryPool
DxResult* pm_dx11_create_occlusion_query_pool(DxDevice* dev, DxResult* out, const DxQueryPoolDesc* desc,
                                              DxOcclusionQueryPool** out_pool, const Dx1112Hooks& hooks) {
    auto* pool = static_cast<DxOcclusionQueryPool*>(dev->allocator->vtable->alloc(dev->allocator, sizeof(DxOcclusionQueryPool), 8));
    if (pool != nullptr) {
        std::memset(pool, 0, sizeof(*pool));
        pool->kind = 4;
    }

    for (std::uint32_t idx = 0; idx < 2; ++idx) {
        std::uint64_t need = desc->count;
        auto* arr = reinterpret_cast<DxQueryArray*>(pool->arrays_raw + idx * 3);
        std::uint32_t qdesc[2] = { hooks.query_types[idx], 0u };
        std::uint64_t cur = arr->count;

        if (need < cur) {
            if (arr->items != nullptr && cur > need) {
                arr->count = need;
            }
            cur = need;
        } else if (need > cur) {
            std::uint64_t cap = arr->capacity & 0x7FFFFFFFFFFFFFFFULL;
            if (need > cap) {
                void** new_buf = hooks.grow_query_buf(&arr->items, need);
                if (arr->items != nullptr) {
                    std::memcpy(new_buf, arr->items, static_cast<std::size_t>(arr->count) * sizeof(void*));
                }
                if ((arr->capacity & 0x8000000000000000ULL) == 0 && arr->items != nullptr) {
                    hooks.free_query_buf(arr->items, ".PEAUID3D11Query@@");
                }
                arr->items = new_buf;
                arr->capacity &= 0x7FFFFFFFFFFFFFFFULL;
            }
            for (std::uint64_t i = arr->count; i < need; ++i) {
                arr->items[i] = nullptr;
            }
            arr->count = need;
            cur = need;
        }

        for (std::uint64_t i = 0; i < cur; ++i) {
            std::int32_t hr = dev->dx11->vtable->create_query(dev->dx11, qdesc, &arr->items[i]);
            if (hr < 0) {
                if (hr == static_cast<std::int32_t>(0x887A0005u)) {
                    hr = dev->dx11->vtable->get_device_removed_reason(dev->dx11);
                }
                const char* hr_str = nullptr;
                hooks.format_hr_dx11(&hr_str, static_cast<std::uint32_t>(hr));
                hooks.report_err(dev, out, 2, "pm_dx11::Device::CreateOcclusionQueryPool",
                                 hr_str, "CreateQuery(%s) Failed", "Occlusion");
                hooks.destroy_query_pool(dev, pool);
                return out;
            }
        }
    }

    pool->kind = desc->kind;
    hooks.init_fence_state(pool->fence_state, desc->count);
    *out_pool = pool;
    out->code = 0;
    out->detail = 0;
    return out;
}

// 0x14049E210 (1341B) - pm_submit_texture_job
DxResult* pm_submit_texture_job(DxResult* out, DxAllocator* alloc, void* owner, int prio,
                                const std::uint8_t* desc_248, void* arg_a, void* arg_b,
                                const Dx1112Hooks& hooks) {
    std::uint32_t ptr_count = 0;
    const void* const* src_ptrs = nullptr;
    std::memcpy(&ptr_count, desc_248 + 176, sizeof(ptr_count));
    std::memcpy(&src_ptrs, desc_248 + 184, sizeof(src_ptrs));

    std::size_t total_sz = 280 + static_cast<std::size_t>(ptr_count) * sizeof(void*);
    auto* job = static_cast<std::uint8_t*>(alloc->vtable->alloc(alloc, total_sz, 16));
    if (job != nullptr) {
        std::memcpy(job, &alloc, sizeof(void*));
        std::memcpy(job + 8, &owner, sizeof(void*));
        std::memcpy(job + 16, desc_248, 248);
        std::memcpy(job + 264, &arg_a, sizeof(void*));
        std::memcpy(job + 272, &arg_b, sizeof(void*));
    }

    auto** copied_ptrs = reinterpret_cast<const void**>(job + 280);
    for (std::uint32_t i = 0; i < ptr_count; ++i) {
        copied_ptrs[i] = src_ptrs[i];
    }
    std::memcpy(job + 200, &copied_ptrs, sizeof(void*));

    std::uint8_t token[16]{};
    hooks.submit_async(prio, token, 2, hooks.tex_async_cb, job);
    hooks.release_token(token);
    out->code = 0;
    out->detail = 0;
    return out;
}

// 0x1404BAD80 (1151B) - pm_dx12::Device::InitTexture
DxResult* pm_dx12_init_texture(DxDevice* dev, DxResult* out, const DxTextureDesc* desc,
                               std::uint8_t usage, DxTextureObj* tex, bool track_residency,
                               const Dx1112Hooks& hooks) {
    hooks.init_tex_meta(tex->meta, desc);
    std::uint8_t res_desc[96]{};
    std::uint8_t extra[16]{};
    DxResult build_rc = hooks.build_res_desc(res_desc, extra, desc, 0);
    if ((build_rc.code & 0xFFu) != 0) {
        *out = build_rc;
        return out;
    }

    hooks.apply_tex_flags(dev, tex, extra);
    std::uint32_t init_state = hooks.resolve_init_state(desc->format, usage);

    struct ClearValue {
        std::uint32_t format;
        std::uint8_t value[16];
    };
    ClearValue cv{};
    const void* cv_ptr = nullptr;
    if ((desc->flags & 4u) != 0) {
        cv.format = hooks.dxgi_formats[desc->format];
        if ((hooks.get_format_flags(desc->format) & 0x20u) != 0) {
            std::memcpy(cv.value, desc->clear_data, 5);
        } else {
            std::memcpy(cv.value, desc->clear_data, 16);
        }
        cv_ptr = &cv;
    }

    if (desc->is_reserved != 0) {
        std::int32_t hr = dev->dx12->vtable->create_reserved(dev->dx12, res_desc, init_state, cv_ptr, hooks.resource_iid, &tex->resource);
        if (hr < 0) {
            std::uint8_t err_buf[64]{};
            const char* hr_str = hooks.format_hr_dx12(dev, err_buf, static_cast<std::uint32_t>(hr));
            hooks.report_err(dev, out, 2, "pm_dx12::Device::InitTexture", hr_str, "CreateReservedResource Failed", nullptr);
            return out;
        }
    } else {
        struct HeapProps {
            std::uint32_t type;
            std::uint32_t cpu_page;
            std::uint32_t mem_pool;
            std::uint32_t creation_node;
            std::uint32_t visible_node;
        };
        HeapProps hp{ 1u, 0u, 0u, 1u, 1u };
        std::uint32_t heap_flags = (dev->heap_mode_flag != 0) ? 0x1000u : 0u;
        std::int32_t hr = dev->dx12->vtable->create_committed(
            dev->dx12, &hp, heap_flags, res_desc, init_state, cv_ptr, hooks.resource_iid, &tex->resource);
        if (hr < 0) {
            std::uint8_t err_buf[64]{};
            const char* hr_str = hooks.format_hr_dx12(dev, err_buf, static_cast<std::uint32_t>(hr));
            hooks.report_err(dev, out, 2, "pm_dx12::Device::InitTexture", hr_str, "CreateCommittedResource Failed", nullptr);
            return out;
        }
    }

    if (track_residency) {
        std::uint64_t total_bytes = 0;
        dev->dx12->vtable->get_copyable_footprints(dev->dx12, res_desc, 0, 1, 0, nullptr, nullptr, nullptr, &total_bytes);
        tex->res_node_resource = tex->resource;
        tex->res_node_bytes = total_bytes;
        tex->res_node_pad = 0;
        hooks.register_residency(dev->residency_mgr, &tex->res_node_resource);
        tex->res_node_ptr = &tex->res_node_resource;
    }

    out->code = 0;
    out->detail = 0;
    return out;
}

} // namespace

} // namespace wow::render
