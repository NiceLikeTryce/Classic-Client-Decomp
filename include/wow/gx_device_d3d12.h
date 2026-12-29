#pragma once
// Clean exact-layout DirectX 12 device structs (Engine/Source/Gx/src/D3d12/GxDeviceD3d12.cpp, WowClassic 1.14.2).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct GxD3d12InitParams {
    u8 force_triple_buffer;
    u8 pad01;
    u8 buffer_count;
};

struct GxD3d12FrameContext {
    u64   f00[6];
    void* query_readback[2];
    u16   state_40;
    u16   pad42;
    u32   pad44;
    u64   cap_48;
    void* icall_guard;
    u64   f58;
    u64   f60;
    u64   f68;
    u64   f70;
    u64   f78;
    u64   f80;
    void* tag_ptr;
};
static_assert(sizeof(GxD3d12FrameContext) == 144, "GxD3d12FrameContext must be 144 bytes");
static_assert(offsetof(GxD3d12FrameContext, query_readback) == 48, "query_readback at +48");
static_assert(offsetof(GxD3d12FrameContext, state_40) == 64, "state_40 at +64");
static_assert(offsetof(GxD3d12FrameContext, cap_48) == 72, "cap_48 at +72");
static_assert(offsetof(GxD3d12FrameContext, icall_guard) == 80, "icall_guard at +80");
static_assert(offsetof(GxD3d12FrameContext, tag_ptr) == 136, "tag_ptr at +136");

struct GxD3d12DescHeap {
    void* heap;
    u64   cpu_start;
    u64   gpu_start;
    u32   stride;
    u32   cur_offset;
    u32   total_bytes;
    u8    pad24[44];
    char* name_ptr;
    u64   name_len;
    u8    name_tail[32];
};
static_assert(sizeof(GxD3d12DescHeap) == 128, "GxD3d12DescHeap must be 128 bytes");
static_assert(offsetof(GxD3d12DescHeap, stride) == 24, "stride at +24");
static_assert(offsetof(GxD3d12DescHeap, total_bytes) == 32, "total_bytes at +32");
static_assert(offsetof(GxD3d12DescHeap, name_ptr) == 80, "name_ptr at +80");
static_assert(offsetof(GxD3d12DescHeap, name_len) == 88, "name_len at +88");

struct GxD3d12DescHeapDesc {
    u32 type;
    u32 num_descriptors;
    u32 flags;
    u32 node_mask;
};

struct GxD3d12Options {
    u32 double_precision;
    u32 output_merger_logic_op;
    u32 min_precision_support;
    u32 tiled_resources_tier;
    int resource_binding_tier;
    u32 ps_specified_stencil_ref;
    u32 typed_uav_load_additional_formats;
    u32 rovs_supported;
    u32 conservative_raster_tier;
    u32 max_gpu_va_bits_per_resource;
    u32 standard_swizzle_64kb;
    u32 cross_node_sharing_tier;
    u32 cross_adapter_row_major;
    u32 vp_and_rt_array_index;
    u32 resource_heap_tier;
};
static_assert(sizeof(GxD3d12Options) == 60, "GxD3d12Options must be 60 bytes");
static_assert(offsetof(GxD3d12Options, resource_binding_tier) == 16, "resource_binding_tier at +16");
static_assert(offsetof(GxD3d12Options, typed_uav_load_additional_formats) == 24, "typed_uav at +24");

struct GxD3d12FormatSupport {
    u32 format;
    u32 support1;
    u32 support2;
};

struct GxD3d12Options6 {
    u32 additional_shading_rates;
    u32 per_primitive_supported;
    u32 vrs_tier;
    u32 shading_rate_image_tile_size;
    u32 background_processing;
};

struct GxD3d12DescRange {
    u32 range_type;
    u32 num_descriptors;
    u32 base_shader_register;
    u32 register_space;
    u32 offset_in_descriptors;
};

struct GxD3d12DescRange1 {
    u32 range_type;
    u32 num_descriptors;
    u32 base_shader_register;
    u32 register_space;
    u32 flags;
    u32 offset_in_descriptors;
};

struct GxD3d12RootParam {
    u32 parameter_type;
    u32 pad04;
    union {
        struct {
            u32                     num_ranges;
            u32                     pad0C;
            const GxD3d12DescRange* ranges;
        } table;
        struct {
            u32 shader_register;
            u32 register_space;
            u32 flags;
            u32 pad14;
        } cbv;
        struct {
            u32                      num_ranges;
            u32                      pad0C;
            const GxD3d12DescRange1* ranges;
        } table1;
    };
    u32 shader_visibility;
    u32 pad1C;
};
static_assert(sizeof(GxD3d12RootParam) == 32, "GxD3d12RootParam must be 32 bytes");

struct GxD3d12RootSigDesc {
    u32                     num_parameters;
    u32                     pad04;
    const GxD3d12RootParam* parameters;
    u32                     num_static_samplers;
    u32                     pad14;
    const void*             static_samplers;
    u32                     flags;
    u32                     pad24;
};

struct GxD3d12VersionedRootSigDesc {
    u32                version;
    u32                pad04;
    GxD3d12RootSigDesc desc_1_1;
};

struct GxD3d12IndirectArgDesc {
    u32 type;
};

struct GxD3d12CmdSigDesc {
    u32                           byte_stride;
    u32                           num_argument_descs;
    const GxD3d12IndirectArgDesc* argument_descs;
    u32                           node_mask;
    u32                           pad14;
};

struct GxD3d12CmdListDesc {
    u32         type;
    u32         pad04;
    const char* name;
};

struct GxD3d12CmdListWrap {
    void* raw_00;
    void* d3d_cmd_list;
    u8    pad10[7496 - 16];
    u8    state_1D50[8];
};
static_assert(offsetof(GxD3d12CmdListWrap, d3d_cmd_list) == 8, "d3d_cmd_list at +8");
static_assert(offsetof(GxD3d12CmdListWrap, state_1D50) == 7504 - 8, "check");

struct GxD3d12GenerateMipsPipeline {
    u32   shader_id;
    u32   pad04;
    void* pso;
    u64   f10;
    u64   f18;
    u64   f20;
    u16   f28;
    u16   pad2A;
    u32   f2C;
    u16   f30;
    u8    pad32[6];
};
static_assert(sizeof(GxD3d12GenerateMipsPipeline) == 56, "GxD3d12GenerateMipsPipeline must be 56 bytes");

struct GxD3d12QueryHeapDesc {
    u32 type;
    u32 count;
    u32 node_mask;
};

struct GxDxgiAdapterDesc {
    u8  pad00[272];
    u64 dedicated_video_memory;
    u64 dedicated_system_memory;
    u64 shared_system_memory;
    u8  pad128[32];
};
static_assert(offsetof(GxDxgiAdapterDesc, dedicated_video_memory) == 272, "dedicated_video_memory at +272");
static_assert(offsetof(GxDxgiAdapterDesc, shared_system_memory) == 288, "shared_system_memory at +288");

struct GxDeviceD3d12 {
    void*                        vtable;
    u8                           pad08;
    u8                           device_ready;
    u8                           pad0A[126];
    u32                          adapter_vendor;
    u8                           shader_model_ver;
    u8                           pad8D[155];
    u16                          caps_128;
    u8                           cap_12A;
    u8                           cap_12B;
    u8                           cap_12C;
    u8                           pad12D;
    u8                           nv_shader_ext_ok;
    u8                           ray_tracing_tier;
    u8                           vrs_supported;
    u8                           vrs_tier_flag;
    u8                           pad132[6];
    u64                          timestamp_freq;
    u8                           pad140[19];
    u8                           cap_153;
    u8                           bgra_uav_supported;
    u8                           pad155[7];
    u32                          dedicated_vram_mb;
    u32                          shared_vram_mb;
    u8                           pad164[812];
    void*                        gfx_root_sig;
    void*                        compute_root_sig;
    void*                        draw_cmd_sig;
    void*                        draw_indexed_cmd_sig;
    void*                        dxgi_adapter;
    void*                        cmd_queue_param;
    void*                        d3d12_device;
    void*                        query_heaps[2];
    u8                           pad4D8[72];
    void*                        main_cmd_queue;
    u8                           pad528[256];
    u8                           queue_mgr[464];
    GxD3d12Options               d3d12_options;
    u32                          root_sig_version;
    u8                           pad838[16];
    GxD3d12FrameContext*         frames_data;
    u64                          frames_count;
    u8                           pad858[440];
    GxD3d12FrameContext*         active_frame;
    u8                           active_frame_idx;
    u8                           padA19[375];
    GxD3d12DescHeap              rtv_heap;
    GxD3d12DescHeap              dsv_heap;
    GxD3d12DescHeap              sampler_heap;
    GxD3d12DescHeap              cbv_srv_uav_heap;
    u8                           padD90[144];
    u8                           main_cmd_pool[8400];
    u8                           init_cmd_pool[2944];
    u8                           copy_cmd_pool[2944];
    GxD3d12CmdListWrap*          main_cmd_list;
    void*                        init_cmd_list;
    void*                        copy_cmd_list;
    u8                           pad4608[56];
    GxD3d12GenerateMipsPipeline* generate_mips_pso;
    u8                           pad4648[40];
    u8                           global_state_4670[8];
};
static_assert(offsetof(GxDeviceD3d12, device_ready) == 9, "device_ready at +9");
static_assert(offsetof(GxDeviceD3d12, adapter_vendor) == 136, "adapter_vendor at +136");
static_assert(offsetof(GxDeviceD3d12, shader_model_ver) == 140, "shader_model_ver at +140");
static_assert(offsetof(GxDeviceD3d12, caps_128) == 296, "caps_128 at +296");
static_assert(offsetof(GxDeviceD3d12, nv_shader_ext_ok) == 302, "nv_shader_ext_ok at +302");
static_assert(offsetof(GxDeviceD3d12, ray_tracing_tier) == 303, "ray_tracing_tier at +303");
static_assert(offsetof(GxDeviceD3d12, vrs_supported) == 304, "vrs_supported at +304");
static_assert(offsetof(GxDeviceD3d12, timestamp_freq) == 312, "timestamp_freq at +312");
static_assert(offsetof(GxDeviceD3d12, bgra_uav_supported) == 340, "bgra_uav_supported at +340");
static_assert(offsetof(GxDeviceD3d12, dedicated_vram_mb) == 348, "dedicated_vram_mb at +348");
static_assert(offsetof(GxDeviceD3d12, gfx_root_sig) == 1168, "gfx_root_sig at +1168");
static_assert(offsetof(GxDeviceD3d12, compute_root_sig) == 1176, "compute_root_sig at +1176");
static_assert(offsetof(GxDeviceD3d12, draw_cmd_sig) == 1184, "draw_cmd_sig at +1184");
static_assert(offsetof(GxDeviceD3d12, draw_indexed_cmd_sig) == 1192, "draw_indexed_cmd_sig at +1192");
static_assert(offsetof(GxDeviceD3d12, dxgi_adapter) == 1200, "dxgi_adapter at +1200");
static_assert(offsetof(GxDeviceD3d12, d3d12_device) == 1216, "d3d12_device at +1216");
static_assert(offsetof(GxDeviceD3d12, query_heaps) == 1224, "query_heaps at +1224");
static_assert(offsetof(GxDeviceD3d12, main_cmd_queue) == 1312, "main_cmd_queue at +1312");
static_assert(offsetof(GxDeviceD3d12, queue_mgr) == 1576, "queue_mgr at +1576");
static_assert(offsetof(GxDeviceD3d12, d3d12_options) == 2040, "d3d12_options at +2040");
static_assert(offsetof(GxDeviceD3d12, root_sig_version) == 2100, "root_sig_version at +2100");
static_assert(offsetof(GxDeviceD3d12, frames_data) == 2120, "frames_data at +2120");
static_assert(offsetof(GxDeviceD3d12, frames_count) == 2128, "frames_count at +2128");
static_assert(offsetof(GxDeviceD3d12, active_frame) == 2576, "active_frame at +2576");
static_assert(offsetof(GxDeviceD3d12, active_frame_idx) == 2584, "active_frame_idx at +2584");
static_assert(offsetof(GxDeviceD3d12, rtv_heap) == 2960, "rtv_heap at +2960");
static_assert(offsetof(GxDeviceD3d12, dsv_heap) == 3088, "dsv_heap at +3088");
static_assert(offsetof(GxDeviceD3d12, sampler_heap) == 3216, "sampler_heap at +3216");
static_assert(offsetof(GxDeviceD3d12, cbv_srv_uav_heap) == 3344, "cbv_srv_uav_heap at +3344");
static_assert(offsetof(GxDeviceD3d12, main_cmd_pool) == 3616, "main_cmd_pool at +3616");
static_assert(offsetof(GxDeviceD3d12, init_cmd_pool) == 12016, "init_cmd_pool at +12016");
static_assert(offsetof(GxDeviceD3d12, copy_cmd_pool) == 14960, "copy_cmd_pool at +14960");
static_assert(offsetof(GxDeviceD3d12, main_cmd_list) == 17904, "main_cmd_list at +17904");
static_assert(offsetof(GxDeviceD3d12, init_cmd_list) == 17912, "init_cmd_list at +17912");
static_assert(offsetof(GxDeviceD3d12, copy_cmd_list) == 17920, "copy_cmd_list at +17920");
static_assert(offsetof(GxDeviceD3d12, generate_mips_pso) == 17984, "generate_mips_pso at +17984");
static_assert(offsetof(GxDeviceD3d12, global_state_4670) == 18032, "global_state_4670 at +18032");

} // namespace wow
