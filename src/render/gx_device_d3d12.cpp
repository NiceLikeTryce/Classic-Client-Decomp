// DirectX 12 device initialization (Engine/Source/Gx/src/D3d12/GxDeviceD3d12.cpp, WowClassic 1.14.2).
// Covers GxDeviceD3d12::InitDevice: IDA 0x140432410 -> REAL_VA 0x140433010 (6,856B, zero protected overlaps).
#include "wow/gx_device_d3d12.h"
#include <cstring>

namespace wow {

extern "C" {
    u8    gx_has_dxgi_factory_1403EF790();
    void  gx_log_1403ECB90(const char* fmt, ...);
    void  gx_log_hr_1403EF760(GxDeviceD3d12* dev, u32 hr, const char* msg);
    void  gx_log_err_1403E3F30(const char* msg);
    void  gx_frames_reserve_1404471E0(void* frames_vec, u64 cap);
    void  gx_frames_erase_140444DC0(void* frames_vec, GxD3d12FrameContext* first, GxD3d12FrameContext* last);
    u8    gx_d3d12_create_device_140429700(GxDeviceD3d12* dev);
    void  gx_str_reserve_1401FF710(void* str, u64 len);
    void  gx_memmove_1404FF230(void* dst, const void* src, u64 len);
    u8    gx_nvapi_ready_1403EF8D0();
    int   NvAPI_D3D12_IsNvShaderExtnOpCodeSupported(void* device, u32 opcode, u8* out_supported);
    void  gx_vendor_init_1403EDD90(u32 vendor);
    void  gx_queue_mgr_init_140437FC0(void* mgr, void* device, u32 type, void* param, u32 count);
    GxD3d12CmdListWrap* gx_create_main_cmd_list_140426210(void* pool, const GxD3d12CmdListDesc* desc, u8 vrs);
    void  gx_reset_main_cmd_list_1404307D0(GxD3d12CmdListWrap* wrap);
    void  gx_bind_cmd_list_14042A720(void* slot);
    void* gx_create_aux_cmd_list_140424DA0(void* pool, const GxD3d12CmdListDesc* desc);
    void  gx_reset_aux_cmd_list_14042B0A0(void* cmd_list);
    void  gx_d3d12_init_subsys_a_14041FCC0();
    void  gx_d3d12_init_subsys_b_14041FCA0();
    u32   gx_shader_id_1403EDCA0(u32 kind);
    void* gx_smem_alloc_14020B0A0(size_t sz, int align, const char* file, u32 hash, int line, int flags);
    void  gx_create_gen_mips_pso_140431480(GxDeviceD3d12* dev, GxD3d12GenerateMipsPipeline* pso);
    void* gx_create_query_buffer_140434010(GxDeviceD3d12* dev, u32 byte_size);
    void  gx_finalize_device_1403EBE40(GxDeviceD3d12* dev);

    extern void* g_gx_icall_nop_1401FE520;
    extern u16   g_gx_frame_tag_142CB7700;
    extern u8    g_iid_id3d12_desc_heap_1426BA000[16];
    extern u8    g_iid_id3d12_root_sig_1426B9C90[16];
    extern u8    g_iid_id3d12_cmd_sig_1426BA980[16];
    extern u8    g_iid_id3d12_query_heap_1426BA3F0[16];
    extern const char* g_gx_rt_tier_names_1426B9F98[];
    extern int (*g_pfn_D3D12SerializeRootSignature)(const GxD3d12RootSigDesc*, u32, void**, void**);
    extern int (*g_pfn_D3D12SerializeVersionedRootSignature)(const GxD3d12VersionedRootSigDesc*, void**, void**);
    extern u8    g_gx_d3d12_valid_142CB2509;
    extern void* g_gx_default_pso_a_142CB2990;
    extern void* g_gx_default_pso_b_142CB2998;
    extern void* g_gx_main_state_ptr_142CB24C0;
    extern void* g_gx_dev_state_ptr_142CB24C8;
    extern int   g_gx_query_counts_1426B9230[2];
}

static const char kGxD3d12File[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\GxDeviceD3d12.cpp";

static __forceinline u32 gx_fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p; ++p) {
        h = (*p ^ h) * 0x01000193u;
    }
    return h;
}

static __forceinline void gx_com_release(void*& obj) noexcept {
    if (obj) {
        using ReleaseFn = u32 (*)(void*);
        void* p = obj;
        obj = nullptr;
        reinterpret_cast<ReleaseFn>((*reinterpret_cast<void***>(p))[2])(p);
    }
}

static __forceinline void gx_com_addref(void* obj) noexcept {
    if (obj) {
        using AddRefFn = u32 (*)(void*);
        reinterpret_cast<AddRefFn>((*reinterpret_cast<void***>(obj))[1])(obj);
    }
}

static __forceinline bool gx_create_desc_heap(
    GxDeviceD3d12* dev,
    GxD3d12DescHeap* out,
    u32 type,
    u32 count,
    const char* name,
    u64 name_len) noexcept {
    GxD3d12DescHeapDesc desc{ type, count, 0, 0 };
    auto dvtbl = *reinterpret_cast<void***>(dev->d3d12_device);
    using CreateHeapFn = int (*)(void*, const GxD3d12DescHeapDesc*, const void*, void**);
    int hr = reinterpret_cast<CreateHeapFn>(dvtbl[14])(dev->d3d12_device, &desc, g_iid_id3d12_desc_heap_1426BA000, &out->heap);
    if (hr < 0) {
        gx_log_hr_1403EF760(dev, static_cast<u32>(hr), "CreateDescriptorHeap failed");
        return false;
    }
    auto hvtbl = *reinterpret_cast<void***>(out->heap);
    using GetHandleFn = u64* (*)(void*, u64*);
    u64 tmp_cpu = 0, tmp_gpu = 0;
    out->cpu_start = *reinterpret_cast<GetHandleFn>(hvtbl[9])(out->heap, &tmp_cpu);
    out->gpu_start = *reinterpret_cast<GetHandleFn>(hvtbl[10])(out->heap, &tmp_gpu);
    using GetIncFn = u32 (*)(void*, u32);
    u32 inc = reinterpret_cast<GetIncFn>(dvtbl[15])(dev->d3d12_device, type);
    out->stride = inc;
    out->cur_offset = 0;
    out->total_bytes = count * inc;
    gx_str_reserve_1401FF710(&out->name_ptr, name_len);
    std::memcpy(out->name_ptr, name, static_cast<size_t>(name_len));
    out->name_ptr[name_len] = '\0';
    out->name_len = name_len;
    return true;
}

static __forceinline void gx_set_root_cbv(GxD3d12RootParam& p, u32 reg, u32 vis, u32 flags) noexcept {
    p.parameter_type = 2; // D3D12_ROOT_PARAMETER_TYPE_CBV
    p.cbv.shader_register = reg;
    p.cbv.register_space = 0;
    p.cbv.flags = flags;
    p.shader_visibility = vis;
}

static __forceinline void gx_set_root_table(GxD3d12RootParam& p, const GxD3d12DescRange* range, u32 vis) noexcept {
    p.parameter_type = 0; // D3D12_ROOT_PARAMETER_TYPE_DESCRIPTOR_TABLE
    p.table.num_ranges = 1;
    p.table.ranges = range;
    p.shader_visibility = vis;
}

static __forceinline void gx_set_root_table1(GxD3d12RootParam& p, const GxD3d12DescRange1* range, u32 vis) noexcept {
    p.parameter_type = 0;
    p.table1.num_ranges = 1;
    p.table1.ranges = range;
    p.shader_visibility = vis;
}

static __forceinline bool gx_create_root_sig_from_blob(GxDeviceD3d12* dev, void*& blob, void*& err_blob, void** out_sig) noexcept {
    auto bvtbl = *reinterpret_cast<void***>(blob);
    using GetPtrFn = void* (*)(void*);
    using GetSzFn = size_t (*)(void*);
    void* data = reinterpret_cast<GetPtrFn>(bvtbl[3])(blob);
    size_t sz = reinterpret_cast<GetSzFn>(bvtbl[4])(blob);
    auto dvtbl = *reinterpret_cast<void***>(dev->d3d12_device);
    using CreateRootSigFn = int (*)(void*, u32, const void*, size_t, const void*, void**);
    int hr = reinterpret_cast<CreateRootSigFn>(dvtbl[16])(dev->d3d12_device, 0, data, sz, g_iid_id3d12_root_sig_1426B9C90, out_sig);
    gx_com_release(blob);
    gx_com_release(err_blob);
    if (hr < 0) {
        gx_log_hr_1403EF760(dev, static_cast<u32>(hr), "CreateRootSignature failed");
        return false;
    }
    return true;
}

// 0x140432410 (REAL_VA 0x140433010, 6,856B) - GxDeviceD3d12::InitDevice
extern "C" u8 gx_device_d3d12_init_140433010(GxDeviceD3d12* self, const GxD3d12InitParams* params) noexcept {
    if (!gx_has_dxgi_factory_1403EF790()) {
        gx_log_1403ECB90("No Factory1");
        return 0;
    }

    u32 frame_count = 3;
    if (!params->force_triple_buffer) {
        frame_count = params->buffer_count;
        if (frame_count < 2) frame_count = 2;
        else if (frame_count > 3) frame_count = 3;
    }

    u64 old_count = self->frames_count;
    if (frame_count < old_count) {
        gx_frames_erase_140444DC0(&self->frames_data, self->frames_data + frame_count, self->frames_data + old_count);
    } else if (frame_count > old_count) {
        gx_frames_reserve_1404471E0(&self->frames_data, frame_count);
        for (u64 idx = self->frames_count; idx < frame_count; ++idx) {
            GxD3d12FrameContext* f = &self->frames_data[idx];
            std::memset(f, 0, sizeof(GxD3d12FrameContext));
            f->cap_48 = 0x10000ULL;
            f->icall_guard = &g_gx_icall_nop_1401FE520;
            f->tag_ptr = &g_gx_frame_tag_142CB7700;
        }
        self->frames_count = frame_count;
    }
    self->active_frame = &self->frames_data[self->active_frame_idx];

    if (!gx_d3d12_create_device_140429700(self)) return 0;
    using PostCreateFn = u8 (*)(GxDeviceD3d12*, u8*);
    u8 post_out = 0;
    if (!reinterpret_cast<PostCreateFn>((*reinterpret_cast<void***>(self))[82])(self, &post_out)) {
        return 0;
    }

    auto dvtbl = *reinterpret_cast<void***>(self->d3d12_device);
    using CheckFeatureFn = int (*)(void*, u32, void*, u32);
    self->root_sig_version = 2; // D3D_ROOT_SIGNATURE_VERSION_1_1
    if (reinterpret_cast<CheckFeatureFn>(dvtbl[13])(self->d3d12_device, 12, &self->root_sig_version, 4) < 0) {
        self->root_sig_version = 1;
    }

    self->cap_12A = 1;
    self->cap_153 = 1;
    int hr = reinterpret_cast<CheckFeatureFn>(dvtbl[13])(self->d3d12_device, 0, &self->d3d12_options, sizeof(GxD3d12Options));
    if (hr < 0) {
        using ReportErrFn = void (*)(GxDeviceD3d12*, u32, const char*);
        reinterpret_cast<ReportErrFn>((*reinterpret_cast<void***>(self))[81])(self, static_cast<u32>(hr), "CheckFeatureSupport failed");
        self->bgra_uav_supported = 0;
    } else if (self->d3d12_options.typed_uav_load_additional_formats) {
        GxD3d12FormatSupport fmt{ 87, 0, 0 }; // DXGI_FORMAT_B8G8R8A8_UNORM
        if (reinterpret_cast<CheckFeatureFn>(dvtbl[13])(self->d3d12_device, 3, &fmt, sizeof(fmt)) >= 0 &&
            (fmt.support2 & 0x40u)) {
            gx_log_1403ECB90("DXGI_FORMAT_B8G8R8A8_UNORM UAV support: true");
            self->bgra_uav_supported = 1;
        } else {
            gx_log_1403ECB90("DXGI_FORMAT_B8G8R8A8_UNORM UAV support: false");
            self->bgra_uav_supported = 0;
        }
    }

    if (!gx_create_desc_heap(self, &self->rtv_heap, 2, 400, "RTV Heap", 8)) return 0;
    if (!gx_create_desc_heap(self, &self->dsv_heap, 3, 100, "DSV Heap", 8)) return 0;
    if (!gx_create_desc_heap(self, &self->sampler_heap, 1, 100, "Sampler Heap", 12)) return 0;
    if (!gx_create_desc_heap(self, &self->cbv_srv_uav_heap, 0, 18000, "CBV/SRV/UAV Heap", 16)) return 0;

    self->caps_128 = 257;
    self->device_ready = 1;
    if (self->dxgi_adapter) {
        GxDxgiAdapterDesc adesc{};
        using GetDescFn = int (*)(void*, GxDxgiAdapterDesc*);
        if (reinterpret_cast<GetDescFn>((*reinterpret_cast<void***>(self->dxgi_adapter))[10])(self->dxgi_adapter, &adesc) >= 0) {
            self->dedicated_vram_mb = static_cast<u32>(adesc.dedicated_video_memory >> 20);
            self->shared_vram_mb = static_cast<u32>(adesc.shared_system_memory >> 20);
        }
    }

    self->cap_12B = 0;
    self->cap_12C = 0;
    if (gx_nvapi_ready_1403EF8D0() && !self->nv_shader_ext_ok) {
        u8 sup = 0;
        if (NvAPI_D3D12_IsNvShaderExtnOpCodeSupported(self->d3d12_device, 22, &sup) >= 0 && sup &&
            NvAPI_D3D12_IsNvShaderExtnOpCodeSupported(self->d3d12_device, 23, &sup) >= 0) {
            self->nv_shader_ext_ok = (sup && self->shader_model_ver >= 7) ? 1u : 0u;
        }
    }

    gx_log_1403ECB90("Ray Tracing Support: %s", g_gx_rt_tier_names_1426B9F98[self->ray_tracing_tier]);
    GxD3d12Options6 opts6{};
    if (reinterpret_cast<CheckFeatureFn>(dvtbl[13])(self->d3d12_device, 30, &opts6, sizeof(opts6)) >= 0) {
        self->vrs_tier_flag = opts6.additional_shading_rates != 0 ? 1u : 0u;
    }
    gx_log_1403ECB90("Variable Rate Shading Supported: %s", self->vrs_supported ? "true" : "false");
    gx_vendor_init_1403EDD90(self->adapter_vendor);

    const bool use_v1_0 = (self->root_sig_version == 1 || self->d3d12_options.resource_binding_tier < 3);
    void* blob = nullptr;
    void* err_blob = nullptr;

    // 1. Graphics Root Signature
    if (use_v1_0) {
        GxD3d12DescRange ps_srv{ 0, 64, 0, 0, ~0u };
        GxD3d12DescRange ps_smp{ 3, 16, 0, 0, ~0u };
        GxD3d12DescRange ps_uav{ 1, 8, 0, 0, ~0u };
        GxD3d12DescRange vs_srv{ 0, 2, 0, 0, ~0u };
        GxD3d12DescRange vs_smp{ 3, 16, 0, 0, ~0u };
        GxD3d12RootParam rps[21]{};
        gx_set_root_table(rps[0], &ps_srv, 5);
        gx_set_root_table(rps[1], &ps_smp, 5);
        for (u32 r = 0; r < 10; ++r) gx_set_root_cbv(rps[2 + r], r, 5, 0);
        for (u32 r = 0; r < 6; ++r)  gx_set_root_cbv(rps[12 + r], r, 1, 0);
        gx_set_root_table(rps[18], &ps_uav, 5);
        gx_set_root_table(rps[19], &vs_srv, 1);
        gx_set_root_table(rps[20], &vs_smp, 1);
        GxD3d12RootSigDesc desc{ 21, 0, rps, 0, 0, nullptr, 1, 0 };
        int shr = g_pfn_D3D12SerializeRootSignature(&desc, 1, &blob, &err_blob);
        if (shr < 0) gx_log_hr_1403EF760(self, static_cast<u32>(shr), "D3D12SerializeRootSignature failed");
    } else {
        GxD3d12DescRange1 ps_srv{ 0, 64, 0, 0, 1, ~0u };
        GxD3d12DescRange1 ps_smp{ 3, 16, 0, 0, 1, ~0u };
        GxD3d12DescRange1 ps_uav{ 1, 8, 0, 0, 1, ~0u };
        GxD3d12DescRange1 vs_srv{ 0, 64, 0, 0, 1, ~0u };
        GxD3d12DescRange1 vs_smp{ 3, 16, 0, 0, 1, ~0u };
        GxD3d12DescRange1 bl_cbv{ 2, ~0u, 0, 1, 1, ~0u };
        GxD3d12DescRange1 bl_srv1{ 0, ~0u, 0, 1, 1, ~0u };
        GxD3d12DescRange1 bl_srv2{ 0, ~0u, 0, 2, 1, ~0u };
        GxD3d12DescRange1 bl_srv3{ 0, ~0u, 0, 3, 1, ~0u };
        GxD3d12DescRange1 bl_smp{ 3, ~0u, 0, 1, 1, ~0u };
        GxD3d12RootParam rps[26]{};
        gx_set_root_table1(rps[0], &ps_srv, 5);
        gx_set_root_table1(rps[1], &ps_smp, 5);
        for (u32 r = 0; r < 10; ++r) gx_set_root_cbv(rps[2 + r], r, 5, 8);
        for (u32 r = 0; r < 6; ++r)  gx_set_root_cbv(rps[12 + r], r, 1, 8);
        gx_set_root_table1(rps[18], &ps_uav, 5);
        gx_set_root_table1(rps[19], &vs_srv, 1);
        gx_set_root_table1(rps[20], &vs_smp, 1);
        gx_set_root_table1(rps[21], &bl_cbv, 5);
        gx_set_root_table1(rps[22], &bl_srv1, 5);
        gx_set_root_table1(rps[23], &bl_srv2, 5);
        gx_set_root_table1(rps[24], &bl_srv3, 5);
        gx_set_root_table1(rps[25], &bl_smp, 5);
        GxD3d12VersionedRootSigDesc vdesc{ 2, 0, { 26, 0, rps, 0, 0, nullptr, 1, 0 } };
        int shr = g_pfn_D3D12SerializeVersionedRootSignature(&vdesc, &blob, &err_blob);
        if (shr < 0) {
            gx_log_hr_1403EF760(self, static_cast<u32>(shr), "D3D12SerializeVersionedRootSignature failed");
            return 0;
        }
    }
    if (!gx_create_root_sig_from_blob(self, blob, err_blob, &self->gfx_root_sig)) return 0;

    // 2. Compute Root Signature
    if (use_v1_0) {
        GxD3d12DescRange cs_srv{ 0, 64, 0, 0, ~0u };
        GxD3d12DescRange cs_smp{ 3, 16, 0, 0, ~0u };
        GxD3d12DescRange cs_uav{ 1, 8, 0, 0, ~0u };
        GxD3d12RootParam rps[6]{};
        for (u32 r = 0; r < 3; ++r) gx_set_root_cbv(rps[r], r, 0, 0);
        gx_set_root_table(rps[3], &cs_srv, 0);
        gx_set_root_table(rps[4], &cs_smp, 0);
        gx_set_root_table(rps[5], &cs_uav, 0);
        GxD3d12RootSigDesc desc{ 6, 0, rps, 0, 0, nullptr, 1, 0 };
        int shr = g_pfn_D3D12SerializeRootSignature(&desc, 1, &blob, &err_blob);
        if (shr < 0) {
            gx_log_hr_1403EF760(self, static_cast<u32>(shr), "D3D12SerializeRootSignature failed");
            return 0;
        }
    } else {
        GxD3d12DescRange1 cs_srv{ 0, 64, 0, 0, 1, ~0u };
        GxD3d12DescRange1 cs_smp{ 3, 16, 0, 0, 1, ~0u };
        GxD3d12DescRange1 cs_uav{ 1, 8, 0, 0, 1, ~0u };
        GxD3d12DescRange1 bl_cbv{ 2, ~0u, 0, 1, 1, ~0u };
        GxD3d12DescRange1 bl_srv1{ 0, ~0u, 0, 1, 1, ~0u };
        GxD3d12DescRange1 bl_srv2{ 0, ~0u, 0, 2, 1, ~0u };
        GxD3d12DescRange1 bl_srv3{ 0, ~0u, 0, 3, 1, ~0u };
        GxD3d12DescRange1 bl_smp{ 3, ~0u, 0, 1, 1, ~0u };
        GxD3d12RootParam rps[11]{};
        for (u32 r = 0; r < 3; ++r) gx_set_root_cbv(rps[r], r, 0, 8);
        gx_set_root_table1(rps[3], &cs_srv, 0);
        gx_set_root_table1(rps[4], &cs_smp, 0);
        gx_set_root_table1(rps[5], &cs_uav, 0);
        gx_set_root_table1(rps[6], &bl_cbv, 0);
        gx_set_root_table1(rps[7], &bl_srv1, 0);
        gx_set_root_table1(rps[8], &bl_srv2, 0);
        gx_set_root_table1(rps[9], &bl_srv3, 0);
        gx_set_root_table1(rps[10], &bl_smp, 0);
        GxD3d12VersionedRootSigDesc vdesc{ 2, 0, { 11, 0, rps, 0, 0, nullptr, 1, 0 } };
        int shr = g_pfn_D3D12SerializeVersionedRootSignature(&vdesc, &blob, &err_blob);
        if (shr < 0) {
            gx_log_hr_1403EF760(self, static_cast<u32>(shr), "D3D12SerializeVersionedRootSignature failed");
            return 0;
        }
    }
    if (!gx_create_root_sig_from_blob(self, blob, err_blob, &self->compute_root_sig)) return 0;

    // 3. Indirect Draw & DrawIndexed Command Signatures
    using CreateCmdSigFn = int (*)(void*, const GxD3d12CmdSigDesc*, void*, const void*, void**);
    if (self->d3d12_device) {
        GxD3d12IndirectArgDesc arg{ 0 };
        GxD3d12CmdSigDesc cdesc{ 16, 1, &arg, 1, 0 };
        int chr = reinterpret_cast<CreateCmdSigFn>(dvtbl[41])(self->d3d12_device, &cdesc, nullptr, g_iid_id3d12_cmd_sig_1426BA980, &self->draw_cmd_sig);
        if (chr < 0) gx_log_hr_1403EF760(self, static_cast<u32>(chr), "CreateCommandSignature D3D12_INDIRECT_ARGUMENT_TYPE_DRAW failed");
    }
    if (self->d3d12_device) {
        GxD3d12IndirectArgDesc arg{ 1 };
        GxD3d12CmdSigDesc cdesc{ 20, 1, &arg, 1, 0 };
        int chr = reinterpret_cast<CreateCmdSigFn>(dvtbl[41])(self->d3d12_device, &cdesc, nullptr, g_iid_id3d12_cmd_sig_1426BA980, &self->draw_indexed_cmd_sig);
        if (chr < 0) gx_log_hr_1403EF760(self, static_cast<u32>(chr), "CreateCommandSignature D3D12_INDIRECT_ARGUMENT_TYPE_DRAW_INDEXED failed");
    }

    // 4. Command Queue & Command Lists
    gx_queue_mgr_init_140437FC0(self->queue_mgr, self->d3d12_device, 0, self->cmd_queue_param, 3);
    GxD3d12CmdListDesc main_desc{ 0, 0, "Main Command List" };
    self->main_cmd_list = gx_create_main_cmd_list_140426210(self->main_cmd_pool, &main_desc, self->vrs_supported);
    if (!g_gx_d3d12_valid_142CB2509) return 0;

    gx_reset_main_cmd_list_1404307D0(self->main_cmd_list);
    gx_bind_cmd_list_14042A720(&self->main_cmd_list->d3d_cmd_list);
    if (void* cl = self->main_cmd_list->d3d_cmd_list) {
        using SetStateFn = void (*)(void*, void*);
        auto clvtbl = *reinterpret_cast<void***>(cl);
        reinterpret_cast<SetStateFn>(clvtbl[30])(cl, g_gx_default_pso_a_142CB2990);
        reinterpret_cast<SetStateFn>(clvtbl[29])(cl, g_gx_default_pso_b_142CB2998);
    }
    g_gx_main_state_ptr_142CB24C0 = reinterpret_cast<u8*>(self->main_cmd_list) + 7504;

    GxD3d12CmdListDesc init_desc{ 0, 0, "InitCommandList" };
    self->init_cmd_list = gx_create_aux_cmd_list_140424DA0(self->init_cmd_pool, &init_desc);
    if (!g_gx_d3d12_valid_142CB2509) return 0;
    gx_reset_aux_cmd_list_14042B0A0(self->init_cmd_list);
    gx_bind_cmd_list_14042A720(self->init_cmd_list);

    GxD3d12CmdListDesc copy_desc{ 3, 0, "CopyQueueCommandList" };
    self->copy_cmd_list = gx_create_aux_cmd_list_140424DA0(self->copy_cmd_pool, &copy_desc);
    if (!g_gx_d3d12_valid_142CB2509) return 0;
    g_gx_dev_state_ptr_142CB24C8 = self->global_state_4670;

    gx_d3d12_init_subsys_a_14041FCC0();
    gx_d3d12_init_subsys_b_14041FCA0();

    // 5. GenerateMips Compute Pipeline
    u32 mips_shader = gx_shader_id_1403EDCA0(13);
    u32 fh = gx_fnv1a_32(kGxD3d12File);
    auto* mips = static_cast<GxD3d12GenerateMipsPipeline*>(
        gx_smem_alloc_14020B0A0(sizeof(GxD3d12GenerateMipsPipeline), 13, kGxD3d12File, fh, 4154, 0));
    std::memset(mips, 0, sizeof(GxD3d12GenerateMipsPipeline));
    mips->shader_id = mips_shader;
    if (g_gx_d3d12_valid_142CB2509) {
        gx_create_gen_mips_pso_140431480(self, mips);
    }
    self->generate_mips_pso = mips;
    if (!mips->pso) {
        gx_log_err_1403E3F30("GenerateMipsPipeline create failed");
        return 0;
    }

    // 6. Timestamp Frequency & Occlusion/Timestamp Query Heaps + Per-Frame Readback Buffers
    using GetFreqFn = void (*)(void*, u64*);
    reinterpret_cast<GetFreqFn>((*reinterpret_cast<void***>(self->main_cmd_queue))[16])(self->main_cmd_queue, &self->timestamp_freq);

    using CreateQueryHeapFn = int (*)(void*, const GxD3d12QueryHeapDesc*, const void*, void**);
    for (u32 q = 0; q < 2; ++q) {
        int base_count = g_gx_query_counts_1426B9230[q];
        GxD3d12QueryHeapDesc qdesc{ q ? 1u : 0u, static_cast<u32>(q ? base_count * 2 : base_count), 0 };
        void* qheap = nullptr;
        int qhr = reinterpret_cast<CreateQueryHeapFn>(dvtbl[39])(self->d3d12_device, &qdesc, g_iid_id3d12_query_heap_1426BA3F0, &qheap);
        void* installed = nullptr;
        if (qhr >= 0) {
            installed = qheap;
            qheap = nullptr;
        } else {
            gx_log_hr_1403EF760(self, static_cast<u32>(qhr), "CreateQueryHeap Failed");
            gx_com_release(qheap);
        }
        void* old_heap = self->query_heaps[q];
        self->query_heaps[q] = installed;
        gx_com_release(old_heap);

        u32 buf_bytes = static_cast<u32>(base_count * 8 * (q == 1 ? 2 : 1));
        for (u64 f = 0; f < self->frames_count; ++f) {
            void* buf = gx_create_query_buffer_140434010(self, buf_bytes);
            void* old_buf = self->frames_data[f].query_readback[q];
            if (old_buf != buf) {
                gx_com_addref(buf);
                self->frames_data[f].query_readback[q] = buf;
                gx_com_release(old_buf);
            }
        }
    }

    gx_finalize_device_1403EBE40(self);
    return 1;
}

} // namespace wow
