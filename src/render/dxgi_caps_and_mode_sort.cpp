#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct D3d12CapsDeviceVtable {
    std::uint64_t pad00[13];
    std::int32_t (*check_feature_support)(void* self, std::uint32_t feature,
                                          void* data, std::uint32_t size); // +104
};

struct D3d12CapsDevice {
    const D3d12CapsDeviceVtable* vtable;
};

struct DxgiAdapterCapsVtable {
    std::uint64_t pad00[14];
    std::int32_t (*query_video_mem)(void* self, std::uint32_t node, std::uint32_t group,
                                    void* out_info); // +112
};

struct DxgiAdapterCapsObj {
    const DxgiAdapterCapsVtable* vtable;
};

struct DxgiAdapter3Vtable {
    std::uint64_t pad00[3];
    std::int32_t (*query_video_mem)(void* self, std::uint32_t node, std::uint32_t group,
                                    void* out_info); // +24
};

struct DxgiAdapter3Obj {
    const DxgiAdapter3Vtable* vtable;
};

struct CapsCallbackVtable {
    std::uint64_t pad00[3];
    std::int32_t (*commit_caps)(void* self, void* caps); // +24
};

struct CapsCallbackObj {
    const CapsCallbackVtable* vtable;
};

struct CapsAdapterInput {
    std::uint64_t adapter_key;      // +0x00
    std::uint64_t pad08;            // +0x08
    DxgiAdapterCapsObj* adapter;    // +0x10 (16)
    std::uint64_t pad18;            // +0x18
    D3d12CapsDevice* device;        // +0x20 (32)
    DxgiAdapter3Obj* adapter3;      // +0x28 (40)
    std::uint64_t dev1;             // +0x30 (48)
    std::uint64_t dev2;             // +0x38 (56)
    std::uint64_t dev3;             // +0x40 (64)
    std::uint64_t pad48;            // +0x48
    std::uint64_t dev4;             // +0x50 (80)
    std::uint64_t dev5;             // +0x58 (88)
    std::uint64_t dev6;             // +0x60 (96)
    std::uint64_t pad68;            // +0x68
    std::uint64_t dev7;             // +0x70 (112)
    CapsCallbackObj* sink;          // +0x78 (120)
};

struct CapsDriverCtx {
    std::uint8_t pad00[0x20];
    std::uint64_t mem_query_ctx;    // +0x20 (32)
    std::uint8_t pad28[0x48];
    std::uint64_t adapter_mgr;      // +0x70 (112)
    std::uint8_t pad78[0x38];
    std::uint32_t flags;            // +0xB0 (176)
};

struct CapsOutHeader {
    std::uint8_t pad00[16];
    std::uint8_t version_lo;        // +0x10 (v4+0)
    std::uint8_t version_hi;        // +0x11
    std::uint16_t vendor_id;        // +0x12 (v4+2)
    std::uint16_t device_id;        // +0x14 (v4+4)
    std::uint8_t id_rest[6];        // +0x16..+0x1B
};

struct DeviceCapsPayload {
    std::uint16_t header;           // +0x00 (259)
    std::uint16_t vendor_id;        // +0x02
    std::uint16_t device_id;        // +0x04
    std::uint8_t subsys_part[6];    // +0x06..+0x0B
    std::uint8_t pad0C[0xB0];       // +0x0C..+0xBB
    std::uint32_t max_nodes;        // +0xBC (188)
    std::uint32_t feature_flags0;   // +0xC0 (192)
    std::uint8_t padC4[0x11];       // +0xC4..+0xD4
    std::uint8_t max_sm_enum;       // +0xD5 (213)
    std::uint8_t padD6[0x04];       // +0xD6..+0xD9
    std::uint16_t feature_word;     // +0xDA (218)
    std::uint8_t sm_flags[8];       // +0xDC..+0xE3 (220..227)
    std::uint8_t padE4[0x23];       // +0xE4..+0x106
    std::uint8_t supports_base;     // +0x107 (263)
    std::uint32_t limits[4];        // +0x108 (264..279)
    std::uint32_t dedicated_vram;   // +0x118 (280)
    std::uint32_t max_tex1d;        // +0x11C (284)
    std::uint32_t max_tex2d;        // +0x120 (288)
    std::uint32_t max_tex3d;        // +0x124 (292)
    std::uint32_t max_cube;         // +0x128 (296)
    std::uint32_t max_arr_2d;       // +0x12C (300)
    std::uint32_t max_arr_3d;       // +0x130 (304)
    std::uint32_t max_cb_elems;     // +0x134 (308)
    std::uint32_t max_buf_elems;    // +0x138 (312)
    std::uint32_t vram_copy1;       // +0x13C (316)
    std::uint32_t vram_copy2;       // +0x140 (320)
    std::uint32_t max_rt_count;     // +0x144 (324)
    std::uint32_t max_ds_count;     // +0x148 (328)
    std::uint32_t max_uav_count;    // +0x14C (332)
    std::uint32_t max_srv_count;    // +0x150 (336)
    std::uint32_t max_cbv_count;    // +0x154 (340)
    std::uint32_t max_samplers;     // +0x158 (344)
    std::uint32_t max_vs_in;        // +0x15C (348)
    std::uint32_t max_vs_out;       // +0x160 (352)
    std::uint32_t max_patch;        // +0x164 (356)
    std::uint32_t max_gs_in;        // +0x168 (360)
    std::uint32_t max_gs_out;       // +0x16C (364)
    std::uint32_t max_gs_verts;     // +0x170 (368)
    std::uint32_t max_hs_out;       // +0x174 (372)
    std::uint32_t max_ds_in;        // +0x178 (376)
    std::uint32_t max_ts_factor;    // +0x17C (380)
    std::uint32_t max_cs_shared;    // +0x180 (384)
    std::uint32_t max_cs_groups[2]; // +0x184 (388..395)
    std::uint32_t max_cs_x;         // +0x18C (396)
    std::uint32_t max_cs_y;         // +0x190 (400)
    std::uint32_t max_cs_z;         // +0x194 (404)
    std::uint64_t wave_info;        // +0x198 (408)
    std::uint32_t max_aniso;        // +0x1A0 (416)
    std::uint32_t max_vp_w;         // +0x1A4 (420)
    std::uint32_t max_vp_h;         // +0x1A8 (424)
    std::int32_t vp_min_x;          // +0x1AC (428)
    std::int32_t vp_max_x;          // +0x1B0 (432)
    std::int32_t vp_min_y;          // +0x1B4 (436)
    std::uint64_t lod_bias;         // +0x1B8 (440)
    std::uint8_t resource_tier;     // +0x1C0 (448)
    std::uint8_t tiled_tier;        // +0x1C1 (449)
    std::uint8_t conservative_tier; // +0x1C2 (450)
    std::uint8_t bind_tier;         // +0x1C3 (451)
    std::uint8_t vrs_tier;          // +0x1C4 (452)
    std::uint8_t mesh_tier;         // +0x1C5 (453)
    std::uint8_t sampler_fb_tier;   // +0x1C6 (454)
    std::uint8_t extra_word[2];     // +0x1C7..+0x1C8 (455..456)
    std::uint8_t pad1C9[3];         // +0x1C9..+0x1CB
    std::uint32_t caps_bits0;       // +0x1CC (460)
    std::uint32_t caps_bits1;       // +0x1D0 (464)
};
static_assert(offsetof(DeviceCapsPayload, max_nodes) == 188, "max_nodes");
static_assert(offsetof(DeviceCapsPayload, dedicated_vram) == 280, "dedicated_vram");
static_assert(offsetof(DeviceCapsPayload, caps_bits0) == 460, "caps_bits0");
static_assert(offsetof(DeviceCapsPayload, caps_bits1) == 464, "caps_bits1");

struct DisplayModeEntry {
    std::uint32_t width;            // +0x00
    std::uint32_t height;           // +0x04
    std::int32_t refresh_num;       // +0x08
    std::int32_t refresh_den;       // +0x0C
    std::int32_t format;            // +0x10
    std::int32_t scanline;          // +0x14
    std::int32_t scaling;           // +0x18
};
static_assert(sizeof(DisplayModeEntry) == 28, "DisplayModeEntry size");

struct CapsSortHooks {
    void (*init_adapter_id)(std::uint64_t mgr, DeviceCapsPayload* out);
    bool (*has_shader_model_override)();
    void (*calc_vram_budget)(std::uint64_t ctx, std::uint64_t* out_bytes, std::uint64_t adapter_key,
                             const void* local_info, const void* nonlocal_info, bool flag);
    DisplayModeEntry* (*median3)(DisplayModeEntry* a, DisplayModeEntry* b, DisplayModeEntry* c,
                                 std::uint8_t asc);
    void (*heapsort_modes)(DisplayModeEntry* first, DisplayModeEntry* last, std::uint8_t asc);
    void (*finish_modes)(DisplayModeEntry* first, DisplayModeEntry* last, std::uint8_t asc);
    const std::uint32_t* feature_levels;
    const std::uint32_t* scaling_prio;
};

static CapsSortHooks g_hooks = {};

static float refresh_hz(const DisplayModeEntry& m) {
    float v = static_cast<float>(m.refresh_num);
    if (m.refresh_den) {
        v /= static_cast<float>(m.refresh_den);
    }
    return v;
}

static bool mode_less(const DisplayModeEntry& a, const DisplayModeEntry& b) {
    if (a.format != b.format) return a.format < b.format;
    if (a.width != b.width) return a.width < b.width;
    if (a.height != b.height) return a.height < b.height;
    const float ra = refresh_hz(a);
    const float rb = refresh_hz(b);
    if (ra != rb) return ra < rb;
    if (a.scaling < 3 && b.scaling < 3) {
        const std::uint32_t pa = g_hooks.scaling_prio[a.scaling];
        const std::uint32_t pb = g_hooks.scaling_prio[b.scaling];
        if (pa != pb) return pa < pb;
    }
    return a.scanline < b.scanline;
}

static bool mode_ge(const DisplayModeEntry& a, const DisplayModeEntry& b) {
    return !mode_less(a, b);
}

static void swap_modes(DisplayModeEntry& a, DisplayModeEntry& b) {
    const DisplayModeEntry tmp = a;
    a = b;
    b = tmp;
}

static void insertion_sort_modes(DisplayModeEntry* first, DisplayModeEntry* last) {
    for (DisplayModeEntry* cur = first + 1; cur < last; ++cur) {
        const DisplayModeEntry val = *cur;
        DisplayModeEntry* hole = cur;
        while (hole > first && mode_less(val, *(hole - 1))) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

} // namespace

// 0x1404CF8D0 (957B) - pm_dx12::Device::PopulateCaps
std::int32_t dx12_populate_caps(CapsDriverCtx* driver, const void* adapter_desc,
                                const CapsAdapterInput* input, CapsOutHeader* out_hdr) {
    auto* caps = reinterpret_cast<DeviceCapsPayload*>(reinterpret_cast<std::uint8_t*>(out_hdr) + 16);
    caps->header = 259;
    std::memcpy(&caps->vendor_id, static_cast<const std::uint8_t*>(adapter_desc) + 16, 10);
    g_hooks.init_adapter_id(driver->adapter_mgr, caps);

    struct FeatureLevelData {
        std::uint32_t count;
        const std::uint32_t* levels;
        std::uint32_t max_level;
        std::uint32_t pad0C;
    } fl = { 4u, g_hooks.feature_levels, 0u, 0u };
    std::int32_t max_fl = 45056;
    if (input->device->vtable->check_feature_support(input->device, 2u, &fl, 24u) >= 0) {
        max_fl = static_cast<std::int32_t>(fl.max_level);
    }

    caps->supports_base = 1;
    caps->max_gs_in = 64;
    caps->max_ds_in = 64;
    caps->max_cs_groups[0] = 8;
    caps->max_cs_groups[1] = 0;
    caps->max_cs_y = 8;
    caps->max_nodes = static_cast<std::uint32_t>(max_fl);
    caps->resource_tier = static_cast<std::uint8_t>((max_fl >= 45312) + 4);
    caps->limits[1] = 0x1FFFFFu;
    caps->limits[2] = 0x3FFFu;
    caps->limits[3] = 0;
    caps->max_tex1d = 0x4000u;
    caps->max_tex2d = 0x4000u;
    caps->max_tex3d = 0x4000u;
    caps->max_cube = 2048u;
    caps->max_arr_2d = 2048u;
    caps->max_arr_3d = 0u;
    caps->max_buf_elems = 0x10000u;
    caps->max_rt_count = 4;
    caps->max_ds_count = 4;
    caps->max_uav_count = 256;
    caps->max_srv_count = 256;
    caps->max_cbv_count = 16;
    caps->max_samplers = 16;
    caps->max_vs_in = 256;
    caps->max_vs_out = 512;
    caps->max_patch = 32;
    caps->max_gs_out = 32;
    caps->max_gs_verts = 256;
    caps->max_hs_out = 16;
    caps->max_ts_factor = 16;
    caps->max_cs_shared = 48;
    caps->max_cs_x = 16;
    caps->max_cs_z = 32;
    caps->max_aniso = 31;
    caps->max_vp_w = 0xFFFFu;
    caps->max_vp_h = 0xFFFFu;
    caps->vp_min_x = -956301312;
    caps->vp_max_x = 1191181824;
    caps->vp_min_y = -1048576000;
    caps->lod_bias = 1098897162ULL;
    caps->extra_word[0] = 1;
    caps->extra_word[1] = 1;

    std::uint32_t b0 = (caps->caps_bits0 & 0xFFFE8000u) | 0x17F7Fu;
    b0 = ((b0 ^ (static_cast<std::uint8_t>(driver->flags) << 17)) & 0x20000u) ^ b0;
    b0 = (((b0 ^ (static_cast<std::uint8_t>(driver->flags >> 1) << 18)) & 0x40000u) ^ b0);
    caps->caps_bits0 = (b0 & 0xF857FFFFu) | 0xFF880000u;

    std::uint32_t b1 = (caps->caps_bits1 & 0xFFFFFBFEu) | 0x400u;
    b1 = (b1 & ~4u) | (input->adapter3 ? 0u : 4u);
    if (g_hooks.has_shader_model_override()) {
        b1 &= ~4u;
    }
    caps->caps_bits1 = b1 | 0x10u;

    std::int32_t opts0[15] = {};
    if (input->device->vtable->check_feature_support(input->device, 0u, opts0, 60u) >= 0) {
        caps->feature_flags0 = (caps->feature_flags0 & ~1u) | (opts0[6] != 0 ? 1u : 0u);
        const std::int32_t rp = opts0[4];
        caps->conservative_tier = (rp >= 3) ? 2 : (rp >= 2 ? 1 : 0);
        const std::int32_t bt = opts0[14];
        caps->bind_tier = (bt >= 2) ? 2 : (bt >= 1 ? 1 : 0);
        if (rp == 3) caps->resource_tier = 6;
        const std::int32_t tt = opts0[3];
        caps->tiled_tier = (tt >= 3) ? 3 : (tt >= 2 ? 2 : (tt >= 1 ? 1 : 0));
        caps->max_cb_elems = 0x10000u;
        std::uint32_t nb1 = caps->caps_bits1 & ~0x43u;
        if (opts0[7]) nb1 |= 2u;
        if (caps->bind_tier) nb1 |= 64u;
        if (opts0[2] == 2) nb1 |= 1u;
        caps->caps_bits1 = nb1;
    }

    std::uint32_t arch[4] = {};
    std::uint32_t uma = 0;
    if (input->device->vtable->check_feature_support(input->device, 1u, arch, 16u) >= 0) {
        uma = arch[2] ? 8u : 0u;
    } else if (reinterpret_cast<const std::uint8_t*>(adapter_desc)[26] == 2) {
        uma = 8u;
    }
    caps->caps_bits1 = (caps->caps_bits1 & ~8u) | uma;
    caps->feature_word = 257;
    caps->max_sm_enum = 5;

    if (input->dev1) {
        static constexpr std::int32_t kModels[8] = { 103, 102, 101, 100, 99, 98, 97, 96 };
        for (std::int32_t sm_req : kModels) {
            std::int32_t sm = sm_req;
            if (input->device->vtable->check_feature_support(input->device, 7u, &sm, 4u) >= 0) {
                for (int i = 0; i < 8; ++i) {
                    if (sm >= 96 + i) {
                        caps->sm_flags[i] = 1;
                        caps->max_sm_enum = static_cast<std::uint8_t>(6 + i);
                    }
                }
                break;
            }
        }
        std::uint32_t opts1[6] = {};
        if (input->device->vtable->check_feature_support(input->device, 8u, opts1, 24u) >= 0) {
            caps->caps_bits1 = (caps->caps_bits1 & ~0x200u) | ((opts1[0] & 1u) << 9);
            std::memcpy(&caps->wave_info, opts1 + 1, sizeof(caps->wave_info));
        }
    }

    if (input->dev2) {
        std::int32_t opts2[2] = {};
        if (input->device->vtable->check_feature_support(input->device, 18u, opts2, 8u) >= 0) {
            const std::uint32_t depth_bounds = opts2[0] ? 0x8000u : 0u;
            const std::uint32_t prog_sp = (opts2[1] >= 1) ? 0x400000u : 0u;
            caps->caps_bits0 = (caps->caps_bits0 & 0xFFBF7FFFu) | depth_bounds | prog_sp;
        }
        std::uint32_t dummy = 0;
        input->device->vtable->check_feature_support(input->device, 19u, &dummy, 4u);
    }

    if (input->dev3) {
        std::uint32_t opts3[5] = {};
        if (input->device->vtable->check_feature_support(input->device, 21u, opts3, 20u) >= 0) {
            caps->caps_bits1 = (caps->caps_bits1 & ~0x20u) | ((opts3[4] & 1u) << 5);
        }
        std::uint32_t dummy3[3] = {};
        input->device->vtable->check_feature_support(input->device, 23u, dummy3, 12u);
    }

    if (input->dev4) {
        std::int32_t opts6[3] = {};
        if (input->device->vtable->check_feature_support(input->device, 27u, opts6, 12u) >= 0) {
            std::uint8_t vrs = 0;
            if (driver->flags & 8u) {
                vrs = (opts6[2] >= 11) ? 3 : (opts6[2] >= 10 ? 2 : 0);
            }
            caps->vrs_tier = vrs;
        }
    }

    if (input->dev5) {
        std::uint8_t opts7[20] = {};
        if (input->device->vtable->check_feature_support(input->device, 30u, opts7, 20u) >= 0) {
            caps->mesh_tier = opts7[8];
        }
    }

    if (input->dev6) {
        std::uint32_t opts8[2] = {};
        if (input->device->vtable->check_feature_support(input->device, 32u, opts8, 8u) >= 0) {
            caps->sampler_fb_tier = (opts8[0] == 10u) ? 1 : 0;
        }
    }

    if (input->dev7) {
        std::uint32_t d1 = 0;
        std::uint32_t d5[5] = {};
        std::uint64_t d2 = 0;
        std::uint32_t d3 = 0;
        input->device->vtable->check_feature_support(input->device, 36u, &d1, 4u);
        input->device->vtable->check_feature_support(input->device, 37u, d5, 20u);
        input->device->vtable->check_feature_support(input->device, 39u, &d2, 8u);
        input->device->vtable->check_feature_support(input->device, 40u, &d3, 4u);
    }

    std::uint8_t mem_local[16] = {};
    std::uint8_t mem_nonlocal[16] = {};
    if (input->adapter3) {
        input->adapter3->vtable->query_video_mem(input->adapter3, 0u, 0u, mem_local);
        input->adapter3->vtable->query_video_mem(input->adapter3, 0u, 1u, mem_nonlocal);
    } else if (input->adapter) {
        input->adapter->vtable->query_video_mem(input->adapter, 0u, 0u, mem_local);
        input->adapter->vtable->query_video_mem(input->adapter, 0u, 1u, mem_nonlocal);
    }

    std::uint64_t vram_bytes = 0;
    g_hooks.calc_vram_budget(driver->mem_query_ctx, &vram_bytes, input->adapter_key,
                             mem_local, mem_nonlocal, (caps->caps_bits1 & 8u) != 0u);
    std::uint32_t vram_mb_q = static_cast<std::uint32_t>(
        static_cast<float>(static_cast<std::int32_t>(vram_bytes >> 20)) * 0.25f);
    std::uint64_t vram_scaled = static_cast<std::uint64_t>(vram_mb_q) << 20;
    std::uint32_t vram_out = 0x08000000u;
    if (vram_scaled >= 0x08000000u) {
        vram_out = (vram_scaled > 0xFFFFFFFFULL) ? 0xFFFFFFFFu : static_cast<std::uint32_t>(vram_scaled);
    }
    caps->dedicated_vram = vram_out;
    caps->vram_copy1 = vram_out;
    caps->vram_copy2 = vram_out;
    if (caps->vendor_id == 5140u && caps->device_id == 140u) {
        caps->caps_bits0 &= ~0x400000u;
    }
    return input->sink->vtable->commit_caps(input->sink, caps);
}

// 0x1404C797A (881B) - pm_display_mode_introsort
void pm_display_mode_introsort(DisplayModeEntry* first, DisplayModeEntry* last,
                               std::int64_t depth_limit, std::uint8_t asc) {
    while (last - first >= 33) {
        if (depth_limit <= 0) {
            g_hooks.heapsort_modes(first, last, asc);
            g_hooks.finish_modes(first, last, asc);
            return;
        }
        DisplayModeEntry* right_end = last - 1;
        const std::ptrdiff_t n = last - first;
        const std::ptrdiff_t step = n / 8;
        DisplayModeEntry* mid = first + (n / 2);
        DisplayModeEntry* p1 = g_hooks.median3(first, first + step, first + 2 * step, asc);
        DisplayModeEntry* p2 = g_hooks.median3(mid - step, mid, mid + step, asc);
        DisplayModeEntry* p3 = g_hooks.median3(right_end - 2 * step, right_end - step, right_end, asc);
        DisplayModeEntry* piv = g_hooks.median3(p1, p2, p3, asc);
        swap_modes(*piv, *right_end);

        DisplayModeEntry* lo = first;
        DisplayModeEntry* hi = right_end;
        DisplayModeEntry* eq_lo = first;
        DisplayModeEntry* eq_hi = right_end;

        while (true) {
            while (lo < hi && mode_less(*lo, *right_end)) {
                ++lo;
            }
            while (hi > first && mode_less(*right_end, *hi)) {
                --hi;
            }
            if (lo >= hi) {
                break;
            }
            swap_modes(*lo, *hi);
            if (mode_ge(*lo, *right_end) && mode_ge(*right_end, *lo)) {
                swap_modes(*eq_lo, *lo);
                ++eq_lo;
            }
            if (mode_ge(*right_end, *hi) && mode_ge(*hi, *right_end)) {
                --eq_hi;
                swap_modes(*hi, *eq_hi);
            }
            ++lo;
            --hi;
        }

        swap_modes(*lo, *right_end);
        DisplayModeEntry* left_part = lo - 1;
        DisplayModeEntry* right_part = lo + 1;
        for (DisplayModeEntry* k = first; k < eq_lo; ++k, --left_part) {
            swap_modes(*k, *left_part);
        }
        for (DisplayModeEntry* k = right_end - 1; k > eq_hi; --k, ++right_part) {
            swap_modes(*right_part, *k);
        }
        depth_limit >>= 1;
        pm_display_mode_introsort(first, left_part + 1, depth_limit, asc);
        first = right_part;
    }
    if (last > first) {
        insertion_sort_modes(first, last);
    }
}

} // namespace wow::render
