#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct D3dAllocVtable {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free)(void* self, void* ptr);
};

struct D3dAllocator {
    const D3dAllocVtable* vtable;
};

struct D3dComVtable {
    std::uint64_t pad00[2];
    std::uint32_t (*release)(void* self);
    void* (*get_buffer_ptr)(void* self);
    std::size_t (*get_buffer_size)(void* self);
};

struct D3dBlob {
    const D3dComVtable* vtable;
};

struct Dx12ErrResult {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};
static_assert(sizeof(Dx12ErrResult) == 8, "Dx12ErrResult size mismatch");

struct RtResolvePair {
    std::uint64_t pad00;
    std::uint64_t token;
};

struct RtResourceDesc {
    std::uint64_t handle;           // +0x00
    std::uint64_t pad08;            // +0x08
    std::uint64_t d3d_resource;     // +0x10
    std::uint16_t width_m1;         // +0x18
    std::uint16_t height_m1;        // +0x1A
    std::uint32_t format_packed;    // +0x1C
    std::uint32_t pad20;            // +0x20
    std::uint32_t subresource;      // +0x24
    RtResolvePair* resolve_pair;    // +0x28
};
static_assert(offsetof(RtResourceDesc, subresource) == 0x24, "subresource offset");
static_assert(offsetof(RtResourceDesc, resolve_pair) == 0x28, "resolve_pair offset");

struct RtColorBinding {
    RtResourceDesc* target;         // +0x00
    std::uint64_t pad08;            // +0x08
    std::uint8_t load_op;           // +0x10
    std::uint8_t store_op;          // +0x11
    std::uint8_t pad12[6];          // +0x12..+0x17
    RtResourceDesc* resolve_target; // +0x18
    std::uint32_t clear_value[4];   // +0x20..+0x2F
};
static_assert(sizeof(RtColorBinding) == 48, "RtColorBinding size mismatch");

struct RtDepthBinding {
    RtResourceDesc* target;          // +0x00
    std::uint64_t pad08;             // +0x08
    std::uint8_t depth_load_op;      // +0x10
    std::uint8_t depth_store_op;     // +0x11
    std::uint8_t pad12[6];           // +0x12..+0x17
    RtResourceDesc* depth_resolve;   // +0x18
    float clear_depth;               // +0x20
    std::uint32_t pad24;             // +0x24
    std::uint8_t stencil_load_op;    // +0x28
    std::uint8_t stencil_store_op;   // +0x29
    std::uint8_t pad2A[6];           // +0x2A..+0x2F
    RtResourceDesc* stencil_resolve; // +0x30
    std::uint8_t clear_stencil;      // +0x38
    std::uint8_t pad39[7];           // +0x39..+0x3F
};
static_assert(sizeof(RtDepthBinding) == 64, "RtDepthBinding size mismatch");

struct RtPassInput {
    std::uint32_t color_count;       // +0x00
    std::uint32_t pad04;             // +0x04
    const RtColorBinding* colors;    // +0x08
    const RtDepthBinding* depth;     // +0x10
    std::uint8_t sample_pos_shift;   // +0x18
    std::uint8_t pad19[7];           // +0x19..+0x1F
    const std::int8_t* sample_pos;   // +0x20
};

struct RtDeviceCaps {
    std::uint8_t pad00[0x24];
    std::int32_t render_pass_tier;   // +0x24
};

struct RtCmdListVtable {
    std::uint64_t pad00[46];
    void (*om_set_render_targets)(void* self, std::uint32_t count, const std::uint64_t* rtvs,
                                  int single_handle, const RtResourceDesc* dsv);     // +368
    void (*clear_dsv_default)(void* self, std::uint64_t handle);                     // +376
    void (*clear_rtv)(void* self, std::uint64_t handle, const std::uint32_t* rgba,
                      std::uint32_t rect_count, const void* rects);                  // +384
    std::uint64_t pad188[2];
    void (*discard_resource)(void* self, std::uint64_t res, const void* region);     // +408
    std::uint64_t pad1A0[11];
    void (*set_sample_positions)(void* self, std::uint32_t num_samples, std::uint32_t num_pixels,
                                 const void* positions);                             // +504
    std::uint64_t pad200[4];
    void (*begin_render_pass)(void* self, std::uint32_t rt_count, const void* rts,
                              const void* ds, int flags);                            // +544
};

struct RtCmdListObj {
    const RtCmdListVtable* vtable;
};

struct RtCommandContext {
    std::uint8_t pad00[0x28];        // +0x00..+0x27
    const RtDeviceCaps* caps;        // +0x28
    RtCmdListObj* cmd_list;          // +0x30
    std::uint64_t pad38;             // +0x38
    std::uint64_t pending_barrier;   // +0x40
    std::uint8_t pad48[0x10];        // +0x48..+0x57
    std::uint64_t resolve_ctx;       // +0x58
    RtCmdListObj* cmd_list1;         // +0x60
    std::uint8_t pad68[0x10];        // +0x68..+0x77
    RtCmdListObj* cmd_list4;         // +0x78
    std::uint8_t pad80[0x180];       // +0x80..+0x1FF
    std::uint32_t rt_count;          // +0x200
    std::uint32_t pad204;            // +0x204
    RtColorBinding rts[8];           // +0x208..+0x387
    RtDepthBinding ds;               // +0x388..+0x3C7
    std::uint8_t has_ds;             // +0x3C8
    std::uint8_t use_render_pass;    // +0x3C9
    std::uint8_t has_sample_pos;     // +0x3CA
    std::uint8_t pad3CB[5];          // +0x3CB..+0x3CF
};
static_assert(offsetof(RtCommandContext, rt_count) == 512, "rt_count offset");
static_assert(offsetof(RtCommandContext, rts) == 520, "rts offset");
static_assert(offsetof(RtCommandContext, ds) == 904, "ds offset");
static_assert(offsetof(RtCommandContext, has_ds) == 968, "has_ds offset");
static_assert(offsetof(RtCommandContext, use_render_pass) == 969, "use_render_pass offset");
static_assert(offsetof(RtCommandContext, has_sample_pos) == 970, "has_sample_pos offset");

struct D3dSamplePos {
    std::int8_t x;
    std::int8_t y;
};

struct D3dResolveSubrect {
    std::uint32_t src_subres;
    std::uint32_t dst_subres;
    std::uint64_t pad08;
    std::uint64_t pad10;
    std::uint32_t width;
    std::uint32_t height;
};
static_assert(sizeof(D3dResolveSubrect) == 32, "D3dResolveSubrect size mismatch");

struct D3dRenderPassRtDesc {
    std::uint64_t cpu_handle;
    std::uint32_t begin_type;
    std::uint32_t clear_format;
    std::uint32_t clear_color[4];
    std::uint32_t end_type;
    std::uint32_t pad24;
    std::uint64_t src_resource;
    std::uint64_t dst_resource;
    std::uint32_t subrect_count;
    std::uint32_t pad3C;
    const D3dResolveSubrect* subrects;
    std::uint32_t resolve_format;
    std::uint32_t resolve_mode;
    std::uint32_t preserve_access;
    std::uint32_t pad54;
};
static_assert(sizeof(D3dRenderPassRtDesc) == 88, "D3dRenderPassRtDesc size mismatch");

struct D3dRenderPassDsAccess {
    std::uint32_t begin_type;
    std::uint32_t clear_format;
    float depth_value;
    std::uint8_t stencil_value;
    std::uint8_t pad0D[3];
    std::uint32_t pad10;
    std::uint32_t end_type;
    std::uint32_t pad18;
    std::uint64_t src_resource;
    std::uint64_t dst_resource;
    std::uint32_t subrect_count;
    std::uint32_t pad34;
    const D3dResolveSubrect* subrects;
    std::uint32_t resolve_format;
    std::uint32_t resolve_mode;
    std::uint32_t preserve_access;
    std::uint32_t pad4C;
};

struct D3dRenderPassDsDesc {
    std::uint64_t cpu_handle;
    std::uint32_t depth_begin_type;
    std::uint32_t depth_clear_format;
    float depth_value;
    std::uint8_t pad0C[12];
    std::uint32_t depth_pad18;
    std::uint32_t stencil_begin_type;
    std::uint32_t stencil_clear_format;
    float stencil_pad24;
    std::uint8_t stencil_value;
    std::uint8_t pad29[11];
    std::uint32_t stencil_pad34;
    std::uint32_t depth_end_type;
    std::uint64_t depth_src_res;
    std::uint64_t depth_dst_res;
    std::uint32_t depth_subrect_cnt;
    std::uint32_t depth_pad4C;
    const D3dResolveSubrect* depth_subrects;
    std::uint32_t depth_resolve_fmt;
    std::uint32_t depth_resolve_mode;
    std::uint32_t depth_preserve;
    std::uint32_t stencil_end_type;
    std::uint64_t stencil_src_res;
    std::uint64_t stencil_dst_res;
    std::uint32_t stencil_subrect_cnt;
    std::uint32_t stencil_pad84;
    const D3dResolveSubrect* stencil_subrects;
    std::uint32_t stencil_resolve_fmt;
    std::uint32_t stencil_resolve_mode;
    std::uint32_t stencil_preserve;
    std::uint32_t pad9C;
};

struct D3dDiscardRegion {
    std::uint64_t pad00[2];
    std::uint32_t first_subres;
    std::uint32_t num_subres;
};

struct Dx11UploadRect {
    std::int32_t min_z;
    std::int32_t min_y;
    std::int32_t max_z;
    std::int32_t max_y;
};

struct Dx11TexDesc {
    std::uint8_t pad00[4];
    std::int16_t depth;             // +0x04
    std::uint8_t pad06[2];
    std::uint8_t dst_format;        // +0x08
    std::uint8_t src_format;        // +0x09
    std::uint8_t pad0A[10];
    std::uint32_t flags;            // +0x14
    std::uint8_t pad18[8];
    const std::uint64_t* gpu_res;   // +0x20
};
static_assert(offsetof(Dx11TexDesc, flags) == 0x14, "Dx11TexDesc flags offset");
static_assert(offsetof(Dx11TexDesc, gpu_res) == 0x20, "Dx11TexDesc gpu_res offset");

struct Dx11UploadChunk {
    std::uint64_t gpu_buf;          // +0x00
    std::uint8_t* cpu_ptr;          // +0x08
    std::uint32_t last_offset;      // +0x10
    std::uint32_t cur_offset;       // +0x14
};
static_assert(sizeof(Dx11UploadChunk) == 24, "Dx11UploadChunk size mismatch");

struct Dx11UploadContext {
    std::uint8_t pad00[0x28];       // +0x00..+0x27
    Dx11UploadChunk* active_chunk;  // +0x28
    std::uint8_t pad30[0x20];       // +0x30..+0x4F
    std::uint64_t cmd_queue_base;   // +0x50
    std::uint32_t chunk_capacity;   // +0x58
    std::uint32_t pad5C;            // +0x5C
};
static_assert(offsetof(Dx11UploadContext, active_chunk) == 40, "active_chunk offset");
static_assert(offsetof(Dx11UploadContext, cmd_queue_base) == 80, "cmd_queue_base offset");
static_assert(offsetof(Dx11UploadContext, chunk_capacity) == 88, "chunk_capacity offset");

struct Dx11CopyBox {
    std::uint32_t dst_offset;
    std::uint32_t row_pitch;
    std::uint32_t arg_a4;
    std::uint32_t mip;
    std::uint32_t y_origin;
    std::uint32_t z_origin;
    std::uint32_t slice_idx;
    std::uint32_t width;
    std::uint32_t depth;
    std::uint32_t slice_count;
};

struct RootRangeInput {
    std::uint8_t type;              // +0x00
    std::uint8_t pad01;             // +0x01
    std::uint8_t visibility;        // +0x02
    std::uint8_t pad03;             // +0x03
    std::uint32_t base_reg;         // +0x04
    std::uint32_t reg_space;        // +0x08
    std::uint32_t count;            // +0x0C
};
static_assert(sizeof(RootRangeInput) == 16, "RootRangeInput size mismatch");

struct RootParamInput {
    std::uint8_t slot_type;         // +0x00 (0=table, 1=const)
    std::uint8_t pad01[7];
    std::uint32_t range_count;      // +0x08
    std::uint32_t reg_space;        // +0x0C
    const RootRangeInput* ranges;   // +0x10
    std::uint32_t flags;            // +0x18
    std::uint32_t pad1C;
};
static_assert(sizeof(RootParamInput) == 32, "RootParamInput size mismatch");

struct RootConstInput {
    std::uint8_t slot_type;         // +0x00
    std::uint8_t pad01[7];
    std::uint8_t visibility;        // +0x08
    std::uint8_t pad09[3];
    std::uint32_t shader_reg;       // +0x0C
    std::uint32_t reg_space;        // +0x10
    std::uint8_t is_volatile;       // +0x14
    std::uint8_t pad15[11];
};
static_assert(sizeof(RootConstInput) == 32, "RootConstInput size mismatch");

struct StaticSamplerInput {
    std::uint8_t min_filter;        // +0x00
    std::uint8_t mag_filter;        // +0x01
    std::uint8_t mip_filter;        // +0x02
    std::uint8_t reduction;         // +0x03
    std::uint8_t addr_u;            // +0x04
    std::uint8_t addr_v;            // +0x05
    std::uint8_t addr_w;            // +0x06
    std::uint8_t pad07;             // +0x07
    std::uint32_t max_aniso;        // +0x08
    std::uint8_t cmp_func;          // +0x0C
    std::uint8_t border_color;      // +0x0D
    std::uint8_t pad0E[2];          // +0x0E..+0x0F
    float min_lod;                  // +0x10
    float max_lod;                  // +0x14
    float mip_lod_bias;             // +0x18
    std::uint32_t pad1C;            // +0x1C
    std::uint32_t shader_reg;       // +0x20
    std::uint8_t visibility;        // +0x24
    std::uint8_t pad25[3];          // +0x25..+0x27
    std::uint32_t reg_space;        // +0x28
};
static_assert(sizeof(StaticSamplerInput) == 44, "StaticSamplerInput size mismatch");

struct RootSigCreateDesc {
    std::uint32_t param_count;           // +0x00
    std::uint32_t pad04;                 // +0x04
    const RootParamInput* params;        // +0x08
    std::uint32_t sampler_count;         // +0x10
    std::uint32_t pad14;                 // +0x14
    const StaticSamplerInput* samplers;  // +0x18
    std::uint32_t flags;                 // +0x20
};

struct RootRangeMeta {
    std::uint8_t reg_space;
    std::uint8_t range_class;
    std::uint16_t pad02;
    std::uint32_t base_reg;
    std::uint32_t offset;
    std::uint32_t count;
};
static_assert(sizeof(RootRangeMeta) == 16, "RootRangeMeta size mismatch");

struct RootGroupMeta {
    RootRangeMeta* ranges;
    std::uint32_t range_count;
    std::uint32_t total_count;
    std::uint32_t base_offset;
    std::uint8_t is_bindless;
    std::uint8_t pad15[3];
};
static_assert(sizeof(RootGroupMeta) == 24, "RootGroupMeta size mismatch");

struct RootSigObj {
    void* d3d_root_sig;
    RootGroupMeta* groups;
    std::uint32_t group_count;
    std::uint32_t pad14;
};
static_assert(sizeof(RootSigObj) == 24, "RootSigObj size mismatch");

struct D3dRootRange1 {
    std::uint32_t type;
    std::uint32_t num_descriptors;
    std::uint32_t base_reg;
    std::uint32_t reg_space;
    std::uint32_t flags;
    std::uint32_t offset_in_table;
};
static_assert(sizeof(D3dRootRange1) == 24, "D3dRootRange1 size mismatch");

struct D3dRootParam1 {
    std::uint32_t param_type;
    std::uint32_t pad04;
    std::uint32_t count_or_reg;
    std::uint32_t reg_space;
    const D3dRootRange1* ranges;
    std::uint32_t visibility;
    std::uint32_t pad1C;
};
static_assert(sizeof(D3dRootParam1) == 32, "D3dRootParam1 size mismatch");

struct D3dStaticSampler {
    std::uint32_t filter;
    std::uint32_t addr_u;
    std::uint32_t addr_v;
    std::uint32_t addr_w;
    float mip_lod_bias;
    std::uint32_t max_aniso;
    std::uint32_t cmp_func;
    std::uint32_t border_color;
    float min_lod;
    float max_lod;
    std::uint32_t shader_reg;
    std::uint32_t reg_space;
    std::uint32_t visibility;
};
static_assert(sizeof(D3dStaticSampler) == 52, "D3dStaticSampler size mismatch");

struct D3dRootSigDesc1 {
    std::uint32_t version;
    std::uint32_t num_params;
    const D3dRootParam1* params;
    std::uint32_t num_samplers;
    const D3dStaticSampler* samplers;
    std::uint32_t flags;
};

struct Dx12DeviceVtableFull {
    std::uint64_t pad00[16];
    std::int32_t (*create_root_signature)(void* self, std::uint32_t node_mask, const void* blob,
                                          std::size_t blob_size, const void* iid, void** out_rs); // +128
    std::uint64_t pad88[20];
    std::int32_t (*get_removed_reason)(void* self); // +296
};

struct Dx12DeviceObj {
    const Dx12DeviceVtableFull* vtable;
};

struct Dx12AdapterInfo {
    std::uint8_t pad00[0x80];
    std::uint32_t is_intel;          // +0x80
};

struct Dx12RootSigDevice {
    std::uint8_t pad00[0x10];
    D3dAllocator* allocator;         // +0x10
    std::uint8_t pad18[0x18];
    const Dx12AdapterInfo* adapter;  // +0x30
    std::uint8_t pad38[0x30];
    Dx12DeviceObj* device;           // +0x68
    std::uint8_t pad70[0x14C];
    std::uint32_t driver_vendor;     // +0x1BC (444)
    std::uint32_t driver_build;      // +0x1C0 (448)
    std::uint8_t pad1C4[0x10E];
    std::uint8_t bindless_tier;      // +0x2D2 (722)
};
static_assert(offsetof(Dx12RootSigDevice, driver_vendor) == 444, "driver_vendor offset");
static_assert(offsetof(Dx12RootSigDevice, driver_build) == 448, "driver_build offset");
static_assert(offsetof(Dx12RootSigDevice, bindless_tier) == 722, "bindless_tier offset");

struct GfxPsoSlotRange {
    std::uint32_t start;
    std::uint32_t count;
};

struct GfxPsoObj {
    void* d3d_pso;
    std::uint32_t topology;
    std::uint32_t pad0C;
    GfxPsoSlotRange* ranges;
    std::uint32_t range_count;
    std::uint32_t pad1C;
};
static_assert(sizeof(GfxPsoObj) == 32, "GfxPsoObj size mismatch");

struct ShaderBlobRef {
    std::uint8_t pad00[0x28];
    std::uint64_t code_ptr;
    std::uint64_t code_size;
};

struct GfxVertexAttr {
    std::uint32_t semantic_idx;
    std::uint8_t format;
    std::uint8_t pad05[3];
    std::uint32_t offset;
    std::uint32_t pad0C;
    const char* semantic_name;
    std::uint32_t explicit_idx;
    std::uint32_t pad1C;
};
static_assert(sizeof(GfxVertexAttr) == 32, "GfxVertexAttr size mismatch");

struct GfxVertexStream {
    std::uint8_t pad00[8];
    std::uint8_t is_per_instance;
    std::uint8_t pad09[3];
    std::uint32_t attr_count;
    const GfxVertexAttr* attrs;
};

struct GfxVertexSlot {
    const GfxVertexStream* stream;
    std::uint32_t slot_index;
};

struct GfxBlendRtInput {
    std::uint8_t blend_enable;
    std::uint8_t src_blend;
    std::uint8_t dst_blend;
    std::uint8_t blend_op;
    std::uint8_t src_alpha;
    std::uint8_t dst_alpha;
    std::uint8_t alpha_op;
    std::uint8_t write_mask;
};
static_assert(sizeof(GfxBlendRtInput) == 8, "GfxBlendRtInput size mismatch");

struct GfxPsoInputDesc {
    std::uint8_t pad00[8];
    std::uint8_t alpha_to_cov;          // +0x08
    std::uint8_t indep_blend;           // +0x09
    GfxBlendRtInput blend_rts[8];       // +0x0A..+0x49
    std::uint8_t pad4A[2];              // +0x4A..+0x4B
    std::uint8_t wireframe;             // +0x4C
    std::uint8_t cull_mode;             // +0x4D
    std::uint8_t front_ccw;             // +0x4E
    std::uint8_t pad4F;                 // +0x4F
    std::int32_t depth_bias;            // +0x50
    float depth_bias_clamp;             // +0x54
    float slope_depth_bias;             // +0x58
    std::uint8_t depth_clip_disable;    // +0x5C
    std::uint8_t pad5D[3];              // +0x5D..+0x5F
    std::uint8_t depth_enable;          // +0x60
    std::uint8_t depth_write;           // +0x61
    std::uint8_t depth_func;            // +0x62
    std::uint8_t pad63;                 // +0x63
    std::uint8_t stencil_enable;        // +0x64
    std::uint8_t stencil_read_mask;     // +0x65
    std::uint8_t stencil_write_mask;    // +0x66
    std::uint8_t front_func;            // +0x67
    std::uint8_t front_fail;            // +0x68
    std::uint8_t front_depth_fail;      // +0x69
    std::uint8_t front_pass;            // +0x6A
    std::uint8_t back_func;             // +0x6B
    std::uint8_t back_fail;             // +0x6C
    std::uint8_t back_depth_fail;       // +0x6D
    std::uint8_t back_pass;             // +0x6E
    std::uint8_t pad6F;                 // +0x6F
    std::uint32_t rt_count;             // +0x70
    std::uint8_t rt_formats[8];         // +0x74..+0x7B
    std::uint8_t ds_format;             // +0x7C
    std::uint8_t sample_shift;          // +0x7D
    std::uint8_t pad7E[10];             // +0x7E..+0x87
    const ShaderBlobRef* shaders[5];    // +0x88..+0xAF
    std::uint32_t vb_count;             // +0xB0
    std::uint32_t padB4;                // +0xB4
    const GfxVertexSlot* const* vbs;    // +0xB8
    std::uint8_t topology;              // +0xC0
    std::uint8_t padC1[3];              // +0xC1..+0xC3
    std::uint32_t patch_ctrl_pts;       // +0xC4
    std::uint32_t stream_count;         // +0xC8
    std::uint32_t padCC;                // +0xCC
    const void* streams;                // +0xD0
    std::uint32_t node_mask;            // +0xD8
    std::uint32_t padDC;                // +0xDC
    std::uint64_t cached_pso;           // +0xE0
};

struct RtPipelineHooks {
    void (*flush_pending)(RtCommandContext* ctx);
    void (*finish_resolve)(std::uint64_t resolve_ctx);
    const std::uint32_t* load_op_tbl;
    const std::uint32_t* store_op_tbl;
    const std::uint32_t* dxgi_fmt_tbl;
    std::uint32_t (*bc_bytes_per_block)(std::uint8_t fmt);
    std::uint32_t (*fmt_bits_per_pixel)(std::uint8_t fmt);
    void* (*alloc_upload_chunk)(Dx11UploadContext* ctx);
    std::uint32_t (*convert_fmt)(std::uint8_t fmt);
    void (*copy_tex_region)(const std::uint32_t* dims, int, std::uint64_t src, int pitch,
                            std::uint32_t src_fmt, std::uint8_t* dst, std::uint32_t dst_pitch,
                            std::uint32_t dst_fmt);
    void (*submit_dx11_upload)(std::uint64_t queue_base, std::uint64_t gpu_buf, std::uint64_t gpu_res,
                               const Dx11CopyBox* box);
    const std::uint8_t* range_class_tbl;
    const std::uint32_t* filter_min_tbl;
    const std::uint32_t* filter_red_tbl;
    const std::uint32_t* addr_mode_tbl;
    const std::uint32_t* cmp_func_tbl;
    const std::uint32_t* border_tbl;
    const std::uint32_t* vis_tbl;
    const std::uint32_t* blend_tbl;
    const std::uint32_t* blend_op_tbl;
    const std::uint32_t* cull_tbl;
    const std::uint32_t* stencil_op_tbl;
    const std::uint32_t* topo_type_tbl;
    const std::uint32_t* topo_tbl;
    void (*serialize_root_sig)(Dx12RootSigDevice* dev, Dx12ErrResult* out_err,
                               const D3dRootSigDesc1* desc, D3dBlob** out_blob, D3dBlob** out_err_blob);
    void (*create_gfx_pso_impl)(Dx12RootSigDevice* dev, Dx12ErrResult* out_err,
                                const void* input_desc, const void* d3d_desc, GfxPsoObj* out_pso);
    void (*report_err)(Dx12RootSigDevice* dev, Dx12ErrResult* out_err, int sev,
                       const char* fn, std::uint64_t code_and_hr, const char* msg, std::uint32_t arg);
    const void* iid_root_sig;
};

static RtPipelineHooks g_hooks = {};

static void release_blob(D3dBlob*& blob) {
    if (blob) {
        blob->vtable->release(blob);
        blob = nullptr;
    }
}

static void release_root_sig(Dx12RootSigDevice* dev, RootSigObj* obj) {
    if (!obj) {
        return;
    }
    if (obj->d3d_root_sig) {
        static_cast<D3dBlob*>(obj->d3d_root_sig)->vtable->release(obj->d3d_root_sig);
        obj->d3d_root_sig = nullptr;
    }
    dev->allocator->vtable->free(dev->allocator, obj);
}

static void apply_render_targets_impl(RtCommandContext* ctx, const RtPassInput* pass, bool with_resolve) {
    if (ctx->pending_barrier) {
        g_hooks.flush_pending(ctx);
    }

    if (pass->sample_pos) {
        D3dSamplePos positions[16] = {};
        const std::uint32_t count = 1u << pass->sample_pos_shift;
        for (std::uint32_t i = 0; i < count; ++i) {
            positions[i].x = static_cast<std::int8_t>(pass->sample_pos[i * 2] - 8);
            positions[i].y = static_cast<std::int8_t>(pass->sample_pos[i * 2 + 1] - 8);
        }
        ctx->cmd_list1->vtable->set_sample_positions(ctx->cmd_list1, count, 1u, positions);
        ctx->has_sample_pos = 1;
    } else if (ctx->has_sample_pos) {
        ctx->cmd_list1->vtable->set_sample_positions(ctx->cmd_list1, 0u, 0u, nullptr);
        ctx->has_sample_pos = 0;
    }

    ctx->rt_count = pass->color_count;
    ctx->has_ds = 0;
    for (std::uint32_t i = 0; i < ctx->rt_count; ++i) {
        ctx->rts[i] = pass->colors[i];
    }
    if (pass->depth) {
        ctx->ds = *pass->depth;
        ctx->has_ds = 1;
    }

    bool use_rp = (ctx->cmd_list4 != nullptr) && (ctx->caps->render_pass_tier >= 1);
    for (std::uint32_t i = 0; i < ctx->rt_count; ++i) {
        const std::uint8_t op = ctx->rts[i].store_op;
        use_rp = use_rp && (static_cast<std::uint8_t>(op - 2) > 1u);
    }
    if (ctx->has_ds) {
        use_rp = use_rp && (static_cast<std::uint8_t>(ctx->ds.depth_store_op - 2) > 1u)
                        && (static_cast<std::uint8_t>(ctx->ds.stencil_store_op - 2) > 1u);
    }
    ctx->use_render_pass = use_rp ? 1 : 0;

    if (use_rp) {
        D3dRenderPassRtDesc rp_rts[8] = {};
        D3dResolveSubrect subrect = {};
        for (std::uint32_t i = 0; i < ctx->rt_count; ++i) {
            const RtColorBinding& b = ctx->rts[i];
            const RtResourceDesc* t = b.target;
            D3dRenderPassRtDesc& dst = rp_rts[i];
            dst.cpu_handle = t->handle;
            dst.begin_type = g_hooks.load_op_tbl[b.load_op];
            if (b.load_op == 2) {
                dst.clear_format = g_hooks.dxgi_fmt_tbl[static_cast<std::uint8_t>(t->format_packed >> 4)];
                std::memcpy(dst.clear_color, b.clear_value, sizeof(dst.clear_color));
            }
            dst.end_type = g_hooks.store_op_tbl[b.store_op];
            if (static_cast<std::uint8_t>(b.store_op - 2) <= 1u) {
                const RtResourceDesc* r = b.resolve_target;
                subrect.src_subres = t->subresource;
                subrect.dst_subres = r->subresource;
                subrect.pad08 = 0;
                subrect.pad10 = 0;
                subrect.width = static_cast<std::uint32_t>(t->width_m1) + 1u;
                subrect.height = static_cast<std::uint32_t>(t->height_m1) + 1u;
                dst.src_resource = t->d3d_resource;
                dst.dst_resource = r->d3d_resource;
                dst.subrects = &subrect;
                dst.subrect_count = 1;
                dst.resolve_format = g_hooks.dxgi_fmt_tbl[static_cast<std::uint8_t>(r->format_packed >> 4)];
                dst.resolve_mode = 3;
                dst.preserve_access = (b.store_op == 3) ? 1u : 0u;
            }
        }

        D3dRenderPassDsDesc rp_ds = {};
        if (ctx->has_ds) {
            const RtResourceDesc* t = ctx->ds.target;
            rp_ds.cpu_handle = t->handle;
            rp_ds.depth_begin_type = g_hooks.load_op_tbl[ctx->ds.depth_load_op];
            if (ctx->ds.depth_load_op == 2) {
                rp_ds.depth_clear_format = g_hooks.dxgi_fmt_tbl[static_cast<std::uint8_t>(t->format_packed >> 4)];
                rp_ds.depth_value = ctx->ds.clear_depth;
            }
            rp_ds.depth_end_type = g_hooks.store_op_tbl[ctx->ds.depth_store_op];
            if (static_cast<std::uint8_t>(ctx->ds.depth_store_op - 2) <= 1u) {
                const RtResourceDesc* r = ctx->ds.depth_resolve;
                subrect.src_subres = t->subresource;
                subrect.dst_subres = r->subresource;
                subrect.width = static_cast<std::uint32_t>(t->width_m1) + 1u;
                subrect.height = static_cast<std::uint32_t>(t->height_m1) + 1u;
                rp_ds.depth_src_res = t->d3d_resource;
                rp_ds.depth_dst_res = r->d3d_resource;
                rp_ds.depth_subrects = &subrect;
                rp_ds.depth_subrect_cnt = 1;
                rp_ds.depth_resolve_fmt = g_hooks.dxgi_fmt_tbl[static_cast<std::uint8_t>(r->format_packed >> 4)];
                rp_ds.depth_resolve_mode = 3;
                rp_ds.depth_preserve = (ctx->ds.depth_store_op == 3) ? 1u : 0u;
            }

            rp_ds.stencil_begin_type = g_hooks.load_op_tbl[ctx->ds.stencil_load_op];
            if (ctx->ds.stencil_load_op == 2) {
                rp_ds.stencil_clear_format = g_hooks.dxgi_fmt_tbl[static_cast<std::uint8_t>(t->format_packed >> 4)];
                rp_ds.stencil_value = ctx->ds.clear_stencil;
            }
            rp_ds.stencil_end_type = g_hooks.store_op_tbl[ctx->ds.stencil_store_op];
            if (static_cast<std::uint8_t>(ctx->ds.stencil_store_op - 2) <= 1u) {
                const RtResourceDesc* r = ctx->ds.stencil_resolve;
                subrect.src_subres = t->subresource;
                subrect.dst_subres = r->subresource;
                subrect.width = static_cast<std::uint32_t>(t->width_m1) + 1u;
                subrect.height = static_cast<std::uint32_t>(t->height_m1) + 1u;
                rp_ds.stencil_src_res = t->d3d_resource;
                rp_ds.stencil_dst_res = r->d3d_resource;
                rp_ds.stencil_subrects = &subrect;
                rp_ds.stencil_subrect_cnt = 1;
                rp_ds.stencil_resolve_fmt = g_hooks.dxgi_fmt_tbl[static_cast<std::uint8_t>(r->format_packed >> 4)];
                rp_ds.stencil_resolve_mode = 3;
                rp_ds.stencil_preserve = (ctx->ds.stencil_store_op == 3) ? 1u : 0u;
            }
        }
        ctx->cmd_list4->vtable->begin_render_pass(
            ctx->cmd_list4, ctx->rt_count, rp_rts, ctx->has_ds ? &rp_ds : nullptr, 1);
    } else {
        std::uint64_t rtvs[8] = {};
        for (std::uint32_t i = 0; i < ctx->rt_count; ++i) {
            const RtColorBinding& b = ctx->rts[i];
            const RtResourceDesc* t = b.target;
            rtvs[i] = t->handle;
            if (t->d3d_resource) {
                if (b.load_op == 0) {
                    D3dDiscardRegion reg = {};
                    reg.first_subres = t->subresource;
                    reg.num_subres = 1;
                    ctx->cmd_list->vtable->discard_resource(ctx->cmd_list, t->d3d_resource, &reg);
                } else if (b.load_op == 2) {
                    ctx->cmd_list->vtable->clear_rtv(ctx->cmd_list, t->handle, b.clear_value, 0u, nullptr);
                }
            }
        }
        const RtResourceDesc* ds_target = nullptr;
        if (ctx->has_ds) {
            ds_target = ctx->ds.target;
            if (ctx->ds.depth_load_op == 0 && ctx->ds.stencil_load_op == 0) {
                D3dDiscardRegion reg = {};
                reg.first_subres = ds_target->subresource;
                reg.num_subres = 1;
                ctx->cmd_list->vtable->discard_resource(ctx->cmd_list, ds_target->d3d_resource, &reg);
            }
            if (ctx->ds.depth_load_op == 2 || ctx->ds.stencil_load_op == 2) {
                ctx->cmd_list->vtable->clear_dsv_default(ctx->cmd_list, ds_target->handle);
            }
        }
        ctx->cmd_list->vtable->om_set_render_targets(ctx->cmd_list, pass->color_count, rtvs, 0, ds_target);
    }

    if (with_resolve) {
        for (std::uint32_t i = 0; i < ctx->rt_count; ++i) {
            const RtResolvePair* pair = ctx->rts[i].target->resolve_pair;
            if (pair && pair->token) {
                g_hooks.finish_resolve(ctx->resolve_ctx);
            }
        }
        if (ctx->has_ds) {
            const RtResolvePair* pair = ctx->ds.target->resolve_pair;
            if (pair && pair->token) {
                g_hooks.finish_resolve(ctx->resolve_ctx);
            }
        }
    }
}

} // namespace

// 0x1404A2D62 (1264B) - pm_dx12::CommandList::SetRenderTargets
void dx12_set_render_targets(RtCommandContext* ctx, const RtPassInput* pass) {
    apply_render_targets_impl(ctx, pass, false);
}

// 0x1404A3890 (1139B) - pm_dx12::CommandList::SetRenderTargetsWithResolve
void dx12_set_render_targets_with_resolve(RtCommandContext* ctx, const RtPassInput* pass) {
    apply_render_targets_impl(ctx, pass, true);
}

// 0x140451E50 (1023B) - pm_dx11::upload_texture_mips
void dx11_upload_texture_mips(Dx11UploadContext* ctx, const Dx11TexDesc* tex,
                              const Dx11UploadRect* rect, std::uint32_t a4, std::uint32_t mip,
                              std::uint32_t, std::uint32_t slice_pitch_rows, std::uint32_t,
                              std::uint64_t src_addr, std::uint32_t src_row_pitch) {
    std::uint32_t y0 = static_cast<std::uint32_t>(rect->min_z >> mip);
    std::uint32_t z0 = static_cast<std::uint32_t>(rect->min_y >> mip);
    std::uint32_t y1 = static_cast<std::uint32_t>(rect->max_z >> mip);
    std::uint32_t z1 = static_cast<std::uint32_t>(rect->max_y >> mip);
    std::uint32_t slices = static_cast<std::uint32_t>(tex->depth) >> mip;
    if (!slices) {
        slices = 1;
    }

    if (z0 + 1u >= z1) z1 = z0 + 1u;
    std::uint32_t width = z1 - z0;
    if (y0 + 1u >= y1) y1 = y0 + 1u;
    std::uint32_t height = y1 - y0;

    const bool is_bc = static_cast<std::uint8_t>(tex->src_format - 7) <= 4u;
    if (is_bc) {
        z0 &= ~3u;
        width = ((width + (rect->min_y >> mip & 3u) + 3u) & ~3u);
        if (width < 4u) width = 4u;
        y0 &= ~3u;
        height = ((height + (rect->min_z >> mip & 3u) + 3u) & ~3u);
        if (height < 4u) height = 4u;
    }

    if ((tex->flags & 0x04000000u) == 0u) {
        std::uint64_t row_off = 0;
        std::uint32_t y_blk = y0;
        if (is_bc) {
            row_off = static_cast<std::uint64_t>(g_hooks.bc_bytes_per_block(tex->src_format)) * (z0 >> 2);
            y_blk = y0 >> 2;
        } else {
            row_off = (static_cast<std::uint64_t>(z0) * g_hooks.fmt_bits_per_pixel(tex->src_format)) >> 3;
        }
        src_addr += row_off + static_cast<std::uint64_t>(src_row_pitch) * y_blk;
    }

    const std::uint32_t shift = is_bc ? 2u : 0u;
    const std::uint32_t row_align = 1u << shift;
    const std::uint32_t dst_bpp = g_hooks.fmt_bits_per_pixel(tex->dst_format);
    const std::uint32_t row_pitch = ((((width << shift) * dst_bpp) >> 3) + 1023u) & ~1023u;
    const std::uint32_t slice_bytes = row_pitch * (height >> shift);
    const std::uint32_t src_slice_stride = src_row_pitch * (slice_pitch_rows >> shift);
    const std::uint32_t y_end = y0 + height;

    Dx11UploadChunk* chunk = ctx->active_chunk;
    if (slice_bytes > ctx->chunk_capacity) {
        for (std::uint32_t s = 0; s < slices; ++s) {
            std::uint64_t cur_src = src_addr;
            std::uint32_t y = y0;
            while (y < y_end) {
                if (!chunk) {
                    chunk = static_cast<Dx11UploadChunk*>(g_hooks.alloc_upload_chunk(ctx));
                    if (!chunk) return;
                }
                if (!chunk->gpu_buf) return;
                const std::uint32_t aligned = (chunk->cur_offset + 1023u) & ~1023u;
                chunk->cur_offset = aligned;
                std::uint32_t rows = y_end - y;
                const std::uint32_t fit = (((ctx->chunk_capacity - aligned) << shift) / row_pitch) & ~row_align;
                if (fit < rows) rows = fit;
                if (rows) {
                    std::uint8_t* dst = chunk->cpu_ptr + aligned;
                    const std::uint32_t blks = rows >> shift;
                    chunk->last_offset = aligned;
                    chunk->cur_offset = aligned + row_pitch * blks;
                    const std::uint32_t dst_fmt = g_hooks.convert_fmt(tex->dst_format);
                    const std::uint32_t src_fmt = g_hooks.convert_fmt(tex->src_format);
                    const std::uint32_t dims[2] = { width, rows };
                    g_hooks.copy_tex_region(dims, 0, cur_src, static_cast<int>(src_row_pitch),
                                            src_fmt, dst, row_pitch, dst_fmt);
                    const Dx11CopyBox box = { chunk->last_offset, row_pitch, a4, mip, z0, y, s, width, rows, 1u };
                    g_hooks.submit_dx11_upload(ctx->cmd_queue_base + 32, chunk->gpu_buf, *tex->gpu_res, &box);
                    cur_src += static_cast<std::uint64_t>(src_row_pitch) * blks;
                }
                chunk = nullptr;
                y += rows;
            }
            src_addr += src_slice_stride;
        }
        return;
    }

    std::uint32_t y = y0;
    std::uint32_t s = 0;
    std::uint64_t row_src = src_addr;
    while (s < slices) {
        if (!chunk) {
            chunk = static_cast<Dx11UploadChunk*>(g_hooks.alloc_upload_chunk(ctx));
            if (!chunk) return;
        }
        if (!chunk->gpu_buf) return;
        if (y != y0) {
            const std::uint32_t rem = y_end - y;
            std::uint8_t* dst = chunk->cpu_ptr;
            chunk->last_offset = chunk->cur_offset;
            chunk->cur_offset += row_pitch * (rem >> shift);
            const std::uint32_t dst_fmt = g_hooks.convert_fmt(tex->dst_format);
            const std::uint32_t src_fmt = g_hooks.convert_fmt(tex->src_format);
            const std::uint32_t dims[2] = { width, rem };
            g_hooks.copy_tex_region(dims, 0, row_src, static_cast<int>(src_row_pitch),
                                    src_fmt, dst, row_pitch, dst_fmt);
            const Dx11CopyBox box = { chunk->last_offset, row_pitch, a4, mip, z0, y, s, width, rem, 1u };
            g_hooks.submit_dx11_upload(ctx->cmd_queue_base + 32, chunk->gpu_buf, *tex->gpu_res, &box);
            ++s;
            src_addr += src_slice_stride;
            y = y0;
            if (s >= slices) break;
        }

        const std::uint32_t aligned = (chunk->cur_offset + 1023u) & ~1023u;
        chunk->cur_offset = aligned;
        std::uint32_t batch = slices - s;
        const std::uint32_t fit_slices = (ctx->chunk_capacity - aligned) / slice_bytes;
        if (fit_slices < batch) batch = fit_slices;
        if (batch) {
            const std::uint32_t start_off = aligned;
            for (std::uint32_t i = 0; i < batch; ++i) {
                chunk->last_offset = chunk->cur_offset;
                std::uint8_t* dst = chunk->cpu_ptr + chunk->cur_offset;
                chunk->cur_offset += slice_bytes;
                const std::uint32_t dst_fmt = g_hooks.convert_fmt(tex->dst_format);
                const std::uint32_t src_fmt = g_hooks.convert_fmt(tex->src_format);
                const std::uint32_t dims[2] = { width, height };
                g_hooks.copy_tex_region(dims, 0, src_addr, static_cast<int>(src_row_pitch),
                                        src_fmt, dst, row_pitch, dst_fmt);
                src_addr += src_slice_stride;
            }
            const Dx11CopyBox box = { start_off, row_pitch, a4, mip, z0, y0, s, width, height, batch };
            g_hooks.submit_dx11_upload(ctx->cmd_queue_base + 32, chunk->gpu_buf, *tex->gpu_res, &box);
            s += batch;
            if (s >= slices) break;
        }

        const std::uint32_t tail_off = (chunk->cur_offset + 1023u) & ~1023u;
        chunk->cur_offset = tail_off;
        const std::uint32_t rows = (((ctx->chunk_capacity - tail_off) << shift) / row_pitch) & ~row_align;
        if (rows) {
            std::uint8_t* dst = chunk->cpu_ptr + tail_off;
            const std::uint32_t blks = rows >> shift;
            chunk->last_offset = tail_off;
            chunk->cur_offset = tail_off + row_pitch * blks;
            const std::uint32_t dst_fmt = g_hooks.convert_fmt(tex->dst_format);
            const std::uint32_t src_fmt = g_hooks.convert_fmt(tex->src_format);
            const std::uint32_t dims[2] = { width, rows };
            g_hooks.copy_tex_region(dims, 0, src_addr, static_cast<int>(src_row_pitch),
                                    src_fmt, dst, row_pitch, dst_fmt);
            row_src = src_addr + static_cast<std::uint64_t>(src_row_pitch) * blks;
            const Dx11CopyBox box = { chunk->last_offset, row_pitch, a4, mip, z0, y0, s, width, rows, 1u };
            g_hooks.submit_dx11_upload(ctx->cmd_queue_base + 32, chunk->gpu_buf, *tex->gpu_res, &box);
            y += rows;
        }
        chunk = nullptr;
    }
}

// 0x1404AF470 (1020B) - pm_dx12::Device::CreateRootSignature
Dx12ErrResult* dx12_create_root_signature(Dx12RootSigDevice* dev, Dx12ErrResult* out_err,
                                          const RootSigCreateDesc* desc, RootSigObj** out_rs) {
    std::size_t alloc_size = sizeof(RootGroupMeta) * (desc->param_count + 1u);
    std::size_t range_offsets[64] = {};
    std::uint32_t total_ranges = 0;

    for (std::uint32_t i = 0; i < desc->param_count; ++i) {
        const RootParamInput& p = desc->params[i];
        if (p.slot_type == 0) {
            alloc_size = (alloc_size + 3u) & ~std::size_t{3};
            range_offsets[i] = alloc_size;
            alloc_size += sizeof(RootRangeMeta) * p.range_count;
            total_ranges += p.range_count;
        }
    }

    auto* base = static_cast<std::uint8_t*>(dev->allocator->vtable->alloc(dev->allocator, alloc_size, 16u));
    auto* rs = reinterpret_cast<RootSigObj*>(base);
    if (rs) {
        rs->d3d_root_sig = nullptr;
        rs->groups = reinterpret_cast<RootGroupMeta*>(base + sizeof(RootSigObj));
        rs->group_count = desc->param_count;
        std::memset(rs->groups, 0, sizeof(RootGroupMeta) * desc->param_count);
    }

    std::uint32_t running_base = 0;
    for (std::uint32_t i = 0; i < desc->param_count; ++i) {
        const RootParamInput& p = desc->params[i];
        if (p.slot_type == 0) {
            RootGroupMeta& g = rs->groups[i];
            g.ranges = reinterpret_cast<RootRangeMeta*>(base + range_offsets[i]);
            g.range_count = p.range_count;
            g.base_offset = running_base;
            g.total_count = 0;
            g.is_bindless = static_cast<std::uint8_t>(p.flags & 1u);
            for (std::uint32_t j = 0; j < p.range_count; ++j) {
                const RootRangeInput& in_r = p.ranges[j];
                RootRangeMeta& out_r = g.ranges[j];
                out_r.reg_space = in_r.reg_space;
                const std::uint8_t cls = g_hooks.range_class_tbl[in_r.type];
                out_r.range_class = cls;
                out_r.base_reg = in_r.base_reg;
                out_r.offset = g.total_count;
                out_r.count = in_r.count;
                if (in_r.count != ~0u) {
                    const std::uint8_t needed = static_cast<std::uint8_t>((cls == 2u) + 1u);
                    g.is_bindless &= static_cast<std::uint8_t>(dev->bindless_tier >= needed);
                    g.total_count += in_r.count;
                }
            }
            running_base += g.total_count;
        }
    }

    D3dRootParam1 d3d_params[64] = {};
    D3dRootRange1 d3d_ranges[256] = {};
    std::uint32_t next_range = 0;
    D3dBlob* sig_blob = nullptr;
    D3dBlob* err_blob = nullptr;

    for (std::uint32_t i = 0; i < desc->param_count; ++i) {
        const RootParamInput& p = desc->params[i];
        D3dRootParam1& dp = d3d_params[i];
        std::uint32_t vis = 0xFFFFFFFFu;
        if (p.slot_type == 0) {
            dp.param_type = 0;
            dp.ranges = &d3d_ranges[next_range];
            const std::uint32_t vol = (p.flags & 1u) | ((p.flags >> 1) & 1u);
            for (std::uint32_t j = 0; j < p.range_count; ++j) {
                const RootRangeInput& r = p.ranges[j];
                D3dRootRange1& dr = d3d_ranges[next_range++];
                switch (r.type) {
                    case 0: case 1: case 3: case 8:
                        dr.type = 0;
                        dr.flags = vol + 2u;
                        break;
                    case 2:
                        dr.type = 2;
                        dr.flags = vol ? 1u : 8u;
                        break;
                    case 4: case 5: case 6: case 9:
                        dr.type = 1;
                        dr.flags = vol ? 1u : 2u;
                        break;
                    case 7:
                        dr.type = 3;
                        dr.flags = vol;
                        break;
                    default:
                        g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateRootSignature",
                                           1u, "Invalid pmDescriptorRangeType %u", r.type);
                        release_blob(sig_blob);
                        release_blob(err_blob);
                        release_root_sig(dev, rs);
                        return out_err;
                }
                if (dev->adapter->is_intel && dev->driver_vendor == 5u && dev->driver_build < 0x4563u) {
                    dr.flags = 1u;
                }
                if (j == 0) {
                    vis = g_hooks.vis_tbl[r.visibility];
                } else if (vis != g_hooks.vis_tbl[r.visibility]) {
                    vis = 0;
                }
                dr.num_descriptors = r.count;
                dr.base_reg = r.base_reg;
                dr.reg_space = r.reg_space;
                dr.offset_in_table = 0xFFFFFFFFu;
            }
            dp.count_or_reg = static_cast<std::uint32_t>(&d3d_ranges[next_range] - dp.ranges);
        } else if (p.slot_type == 1) {
            const RootConstInput& c = reinterpret_cast<const RootConstInput&>(p);
            dp.param_type = 2;
            dp.count_or_reg = c.shader_reg;
            dp.reg_space = c.reg_space;
            dp.ranges = reinterpret_cast<const D3dRootRange1*>(c.is_volatile ? 2u : 8u);
            vis = g_hooks.vis_tbl[c.visibility];
        } else {
            g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateRootSignature",
                               1u, "Invalid pmSlotType %u", p.slot_type);
            release_blob(sig_blob);
            release_blob(err_blob);
            release_root_sig(dev, rs);
            return out_err;
        }
        dp.visibility = vis;
    }

    D3dStaticSampler d3d_samplers[32] = {};
    for (std::uint32_t i = 0; i < desc->sampler_count; ++i) {
        const StaticSamplerInput& s = desc->samplers[i];
        D3dStaticSampler& ds = d3d_samplers[i];
        const std::uint32_t red = g_hooks.filter_red_tbl[s.reduction] & 3u;
        if (s.max_aniso <= 1u) {
            ds.filter = (g_hooks.filter_min_tbl[s.mip_filter] & 3u)
                      | (4u * ((g_hooks.filter_min_tbl[s.mag_filter] & 3u)
                      | (4u * ((8u * red) | (g_hooks.filter_min_tbl[s.min_filter] & 3u)))));
        } else {
            ds.filter = (red << 7) | 0x55u;
        }
        ds.addr_u = g_hooks.addr_mode_tbl[s.addr_u];
        ds.addr_v = g_hooks.addr_mode_tbl[s.addr_v];
        ds.addr_w = g_hooks.addr_mode_tbl[s.addr_w];
        ds.mip_lod_bias = s.mip_lod_bias;
        ds.max_aniso = s.max_aniso;
        ds.cmp_func = g_hooks.cmp_func_tbl[s.cmp_func];
        ds.border_color = g_hooks.border_tbl[s.border_color];
        ds.min_lod = s.min_lod;
        ds.max_lod = s.max_lod;
        ds.shader_reg = s.reg_space;
        ds.reg_space = 0;
        ds.visibility = g_hooks.vis_tbl[s.visibility];
    }

    std::uint32_t flags = 0;
    if (desc->flags & 1u) flags |= 1u;
    if (desc->flags & 2u) flags |= 0x40u;
    if (desc->flags & 8u) flags = 128u;

    const D3dRootSigDesc1 d3d_desc = {
        2u, desc->param_count, d3d_params, desc->sampler_count, d3d_samplers, flags
    };
    Dx12ErrResult ser_err = {};
    g_hooks.serialize_root_sig(dev, &ser_err, &d3d_desc, &sig_blob, &err_blob);
    if (ser_err.code & 0xFFu) {
        *out_err = ser_err;
        release_blob(sig_blob);
        release_blob(err_blob);
        release_root_sig(dev, rs);
        return out_err;
    }

    std::int32_t hr = dev->device->vtable->create_root_signature(
        dev->device, 0u, sig_blob->vtable->get_buffer_ptr(sig_blob),
        sig_blob->vtable->get_buffer_size(sig_blob), g_hooks.iid_root_sig, &rs->d3d_root_sig);
    if (hr >= 0) {
        *out_rs = rs;
        out_err->code = 0;
        out_err->hresult = 0;
        release_blob(sig_blob);
        release_blob(err_blob);
        return out_err;
    }

    if (hr == -2005270523) {
        hr = dev->device->vtable->get_removed_reason(dev->device);
    }
    std::uint16_t err_code = 1025u;
    if (hr == 0) err_code = 1024u;
    else if (hr == -2147024882) err_code = 1026u;
    else if (hr == -2005270522 || hr == -2005270521 || hr == -2005270496 || ((hr + 2005270527) & ~4) == 0) {
        err_code = 1027u;
    }
    const std::uint64_t packed = static_cast<std::uint64_t>(err_code)
                               | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
    g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateRootSignature",
                       packed, "CreateRootSignature Failed", 0u);
    release_blob(sig_blob);
    release_blob(err_blob);
    release_root_sig(dev, rs);
    return out_err;
}

// 0x1404AD130 (1012B) - pm_dx12::Device::CreateGraphicsPipeline
Dx12ErrResult* dx12_create_graphics_pipeline(Dx12RootSigDevice* dev, Dx12ErrResult* out_err,
                                             const GfxPsoInputDesc* desc, const RootSigObj* const* root_sig_ptr,
                                             GfxPsoObj** out_pso) {
    const RootSigObj* rs = *root_sig_ptr;
    const std::size_t alloc_size = sizeof(GfxPsoObj) + sizeof(GfxPsoSlotRange) * rs->group_count;
    auto* pso = static_cast<GfxPsoObj*>(dev->allocator->vtable->alloc(dev->allocator, alloc_size, 16u));
    if (pso) {
        pso->d3d_pso = nullptr;
        pso->topology = 0;
        pso->ranges = reinterpret_cast<GfxPsoSlotRange*>(pso + 1);
        pso->range_count = rs->group_count;
        std::memset(pso->ranges, 0, sizeof(GfxPsoSlotRange) * rs->group_count);
    }

    for (std::uint32_t i = 0; i < rs->group_count; ++i) {
        const RootGroupMeta& g = rs->groups[i];
        std::uint32_t lo = 0xFFFFFFFFu;
        std::uint32_t hi = 0;
        for (std::uint32_t j = 0; j < g.range_count; ++j) {
            const RootRangeMeta& r = g.ranges[j];
            for (std::uint32_t s = 0; s < 5; ++s) {
                const auto* sh = desc->shaders[s];
                if (!sh) continue;
                const auto* hdr = reinterpret_cast<const std::uint8_t*>(sh);
                if (hdr[0] != r.reg_space) continue;
                const auto* pairs = reinterpret_cast<const std::uint32_t*>(hdr + 4 + 8u * r.range_class);
                const std::uint32_t sh_base = pairs[0];
                const std::uint32_t sh_cnt = pairs[1];
                if (!sh_cnt) continue;
                const std::uint32_t a = (r.base_reg > sh_base) ? r.base_reg : sh_base;
                const std::uint32_t b = (r.base_reg + r.count - 1u < sh_base + sh_cnt - 1u)
                                      ? (r.base_reg + r.count - 1u)
                                      : (sh_base + sh_cnt - 1u);
                if (a <= b) {
                    const std::uint32_t delta = r.offset - r.base_reg;
                    if (delta + a < lo) lo = delta + a;
                    if (delta + b > hi) hi = delta + b;
                }
                break;
            }
        }
        if (lo <= hi) {
            pso->ranges[i].start = lo;
            pso->ranges[i].count = hi - lo + 1u;
        }
    }

    struct D3dBlendRt {
        std::uint32_t blend_enable;
        std::uint32_t logic_op_enable;
        std::uint32_t src_blend;
        std::uint32_t dst_blend;
        std::uint32_t blend_op;
        std::uint32_t src_alpha;
        std::uint32_t dst_alpha;
        std::uint32_t alpha_op;
        std::uint32_t logic_op;
        std::uint8_t write_mask;
        std::uint8_t pad25[3];
    };
    D3dBlendRt blend_rts[8] = {};
    for (std::uint32_t i = 0; i < desc->rt_count; ++i) {
        const GfxBlendRtInput& src = desc->blend_rts[i];
        blend_rts[i].blend_enable = src.blend_enable;
        blend_rts[i].logic_op_enable = 0;
        blend_rts[i].src_blend = g_hooks.blend_tbl[src.src_blend];
        blend_rts[i].dst_blend = g_hooks.blend_tbl[src.dst_blend];
        blend_rts[i].blend_op = g_hooks.blend_op_tbl[src.blend_op];
        blend_rts[i].src_alpha = g_hooks.blend_tbl[src.src_alpha];
        blend_rts[i].dst_alpha = g_hooks.blend_tbl[src.dst_alpha];
        blend_rts[i].alpha_op = g_hooks.blend_op_tbl[src.alpha_op];
        blend_rts[i].logic_op = 4;
        blend_rts[i].write_mask = src.write_mask;
    }
    for (std::uint32_t i = desc->rt_count; i < 8; ++i) {
        blend_rts[i].src_blend = 2;
        blend_rts[i].dst_blend = 1;
        blend_rts[i].blend_op = 1;
        blend_rts[i].src_alpha = 2;
        blend_rts[i].dst_alpha = 1;
        blend_rts[i].alpha_op = 1;
        blend_rts[i].logic_op = 4;
        blend_rts[i].write_mask = 15;
    }

    struct D3dInputElem {
        const char* semantic_name;
        std::uint32_t semantic_idx;
        std::uint32_t format;
        std::uint32_t input_slot;
        std::uint32_t aligned_offset;
        std::uint32_t input_class;
        std::uint32_t step_rate;
    };
    D3dInputElem elems[64] = {};
    std::uint32_t elem_count = 0;
    for (std::uint32_t v = 0; v < desc->vb_count; ++v) {
        const GfxVertexSlot* slot = desc->vbs[v];
        const GfxVertexStream* st = slot->stream;
        for (std::uint32_t a = 0; a < st->attr_count; ++a) {
            const GfxVertexAttr& attr = st->attrs[a];
            D3dInputElem& e = elems[elem_count++];
            e.semantic_name = attr.semantic_name ? attr.semantic_name : "Attr";
            e.semantic_idx = attr.semantic_name ? attr.explicit_idx : attr.semantic_idx;
            e.format = g_hooks.dxgi_fmt_tbl[attr.format];
            e.input_slot = slot->slot_index;
            e.aligned_offset = attr.offset;
            e.input_class = st->is_per_instance ? 1u : 0u;
            e.step_rate = st->is_per_instance ? 1u : 0u;
        }
    }

    struct D3dGfxPsoDesc {
        void* root_sig;
        std::uint64_t shaders[10];
        const void* streams;
        std::uint32_t stream_count;
        std::uint32_t pad5C;
        std::uint32_t sample_mask;
        std::uint32_t alpha_to_cov;
        std::uint32_t indep_blend;
        D3dBlendRt blend_rts[8];
        std::uint32_t fill_mode;
        std::uint32_t cull_mode;
        std::uint32_t front_ccw;
        std::int32_t depth_bias;
        float depth_bias_clamp;
        float slope_depth_bias;
        std::uint32_t depth_clip;
        std::uint32_t pad1BC;
        std::uint64_t pad1C0;
        std::uint32_t depth_enable;
        std::uint32_t depth_write;
        std::uint32_t depth_func;
        std::uint32_t stencil_enable;
        std::uint8_t stencil_read_mask;
        std::uint8_t stencil_write_mask;
        std::uint16_t pad1DA;
        std::uint32_t front_ops[4];
        std::uint32_t back_ops[4];
        const D3dInputElem* elems;
        std::uint32_t elem_count;
        std::uint32_t ib_strip_cut;
        std::uint32_t topology_type;
        std::uint32_t rt_count;
        std::uint32_t rt_formats[8];
        std::uint32_t ds_format;
        std::uint32_t sample_count;
        std::uint32_t sample_quality;
        std::uint32_t node_mask;
        std::uint64_t cached_pso[2];
        std::uint32_t flags;
    } d3d_desc = {};

    d3d_desc.root_sig = rs->d3d_root_sig;
    for (std::uint32_t s = 0; s < 5; ++s) {
        if (desc->shaders[s]) {
            d3d_desc.shaders[s * 2] = desc->shaders[s]->code_ptr;
            d3d_desc.shaders[s * 2 + 1] = desc->shaders[s]->code_size;
        }
    }
    d3d_desc.streams = desc->streams;
    d3d_desc.stream_count = desc->stream_count;
    d3d_desc.sample_mask = 0xFFFFFFFFu;
    d3d_desc.alpha_to_cov = desc->alpha_to_cov;
    d3d_desc.indep_blend = desc->indep_blend;
    std::memcpy(d3d_desc.blend_rts, blend_rts, sizeof(blend_rts));
    d3d_desc.fill_mode = desc->wireframe ? 2u : 3u;
    d3d_desc.cull_mode = g_hooks.cull_tbl[desc->cull_mode];
    d3d_desc.front_ccw = desc->front_ccw;
    d3d_desc.depth_bias = desc->depth_bias;
    d3d_desc.depth_bias_clamp = desc->depth_bias_clamp;
    d3d_desc.slope_depth_bias = desc->slope_depth_bias;
    d3d_desc.depth_clip = desc->depth_clip_disable ? 0u : 1u;
    d3d_desc.depth_enable = desc->depth_enable;
    d3d_desc.depth_write = desc->depth_write ? 1u : 0u;
    d3d_desc.depth_func = g_hooks.cmp_func_tbl[desc->depth_func];
    d3d_desc.stencil_enable = desc->stencil_enable;
    d3d_desc.stencil_read_mask = desc->stencil_read_mask;
    d3d_desc.stencil_write_mask = desc->stencil_write_mask;
    d3d_desc.front_ops[0] = g_hooks.stencil_op_tbl[desc->front_fail];
    d3d_desc.front_ops[1] = g_hooks.stencil_op_tbl[desc->front_depth_fail];
    d3d_desc.front_ops[2] = g_hooks.stencil_op_tbl[desc->front_pass];
    d3d_desc.front_ops[3] = g_hooks.cmp_func_tbl[desc->front_func];
    d3d_desc.back_ops[0] = g_hooks.stencil_op_tbl[desc->back_fail];
    d3d_desc.back_ops[1] = g_hooks.stencil_op_tbl[desc->back_depth_fail];
    d3d_desc.back_ops[2] = g_hooks.stencil_op_tbl[desc->back_pass];
    d3d_desc.back_ops[3] = g_hooks.cmp_func_tbl[desc->back_func];
    d3d_desc.elems = elem_count ? elems : nullptr;
    d3d_desc.elem_count = elem_count;
    d3d_desc.ib_strip_cut = 0;

    if (desc->topology == 5) {
        d3d_desc.topology_type = 4;
        pso->topology = desc->patch_ctrl_pts + 32u;
    } else {
        d3d_desc.topology_type = g_hooks.topo_type_tbl[desc->topology];
        pso->topology = g_hooks.topo_tbl[desc->topology];
    }

    d3d_desc.rt_count = desc->rt_count;
    for (std::uint32_t i = 0; i < desc->rt_count; ++i) {
        d3d_desc.rt_formats[i] = g_hooks.dxgi_fmt_tbl[desc->rt_formats[i]];
    }
    d3d_desc.ds_format = g_hooks.dxgi_fmt_tbl[desc->ds_format];
    d3d_desc.sample_count = 1u << desc->sample_shift;
    d3d_desc.sample_quality = 0;
    d3d_desc.node_mask = desc->node_mask;
    d3d_desc.cached_pso[0] = desc->cached_pso;

    Dx12ErrResult pso_err = {};
    g_hooks.create_gfx_pso_impl(dev, &pso_err, desc, &d3d_desc, pso);
    if (pso_err.code & 0xFFu) {
        *out_err = pso_err;
        if (pso) {
            if (pso->d3d_pso) {
                static_cast<D3dBlob*>(pso->d3d_pso)->vtable->release(pso->d3d_pso);
                pso->d3d_pso = nullptr;
            }
            dev->allocator->vtable->free(dev->allocator, pso);
        }
        return out_err;
    }
    *out_pso = pso;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

} // namespace wow::render
