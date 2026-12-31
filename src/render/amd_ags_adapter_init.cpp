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

namespace wow {

static constexpr std::uint32_t kAgsAbiVersion = 25165824u; // 0x01800000
static constexpr std::size_t kAgsContextBytes = 1064u;
static constexpr std::size_t kAdlAdapterStride = 1572u;
static constexpr std::size_t kAgsGpuInfoStride = 120u;
static constexpr std::size_t kDisplayDeviceABytes = 424u;

struct AgsAllocator {
    void* (*alloc)(std::size_t bytes);
    void (*free)(void* ptr);
};

struct AgsGpuInfo {
    const char* adapter_string;     // +0x00
    std::int32_t arch_version;      // +0x08
    std::uint32_t flags;            // +0x0C
    std::int32_t vendor_id;         // +0x10
    std::int32_t device_id;         // +0x14
    std::int32_t revision_id;       // +0x18
    std::int32_t num_cus;           // +0x1C
    std::int32_t num_wgps;          // +0x20
    std::int32_t local_memory_kb;   // +0x24
    std::uint8_t pad28[0x30];
    std::uint64_t core_clock_lo;    // +0x58
    std::uint64_t core_clock_hi;    // +0x60
    std::uint8_t pad68[0x08];
    std::int32_t adl_adapter_index; // +0x70
    std::int32_t pad74;
};
static_assert(sizeof(AgsGpuInfo) == kAgsGpuInfoStride, "AgsGpuInfo size");

struct AdlAdapterRecord {
    std::int32_t size;
    std::int32_t adapter_index;     // +0x04
    char udid[256];                 // +0x08
    std::int32_t bus_number;        // +0x108
    std::int32_t device_number;     // +0x10C
    std::int32_t function_number;   // +0x110
    std::int32_t vendor_id;         // +0x114
    char adapter_name[256];         // +0x118
    char display_name[256];         // +0x218
    std::int32_t reserved_318;      // +0x318
    std::int32_t present;           // +0x31C
    std::uint8_t pad320[0x304];
};
static_assert(sizeof(AdlAdapterRecord) == kAdlAdapterStride, "AdlAdapterRecord size");
static_assert(offsetof(AdlAdapterRecord, bus_number) == 0x108, "bus_number");
static_assert(offsetof(AdlAdapterRecord, display_name) == 0x218, "display_name");
static_assert(offsetof(AdlAdapterRecord, present) == 0x31C, "present");

struct AgsContext {
    void* adl_dll;                  // +0x000
    void* adl_ctx;                  // +0x008
    std::uint32_t (*adl_main_create)(void* (*alloc_cb)(std::size_t), std::int32_t enum_connected, void** out_ctx);
    void* slot18;
    void (*adl_get_num_adapters)(void* adl_ctx, std::int32_t* out_count);
    std::uint32_t (*adl_get_adapter_info)(void* adl_ctx, AdlAdapterRecord** out_info);
    std::uint32_t (*adl_get_crossfire_caps)(void* adl_ctx, std::uint32_t idx, std::uint32_t flag, void** out_caps);
    void* slot38;
    void* slot40;
    std::uint32_t (*adl_get_gfx_info)(void* adl_ctx, std::uint32_t idx, void* out_info, std::int64_t param);
    void* slot50;
    std::uint32_t (*adl_get_adapter_active)(void* adl_ctx, std::uint32_t idx, std::int32_t* out_a, std::int32_t* out_b);
    std::uint8_t pad60[0x1A8];
    std::uint8_t driver_ver[0x100]; // +0x208
    std::uint8_t radeon_ver[0x100]; // +0x308
    AgsGpuInfo* gpu_infos;          // +0x408
    std::int32_t gpu_count;         // +0x410
    std::int32_t pad414;
    AdlAdapterRecord* adl_infos;    // +0x418
    std::int32_t adl_count;         // +0x420
    std::int32_t pad424;
};
static_assert(sizeof(AgsContext) == kAgsContextBytes, "AgsContext size");
static_assert(offsetof(AgsContext, adl_infos) == 0x418, "adl_infos");
static_assert(offsetof(AgsContext, adl_count) == 0x420, "adl_count");

struct AgsGpuInfoOut {
    const void* driver_version;
    const void* radeon_version;
    std::int32_t num_devices;
    std::int32_t pad14;
    AgsGpuInfo* devices;
};

struct DisplayDeviceA {
    std::uint32_t cb;
    char device_name[32];
    char device_string[128];
    std::uint32_t state_flags;
    char tail[256];
};
static_assert(sizeof(DisplayDeviceA) == kDisplayDeviceABytes, "DisplayDeviceA size");
static_assert(offsetof(DisplayDeviceA, state_flags) == 0xA4, "state_flags");

struct D3dkmtAdapterInfo {
    std::uint32_t handle;
    std::uint32_t pad[4];
};
static_assert(sizeof(D3dkmtAdapterInfo) == 20, "D3dkmtAdapterInfo size");

struct D3dkmtEnumAdapters {
    std::int32_t count;
    D3dkmtAdapterInfo adapters[16];
};

struct D3dkmtQueryAdapterInfo {
    std::uint32_t adapter_handle;
    std::uint32_t type;
    void* private_driver_data;
    std::uint64_t private_driver_data_size;
};

struct ComObjVtbl {
    std::int32_t (*query_interface)(void* self, const void* riid, void** out_obj);
    void* add_ref;
    std::uint32_t (*release)(void* self);
};

struct DxgiAdapterVtbl {
    ComObjVtbl base;
    void* slots[7];
    std::int32_t (*get_desc)(void* self, void* out_desc);
};

struct D3d11DeviceVtbl {
    ComObjVtbl base;
    void* slots[30];
    std::int32_t (*check_feature_support)(void* self, std::int32_t feature, void* data, std::uint32_t size);
};

struct DxgiAdapterObj {
    DxgiAdapterVtbl* vtbl;
};

struct D3d11DeviceObj {
    D3d11DeviceVtbl* vtbl;
};

struct GpuTierTarget {
    std::uint8_t pad0[0x1A];
    std::uint8_t tier;              // +0x1A
    std::uint8_t pad1[0xBD];
    DxgiAdapterObj* adapter;        // +0xD8
};
static_assert(offsetof(GpuTierTarget, tier) == 0x1A, "tier");
static_assert(offsetof(GpuTierTarget, adapter) == 0xD8, "adapter");

extern void* ags_alloc_zero_1404f7b30(std::size_t bytes); // 0x1404F8730
extern void* ags_load_adl_dll_1404fa030(const char* primary, const char* fallback); // 0x1404FAC30
extern std::uint32_t ags_resolve_adl_procs_1404f7cc0(AgsContext* ctx); // 0x1404F88C0
extern void* ags_adl_alloc_cb_1404f7ac0(std::size_t bytes); // 0x1404F86C0
extern void ags_sort_indices_1404fa6d0(std::int32_t* begin, std::int32_t* end, std::int32_t count, const AdlAdapterRecord* infos); // 0x1404FB2D0
extern void ags_release_caps_1404f7ae0(void** caps); // 0x1404F86E0
extern void ags_populate_versions_1404f9f50(AgsContext* ctx); // 0x1404FAB50
extern void ags_populate_displays_1404fb610(AgsContext* ctx); // 0x1404FC210
extern void ags_populate_extra_1404fbc40(AgsContext* ctx); // 0x1404FC840
extern const void* const kD3d11Device2Iid_1426bf858; // 0x1426BF858

static void* (*g_ags_alloc)(std::size_t) = nullptr;
static void (*g_ags_free)(void*) = nullptr;

static std::int32_t parse_hex_tag(const char* haystack, const char* tag, std::size_t digits) {
    if (!haystack) {
        return 0;
    }
    const char* hit = std::strstr(haystack, tag);
    if (!hit) {
        return 0;
    }
    char buf[8]{};
    const std::size_t n = (digits < 7) ? digits : 7;
    std::memcpy(buf, hit + 4, n);
    buf[n] = '\0';
    return std::strtol(buf, nullptr, 16);
}

// 0x1404FBEC8 (784B)
void ags_enumerate_adapters(AgsContext* ctx) {
    ctx->gpu_count = 0;
    ctx->adl_get_num_adapters(ctx->adl_ctx, &ctx->adl_count);
    if (ctx->adl_count > 0 && ctx->adl_get_adapter_info(ctx->adl_ctx, &ctx->adl_infos) == 0) {
        const std::size_t alloc_bytes = kAgsGpuInfoStride * static_cast<std::size_t>(ctx->adl_count);
        ctx->gpu_infos = static_cast<AgsGpuInfo*>(ags_alloc_zero_1404f7b30(alloc_bytes));
        if (ctx->adl_infos && ctx->gpu_infos) {
            std::memset(ctx->gpu_infos, 0, alloc_bytes);
            const std::size_t idx_count = static_cast<std::size_t>(ctx->adl_count);
            std::int32_t* indices = static_cast<std::int32_t*>(std::malloc(idx_count * sizeof(std::int32_t)));
            if (indices) {
                std::int32_t valid = 0;
                for (std::int32_t i = 0; i < ctx->adl_count; ++i) {
                    if (ctx->adl_infos[i].present != 0) {
                        indices[valid++] = i;
                    }
                }
                ags_sort_indices_1404fa6d0(indices, indices + valid, valid, ctx->adl_infos);
                std::int64_t prev_bdf = -1;
                for (std::int32_t i = 0; i < valid; ++i) {
                    const std::int32_t adl_idx = indices[i];
                    const AdlAdapterRecord* rec = &ctx->adl_infos[adl_idx];
                    const std::int64_t bdf = static_cast<std::int64_t>(rec->bus_number) |
                                             (static_cast<std::int64_t>(rec->device_number) << 32);
                    if (bdf != prev_bdf) {
                        prev_bdf = bdf;
                        ctx->gpu_infos[ctx->gpu_count++].adl_adapter_index = adl_idx;
                    }
                }
                std::free(indices);
            }
        }
    }

    for (std::int32_t i = 0; i < ctx->gpu_count; ++i) {
        AgsGpuInfo* gpu = &ctx->gpu_infos[i];
        const AdlAdapterRecord* rec = &ctx->adl_infos[gpu->adl_adapter_index];
        gpu->flags &= ~7u;
        gpu->arch_version = 0;
        gpu->adapter_string = rec->adapter_name;
        gpu->vendor_id = parse_hex_tag(rec->udid, "VEN_", 4);
        gpu->device_id = parse_hex_tag(rec->udid, "DEV_", 4);
        gpu->revision_id = parse_hex_tag(rec->udid, "REV_", 2);
        gpu->num_cus = 0;
        gpu->num_wgps = 0;
        gpu->local_memory_kb = 0;
        if (ctx->adl_get_crossfire_caps) {
            void* caps = nullptr;
            if (ctx->adl_get_crossfire_caps(ctx->adl_ctx, static_cast<std::uint32_t>(gpu->adl_adapter_index), 0, &caps) == 0 && caps) {
                const std::uint8_t* raw = static_cast<const std::uint8_t*>(caps);
                if ((raw[1572] & raw[1576] & 1u) != 0) {
                    gpu->flags |= 4u;
                }
                ags_release_caps_1404f7ae0(&caps);
            }
        }
    }
}

// 0x1404F8E00 (637B)
std::uint32_t ags_initialize(std::uint32_t version,
                             const AgsAllocator* custom_alloc,
                             AgsContext** out_ctx,
                             AgsGpuInfoOut* out_info) {
    if (version != kAgsAbiVersion || !out_ctx) {
        return 2;
    }
    if (custom_alloc && custom_alloc->alloc && custom_alloc->free) {
        g_ags_alloc = custom_alloc->alloc;
        g_ags_free = custom_alloc->free;
    }
    AgsContext* ctx = static_cast<AgsContext*>(g_ags_alloc ? g_ags_alloc(kAgsContextBytes) : std::malloc(kAgsContextBytes));
    *out_ctx = ctx;
    if (!ctx) {
        return 3;
    }
    std::memset(ctx, 0, kAgsContextBytes);
    ctx->adl_dll = ags_load_adl_dll_1404fa030("atiadlxx.dll", "atiadlxy.dll");
    if (!ctx->adl_dll) {
        *out_ctx = nullptr;
        if (g_ags_free) g_ags_free(ctx); else std::free(ctx);
        return 6;
    }
    const std::uint32_t resolve_rc = ags_resolve_adl_procs_1404f7cc0(ctx);
    if (resolve_rc != 0) {
        *out_ctx = nullptr;
        if (g_ags_free) g_ags_free(ctx); else std::free(ctx);
        return resolve_rc;
    }
    if (ctx->adl_main_create(ags_adl_alloc_cb_1404f7ac0, 1, &ctx->adl_ctx) != 0) {
        *out_ctx = nullptr;
        if (g_ags_free) g_ags_free(ctx); else std::free(ctx);
        return 8;
    }
    SetEnvironmentVariableW(L"ADL_4KWORKAROUND_CANCEL", L"TRUE");
    ags_enumerate_adapters(ctx);

    DISPLAY_DEVICEA dd{};
    dd.cb = static_cast<DWORD>(sizeof(DISPLAY_DEVICEA));
    DWORD dev_idx = 0;
    bool found_primary = false;
    while (EnumDisplayDevicesA(nullptr, dev_idx++, &dd, 0) != 0) {
        if ((dd.StateFlags & 4u) != 0) {
            found_primary = true;
            break;
        }
    }
    if (found_primary) {
        for (std::int32_t i = 0; i < ctx->adl_count; ++i) {
            const AdlAdapterRecord* adl = &ctx->adl_infos[i];
            if (std::strcmp(adl->display_name, dd.DeviceName) == 0) {
                for (std::int32_t j = 0; j < ctx->gpu_count; ++j) {
                    const AdlAdapterRecord* g = &ctx->adl_infos[ctx->gpu_infos[j].adl_adapter_index];
                    if (g->bus_number == adl->bus_number && g->device_number == adl->device_number) {
                        ctx->gpu_infos[j].flags |= 2u;
                        break;
                    }
                }
            }
        }
    }
    if (out_info) {
        out_info->driver_version = ctx->driver_ver;
        out_info->radeon_version = ctx->radeon_ver;
        out_info->devices = ctx->gpu_infos;
        out_info->num_devices = ctx->gpu_count;
        ags_populate_versions_1404f9f50(ctx);
        ags_populate_displays_1404fb610(ctx);
        ags_populate_extra_1404fbc40(ctx);
    }
    return 0;
}

// 0x1404FC6CE (711B)
std::uint8_t ags_query_d3dkmt_adapter_info(const AgsContext* ctx, AgsGpuInfo* gpu) {
    std::uint8_t matched = 0;
    HMODULE gdi = LoadLibraryA("gdi32.dll");
    if (gdi) {
        using EnumFn = std::int32_t (*)(D3dkmtEnumAdapters*);
        using QueryFn = std::uint32_t (*)(D3dkmtQueryAdapterInfo*);
        EnumFn enum_fn = reinterpret_cast<EnumFn>(GetProcAddress(gdi, "D3DKMTEnumAdapters"));
        QueryFn query_fn = reinterpret_cast<QueryFn>(GetProcAddress(gdi, "D3DKMTQueryAdapterInfo"));
        D3dkmtEnumAdapters adapters{};
        if (enum_fn && query_fn && enum_fn(&adapters) >= 0) {
            const AdlAdapterRecord* rec = &ctx->adl_infos[gpu->adl_adapter_index];
            for (std::int32_t i = 0; i < adapters.count; ++i) {
                std::uint8_t luid_buf[24]{};
                D3dkmtQueryAdapterInfo ql{};
                ql.adapter_handle = adapters.adapters[i].handle;
                ql.type = 3;
                ql.private_driver_data = luid_buf;
                ql.private_driver_data_size = 24;
                if (query_fn(&ql) == 0) {
                    std::memcpy(&gpu->core_clock_lo, luid_buf, 8);
                    std::memcpy(&gpu->core_clock_hi, luid_buf + 8, 8);
                }
                std::uint8_t hdr_buf[608]{};
                D3dkmtQueryAdapterInfo qk{};
                qk.adapter_handle = adapters.adapters[i].handle;
                qk.type = 0;
                qk.private_driver_data = hdr_buf;
                qk.private_driver_data_size = 608;
                if (query_fn(&qk) == 0xC0000023u) {
                    static constexpr std::size_t kEntryBytes = 14848u;
                    std::uint32_t entry_count = 1;
                    std::uint8_t* dyn_buf = static_cast<std::uint8_t*>(std::calloc(1, 2400u + kEntryBytes));
                    if (dyn_buf) {
                        qk.private_driver_data = dyn_buf;
                        qk.private_driver_data_size = 17248u;
                        std::uint32_t rc = query_fn(&qk);
                        std::memcpy(&entry_count, dyn_buf + 8, 4);
                        if (entry_count > 1) {
                            const std::uint32_t total = entry_count * static_cast<std::uint32_t>(kEntryBytes) + 2400u;
                            std::uint8_t* big_buf = static_cast<std::uint8_t*>(std::calloc(1, total));
                            if (big_buf) {
                                std::free(dyn_buf);
                                dyn_buf = big_buf;
                                qk.private_driver_data = dyn_buf;
                                qk.private_driver_data_size = total;
                                rc = query_fn(&qk);
                                std::memcpy(&entry_count, dyn_buf + 8, 4);
                            }
                        }
                        if (rc == 0) {
                            const std::uint8_t* entries = dyn_buf + 0x11F4;
                            for (std::uint32_t e = 0; e < entry_count; ++e) {
                                const std::uint8_t* ent = entries + e * kEntryBytes;
                                std::uint32_t bdf = 0;
                                std::memcpy(&bdf, ent, 4);
                                if ((bdf & 0xFFu) == static_cast<std::uint32_t>(rec->bus_number) &&
                                    (bdf >> 13) == static_cast<std::uint32_t>(rec->function_number) &&
                                    ((bdf >> 8) & 0x1Fu) == static_cast<std::uint32_t>(rec->device_number)) {
                                    std::uint32_t gen = 0;
                                    std::uint32_t rev = 0;
                                    std::memcpy(&gen, ent + 23 * 16, 4);
                                    std::memcpy(&rev, ent + 23 * 16 + 4, 4);
                                    if (gen < 110u || gen > 143u) {
                                        std::free(dyn_buf);
                                        FreeLibrary(gdi);
                                        goto active_fallback;
                                    }
                                    if (gen == 110u) {
                                        gpu->arch_version = 2;
                                    } else if (gen >= 120u && gen <= 135u && ((32801u >> (gen - 120u)) & 1u) != 0) {
                                        gpu->arch_version = 3;
                                    } else if (gen == 140u) {
                                        gpu->arch_version = 4;
                                    } else if (gen == 130u) {
                                        gpu->arch_version = (rev < 80u) ? 4 : 5;
                                    } else if (gen == 141u || gen == 142u) {
                                        gpu->arch_version = 6;
                                    } else if (gen == 143u) {
                                        gpu->arch_version = ((rev - 40u) <= 0xA7u) ? 8 : 7;
                                    } else {
                                        gpu->arch_version = 0;
                                    }
                                    if (gen >= 125u && gen <= 142u && ((132097u >> (gen - 125u)) & 1u) != 0) {
                                        gpu->flags |= 1u;
                                    }
                                    matched = 1;
                                    break;
                                }
                            }
                        }
                        std::free(dyn_buf);
                        if (matched) {
                            break;
                        }
                    }
                }
            }
        }
        FreeLibrary(gdi);
    }
active_fallback:
    if ((gpu->flags & 1u) == 0 && ctx->adl_get_adapter_active) {
        std::int32_t active_a = 0;
        std::int32_t active_b = 0;
        if (ctx->adl_get_adapter_active(ctx->adl_ctx, static_cast<std::uint32_t>(gpu->adl_adapter_index),
                                        &active_a, &active_b) == 0) {
            if (((active_a & active_b) & 1) == 0) {
                gpu->flags |= 1u;
            }
        }
    }
    return matched;
}

// 0x1404D0350 (670B)
void dx11_probe_gpu_tier(std::int64_t reserved, GpuTierTarget* target) {
    (void)reserved;
    DxgiAdapterObj* adapter = target->adapter;
    std::uint8_t tier = 2;
    std::uint8_t desc[312]{};
    if (adapter->vtbl->get_desc(adapter, desc) >= 0) {
        std::uint64_t dedicated_vram = 0;
        std::memcpy(&dedicated_vram, desc + 0x110, 8);
        if (dedicated_vram > 0x20000000ULL) {
            tier = 3;
        }
    }
    D3d11DeviceObj* dev = nullptr;
    D3d11DeviceObj* dev2 = nullptr;
    D3d11DeviceObj* ctx = nullptr;
    HMODULE mod = LoadLibraryW(L"d3d11.dll");
    if (mod) {
        using CreateDeviceFn = std::int32_t (*)(void*, std::int32_t, void*, std::uint32_t,
                                                const void*, std::uint32_t, std::int32_t,
                                                D3d11DeviceObj**, void*, D3d11DeviceObj**);
        CreateDeviceFn create_fn = reinterpret_cast<CreateDeviceFn>(GetProcAddress(mod, "D3D11CreateDevice"));
        if (create_fn && create_fn(adapter, 0, nullptr, 0, nullptr, 0, 7, &dev, nullptr, &ctx) >= 0) {
            void* raw_dev2 = nullptr;
            if (dev->vtbl->base.query_interface(dev, &kD3d11Device2Iid_1426bf858, &raw_dev2) >= 0) {
                dev2 = static_cast<D3d11DeviceObj*>(raw_dev2);
                std::uint32_t opts[8]{};
                if (dev2->vtbl->check_feature_support(dev2, 14, opts, sizeof(opts)) >= 0 && opts[7] == 0) {
                    tier = 3;
                }
            }
        }
        if (dev) dev->vtbl->base.release(dev);
        if (dev2) dev2->vtbl->base.release(dev2);
        if (ctx) ctx->vtbl->base.release(ctx);
        FreeLibrary(mod);
    }
    target->tier = tier;
}

} // namespace wow
