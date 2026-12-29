#pragma once
// DirectX 11 command queue replay list executor (pm_dx11::CmdQueueImpl<Traits>::ExecuteReplayList).
// Clean named structures covering Graphics (CmdQueueTraits), Compute (ComputeCmdQueueTraits),
// and Copy (CopyCmdQueueTraits) replay list execution for WowClassic.exe 1.14.2.
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

enum class Dx11ReplayOpcode : u32 {
    EndReplay                 = 0,
    CopyBufferRegion          = 1,
    CopyTextureRegion         = 2,
    UpdateTextureFromBuffer   = 3,
    ReadbackTextureToBuffer   = 4,
    CopyBufferResource        = 5,
    CopyTextureResource       = 6,
    ClearRenderTargetView     = 7,
    ClearDepthStencilView     = 8,
    ClearUavUint              = 9,
    ClearUavFloat             = 10,
    ResolveSubresource        = 11,
    BeginRenderPass           = 12,
    EndRenderPass             = 13,
    SetGraphicsRootSignature  = 14,
    SetGraphicsPipelineState  = 15,
    BindCbVs                  = 16,
    BindCbHs                  = 17,
    BindCbDs                  = 18,
    BindCbGs                  = 19,
    BindCbPs                  = 20,
    BindCbCs                  = 21,
    BindSrvVs                 = 22,
    BindSrvHs                 = 23,
    BindSrvDs                 = 24,
    BindSrvGs                 = 25,
    BindSrvPs                 = 26,
    BindSrvCs                 = 27,
    SetSamplers               = 28,
    Nop                       = 29,
    BindUavGraphics           = 30,
    BindUavCompute            = 31,
    BindDynamicCb             = 32,
    BindCbOffset1             = 33,
    SetIndexBuffer            = 34,
    SetVertexBuffers          = 35,
    SetStreamOutTargets       = 36,
    Draw                      = 37,
    DrawIndexed               = 38,
    MultiDrawIndirect         = 39,
    MultiDrawIndexedIndirect  = 40,
    SetViewport               = 41,
    SetScissorRect            = 42,
    SetStencilRef             = 43,
    SetBlendFactor            = 44,
    SetDepthBounds            = 45,
    SetComputeRootSignature   = 46,
    SetComputePipelineState   = 47,
    Dispatch                  = 48,
    DispatchIndirect          = 49,
    BeginEvent                = 50,
    EndEvent                  = 51,
    SetMarker                 = 52,
    BeginQuery                = 53,
    EndQuery                  = 54,
    ResolveQueryData          = 55,
    BeginTimestampQuery       = 56,
    EndTimestampQuery         = 57,
    ResolveTimestampData      = 58,
    BeginAfrUpdate            = 59,
    EndAfrUpdate              = 60,
};

struct Dx11Box {
    u32 left;
    u32 top;
    u32 front;
    u32 right;
    u32 bottom;
    u32 back;
};
static_assert(sizeof(Dx11Box) == 24, "Dx11Box size");

struct Dx11Viewport {
    float top_left_x;
    float top_left_y;
    float width;
    float height;
    float min_depth;
    float max_depth;
};
static_assert(sizeof(Dx11Viewport) == 24, "Dx11Viewport size");

struct Dx11Rect {
    i32 left;
    i32 top;
    i32 right;
    i32 bottom;
};
static_assert(sizeof(Dx11Rect) == 16, "Dx11Rect size");

struct Dx11BufferDesc {
    u32 byte_width;
    u32 usage;
    u32 bind_flags;
    u32 cpu_access_flags;
    u32 misc_flags;
    u32 structure_byte_stride;
};
static_assert(sizeof(Dx11BufferDesc) == 24, "Dx11BufferDesc size");

struct Dx11MappedSubresource {
    void* data;
    u32   row_pitch;
    u32   depth_pitch;
    u64   reserved;
};

struct Dx11BufferObj {
    void* d3d_buffer;    // +0x00
    u8    usage_flags;   // +0x08 (bits 0..1 == 1 => staging/CPU-backed)
    u8    pad09[7];
    u8*   cpu_backing;   // +0x10
};
static_assert(offsetof(Dx11BufferObj, cpu_backing) == 16, "Dx11BufferObj::cpu_backing");

struct Dx11TextureObj {
    void* d3d_resource;   // +0x00
    u64   pad08;          // +0x08 (packed: +12 has format/dimension/mip bitfields)
    u32   desc_bits() const noexcept {
        return static_cast<u32>(pad08 >> 32);
    }
    u8    dimension() const noexcept { return static_cast<u8>(desc_bits() & 0xFu); }
    u8    format_id() const noexcept { return static_cast<u8>(desc_bits() >> 4); }
    u32   mip_count() const noexcept { return ((desc_bits() >> 23) & 0xFu) + 1u; }
};

struct Dx11ResolveTargetObj {
    void* d3d_resource;  // +0x00
    u8    pad08[32];     // +0x08..+0x27
    u8    dxgi_fmt_idx;  // +0x28 (40)
    u8    pad29[3];
    u32   subresource;   // +0x2C (44)
};
static_assert(offsetof(Dx11ResolveTargetObj, dxgi_fmt_idx) == 40, "Dx11ResolveTargetObj::dxgi_fmt_idx");
static_assert(offsetof(Dx11ResolveTargetObj, subresource) == 44, "Dx11ResolveTargetObj::subresource");

struct Dx11BoundView {
    u64 view_ptr;
    u64 resource_hash_tag;
};
static_assert(sizeof(Dx11BoundView) == 16, "Dx11BoundView size");

struct Dx11HashedResource {
    u64 d3d_resource;
    u32 hash_lo;
    u32 pad0C;
};
static_assert(sizeof(Dx11HashedResource) == 16, "Dx11HashedResource size");

struct Dx11PendingSlot {
    Dx11BoundView view;
    u32           slot_index;
    u32           pad14;
};
static_assert(sizeof(Dx11PendingSlot) == 24, "Dx11PendingSlot size");

struct Dx11RenderTargetResource {
    void*         d3d_resource; // +0x00
    void*         rtv_ptr;      // +0x08
    u64           rtv_tag;      // +0x10
    void*         dsv_ptr;      // +0x18
    u64           dsv_tag;      // +0x20
    u8            dxgi_fmt_idx; // +0x28
    u8            pad29[3];
    u32           subresource;  // +0x2C
};
static_assert(offsetof(Dx11RenderTargetResource, dsv_ptr) == 24, "Dx11RenderTargetResource::dsv_ptr");
static_assert(offsetof(Dx11RenderTargetResource, subresource) == 44, "Dx11RenderTargetResource::subresource");

struct Dx11RenderPassColorTarget {
    Dx11RenderTargetResource* target;        // +0x00
    u64                       pad08;         // +0x08
    u8                        load_op;       // +0x10 (0=discard, 2=clear)
    u8                        store_op;      // +0x11 (2/3=resolve, 0/2=discard)
    u8                        pad12[6];
    Dx11ResolveTargetObj*     resolve_dst;   // +0x18
    float                     clear_color[4];// +0x20..+0x2F
};
static_assert(sizeof(Dx11RenderPassColorTarget) == 48, "Dx11RenderPassColorTarget size");

struct Dx11RenderPassDepthTarget {
    Dx11RenderTargetResource* target;          // +0x00
    u64                       pad08;           // +0x08
    u8                        depth_load_op;   // +0x10
    u8                        depth_store_op;  // +0x11
    u8                        pad12[6];
    Dx11ResolveTargetObj*     resolve_dst;     // +0x18
    float                     clear_depth;     // +0x20
    u32                       clear_stencil;   // +0x24
    u8                        stencil_load_op; // +0x28 (40)
    u8                        stencil_store_op;// +0x29 (41)
    u8                        pad2A[22];       // +0x2A..+0x3F
};
static_assert(sizeof(Dx11RenderPassDepthTarget) == 64, "Dx11RenderPassDepthTarget size");
static_assert(offsetof(Dx11RenderPassDepthTarget, stencil_load_op) == 40, "stencil_load_op");

struct Dx11StageCbBindings {
    u8            has_cb1_offset;   // +0x00
    u8            pad01[7];
    u8            pending_slots[336];// +0x08..+0x157
    u32           dirty_count;      // +0x158 (344)
    u32           pad15C;
    Dx11BoundView bound[14];        // +0x160 (352..575)
    u64           bound_mask;       // +0x240 (576)
};
static_assert(sizeof(Dx11StageCbBindings) == 584, "Dx11StageCbBindings size");

struct Dx11StageSrvBindings {
    u8               active_table[6144]; // +0x0000 (256 * 24B)
    Dx11PendingSlot* pending_a;          // +0x1800
    Dx11PendingSlot* pending_b;          // +0x1808
    u32              count_a;            // +0x1810
    u32              count_b;            // +0x1814
    Dx11BoundView    bound[128];         // +0x1818
    u64              bound_mask;         // +0x2018
    u32              dirty_start;        // +0x2020
    u32              dirty_count;        // +0x2024
};
static_assert(sizeof(Dx11StageSrvBindings) == 8232, "Dx11StageSrvBindings size");

struct Dx11StageUavBindings {
    u8               active_table[3072]; // +0x0000 (128 * 24B)
    Dx11PendingSlot* pending_a;          // +0x0C00
    Dx11PendingSlot* pending_b;          // +0x0C08
    u32              count_a;            // +0x0C10
    u32              count_b;            // +0x0C14
    Dx11BoundView    bound[64];          // +0x0C18
    u64              bound_mask;         // +0x1018
    u32              dirty_start;        // +0x1020
    u32              dirty_count;        // +0x1024
};
static_assert(sizeof(Dx11StageUavBindings) == 4136, "Dx11StageUavBindings size");

struct Dx11GraphicsMasks {
    u64 vs_srv_mask;
    u64 vs_uav_mask;
    u64 ps_srv_mask;
    u64 ps_uav_mask;
    u64 hs_pad_mask;
    u64 hs_srv_mask;
    u64 ds_pad_mask;
    u64 ds_srv_mask;
    u64 gs_pad_mask;
    u64 gs_srv_mask;
    u64 tail_mask;
};
static_assert(sizeof(Dx11GraphicsMasks) == 88, "Dx11GraphicsMasks size");

struct Dx11ComputeMasks {
    u64 cs_srv_mask;
    u64 cs_uav_mask;
    u64 cs_tail_mask;
};
static_assert(sizeof(Dx11ComputeMasks) == 24, "Dx11ComputeMasks size");

struct Dx11GraphicsPsoDesc {
    void*             input_layout;          // +0x00
    void*             vertex_shader;         // +0x08
    void*             pixel_shader;          // +0x10
    void*             hull_shader;           // +0x18
    void*             domain_shader;         // +0x20
    void*             geometry_shader;       // +0x28
    void*             depth_stencil_state;   // +0x30
    u8                depth_bounds_enabled;  // +0x38
    u8                pad39[7];
    void*             blend_state;           // +0x40
    void*             rasterizer_state;      // +0x48
    u32               primitive_topology;    // +0x50
    u32               pad54;
    Dx11GraphicsMasks pso_masks;             // +0x58 (88B)
};
static_assert(offsetof(Dx11GraphicsPsoDesc, pso_masks) == 88, "Dx11GraphicsPsoDesc::pso_masks");

struct Dx11ComputePsoDesc {
    void*            compute_shader; // +0x00
    Dx11ComputeMasks pso_masks;      // +0x08 (24B)
};

struct Dx11RootSignatureDesc {
    u8                pad00[40];
    Dx11GraphicsMasks gfx_masks;     // +0x28 (40..127)
    Dx11ComputeMasks  cs_masks;      // +0x80 (128..151)
};
static_assert(offsetof(Dx11RootSignatureDesc, gfx_masks) == 40, "Dx11RootSignatureDesc::gfx_masks");
static_assert(offsetof(Dx11RootSignatureDesc, cs_masks) == 128, "Dx11RootSignatureDesc::cs_masks");

struct Dx11ReplayContext {
    void*                     d3d_ctx;               // +0x0000 (0)
    void*                     input_layout;          // +0x0008 (8)
    void*                     vertex_shader;         // +0x0010 (16)
    void*                     pixel_shader;          // +0x0018 (24)
    void*                     hull_shader;           // +0x0020 (32)
    void*                     domain_shader;         // +0x0028 (40)
    void*                     geometry_shader;       // +0x0030 (48)
    void*                     depth_stencil_state;   // +0x0038 (56)
    void*                     blend_state;           // +0x0040 (64)
    void*                     rasterizer_state;      // +0x0048 (72)
    u32                       primitive_topology;    // +0x0050 (80)
    u32                       stencil_ref;           // +0x0054 (84)
    float                     blend_factor[4];       // +0x0058 (88)
    float                     depth_bounds_min;      // +0x0068 (104)
    float                     depth_bounds_max;      // +0x006C (108)
    u8                        depth_bounds_enabled;  // +0x0070 (112)
    u8                        pad71[3];
    u32                       rt_count;              // +0x0074 (116)
    Dx11RenderPassColorTarget color_targets[8];      // +0x0078 (120..503)
    Dx11RenderPassDepthTarget depth_target;          // +0x01F8 (504..567)
    Dx11BoundView             rt_views[8];           // +0x0238 (568..695)
    Dx11BoundView             dsv_view;              // +0x02B8 (696..711)
    Dx11StageCbBindings       cb_stages[6];          // +0x02C8 (712..4215: 0=VS,1=PS,2=HS,3=DS,4=GS,5=CS)
    Dx11StageSrvBindings      srv_stages[6];         // +0x1078 (4216..53607: 0=VS,1=PS,2=HS,3=DS,4=GS,5=CS)
    Dx11StageUavBindings      uav_stages[2];         // +0xD168 (53608..61879: 0=Gfx,1=CS)
    Dx11GraphicsMasks         gfx_pso_masks;         // +0xF1B8 (61880..61967)
    Dx11ComputeMasks          cs_pso_masks;          // +0xF210 (61968..61991)
    Dx11GraphicsMasks         gfx_root_masks;        // +0xF228 (61992..62079)
    Dx11ComputeMasks          cs_root_masks;         // +0xF280 (62080..62103)
};
static_assert(offsetof(Dx11ReplayContext, cb_stages) == 712, "Dx11ReplayContext::cb_stages");
static_assert(offsetof(Dx11ReplayContext, srv_stages) == 4216, "Dx11ReplayContext::srv_stages");
static_assert(offsetof(Dx11ReplayContext, uav_stages) == 53608, "Dx11ReplayContext::uav_stages");
static_assert(offsetof(Dx11ReplayContext, gfx_pso_masks) == 61880, "Dx11ReplayContext::gfx_pso_masks");
static_assert(offsetof(Dx11ReplayContext, cs_root_masks) == 62080, "Dx11ReplayContext::cs_root_masks");
static_assert(sizeof(Dx11ReplayContext) == 62104, "Dx11ReplayContext size");

struct Dx11QueryHeapObj {
    u64    pad00;
    void** queries_per_type[2]; // +0x08, +0x20 via stride 24
    u8     pad18[32];
    void** active_queries;      // +0x38 (56)
};
static_assert(offsetof(Dx11QueryHeapObj, active_queries) == 56, "Dx11QueryHeapObj::active_queries");

struct Dx11TimestampHeapObj {
    u64    pad00;
    void** timestamp_queries; // +0x08
    u64    pad10[2];
    void** disjoint_queries;  // +0x20 (32)
};
static_assert(offsetof(Dx11TimestampHeapObj, disjoint_queries) == 32, "Dx11TimestampHeapObj::disjoint_queries");

struct Dx11PendingQueryResolve {
    void* dst_buffer;   // +0x00
    u32   dst_offset;   // +0x08
    u32   pad0C;
    u8    query_vec[24];// +0x10
};

struct Dx11PendingTimestampResolve {
    void* heap;         // +0x00
    void* dst_buffer;   // +0x08
    u32   first_query;  // +0x10
    u32   query_count;  // +0x14
    u32   dst_offset;   // +0x18
    u32   pad1C;
};

struct Dx11Device {
    u64   pad00;
    void* log_sink;           // +0x08
    u8    pad10[72];
    void* d3d_device;         // +0x58 (88)
    u8    pad60[56];
    void* depth_bounds_ext;   // +0x98 (152)
    u8    padA0[548];
    u32   feature_flags;      // +0x2C4 (708, bit 29 = cb1 offset support)
    u8    pad2C8[120];
    u8    has_periodic_flush; // +0x340 (832)
};
static_assert(offsetof(Dx11Device, d3d_device) == 88, "Dx11Device::d3d_device");
static_assert(offsetof(Dx11Device, depth_bounds_ext) == 152, "Dx11Device::depth_bounds_ext");
static_assert(offsetof(Dx11Device, feature_flags) == 708, "Dx11Device::feature_flags");
static_assert(offsetof(Dx11Device, has_periodic_flush) == 832, "Dx11Device::has_periodic_flush");

struct Dx11CmdQueueBase {
    u8          pad00[32];
    void*       d3d_ctx;            // +0x20 (32)
    void*       d3d_ctx1;           // +0x28 (40)
    void*       user_annotation;    // +0x30 (48)
    u64         pad38;
    Dx11Device* device;             // +0x40 (64)
    void*       vendor_ext;         // +0x48 (72)
    u8          pad50[64];
    u8          query_resolves[24]; // +0x90 (144)
    u8          ts_resolves[24];    // +0xA8 (168)
};
static_assert(offsetof(Dx11CmdQueueBase, d3d_ctx) == 32, "Dx11CmdQueueBase::d3d_ctx");
static_assert(offsetof(Dx11CmdQueueBase, device) == 64, "Dx11CmdQueueBase::device");
static_assert(offsetof(Dx11CmdQueueBase, vendor_ext) == 72, "Dx11CmdQueueBase::vendor_ext");
static_assert(offsetof(Dx11CmdQueueBase, query_resolves) == 144, "Dx11CmdQueueBase::query_resolves");
static_assert(offsetof(Dx11CmdQueueBase, ts_resolves) == 168, "Dx11CmdQueueBase::ts_resolves");

struct Dx11ReplayChunk {
    Dx11ReplayChunk* next;       // +0x00
    u32              used_bytes; // +0x08
    u32              pad0C;      // +0x0C
    u8               payload[1]; // +0x10
};
static_assert(offsetof(Dx11ReplayChunk, payload) == 16, "Dx11ReplayChunk::payload");

struct Dx11ReplayList {
    u8               pad00[24];
    Dx11ReplayChunk* current_chunk; // +0x18 (24)
    u32              read_offset;   // +0x20 (32)
    u32              pad24;
};
static_assert(offsetof(Dx11ReplayList, current_chunk) == 24, "Dx11ReplayList::current_chunk");
static_assert(offsetof(Dx11ReplayList, read_offset) == 32, "Dx11ReplayList::read_offset");

struct Dx11CmdHeader {
    u32 opcode;    // +0x00
    u32 cmd_bytes; // +0x04
};

struct Dx11CmdCopyBuffer {
    Dx11CmdHeader  hdr;
    u64            src_handle; // +0x08
    Dx11BufferObj* dst_buf;    // +0x10
    u32            src_offset; // +0x18
    u32            dst_offset; // +0x1C
    u32            byte_size;  // +0x20
    u32            pad24;
};

struct Dx11CmdCopyTexture {
    Dx11CmdHeader   hdr;
    Dx11TextureObj* src_tex;      // +0x08
    Dx11TextureObj* dst_tex;      // +0x10
    u64             pad18;        // +0x18
    u32             src_x;        // +0x20
    u32             src_y;        // +0x24
    u32             src_z;        // +0x28
    u32             dst_slice;    // +0x2C
    u32             dst_mip;      // +0x30
    u32             dst_x;        // +0x34
    u32             dst_y;        // +0x38
    u32             dst_z;        // +0x3C
    u32             width;        // +0x40
    u32             height;       // +0x44
    u32             depth;        // +0x48
    u32             pad4C;
};

struct Dx11CmdUpdateTexture {
    Dx11CmdHeader   hdr;
    Dx11BufferObj*  src_buf;    // +0x08
    Dx11TextureObj* dst_tex;    // +0x10
    u32             src_offset; // +0x18
    u32             row_pitch;  // +0x1C
    u32             dst_slice;  // +0x20
    u32             dst_mip;    // +0x24
    u32             dst_x;      // +0x28
    u32             dst_y;      // +0x2C
    u32             dst_z;      // +0x30
    u32             width;      // +0x34
    u32             height;     // +0x38
    u32             depth;      // +0x3C
};

struct Dx11CmdReadbackTexture {
    Dx11CmdHeader   hdr;
    Dx11TextureObj* src_tex;    // +0x08
    Dx11BufferObj*  dst_buf;    // +0x10
    u32             dst_offset; // +0x18
    u32             row_pitch;  // +0x1C
    u32             src_slice;  // +0x20
    u32             src_mip;    // +0x24
    u32             src_x;      // +0x28
    u32             src_y;      // +0x2C
    u32             src_z;      // +0x30
    u32             width;      // +0x34
    u32             height;     // +0x38
    u32             depth;      // +0x3C
};

struct Dx11CmdCopyResource {
    Dx11CmdHeader hdr;
    void**        src_obj; // +0x08
    void**        dst_obj; // +0x10
};

struct Dx11CmdClearColor {
    Dx11CmdHeader hdr;
    void*         view;     // +0x08
    float         rgba[4];  // +0x10
};

struct Dx11CmdClearDepth {
    Dx11CmdHeader hdr;
    void*         dsv;          // +0x08
    u32           clear_flags;  // +0x10
    float         depth;        // +0x14
    u8            stencil;      // +0x18
    u8            pad19[7];
};

struct Dx11CmdClearUavUint {
    Dx11CmdHeader hdr;
    void*         uav;      // +0x08
    u32           vals[4];  // +0x10
};

struct Dx11CmdClearUavFloat {
    Dx11CmdHeader hdr;
    void*         uav;      // +0x08
    float         vals[4];  // +0x10
};

struct Dx11CmdResolve {
    Dx11CmdHeader         hdr;
    Dx11ResolveTargetObj* src_obj; // +0x08
    Dx11ResolveTargetObj* dst_obj; // +0x10
};

struct Dx11CmdBeginRenderPass {
    Dx11CmdHeader                    hdr;
    u32                              rt_count;     // +0x08
    u32                              pad0C;
    const Dx11RenderPassColorTarget* color_targets;// +0x10
    const Dx11RenderPassDepthTarget* depth_target; // +0x18
};

struct Dx11CmdBindStageView {
    Dx11CmdHeader hdr;
    u32           pad08;      // +0x08
    u32           start_slot; // +0x0C
    u32           count;      // +0x10
    u32           pad14;
    const void*   views;      // +0x18
};

struct Dx11CmdSetSamplers {
    Dx11CmdHeader        hdr;
    u8                   stage;      // +0x08
    u8                   pad09[3];
    u32                  start_slot; // +0x0C
    u32                  count;      // +0x10
    u32                  pad14;
    const Dx11BoundView* samplers;   // +0x18
};

struct Dx11CmdBindDynCb {
    Dx11CmdHeader  hdr;
    u8             stage;       // +0x08
    u8             pad09[3];
    u32            slot;        // +0x0C
    Dx11BufferObj* buffer_obj;  // +0x10
    u32            byte_offset; // +0x18
    u32            byte_size;   // +0x1C
};

struct Dx11CmdBindCb1 {
    Dx11CmdHeader hdr;
    u8            stage;       // +0x08
    u8            pad09[3];
    u32           slot;        // +0x0C
    u64           buf_handle;  // +0x10
    u32           byte_offset; // +0x18
    u32           byte_size;   // +0x1C
};

struct Dx11CmdSetIndexBuffer {
    Dx11CmdHeader hdr;
    u64           buf_handle;  // +0x08
    u32           byte_offset; // +0x10
    u32           byte_size;   // +0x14
    u32           dxgi_format; // +0x18
    u32           pad1C;
};

struct Dx11CmdSetVertexBuffers {
    Dx11CmdHeader hdr;
    u32           start_slot;  // +0x08
    u32           num_buffers; // +0x0C
    const u64*    handles;     // +0x10
    const u32*    offsets;     // +0x18
    const u32*    strides;     // +0x20
    const u32*    sizes;       // +0x28
};

struct Dx11CmdSetStreamOut {
    Dx11CmdHeader hdr;
    u32           num_targets; // +0x08
    u32           pad0C;
    void* const*  target_objs; // +0x10
    const u32*    offsets;     // +0x18
};

struct Dx11CmdDraw {
    Dx11CmdHeader hdr;
    u32           vertex_count;    // +0x08
    u32           instance_count;  // +0x0C
    u32           start_vertex;    // +0x10
    u32           start_instance;  // +0x14
};

struct Dx11CmdDrawIndexed {
    Dx11CmdHeader hdr;
    u32           index_count;     // +0x08
    u32           instance_count;  // +0x0C
    u32           start_index;     // +0x10
    i32           base_vertex;     // +0x14
    u32           start_instance;  // +0x18
    u32           pad1C;
};

struct Dx11CmdDrawIndirect {
    Dx11CmdHeader hdr;
    u64           args_handle;   // +0x08
    u32           args_offset;   // +0x10
    u32           draw_count;    // +0x14
    u64           count_handle;  // +0x18
    u32           count_offset;  // +0x20
    u32           pad24;
};

struct Dx11CmdSetViewport {
    Dx11CmdHeader hdr;
    float         top_left_x; // +0x08
    float         top_left_y; // +0x0C
    float         width;      // +0x10
    float         height;     // +0x14
    float         min_depth;  // +0x18
    float         max_depth;  // +0x1C
};

struct Dx11CmdSetScissor {
    Dx11CmdHeader hdr;
    i32           x;      // +0x08
    i32           y;      // +0x0C
    i32           width;  // +0x10
    i32           height; // +0x14
};

struct Dx11CmdSetStencilRef {
    Dx11CmdHeader hdr;
    u32           ref_value; // +0x08
    u32           pad0C;
};

struct Dx11CmdSetBlendFactor {
    Dx11CmdHeader hdr;
    float         rgba[4]; // +0x08
};

struct Dx11CmdSetDepthBounds {
    Dx11CmdHeader hdr;
    float         min_z; // +0x08
    float         max_z; // +0x0C
};

struct Dx11CmdDispatch {
    Dx11CmdHeader hdr;
    u32           group_x; // +0x08
    u32           group_y; // +0x0C
    u32           group_z; // +0x10
    u32           pad14;
};

struct Dx11CmdDispatchIndirect {
    Dx11CmdHeader hdr;
    u64           args_handle; // +0x08
    u32           args_offset; // +0x10
    u32           pad14;
};

struct Dx11CmdMarker {
    Dx11CmdHeader hdr;
    const char*   name; // +0x08
};

struct Dx11CmdQuery {
    Dx11CmdHeader    hdr;
    Dx11QueryHeapObj* heap;       // +0x08
    u8               slot_group;  // +0x10
    u8               pad11[3];
    u32              query_index; // +0x14
};

struct Dx11CmdResolveQuery {
    Dx11CmdHeader    hdr;
    Dx11QueryHeapObj* heap;        // +0x08
    void*            dst_buffer;   // +0x10
    u32              first_query;  // +0x18
    u32              query_count;  // +0x1C
    u32              dst_offset;   // +0x20
    u32              pad24;
};

struct Dx11CmdTimestamp {
    Dx11CmdHeader        hdr;
    Dx11TimestampHeapObj* heap;        // +0x08
    u32                  query_index;  // +0x10
    u32                  pad14;
};

struct Dx11CmdResolveTimestamp {
    Dx11CmdHeader        hdr;
    Dx11TimestampHeapObj* heap;        // +0x08
    void*                dst_buffer;   // +0x10
    u32                  first_query;  // +0x18
    u32                  query_count;  // +0x1C
    u32                  dst_offset;   // +0x20
    u32                  pad24;
};

struct Dx11CmdAfrUpdate {
    Dx11CmdHeader hdr;
    void*         resource; // +0x08
    u8            flag;     // +0x10
    u8            pad11[7];
};

// Public entrypoints for all 3 pm_dx11::CmdQueueImpl<Traits>::ExecuteReplayList specializations.
int64_t dx11_cmd_queue_execute_replay_list_140488620(Dx11CmdQueueBase* self, Dx11ReplayList* list, i32 frame_idx);
int64_t dx11_compute_queue_execute_replay_list_14048B4F0(Dx11CmdQueueBase* self, Dx11ReplayList* list, i32 frame_idx);
int64_t dx11_copy_queue_execute_replay_list_14048E090(Dx11CmdQueueBase* self, Dx11ReplayList* list, i32 frame_idx);

} // namespace wow
