#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct Dx11ErrPair {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct Dx11ComVt {
    std::int32_t (*qi)(void* self, const void* iid, void** out);
    std::uint32_t (*add_ref)(void* self);
    std::uint32_t (*release)(void* self);
};

struct Dx11ComObj {
    const Dx11ComVt* vtable;
};

struct Dx11SwapVt {
    std::uint64_t pad00[9];
    std::int32_t (*get_buffer)(void* self, std::uint32_t idx, const void* iid, void** out); // +72
    std::uint64_t pad50[2];
    std::int32_t (*get_fullscreen_state)(void* self, std::int32_t* out_fs, void** out_tgt); // +88
};

struct Dx11SwapObj {
    const Dx11SwapVt* vtable;
};

struct Dx11ResDevVt {
    std::uint64_t pad00[7];
    std::int32_t (*create_srv)(void* self, void* res, const void* desc, void** out); // +56
    std::int32_t (*create_uav)(void* self, void* res, const void* desc, void** out); // +64
    std::int32_t (*create_rtv)(void* self, void* res, const void* desc, void** out); // +72
    std::uint64_t pad50[29];
    std::int32_t (*get_removed_reason)(void* self); // +312
};

struct Dx11ResDev {
    const Dx11ResDevVt* vtable;
};

struct Dx11ResOwner {
    std::uint8_t pad00[0x58];
    Dx11ResDev* device;             // +0x58 (88)
};

struct Dx11PushBlock {
    const std::uint8_t* meta;       // +0x00
    std::uint32_t mask;             // +0x08
    std::uint32_t vals[17];         // +0x0C..+0x4F
    std::uint8_t tail_byte;         // +0x50 (80)
};

struct Dx11TexDesc48 {
    std::uint8_t kind;
    std::uint8_t pad01[3];
    std::uint32_t flags;
    std::uint8_t format;
    std::uint8_t pad09[3];
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t depth;
    std::uint32_t mips;
    std::uint32_t array_sz;
    std::uint8_t extra[20];
};

struct DxgiStatusFactoryVt {
    std::uint64_t pad00[13];
    std::uint32_t (*is_current)(void* self); // +104
    std::uint64_t pad70[12];
    std::int32_t (*enum_by_luid)(void* self, std::uint64_t luid, const void* iid, void** out); // +208
};

struct DxgiStatusFactory {
    const DxgiStatusFactoryVt* vtable;
};

struct DxgiStatusInst {
    std::uint8_t pad00[0x28];
    std::uint8_t** gpu_list;        // +0x28 (40)
    std::uint64_t gpu_count;        // +0x30 (48)
    std::uint8_t pad38[0x08];
    std::uint8_t dirty_flag;        // +0x40 (64)
    std::uint8_t pad41[7];
    DxgiStatusFactory* factory;     // +0x48 (72)
    void* f2;                       // +0x50 (80)
    void* f3;                       // +0x58 (88)
    DxgiStatusFactory* f4;          // +0x60 (96)
    void* f5;                       // +0x68 (104)
    void* f6;                       // +0x70 (112)
    std::uint32_t generation;       // +0x78 (120)
    std::uint32_t debug_flag;       // +0x7C (124)
    std::uint8_t pad80[0x10];
    std::int32_t (*create_f1)(const void* iid, void** out);                 // +0x90 (144)
    std::int32_t (*create_f2)(std::uint32_t dbg, const void* iid, void** out); // +0x98 (152)
};

struct Dx11SwapHooks {
    void (*reset_dirty_table)(std::uint8_t* tbl);
    void (*format_hr)(std::uint64_t* out, std::uint32_t hr);
    void (*report_err)(void* ctx, Dx11ErrPair* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    void (*init_view)(void* dst, void* view, int a, int b, int c, int d, int e, int f);
    void (*init_tex_meta)(void* dst, const Dx11TexDesc48* desc);
    void (*push_prepare)(std::uint8_t* state, const std::uint8_t* meta);
    void (*push_apply)(std::uint8_t* state, const std::uint8_t* meta);
    void (*push_commit)(std::uint8_t* state, const std::uint8_t* meta);
    void* (*alloc_node)(std::size_t sz, std::uint32_t align, const char* tag,
                        std::uint32_t hash, std::int32_t flags, std::uint32_t zero);
    void (*free_tagged)(void* ptr, const char* tag, std::uint32_t flags);
    void (*get_window_rect)(std::uint64_t hwnd, void* out_rect);
    void (*refresh_outputs)(DxgiStatusInst* inst, std::uint8_t* sc, std::uint8_t* out_info);
    std::uint64_t* default_vals_a;
    std::uint64_t* default_vals_b;
    std::uint64_t* default_vals_c;
    const std::int32_t* dxgi_fmt_tbl;
    const void* iid_tex2d;
    const void* iid_factory1;
    const void* iid_f2;
    const void* iid_f3;
    const void* iid_f4;
    const void* iid_f5;
    const void* iid_f6;
    const void* iid_adapter3;
    const void* iid_a3_a;
    const void* iid_a3_b;
    const void* iid_a3_c;
    std::uint8_t push_enabled;
    void*** compute_list_data;
    std::uint64_t* compute_list_size;
    std::uint64_t* compute_list_cap;
};

static Dx11SwapHooks g_hooks = {};

static std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = (h ^ static_cast<std::uint8_t>(*s++)) * 16777619u;
    }
    return h;
}

static void release_if_set(void*& ptr) {
    if (ptr) {
        (*reinterpret_cast<const Dx11ComVt* const*>(ptr))->release(ptr);
        ptr = nullptr;
    }
}

static std::int32_t map_swap_fmt(std::uint8_t fmt) {
    switch (fmt) {
        case 0x83u: return 56;
        case 0x84u: return 41;
        case 0x85u:
        case 0x86u: return 46;
        case 0x87u: return 21;
        default: return g_hooks.dxgi_fmt_tbl[fmt];
    }
}

static std::uint16_t classify_dxgi_hr(std::int32_t hr) {
    if (hr == 0) return 1024;
    if (hr == -2147024882) return 1026;
    if (hr == -2005270522 || hr == -2005270521 || hr == -2005270496
        || ((hr + 2005270527) & ~4) == 0) {
        return 1027;
    }
    return 1025;
}

} // namespace

// 0x140458370 (512B) - pm_dx11::State::Reset
void dx11_state_reset(std::uint8_t* state) {
    g_hooks.reset_dirty_table(state + 1088);
    std::memset(state + 1368, 0, 8);
    for (std::size_t stage = 0; stage < 2; ++stage) {
        std::memset(state + (stage << 8) + 64, 0, 256);
        std::memset(state + stage * 112 + 1384, 0, 112);
        std::memset(state + stage * 56 + 1832, 0, 56);
        std::memset(state + stage * 56 + 2056, 0, 56);
        std::memset(state + stage * 8 + 2280, 0, 8);
        auto* q = reinterpret_cast<std::uint64_t*>(state + (stage << 9));
        const std::uint64_t va = *g_hooks.default_vals_a;
        const std::uint64_t vb = *g_hooks.default_vals_b;
        const std::uint64_t vc = *g_hooks.default_vals_c;
        for (std::size_t i = 289; i <= 352; ++i) q[i] = va;
        std::uint64_t* bdst = reinterpret_cast<std::uint64_t*>(state + (stage << 7) + 8968);
        for (std::size_t i = 0; i < 16; ++i) bdst[i] = vb;
        std::uint64_t* cdst = reinterpret_cast<std::uint64_t*>(state + (stage << 6) + 4360);
        for (std::size_t i = 0; i < 8; ++i) cdst[i] = vc;
        for (std::size_t i = 577; i <= 640; ++i) q[i] = 0;
        for (std::size_t i = 833; i <= 896; ++i) q[i] = 0;
        std::memset(state + stage + 8712, 0, 64);
    }
    std::memset(state + 1368, 0, 8);
    state[1376] = 1;
}

// 0x1404862C0 (508B) - pm_dx11::Device::CreateSwapChainResources
Dx11ErrPair* dx11_create_swapchain_resources(Dx11ResOwner* dev, Dx11ErrPair* out_err,
                                             std::uint64_t* sc_slots, const std::uint8_t* desc) {
    static constexpr const char kFn[] = "pm_dx11::Device::CreateSwapChainResources";
    auto* swap = reinterpret_cast<Dx11SwapObj*>(sc_slots[0]);
    void* backbuf = nullptr;
    std::int32_t hr = swap->vtable->get_buffer(swap, 0u, g_hooks.iid_tex2d, &backbuf);
    if (hr < 0) {
        if (hr == -2005270523) hr = dev->device->vtable->get_removed_reason(dev->device);
        std::uint64_t code_hr = 0;
        g_hooks.format_hr(&code_hr, static_cast<std::uint32_t>(hr));
        g_hooks.report_err(dev, out_err, 2, kFn, code_hr, "GetBuffer Failed");
        release_if_set(backbuf);
        return out_err;
    }

    const std::uint8_t fmt = desc[36];
    std::uint32_t flags = 0;
    std::memcpy(&flags, desc + 48, sizeof(flags));
    const std::int32_t dxgi_fmt = map_swap_fmt(fmt);
    struct ViewDesc { std::int32_t fmt, dim; std::uint32_t p[3]; } vd = { dxgi_fmt, 4, { 0, 0, 0 } };
    void* rtv = nullptr;
    hr = dev->device->vtable->create_rtv(dev->device, backbuf, &vd, &rtv);
    if (hr < 0) {
        if (hr == -2005270523) hr = dev->device->vtable->get_removed_reason(dev->device);
        std::uint64_t code_hr = 0;
        g_hooks.format_hr(&code_hr, static_cast<std::uint32_t>(hr));
        g_hooks.report_err(dev, out_err, 2, kFn, code_hr, "CreateRenderTargetView Failed");
        release_if_set(backbuf);
        return out_err;
    }
    g_hooks.init_view(sc_slots + 21, rtv, 0, 1, 0, 1, 1, 1);

    struct TexVt { std::uint64_t pad[10]; void (*get_desc)(void*, std::uint32_t*); };
    std::uint32_t tex_d[20] = {};
    (*reinterpret_cast<const TexVt* const*>(backbuf))->get_desc(backbuf, tex_d);
    Dx11TexDesc48 td = {};
    td.kind = 2;
    td.flags = flags;
    td.format = fmt;
    td.width = tex_d[0];
    td.height = tex_d[1];
    td.depth = 1;
    td.mips = 1;
    td.array_sz = 1;
    g_hooks.init_tex_meta(sc_slots + 18, &td);
    reinterpret_cast<std::uint8_t*>(sc_slots)[200] = fmt;

    struct ResVt { std::uint64_t pad[7]; void (*get_res)(void*, void**); };
    void* res_base = nullptr;
    (*reinterpret_cast<const ResVt* const*>(sc_slots[21]))->get_res(reinterpret_cast<void*>(sc_slots[21]), &res_base);
    (*reinterpret_cast<const Dx11ComVt* const*>(res_base))->qi(res_base, g_hooks.iid_tex2d, reinterpret_cast<void**>(&sc_slots[17]));
    release_if_set(res_base);
    sc_slots[20] = sc_slots[17];

    if (flags & 1u) {
        vd.p[0] = 1; vd.p[1] = 0; vd.p[2] = 0;
        void* srv = nullptr;
        hr = dev->device->vtable->create_srv(dev->device, backbuf, &vd, &srv);
        if (hr < 0) {
            if (hr == -2005270523) hr = dev->device->vtable->get_removed_reason(dev->device);
            std::uint64_t code_hr = 0;
            g_hooks.format_hr(&code_hr, static_cast<std::uint32_t>(hr));
            g_hooks.report_err(dev, out_err, 2, kFn, code_hr, "CreateShaderResourceView Failed");
            release_if_set(backbuf);
            return out_err;
        }
        g_hooks.init_view(sc_slots + 26, srv, 0, 1, 0, 1, 1, 0);
    }
    if (flags & 2u) {
        vd.p[0] = 0; vd.p[1] = 0; vd.p[2] = 0;
        void* uav = nullptr;
        hr = dev->device->vtable->create_uav(dev->device, backbuf, &vd, &uav);
        if (hr < 0) {
            if (hr == -2005270523) hr = dev->device->vtable->get_removed_reason(dev->device);
            std::uint64_t code_hr = 0;
            g_hooks.format_hr(&code_hr, static_cast<std::uint32_t>(hr));
            g_hooks.report_err(dev, out_err, 2, kFn, code_hr, "CreateUnorderedAccessView Failed");
            release_if_set(backbuf);
            return out_err;
        }
        g_hooks.init_view(sc_slots + 28, uav, 0, 1, 0, 1, 1, 1);
    }
    release_if_set(backbuf);
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x14045BDC0 (502B) - pm_dx12::PushConstants::Apply
void dx12_push_constants_apply(std::uint8_t* state, const Dx11PushBlock* blk) {
    if (!blk->meta || !g_hooks.push_enabled) return;
    std::uint16_t meta_flags = 0, avail = 0;
    std::memcpy(&meta_flags, blk->meta + 20, sizeof(meta_flags));
    std::memcpy(&avail, blk->meta + 22, sizeof(avail));
    if (!meta_flags) return;

    g_hooks.push_prepare(state + 136, blk->meta);
    g_hooks.push_apply(state, blk->meta);
    const std::uint32_t active = blk->mask & avail;
    if (active & 1u) { state[10344] = 2; std::memcpy(state + 10360, &blk->vals[0], 16); }
    if (active & 2u) { state[10392] = 2; std::memcpy(state + 10408, &blk->vals[4], 16); }
    if (active & 4u) { state[10440] = 2; std::memcpy(state + 10456, &blk->vals[8], 16); }
    if (active & 8u) { state[10488] = 2; std::memcpy(state + 10504, &blk->vals[12], 16); }
    if (active & 16u) { state[10536] = 2; std::memcpy(state + 10552, &blk->vals[16], 4); }
    if (active & 32u) { state[10560] = 2; state[10576] = blk->tail_byte; }
    g_hooks.push_commit(state, blk->meta);
    if (active & 1u) state[10344] = 1;
    if (active & 2u) state[10392] = 1;
    if (active & 4u) state[10440] = 1;
    if (active & 8u) state[10488] = 1;
    if (active & 16u) state[10536] = 1;
    if (active & 32u) state[10560] = 1;
}

// 0x140456B90 (496B) - dx11_compute_cmd_list_push_back
void dx11_compute_cmd_list_push_back(void* list) {
    static constexpr const char kTag[] =
        ".PEAU?$ComputeCommandList_@Udx11_traits@gxPrismBackend@@Ugraphics_queue_traits@2@@gxPrismBackend@@";
    const std::uint64_t cap = (*g_hooks.compute_list_cap) & 0x7FFFFFFFFFFFFFFFull;
    const std::uint64_t sz = *g_hooks.compute_list_size;
    if (sz == cap && cap + 1u >= cap) {
        const std::uint64_t grow = ((*g_hooks.compute_list_cap) >> 1) & 0x3FFFFFFFFFFFFFFFull;
        const std::uint64_t new_cap = cap + (grow ? grow : 1u);
        auto** next = static_cast<void**>(
            g_hooks.alloc_node(new_cap * sizeof(void*), 11u, kTag, fnv1a_cstr(kTag), 0xFFFFFFFAu, 0u));
        void** old = *g_hooks.compute_list_data;
        if (sz) std::memcpy(next, old, sz * sizeof(void*));
        if (static_cast<std::int64_t>(*g_hooks.compute_list_cap) >= 0) {
            g_hooks.free_tagged(old, kTag, 0xFFFFFFFAu);
        }
        *g_hooks.compute_list_data = next;
        *g_hooks.compute_list_cap = new_cap;
    }
    (*g_hooks.compute_list_data)[(*g_hooks.compute_list_size)++] = list;
}

// 0x1404C9B02 (494B) - pm_dxgi::Instance::GetStatus
std::uint8_t dxgi_instance_get_status(DxgiStatusInst* inst, std::uint8_t* sc) {
    if (!inst->factory->vtable->is_current(inst->factory)) {
        inst->dirty_flag = 0;
        DxgiStatusFactory* nf = nullptr;
        const std::int32_t hr = inst->create_f2
            ? inst->create_f2(inst->debug_flag, g_hooks.iid_factory1, reinterpret_cast<void**>(&nf))
            : inst->create_f1(g_hooks.iid_factory1, reinterpret_cast<void**>(&nf));
        if (hr >= 0) {
            release_if_set(reinterpret_cast<void*&>(inst->factory));
            release_if_set(inst->f2);
            release_if_set(inst->f3);
            release_if_set(reinterpret_cast<void*&>(inst->f4));
            release_if_set(inst->f5);
            release_if_set(inst->f6);
            inst->factory = nf;
            auto* com = reinterpret_cast<const Dx11ComVt*>(nf->vtable);
            com->qi(nf, g_hooks.iid_f2, &inst->f2);
            com->qi(nf, g_hooks.iid_f3, &inst->f3);
            com->qi(nf, g_hooks.iid_f4, reinterpret_cast<void**>(&inst->f4));
            com->qi(nf, g_hooks.iid_f5, &inst->f5);
            com->qi(nf, g_hooks.iid_f6, &inst->f6);
            ++inst->generation;
            if (inst->f4) {
                for (std::uint64_t i = 0; i < inst->gpu_count; ++i) {
                    std::uint8_t* g = inst->gpu_list[i];
                    std::uint64_t luid = 0;
                    std::memcpy(&luid, g + 48, sizeof(luid));
                    void* adp = nullptr;
                    if (inst->f4->vtable->enum_by_luid(inst->f4, luid, g_hooks.iid_adapter3, &adp) >= 0) {
                        void** slots = reinterpret_cast<void**>(g + 216);
                        for (int s = 0; s < 4; ++s) release_if_set(slots[s]);
                        slots[0] = adp;
                        auto* acom = *reinterpret_cast<const Dx11ComVt* const*>(adp);
                        acom->qi(adp, g_hooks.iid_a3_a, &slots[1]);
                        acom->qi(adp, g_hooks.iid_a3_b, &slots[2]);
                        acom->qi(adp, g_hooks.iid_a3_c, &slots[3]);
                    }
                }
            }
        }
    }

    std::uint64_t hwnd = 0, rect[2] = {}, cur_rect[2] = {};
    std::uint32_t sc_gen = 0;
    std::memcpy(&hwnd, sc + 8, sizeof(hwnd));
    std::memcpy(&sc_gen, sc + 60, sizeof(sc_gen));
    std::memcpy(cur_rect, sc + 64, sizeof(cur_rect));
    g_hooks.get_window_rect(hwnd, rect);
    if (sc_gen != inst->generation || cur_rect[0] != rect[0] || cur_rect[1] != rect[1]) {
        std::uint8_t info[56] = {};
        g_hooks.refresh_outputs(inst, sc, info);
        if (info[0] != sc[84]) return 2;
    }
    Dx11SwapObj* swap = nullptr;
    std::memcpy(&swap, sc, sizeof(swap));
    std::int32_t fs = 0;
    const std::int32_t hr = swap->vtable->get_fullscreen_state(swap, &fs, nullptr);
    if (hr < 0) {
        Dx11ErrPair err = {};
        const std::uint64_t packed = static_cast<std::uint64_t>(classify_dxgi_hr(hr))
                                   | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
        g_hooks.report_err(inst, &err, 2, "pm_dxgi::Instance::GetStatus",
                           packed, "GetFullscreenState Failed");
    }
    return ((fs != 0) == (sc[56] != 0)) ? 0u : 2u;
}

} // namespace wow::render
