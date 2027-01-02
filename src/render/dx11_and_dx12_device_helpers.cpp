#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow::render {
namespace {

struct D3D12QueryHeapDesc {
    std::int32_t type;
    std::uint32_t count;
    std::uint32_t node_mask;
};

struct D3D12DeviceVtbl {
    void* fn00[20];
    void (*create_srv)(void* self, void* res, const void* desc, std::uint64_t dst);
    void* fna8[4];
    void (*get_alloc_info)(void* self, std::uint32_t* out, std::uint32_t mask, std::uint32_t count, const void* descs);
    void* fnd0[2];
    std::int32_t (*create_heap)(void* self, const void* desc, const void* riid, void** out);
    std::int32_t (*create_placed_res)(void* self, void* heap, std::uint64_t off, const void* desc, std::int32_t state, const void* clr, const void* riid, void** out);
    std::int32_t (*create_query_heap)(void* self, const D3D12QueryHeapDesc* desc, const void* riid, void** out);
};
static_assert(offsetof(D3D12DeviceVtbl, create_srv) == 0xA0, "D3D12DeviceVtbl::create_srv");
static_assert(offsetof(D3D12DeviceVtbl, get_alloc_info) == 0xC8, "D3D12DeviceVtbl::get_alloc_info");
static_assert(offsetof(D3D12DeviceVtbl, create_heap) == 0xE0, "D3D12DeviceVtbl::create_heap");
static_assert(offsetof(D3D12DeviceVtbl, create_placed_res) == 0xE8, "D3D12DeviceVtbl::create_placed_res");
static_assert(offsetof(D3D12DeviceVtbl, create_query_heap) == 0xF0, "D3D12DeviceVtbl::create_query_heap");

struct D3D12DeviceQueryVtbl {
    void* fn00[39];
    std::int32_t (*create_query_heap)(void* self, const D3D12QueryHeapDesc* desc, const void* riid, void** out);
};
static_assert(offsetof(D3D12DeviceQueryVtbl, create_query_heap) == 0x138, "D3D12DeviceQueryVtbl::create_query_heap");

struct D3D12DeviceObj {
    D3D12DeviceVtbl* vtbl;
};

struct ComObjVtbl {
    void* fn00;
    std::uint32_t (*add_ref)(void* self);
    std::uint32_t (*release)(void* self);
    void* fn18[7];
    void (*get_desc)(void* self, void* out_desc);
};

struct ComObj {
    ComObjVtbl* vtbl;
};

struct Dx11Vec {
    void** data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};
static_assert(sizeof(Dx11Vec) == 0x18, "Dx11Vec size");

struct Dx11StateMap {
    std::uint64_t bucket_count;
    std::uint64_t* buckets;
    std::uint64_t count;
    std::uint64_t max_count;
    float load_factor;
    std::uint32_t pad24;
    std::uint8_t extra[24];
    std::uint8_t cond[8];
};
static_assert(sizeof(Dx11StateMap) == 72, "Dx11StateMap size");

struct Dx11FrameRingSlot {
    std::uint8_t pad00[0x10];
    std::uint64_t list_a[3];
    std::uint64_t list_b[3];
    std::uint8_t pad40[0x08];
};
static_assert(sizeof(Dx11FrameRingSlot) == 72, "Dx11FrameRingSlot size");

struct Dx11CtxObj {
    std::uint8_t pad00[1412];
    std::int32_t draw_count;
    std::uint8_t pad588[896];
    std::uint64_t frame_tag;
};
static_assert(offsetof(Dx11CtxObj, draw_count) == 1412, "Dx11CtxObj::draw_count");
static_assert(offsetof(Dx11CtxObj, frame_tag) == 2312, "Dx11CtxObj::frame_tag");

struct Dx11ReleaseHolder {
    std::uint8_t pad00[1104];
    void* resource;
};
static_assert(offsetof(Dx11ReleaseHolder, resource) == 1104, "Dx11ReleaseHolder::resource");

struct Dx11PendingEntry {
    std::uint8_t pad00[17];
    std::uint8_t flag;
    std::uint8_t pad12[6];
    std::uint64_t handle;
};
static_assert(offsetof(Dx11PendingEntry, flag) == 17, "Dx11PendingEntry::flag");
static_assert(offsetof(Dx11PendingEntry, handle) == 24, "Dx11PendingEntry::handle");

struct Dx12SwapDesc {
    std::uint64_t handle;
    std::uint32_t wh;
    std::uint32_t flags;
    std::uint8_t sync_flag;
};

struct Dx11SwapChain {
    std::uint64_t hwnd;
    std::uint32_t packed_wh;
    std::uint32_t flags;
    std::uint8_t type;
    std::uint8_t sync_flag;
    std::uint8_t pad12[6];
    void* native_sc;
    std::uint64_t create_hwnd;
    std::uint8_t pad28[8];
    void* native_dev;
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t pad40;
    std::uint16_t format;
    std::uint8_t pad46[2];
    std::uint32_t mode;
    std::uint32_t sync_interval;
    std::uint32_t flags_50;
    std::uint8_t pad54[4];
    std::uint8_t flag_58;
    std::uint8_t pad59[7];
    std::uint16_t desc_w;
    std::uint16_t desc_h;
    std::uint8_t pad64[0x0C];
    std::uint32_t desc_flags;
    std::uint8_t pad74[0x7C];
    void* back_ptr;
    std::uint8_t padf8[0x20];
};
static_assert(sizeof(Dx11SwapChain) == 280, "Dx11SwapChain size");

struct Dx11Device {
    void** vtbl;
    std::uint8_t is_alive;
    std::uint8_t flag_09;
    std::uint8_t pad0a[6];
    std::uint64_t adapter_index;
    std::uint8_t pad18[0xA8];
    std::uint64_t adapter_luid;
    std::uint8_t padc8[0x78];
    std::uint32_t frame_num;
    std::uint32_t frame_alt;
    std::uint32_t frame_prev;
    std::uint32_t pad14c;
    std::uint8_t pad150[2];
    std::uint8_t no_async;
    std::uint8_t pad153[3];
    std::int32_t total_draws;
    std::uint8_t pad158[0x2E4];
    volatile long next_id;
    std::uint8_t pad444[4];
    std::uint64_t f1096;
    void* dxgi_factory;
    void* d3d_dev;
    void* d3d_ctx;
    std::uint8_t lock_1128[8];
    std::uint64_t f1136;
    std::uint64_t f1144;
    std::uint8_t f1152[8];
    Dx11Vec contexts;
    std::uint64_t f1184;
    void* guard_cb;
    std::uint64_t f1200[3];
    std::uint64_t f1224[3];
    void* lock_ref_1248;
    Dx11FrameRingSlot* ring_base;
    std::uint64_t ring_count;
    std::uint64_t ring_cap_flags;
    std::uint8_t ring_inline[216];
    Dx11FrameRingSlot* active_ring_slot;
    std::uint32_t ring_idx;
    std::uint32_t pad5e4;
    std::uint8_t lock_1512[8];
    std::uint8_t cond_1520[8];
    std::uint32_t wait_count;
    std::uint32_t pad5fc;
    std::uint8_t submit_list[16];
    Dx11Vec pending_1552;
    std::uint8_t pad628[8];
    std::uint8_t deferred_flag;
    std::uint8_t deferred_busy;
    std::uint8_t pad632[6];
    std::uint8_t cond_1592[8];
    Dx11Vec release_vec;
    Dx11Vec swap_vec_1624;
    Dx11StateMap map_ds;
    Dx11StateMap map_blend;
    Dx11StateMap map_rast;
    Dx11StateMap map_samp;
    std::uint8_t pad790[40];
    Dx11Vec swap_chains;
    std::uint8_t pad7d0[3544];
    std::uint64_t f5544;
    std::uint8_t pad15b0[3608];
    std::uint64_t f9160;
    void* sub_vtbl0;
    void* sub_vtbl1;
    std::uint64_t f9184[8];
    void* tail_a_ptr;
    std::uint64_t tail_a_cnt;
    std::uint64_t tail_a_cap;
    std::uint8_t tail_a_buf[16];
    void* tail_b_ptr;
    std::uint64_t tail_b_cnt;
    std::uint64_t tail_b_cap;
    std::uint8_t tail_b_buf[8];
    Dx11Vec pending_9320;
};
static_assert(offsetof(Dx11Device, frame_num) == 320, "Dx11Device::frame_num");
static_assert(offsetof(Dx11Device, no_async) == 338, "Dx11Device::no_async");
static_assert(offsetof(Dx11Device, total_draws) == 344, "Dx11Device::total_draws");
static_assert(offsetof(Dx11Device, next_id) == 1088, "Dx11Device::next_id");
static_assert(offsetof(Dx11Device, f1096) == 1096, "Dx11Device::f1096");
static_assert(offsetof(Dx11Device, dxgi_factory) == 1104, "Dx11Device::dxgi_factory");
static_assert(offsetof(Dx11Device, lock_1128) == 1128, "Dx11Device::lock_1128");
static_assert(offsetof(Dx11Device, contexts) == 1160, "Dx11Device::contexts");
static_assert(offsetof(Dx11Device, f1184) == 1184, "Dx11Device::f1184");
static_assert(offsetof(Dx11Device, guard_cb) == 1192, "Dx11Device::guard_cb");
static_assert(offsetof(Dx11Device, f1200) == 1200, "Dx11Device::f1200");
static_assert(offsetof(Dx11Device, f1224) == 1224, "Dx11Device::f1224");
static_assert(offsetof(Dx11Device, lock_ref_1248) == 1248, "Dx11Device::lock_ref_1248");
static_assert(offsetof(Dx11Device, ring_base) == 1256, "Dx11Device::ring_base");
static_assert(offsetof(Dx11Device, active_ring_slot) == 1496, "Dx11Device::active_ring_slot");
static_assert(offsetof(Dx11Device, ring_idx) == 1504, "Dx11Device::ring_idx");
static_assert(offsetof(Dx11Device, lock_1512) == 1512, "Dx11Device::lock_1512");
static_assert(offsetof(Dx11Device, submit_list) == 1536, "Dx11Device::submit_list");
static_assert(offsetof(Dx11Device, pending_1552) == 1552, "Dx11Device::pending_1552");
static_assert(offsetof(Dx11Device, deferred_flag) == 1584, "Dx11Device::deferred_flag");
static_assert(offsetof(Dx11Device, release_vec) == 1600, "Dx11Device::release_vec");
static_assert(offsetof(Dx11Device, swap_vec_1624) == 1624, "Dx11Device::swap_vec_1624");
static_assert(offsetof(Dx11Device, map_ds) == 1648, "Dx11Device::map_ds");
static_assert(offsetof(Dx11Device, swap_chains) == 1976, "Dx11Device::swap_chains");
static_assert(offsetof(Dx11Device, f5544) == 5544, "Dx11Device::f5544");
static_assert(offsetof(Dx11Device, f9160) == 9160, "Dx11Device::f9160");
static_assert(offsetof(Dx11Device, tail_a_ptr) == 9248, "Dx11Device::tail_a_ptr");
static_assert(offsetof(Dx11Device, tail_b_ptr) == 9288, "Dx11Device::tail_b_ptr");
static_assert(offsetof(Dx11Device, pending_9320) == 9320, "Dx11Device::pending_9320");

struct Dx12Device {
    void (**vtbl)(Dx12Device*);
    std::uint8_t pad08[8];
    std::uint64_t adapter_index;
    std::uint8_t pad18[168];
    std::uint64_t adapter_luid;
    std::uint8_t padc8[120];
    std::uint32_t frame_num;
    std::uint8_t pad144[764];
    volatile long next_id;
    std::uint8_t pad444[108];
    ComObj* prism_gpu;
    std::uint8_t pad4b8[8];
    D3D12DeviceObj* d3d12_dev;
    std::uint8_t pad4c8[16];
    std::uint64_t mem_used;
    std::uint64_t mem_budget;
    std::uint8_t pad4e8[48];
    std::uint32_t last_gc_frame;
    std::uint8_t pad51c[268];
    std::uint8_t heap_mgr[1192];
    Dx11Vec gc_bufs;
    Dx11Vec gc_vec_2792;
    Dx11Vec gc_vec_2816;
    Dx11Vec gc_vec_2840;
    std::uint8_t padb30[96];
    std::uint8_t srv_pool[15044];
    std::uint32_t vram_used;
};
static_assert(offsetof(Dx12Device, prism_gpu) == 1200, "Dx12Device::prism_gpu");
static_assert(offsetof(Dx12Device, d3d12_dev) == 1216, "Dx12Device::d3d12_dev");
static_assert(offsetof(Dx12Device, mem_used) == 1240, "Dx12Device::mem_used");
static_assert(offsetof(Dx12Device, mem_budget) == 1248, "Dx12Device::mem_budget");
static_assert(offsetof(Dx12Device, last_gc_frame) == 1304, "Dx12Device::last_gc_frame");
static_assert(offsetof(Dx12Device, heap_mgr) == 1576, "Dx12Device::heap_mgr");
static_assert(offsetof(Dx12Device, gc_bufs) == 2768, "Dx12Device::gc_bufs");
static_assert(offsetof(Dx12Device, gc_vec_2792) == 2792, "Dx12Device::gc_vec_2792");
static_assert(offsetof(Dx12Device, gc_vec_2816) == 2816, "Dx12Device::gc_vec_2816");
static_assert(offsetof(Dx12Device, gc_vec_2840) == 2840, "Dx12Device::gc_vec_2840");
static_assert(offsetof(Dx12Device, srv_pool) == 2960, "Dx12Device::srv_pool");
static_assert(offsetof(Dx12Device, vram_used) == 18004, "Dx12Device::vram_used");

struct Dx12HeapNode {
    std::uint8_t pad00[32];
    std::int32_t offset;
    std::uint32_t pad24;
    std::uint32_t span;
};

struct Dx12HeapTreeNode {
    std::uint8_t pad00[8];
    Dx12HeapTreeNode* left;
    Dx12HeapTreeNode* right;
    std::uint8_t pad18[8];
    std::uint32_t size;
    std::uint32_t pad24;
    Dx12HeapNode* node;
};

struct Dx12HeapObj {
    void* native_heap;
    std::uint64_t node_tag;
    void* base_ptr;
    std::uint64_t capacity;
    std::uint64_t used;
    std::uint8_t pad28[32];
    std::uint8_t free_list[40];
    Dx12HeapTreeNode* free_root;
    std::uint8_t pad78[36];
    std::uint32_t free_bytes;
    Dx11Vec textures;
};
static_assert(offsetof(Dx12HeapObj, free_list) == 72, "Dx12HeapObj::free_list");
static_assert(offsetof(Dx12HeapObj, free_root) == 112, "Dx12HeapObj::free_root");
static_assert(offsetof(Dx12HeapObj, free_bytes) == 156, "Dx12HeapObj::free_bytes");
static_assert(offsetof(Dx12HeapObj, textures) == 160, "Dx12HeapObj::textures");

struct Dx12PlacedTexObj {
    std::uint8_t pad00[32];
    void** native_res_slot;
    std::uint8_t pad28[368];
    Dx12HeapObj* heap;
    std::int32_t heap_off;
    std::uint32_t heap_size;
    std::uint8_t pad1a8[16];
    std::uint64_t heap_vec_idx;
};
static_assert(offsetof(Dx12PlacedTexObj, native_res_slot) == 32, "Dx12PlacedTexObj::native_res_slot");
static_assert(offsetof(Dx12PlacedTexObj, heap) == 408, "Dx12PlacedTexObj::heap");
static_assert(offsetof(Dx12PlacedTexObj, heap_off) == 416, "Dx12PlacedTexObj::heap_off");
static_assert(offsetof(Dx12PlacedTexObj, heap_size) == 420, "Dx12PlacedTexObj::heap_size");
static_assert(offsetof(Dx12PlacedTexObj, heap_vec_idx) == 440, "Dx12PlacedTexObj::heap_vec_idx");

struct Dx12StageSlot {
    std::uint64_t key;
    std::uint64_t val;
};

struct Dx12StageMap {
    std::uint64_t capacity;
    Dx12StageSlot* slots;
    std::uint64_t count;
    std::uint64_t pad18;
    float max_load;
    std::uint32_t pad24;
    Dx12StageSlot* pending;
    std::uint64_t pending_count;
};
static_assert(offsetof(Dx12StageMap, pending) == 40, "Dx12StageMap::pending");
static_assert(offsetof(Dx12StageMap, pending_count) == 48, "Dx12StageMap::pending_count");

struct Dx12TexDesc {
    std::uint8_t pad00[4];
    std::uint16_t array_len;
    std::uint8_t mip_stride;
    std::uint8_t dim;
    std::uint8_t format;
    std::uint8_t pad09[7];
    std::uint8_t flags_10;
    std::uint8_t pad11[3];
    std::uint32_t usage_lo;
    std::uint32_t usage_hi;
    std::uint8_t pad1c[4];
    void* sub_handles;
};

struct Dx12SrvView {
    const Dx12TexDesc* tex;
    std::uint32_t id;
    std::uint32_t pad0c;
    std::uint8_t first_mip;
    std::uint8_t pad11[7];
    std::int32_t kind;
    std::uint32_t pad1c;
    std::uint64_t* handle_data;
    std::uint64_t handle_count;
    std::uint64_t handle_cap;
    std::uint8_t pad38[8];
    std::uint32_t mip_start;
    std::uint32_t mip_end;
    std::uint32_t slice_start;
    std::uint32_t slice_end;
    std::uint64_t desc_handle;
};

struct D3D12SrvDesc {
    std::int32_t format;
    std::int32_t dimension;
    std::uint32_t shader_mapping;
    std::uint32_t p0;
    std::uint64_t p1;
};

struct Dx12ResidencySet {
    std::uint32_t magic;
    std::uint32_t pad04;
    void* handles;
    std::uint8_t pad10[24];
};

struct Dx12BatchInfo {
    void* cmd_list;
    void* items;
    std::uint32_t count;
};

struct Dx11BufferObj {
    void* owner;
    volatile long state;
    std::uint8_t pad0c[4];
    std::uint8_t body[56];
    std::uint8_t flag_72;
    std::uint8_t flag_73;
    std::uint8_t pad4a[6];
    std::uint8_t desc[64];
};
static_assert(sizeof(Dx11BufferObj) == 144, "Dx11BufferObj size");

struct Dx11BufferDesc {
    std::uint8_t bytes[64];
};

struct Dx11AllocVtbl {
    void* fn00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
};

struct DxgiFactoryVtbl {
    void* fn00[12];
    std::int32_t (*enum_adapters1)(void* self, std::uint32_t idx, void** out);
    void* fn68[16];
    std::int32_t (*enum_adapters_by_pref)(void* self, std::uint32_t idx, std::int32_t pref, const void* riid, void** out);
};

struct DxgiAdapterDesc {
    std::uint8_t pad00[296];
    std::uint64_t luid;
};

struct Dx11GpuEntry {
    std::uint8_t pad00[26];
    std::uint8_t type;
};

struct Dx11GpuMgrVtbl {
    void* fn00[13];
    Dx11GpuEntry* (*get_info)(void* self, std::uint64_t adapter_idx);
};

struct Dx11QueueJob {
    void* vtbl;
    void* fn;
};

using u64 = std::uint64_t; using u32 = std::uint32_t; using i32 = std::int32_t;
extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern Dx11AllocVtbl** gx_alloc_get_1403e3530(); // 0x1403E4130
extern void gx_log_err_1403e3f30(const char* fmt, ...); // 0x1403E4B30
extern void gx_mutex_lock_1403e9510(void* guard); // 0x1403EA110
extern void gx_dev_base_ctor_1403ea9b0(void* dev, std::uint8_t flag); // 0x1403EB5B0
extern void gx_swap_init_1403eac60(void* dst, const void* cfg, std::uint32_t id); // 0x1403EB860
extern void gx_fatal_1403ecb90(const char* fmt, ...); // 0x1403ED790
extern void gx_on_nc_paint_1403ecd30(void* dev); // 0x1403ED930
extern "C" void gx_hr_error_1403ef760(void* dev, std::uint32_t hr, const char* msg); // 0x1403F0360
static inline void Adapt_gx_hr_error_1403ef760(void* _a0, std::int32_t _a1, const char* _a2) { gx_hr_error_1403ef760(_a0, static_cast<std::uint32_t>(_a1), _a2); }
extern void* gx_factory4_get_1403ef790(void* dev); // 0x1403F0390
extern void* gx_factory6_get_1403ef7b0(void* dev); // 0x1403F03B0
extern std::uint32_t* gx_window_size_1403ef7c0(std::uint32_t* out, std::uint64_t hwnd); // 0x1403F03C0
extern void gx_flush_cmd_1403efde0(void* dev, std::uint64_t a, std::uint8_t b, std::int32_t c); // 0x1403F09E0
extern void gx_map_sweep1_1403f1e90(void* map, void* a, void* b); // 0x1403F2A90
extern void gx_map_sweep2_1403f2080(void* map, void* a, void* b); // 0x1403F2C80
extern void gx_clear_pool_1403f5180(void* pool); // 0x1403F5D80
extern void gx_end_frame_cb_1403f6120(); // 0x1403F6D20
extern void gx_cmd_reset_1403f6c30(void* ctx); // 0x1403F7830
extern void gx_flush_pending_1403f83b0(void* dev); // 0x1403F8FB0
extern void gx_submit_end_1403fc770(void* dev); // 0x1403FD370
extern void gx_pool_end_1403fd7c0(void* pool); // 0x1403FE3C0
extern void gx_clear_state_140401d00(void* obj); // 0x140402900
extern void gx_submit_list_140401de0(void* list, void* pair); // 0x1404029E0
extern void gx_swap_vec_1404038a0(void* vec, std::uint64_t need); // 0x1404044A0
extern void gx_smallvec_swap_140403c40(void* a, void* b); // 0x140404840
extern void gx_vec_append_a_140403ec0(void* dst, void* src); // 0x140404AC0
extern void gx_vec_append_b_140404250(void* dst, void* src); // 0x140404E50
extern void gx_trim_a_140404520(void* obj); // 0x140405120
extern void gx_trim_b_140404710(void* obj); // 0x140405310
extern void dx12_stage_clear_vec_140404900(void* first, void* last, std::uint8_t flag); // 0x140405500
extern void gx_buf_init_14040d640(void* dev, Dx11BufferObj* buf); // 0x14040E240
extern void gx_flush_ctx_14041ff70(void* dev); // 0x140420B70
extern void gx_end_ctx_14041ff90(void* dev); // 0x140420B90
extern std::int32_t dx12_exec_batch_140420240(void* dev, void* cmd, Dx12ResidencySet** set, Dx12BatchInfo* info); // 0x140420E40
extern void dx12_trim_vec_1404204a0(void* vec); // 0x1404210A0
extern std::uint32_t dx12_trim_buf_140420500(void* vec); // 0x140421100
extern void dx12_release_list_140420e60(void* first, void* last, std::uint64_t count, std::uint64_t zero); // 0x140421A60
extern void dx12_release_buf_140421270(void* first, void* last, std::uint64_t count, std::uint64_t zero); // 0x140421E70
extern void dx12_heap_vec_push_140423d30(void* vec, void** item); // 0x140424930
extern Dx12HeapObj* dx12_heap_ctor_1404263b0(void* mem, std::uint64_t size); // 0x140426FB0
extern void dx12_heap_sub_dtor_140427520(void* heap); // 0x140428120
extern void dx12_heap_free_range_140427fc0(void* alloc, std::uint32_t off, std::uint32_t len); // 0x140428BC0
extern std::int32_t dx12_heap_alloc_140428420(void* alloc, std::uint32_t size); // 0x140429020
extern void dx12_heap_register_140428c70(void* mgr, void* node); // 0x140429870
extern void dx12_gc_finish_14042bc40(void* dev); // 0x14042C840
extern void dx12_gc_flush_14042eca0(void* dev); // 0x14042F8A0
extern std::int32_t dx12_build_residency_14042fd00(void* dev, void* items, std::uint32_t count, Dx12ResidencySet** out); // 0x140430900
extern bool dx12_alloc_srv_140430a70(void* pool, std::uint64_t* out); // 0x140431670
extern void dx12_rbtree_remove_140444100(void* alloc, void* node); // 0x140444D00
extern void* dx12_rbtree_rebalance_1404442c0(); // 0x140444EC0
extern std::uint32_t* dx12_stage_frame_slot_140445a40(void* ring); // 0x140446640
extern void dx12_stage_rehash_140446750(void* map, std::uint64_t cap); // 0x140447350
extern void dx11_vec_reserve_140446b60(void* vec, std::uint64_t need); // 0x140447760
extern void dx12_stage_insert_140448380(void* slot, void* kv); // 0x140448F80
extern std::uint8_t* dx11_create_swapchain_1404853d0(void* factory, std::uint8_t* out_err, void* desc, void* out_sc); // 0x140485FD0
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern void gx_cond_init_1404f1740(void* cond); // 0x1404F2340
extern void gx_cond_wait_1404f17d0(void* cond, void* lock); // 0x1404F23D0
extern void gx_dispatch_job_1414bbfd0(std::int32_t lane, void* job, std::int32_t prio); // 0x1414BCBD0

std::uint32_t fnv1a_tail_hash(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

std::uint32_t fnv1a_cstr_hash(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return h;
}

void init_dx11_state_map(Dx11StateMap* map, const char* tag) {
    map->bucket_count = 8;
    map->count = 0;
    map->max_count = 0;
    map->buckets = static_cast<std::uint64_t*>(
        w57a_AllocTagged(128, 11, tag, fnv1a_cstr_hash(tag), -6, 0));
    std::memset(map->buckets, 0, 128);
    map->load_factor = 0.75f;
    std::memset(map->extra, 0, sizeof(map->extra));
    gx_cond_init_1404f1740(map->cond);
    map->load_factor = 0.5f;
}

void push_dx11_vec(Dx11Vec* vec, void* item, const char* tag) {
    const std::uint64_t cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap && cap + 1 >= cap) {
        const std::uint64_t half = (vec->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t next_cap = cap + ((half >= 1) ? half : 1);
        vec->cap_flags = (vec->cap_flags & 0x8000000000000000ULL) | next_cap;
        auto** next = static_cast<void**>(
            w57a_AllocTagged(8 * next_cap, 11, tag, fnv1a_cstr_hash(tag), -6, 0));
        if (vec->count != 0) {
            std::memcpy(next, vec->data, vec->count * sizeof(void*));
        }
        if (static_cast<std::int64_t>(vec->cap_flags) >= 0) {
            w57a_SMemFree(vec->data, tag, -6);
        }
        vec->data = next;
        vec->cap_flags &= 0x7FFFFFFFFFFFFFFFULL;
    }
    vec->data[vec->count++] = item;
}

void push_dx11_handle(Dx12SrvView* view, std::uint64_t h) {
    const std::uint64_t cap = view->handle_cap & 0x7FFFFFFFFFFFFFFFULL;
    if (view->handle_count == cap) {
        dx11_vec_reserve_140446b60(&view->handle_data, cap + 1);
    }
    view->handle_data[view->handle_count++] = h;
}

void release_com_array(Dx11Vec* vec) {
    dx12_release_list_140420e60(vec->data, vec->data + vec->count, vec->count, 0);
}

void trim_com_array(Dx11Vec* vec) {
    dx12_trim_vec_1404204a0(vec);
}

} // namespace

extern std::uint8_t g_dx12_iid_query_heap_1426BA3F0[]; // 0x1426BAFF0
extern std::uint8_t g_dxgi_iid_adapter1_1426B9C80[]; // 0x1426BA880
extern std::int32_t g_dxgi_fmt_table_1426B9020[]; // 0x1426B9C20
extern std::uint8_t* g_gx_globals_142CB24D0; // 0x142CB30D0
extern std::uint8_t g_gx_initialized_142CB2509; // 0x142CB3109
extern std::uint8_t g_gx_pool_142CB2C90[]; // 0x142CB3890
extern std::uint64_t g_gx_frame_gen_142CB30E8; // 0x142CB3CE8
extern std::uint8_t g_gx_lock_142CB7700[]; // 0x142CB8300
extern void* g_dx11_gpu_mgr_142CB76E8; // 0x142CB82E8
extern void* g_dx11_dev_vtbl_1426B4410; // 0x1426B5010
extern void* g_dx11_sub_vtbl0_1426B43E0; // 0x1426B4FE0
extern void* g_dx11_sub_vtbl1_1426B43F8; // 0x1426B4FF8
extern void* g_dx11_job_vtbl_1426B54D8; // 0x1426B60D8
extern void* g_dx11_buf_job_vtbl_1426B6E30; // 0x1426B7A30
extern std::uint8_t g_dx12_iid_res_1426BA3C8[]; // 0x1426BAFC8
extern std::uint8_t g_dx12_iid_heap_1426BA728[]; // 0x1426BB328
extern std::uint8_t g_dx12_stage_lock_142CB31D8[]; // 0x142CB3DD8
extern std::uint32_t g_dx12_stage_base_frame_142CB3198; // 0x142CB3D98
extern std::uint8_t g_dx12_stage_ring_142CB31B8[]; // 0x142CB3DB8

// 0x14042C6D0 (560B)
void** Dx12CreateQueryHeap(Dx12Device* dev, void** out, std::uint8_t type, std::int32_t count) {
    D3D12QueryHeapDesc desc{};
    if (type == 0) {
        desc.type = 0;
        desc.count = static_cast<std::uint32_t>(count);
    } else if (type == 1) {
        desc.type = 1;
        desc.count = static_cast<std::uint32_t>(2 * count);
    } else {
        *out = nullptr;
        return out;
    }
    void* heap = nullptr;
    auto** qv = reinterpret_cast<D3D12DeviceQueryVtbl**>(dev->d3d12_dev);
    const std::int32_t hr = (*qv)->create_query_heap(qv, &desc, g_dx12_iid_query_heap_1426BA3F0, &heap);
    if (hr < 0) {
        Adapt_gx_hr_error_1403ef760(dev, hr, "CreateQueryHeap Failed");
        *out = nullptr;
    } else {
        *out = heap;
        heap = nullptr;
    }
    if (heap != nullptr) {
        static_cast<ComObj*>(heap)->vtbl->release(heap);
    }
    return out;
}

// 0x14041AF70 (560B)
Dx11SwapChain* Dx11PrismCreateSwapChain(Dx11Device* dev, const Dx12SwapDesc* desc) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\Prism\\GxDevicePrism.cpp";
    static constexpr const char kVecTag[] =
        ".PEAU?$SwapChain_@Udx11_traits@gxPrismBackend@@@gxPrismBackend@@";
    if (!dev->flag_09) {
        return nullptr;
    }
    auto* sc = static_cast<Dx11SwapChain*>(
        w57a_AllocTagged(sizeof(Dx11SwapChain), 13, kFile, fnv1a_tail_hash(kFile + 1), 1096, 0));
    std::memset(sc, 0, sizeof(*sc));
    const std::uint32_t id = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&dev->next_id, 1));
    sc->hwnd = desc->handle;
    sc->flags = desc->flags;
    sc->type = (desc->sync_flag == 0) ? 2 : 19;
    sc->sync_flag = desc->sync_flag;
    sc->mode = 3;
    sc->sync_interval = 1;
    sc->flags_50 = 28;
    sc->flag_58 = 1;
    std::uint8_t cfg[48]{};
    cfg[0] = 2;
    cfg[4] = 1;
    cfg[8] = 1;
    cfg[12] = 1;
    cfg[16] = 2;
    cfg[17] = 2;
    const std::uint64_t packed = 268705793ULL;
    std::memcpy(cfg + 20, &packed, 8);
    gx_swap_init_1403eac60(&sc->desc_w, cfg, id);
    sc->desc_flags |= 1u;
    sc->back_ptr = &sc->desc_w;
    push_dx11_vec(&dev->swap_chains, sc, kVecTag);

    std::uint32_t win_sz = desc->wh;
    if ((win_sz & 0xFFFFu) == 0) {
        std::uint32_t tmp = 0;
        win_sz = *gx_window_size_1403ef7c0(&tmp, sc->hwnd);
    }
    sc->packed_wh = win_sz;
    sc->native_dev = dev->d3d_dev;
    sc->create_hwnd = desc->handle;
    sc->width = win_sz & 0xFFFFu;
    sc->height = win_sz >> 16;
    sc->desc_w = static_cast<std::uint16_t>(sc->width);
    sc->desc_h = static_cast<std::uint16_t>(sc->height);
    sc->mode = 3;
    sc->format = 36;
    sc->sync_interval = desc->sync_flag ? 1u : 0u;
    sc->flags_50 = 12;
    std::uint8_t err = 0;
    if (*dx11_create_swapchain_1404853d0(dev->dxgi_factory, &err, &sc->create_hwnd, &sc->native_sc) != 0) {
        gx_fatal_1403ecb90("SwapChain create failed");
        g_gx_globals_142CB24D0[9] = 0;
    }
    return sc;
}

// 0x1404380A0 (551B)
bool Dx12CreateTextureView(Dx12Device* dev, const Dx12TexDesc* tex, const std::uint8_t* range, void* res, Dx12SrvView* out) {
    if (res == nullptr) {
        out->desc_handle = 0;
    } else {
        D3D12SrvDesc desc{};
        desc.format = g_dxgi_fmt_table_1426B9020[tex->format];
        std::uint16_t slice_a = 0;
        std::uint16_t slice_b = 0;
        std::memcpy(&slice_a, range + 2, 2);
        std::memcpy(&slice_b, range + 4, 2);
        switch (tex->dim) {
        case 1:
            desc.dimension = 5;
            desc.shader_mapping = range[0];
            desc.p0 = 0;
            desc.p1 = 6;
            break;
        case 3:
            desc.dimension = 8;
            desc.shader_mapping = range[0];
            desc.p0 = slice_a;
            desc.p1 = (slice_b == 0xFFFFu) ? static_cast<std::uint32_t>(tex->array_len - slice_a) : static_cast<std::uint32_t>(slice_a);
            break;
        case 4:
            desc.dimension = 2;
            desc.shader_mapping = range[0];
            desc.p0 = 0;
            break;
        case 5:
            desc.dimension = 5;
            desc.shader_mapping = range[0];
            desc.p0 = slice_a;
            desc.p1 = (slice_b == 0xFFFFu) ? static_cast<std::uint32_t>(tex->array_len - slice_a) : static_cast<std::uint32_t>(slice_b);
            break;
        default:
            desc.dimension = ((tex->usage_lo & 0xE00000u) == 0) ? 4 : 6;
            desc.shader_mapping = range[0];
            if (desc.dimension == 4) {
                desc.p0 = 0;
            }
            break;
        }
        if (!dx12_alloc_srv_140430a70(dev->srv_pool, &out->desc_handle)) {
            return false;
        }
        dev->d3d12_dev->vtbl->create_srv(dev->d3d12_dev, res, &desc, out->desc_handle);
    }
    out->tex = tex;
    out->kind = 4;
    out->mip_start = range[0];
    out->mip_end = range[0] + 1;
    if (tex->dim == 5) {
        std::uint16_t s0 = 0;
        std::uint16_t s1 = 0;
        std::memcpy(&s0, range + 2, 2);
        std::memcpy(&s1, range + 4, 2);
        out->slice_start = s0;
        out->slice_end = (s1 == 0xFFFFu) ? tex->array_len : static_cast<std::uint32_t>(s0 + s1);
    } else {
        out->slice_start = 0;
        out->slice_end = 1;
    }
    out->id = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&dev->next_id, 1));
    out->first_mip = range[0];
    out->handle_count = 0;
    if ((tex->flags_10 & 0x40u) == 0) {
        const auto* base_handles = static_cast<const std::uint8_t*>(tex->sub_handles);
        if ((tex->usage_hi & 1u) != 0 || (tex->usage_lo & 0x8000000u) != 0) {
            const std::uint32_t need = (out->mip_end - out->mip_start) * (out->slice_end - out->slice_start);
            dx11_vec_reserve_140446b60(&out->handle_data, need);
            for (std::uint32_t s = out->slice_start; s < out->slice_end; ++s) {
                for (std::uint32_t m = out->mip_start; m < out->mip_end; ++m) {
                    const std::uint64_t h = reinterpret_cast<std::uint64_t>(base_handles + 24 * (m + s * tex->mip_stride));
                    push_dx11_handle(out, h);
                }
            }
        } else {
            push_dx11_handle(out, reinterpret_cast<std::uint64_t>(base_handles));
        }
    }
    return true;
}

// 0x1403F36D0 (547B)
Dx11Device* Dx11DeviceCtor(Dx11Device* self, std::uint8_t flag) {
    gx_dev_base_ctor_1403ea9b0(self, flag);
    self->vtbl = static_cast<void**>(&g_dx11_dev_vtbl_1426B4410);
    self->f1096 = 0;
    self->dxgi_factory = nullptr;
    self->d3d_dev = nullptr;
    self->d3d_ctx = nullptr;
    tact_lock_init_1404e0d20(self->lock_1128);
    self->f1136 = 0;
    self->f1144 = 0;
    std::memset(self->f1152, 0, sizeof(self->f1152));
    self->contexts = {};
    self->f1184 = 0x10000ULL;
    self->guard_cb = reinterpret_cast<void*>(&guard_check_icall_nop_1401fe520);
    std::memset(self->f1200, 0, sizeof(self->f1200));
    std::memset(self->f1224, 0, sizeof(self->f1224));
    self->lock_ref_1248 = g_gx_lock_142CB7700;
    self->ring_base = reinterpret_cast<Dx11FrameRingSlot*>(self->ring_inline);
    self->ring_count = 0;
    self->ring_cap_flags = 0x8000000000000003ULL;
    self->active_ring_slot = nullptr;
    self->ring_idx = 0;
    tact_lock_init_1404e0d20(self->lock_1512);
    tact_lock_init_1404e0d20(self->cond_1520);
    self->wait_count = 0;
    std::memset(self->submit_list, 0, sizeof(self->submit_list));
    self->pending_1552 = {};
    self->deferred_flag = 1;
    self->deferred_busy = 0;
    tact_lock_init_1404e0d20(self->cond_1592);
    self->release_vec = {};
    self->swap_vec_1624 = {};

    init_dx11_state_map(&self->map_ds, ".?AU?$pair@$$CB_KV?$ComPtr@UID3D11DepthStencilState@@@WRL@Microsoft@@@blz@@");
    init_dx11_state_map(&self->map_blend, ".?AU?$pair@$$CBIV?$ComPtr@UID3D11BlendState@@@WRL@Microsoft@@@blz@@");
    init_dx11_state_map(&self->map_rast, ".?AU?$pair@$$CBIV?$ComPtr@UID3D11RasterizerState@@@WRL@Microsoft@@@blz@@");
    init_dx11_state_map(&self->map_samp, ".?AU?$pair@$$CB_KV?$ComPtr@UID3D11SamplerState@@@WRL@Microsoft@@@blz@@");

    self->f5544 = 0;
    self->f9160 = 0;
    self->sub_vtbl0 = &g_dx11_sub_vtbl0_1426B43E0;
    self->sub_vtbl1 = &g_dx11_sub_vtbl1_1426B43F8;
    std::memset(self->f9184, 0, sizeof(self->f9184));
    self->tail_a_ptr = self->tail_a_buf;
    self->tail_a_cnt = 0;
    self->tail_a_cap = 0x8000000000000002ULL;
    self->tail_b_ptr = self->tail_b_buf;
    self->tail_b_cnt = 0;
    self->tail_b_cap = 0x8000000000000001ULL;
    self->pending_9320 = {};
    self->pending_9320.data = reinterpret_cast<void**>(self->pending_9320.cap_flags);
    self->pending_9320.cap_flags = 0x8000000000000001ULL;
    return self;
}

// 0x14042F0C0 (543B)
std::int32_t Dx12SubmitBarrierRange(void* dev, void* cmd_list, void* items, std::uint32_t count) {
    if (count == 0) {
        return 0;
    }
    Dx12ResidencySet* set = nullptr;
    std::int32_t hr = dx12_build_residency_14042fd00(dev, items, count, &set);
    if (hr >= 0 && set != nullptr) {
        Dx12BatchInfo info{cmd_list, items, count};
        return dx12_exec_batch_140420240(dev, cmd_list, &set, &info);
    }
    if (hr >= 0) {
        const std::uint32_t half = count >> 1;
        const std::int32_t r0 = Dx12SubmitBarrierRange(dev, cmd_list, items, half);
        const std::int32_t r1 = Dx12SubmitBarrierRange(dev, cmd_list, static_cast<std::uint8_t*>(items) + 8 * half, count - half);
        if (r0 != 0 || r1 != 0) {
            hr = static_cast<std::int32_t>(0x80004005u);
        }
    }
    if (set != nullptr) {
        if (set->handles != nullptr) {
            blz_free_14020a400(set->handles);
        }
        blz_free_sized_14020a260(set, 40);
    }
    return hr;
}

// 0x1403F8520 (538B)
void** Dx11EndFrame(Dx11Device* dev, void** out) {
    if (g_gx_initialized_142CB2509 != 0) {
        bool hold_deferred = false;
        if (dev->is_alive != 0) {
            tact_mutex_lock_1404e0d10(dev->lock_1512);
            while (dev->wait_count != 0) {
                gx_cond_wait_1404f17d0(dev->cond_1520, dev->lock_1512);
            }
            tact_mutex_unlock_1404e0d40(dev->lock_1512);
            struct LockGuard {
                void* lock;
                std::uint8_t locked;
            } guard{};
            gx_mutex_lock_1403e9510(&guard);
            gx_flush_ctx_14041ff70(dev);
            std::uint64_t pair[2]{reinterpret_cast<std::uint64_t>(g_gx_pool_142CB2C90), g_gx_frame_gen_142CB30E8 - 1};
            gx_submit_list_140401de0(dev->submit_list, pair);
            gx_clear_state_140401d00(g_gx_pool_142CB2C90);
            if (dev->deferred_flag != 0) {
                tact_mutex_lock_1404e0d10(dev->lock_1128);
                hold_deferred = true;
                while (dev->deferred_busy != 0) {
                    gx_cond_wait_1404f17d0(dev->cond_1592, dev->lock_1128);
                }
            }
            if (g_gx_initialized_142CB2509 != 0) {
                for (std::uint64_t i = 0; i < dev->pending_1552.count; ++i) {
                    auto* holder = static_cast<Dx11ReleaseHolder*>(dev->pending_1552.data[i]);
                    if (dev->deferred_flag != 0) {
                        const std::uint64_t cap = dev->release_vec.cap_flags & 0x7FFFFFFFFFFFFFFFULL;
                        if (dev->release_vec.count == cap) {
                            gx_swap_vec_1404038a0(&dev->release_vec, cap + 1);
                        }
                        dev->release_vec.data[dev->release_vec.count++] = holder->resource;
                        holder->resource = nullptr;
                    } else {
                        gx_clear_pool_1403f5180(holder->resource);
                    }
                }
                dev->pending_1552.count = 0;
            }
            if (guard.locked != 0) {
                dx12_desc_unlock_1404e1360(guard.lock);
            }
        }
        dx12_desc_lock_1404e1320(g_gx_lock_142CB7700);
        std::int32_t total = 0;
        for (std::uint64_t i = 0; i < dev->contexts.count; ++i) {
            auto* c = static_cast<Dx11CtxObj*>(dev->contexts.data[i]);
            total += c->draw_count;
            c->draw_count = 0;
        }
        dev->total_draws = total;
        const std::uint64_t ring_idx = (dev->ring_idx + 1u) % dev->ring_count;
        dev->ring_idx = static_cast<std::uint32_t>(ring_idx);
        Dx11FrameRingSlot* slot = &dev->ring_base[ring_idx];
        dev->active_ring_slot = slot;
        if (slot->list_a[1] != 0) {
            gx_vec_append_a_140403ec0(dev->f1200, slot->list_a);
            gx_vec_append_b_140404250(dev->f1224, slot->list_b);
            gx_cmd_reset_1403f6c30(&dev->f1184);
        }
        if (g_gx_initialized_142CB2509 != 0) {
            dev->frame_alt = dev->frame_prev;
            if (dev->deferred_flag == 0) {
                for (std::uint64_t i = 0; i < dev->pending_9320.count; ++i) {
                    auto* b = static_cast<Dx11PendingEntry*>(dev->pending_9320.data[i]);
                    gx_flush_cmd_1403efde0(dev, b->handle, b->flag, 0);
                }
                dev->pending_9320.count = 0;
                gx_submit_end_1403fc770(dev);
                gx_flush_pending_1403f83b0(dev);
            } else {
                gx_smallvec_swap_140403c40(&dev->swap_vec_1624, &dev->pending_9320);
                dev->deferred_busy = 1;
                tact_mutex_unlock_1404e0d40(dev->lock_1128);
                hold_deferred = false;
                Dx11QueueJob job{&g_dx11_job_vtbl_1426B54D8, reinterpret_cast<void*>(&gx_end_frame_cb_1403f6120)};
                gx_dispatch_job_1414bbfd0(1, &job, 2);
                static_cast<ComObj*>(static_cast<void*>(&job))->vtbl->release(&job);
            }
        }
        if (dev->is_alive != 0) {
            gx_end_ctx_14041ff90(dev);
            gx_pool_end_1403fd7c0(g_gx_pool_142CB2C90);
        }
        for (std::uint64_t i = 0; i < dev->contexts.count; ++i) {
            static_cast<Dx11CtxObj*>(dev->contexts.data[i])->frame_tag = 0;
        }
        gx_map_sweep1_1403f1e90(&dev->map_ds, nullptr, nullptr);
        gx_trim_a_140404520(&dev->map_blend);
        gx_trim_b_140404710(&dev->map_rast);
        gx_map_sweep2_1403f2080(&dev->map_samp, nullptr, nullptr);
        gx_on_nc_paint_1403ecd30(dev);
        dx12_desc_unlock_1404e1360(g_gx_lock_142CB7700);
        if (hold_deferred) {
            tact_mutex_unlock_1404e0d40(dev->lock_1128);
        }
    }
    ++dev->frame_num;
    *out = nullptr;
    return out;
}

// 0x140418590 (533B)
Dx11BufferObj* Dx11CreateBufferResource(Dx11Device* dev, const Dx11BufferDesc* desc, void* owner) {
    std::uint32_t elem_count = 0;
    std::memcpy(&elem_count, desc->bytes + 56, 4);
    Dx11AllocVtbl** alloc = gx_alloc_get_1403e3530();
    auto* obj = static_cast<Dx11BufferObj*>((*alloc)->alloc(alloc, sizeof(Dx11BufferObj) + 8 * elem_count, 16));
    if (obj != nullptr) {
        std::memset(obj, 0, sizeof(*obj));
        obj->owner = owner;
        std::uint32_t v84 = 196608;
        std::memcpy(obj->desc + 4, &v84, 4);
    }
    std::memcpy(obj->desc, desc->bytes, sizeof(Dx11BufferDesc));
    if (elem_count != 0) {
        const void* src_ptrs = nullptr;
        std::memcpy(&src_ptrs, desc->bytes + 48, 8);
        std::memcpy(obj + 1, src_ptrs, 8 * elem_count);
    }
    void* new_ptrs = obj + 1;
    std::memcpy(obj->desc + 48, &new_ptrs, 8);
    obj->flag_72 = desc->bytes[19];
    obj->flag_73 = desc->bytes[10] & 1u;
    if (!dev->flag_09) {
        _InterlockedExchange(&obj->state, 2);
        return obj;
    }
    if (dev->no_async == 0 || (desc->bytes[29] & 1u) != 0) {
        gx_buf_init_14040d640(dev, obj);
        return obj;
    }
    struct BufJob {
        void* vtbl;
        Dx11Device* dev;
        Dx11BufferObj* obj;
    } job{&g_dx11_buf_job_vtbl_1426B6E30, dev, obj};
    gx_dispatch_job_1414bbfd0(1, &job, 1);
    return obj;
}

// 0x140439380 (519B)
void Dx12GarbageCollectFrame(Dx12Device* dev) {
    dx12_desc_lock_1404e1320(g_gx_lock_142CB7700);
    struct LockGuard {
        void* lock;
        std::uint8_t locked;
    } guard{};
    gx_mutex_lock_1403e9510(&guard);
    dev->vtbl[85](dev);
    if (dev->mem_used >= dev->mem_budget || dev->frame_num <= dev->last_gc_frame + 10000u) {
        release_com_array(&dev->gc_vec_2816);
        release_com_array(&dev->gc_vec_2792);
        release_com_array(&dev->gc_vec_2840);
        dx12_release_buf_140421270(dev->gc_bufs.data, dev->gc_bufs.data + dev->gc_bufs.count, dev->gc_bufs.count, 0);
        if (dev->frame_num == 300u * (dev->frame_num / 300u)) {
            trim_com_array(&dev->gc_vec_2816);
            trim_com_array(&dev->gc_vec_2792);
            trim_com_array(&dev->gc_vec_2840);
            dev->vram_used -= dx12_trim_buf_140420500(&dev->gc_bufs);
        }
    } else {
        dev->last_gc_frame = dev->frame_num;
        dx12_gc_flush_14042eca0(dev);
        if (g_gx_initialized_142CB2509 != 0) {
            dx12_desc_lock_1404e1320(g_gx_lock_142CB7700);
            LockGuard guard2{};
            gx_mutex_lock_1403e9510(&guard2);
            release_com_array(&dev->gc_vec_2816);
            trim_com_array(&dev->gc_vec_2816);
            release_com_array(&dev->gc_vec_2792);
            trim_com_array(&dev->gc_vec_2792);
            release_com_array(&dev->gc_vec_2840);
            trim_com_array(&dev->gc_vec_2840);
            dx12_release_buf_140421270(dev->gc_bufs.data, dev->gc_bufs.data + dev->gc_bufs.count, dev->gc_bufs.count, 0);
            dev->vram_used -= dx12_trim_buf_140420500(&dev->gc_bufs);
            dx12_gc_finish_14042bc40(dev);
            if (guard2.locked != 0) {
                dx12_desc_unlock_1404e1360(guard2.lock);
            }
            dx12_desc_unlock_1404e1360(g_gx_lock_142CB7700);
        }
    }
    if (guard.locked != 0) {
        dx12_desc_unlock_1404e1360(guard.lock);
    }
    dx12_desc_unlock_1404e1360(g_gx_lock_142CB7700);
}

// 0x14042A3E0 (512B)
bool Dx12ChoosePrismAdapterByLuid(Dx12Device* dev) {
    auto** gpu_mgr = static_cast<Dx11GpuMgrVtbl**>(g_dx11_gpu_mgr_142CB76E8);
    Dx11GpuEntry* info = (*gpu_mgr)->get_info(gpu_mgr, dev->adapter_index);
    if (dev->prism_gpu != nullptr) {
        dev->prism_gpu->vtbl->release(dev->prism_gpu);
        dev->prism_gpu = nullptr;
    }
    if (info->type == 1) {
        gx_log_err_1403e3f30("Choosing software adapter");
        return true;
    }
    ComObj* chosen = nullptr;
    for (std::uint32_t i = 0; ; ++i) {
        void* f6 = gx_factory6_get_1403ef7b0(dev);
        std::int32_t hr = 0;
        if (f6 != nullptr) {
            auto** v = static_cast<DxgiFactoryVtbl**>(f6);
            hr = (*v)->enum_adapters_by_pref(f6, i, 2, g_dxgi_iid_adapter1_1426B9C80, reinterpret_cast<void**>(&chosen));
        } else {
            void* f4 = gx_factory4_get_1403ef790(dev);
            auto** v = static_cast<DxgiFactoryVtbl**>(f4);
            hr = (*v)->enum_adapters1(f4, i, reinterpret_cast<void**>(&chosen));
        }
        if (hr == static_cast<std::int32_t>(0x887A0002u)) {
            gx_log_err_1403e3f30("Failed to find prism Gpu by LUID");
            if (f6 != nullptr) {
                auto** v = static_cast<DxgiFactoryVtbl**>(f6);
                (*v)->enum_adapters_by_pref(f6, 0, 2, g_dxgi_iid_adapter1_1426B9C80, reinterpret_cast<void**>(&chosen));
            } else {
                void* f4 = gx_factory4_get_1403ef790(dev);
                auto** v = static_cast<DxgiFactoryVtbl**>(f4);
                (*v)->enum_adapters1(f4, 0, reinterpret_cast<void**>(&chosen));
            }
            break;
        }
        DxgiAdapterDesc desc{};
        chosen->vtbl->get_desc(chosen, &desc);
        if (desc.luid == dev->adapter_luid) {
            break;
        }
        chosen->vtbl->release(chosen);
        chosen = nullptr;
    }
    if (dev->prism_gpu != chosen) {
        if (chosen != nullptr) {
            chosen->vtbl->add_ref(chosen);
        }
        ComObj* old = dev->prism_gpu;
        dev->prism_gpu = chosen;
        if (old != nullptr) {
            old->vtbl->release(old);
        }
    }
    return true;
}

// 0x14042C2D0 (511B)
bool Dx12AllocatePlacedTexture(
    Dx12Device* dev,
    const std::uint8_t* res_desc,
    std::int32_t initial_state,
    const void* clear_val,
    std::uint8_t no_grow,
    Dx12PlacedTexObj* tex) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\GxDeviceD3d12.cpp";
    static constexpr const char kTag[] = ".PEAUTex@gxDx12Backend@@";
    dx12_desc_lock_1404e1320(g_gx_lock_142CB7700);
    std::uint32_t info[4]{};
    dev->d3d12_dev->vtbl->get_alloc_info(dev->d3d12_dev, info, 0, 1, res_desc);
    const std::uint32_t need = (info[0] + 0xFFFFu) & 0xFFFF0000u;
    Dx12HeapObj* chosen_heap = nullptr;
    std::int32_t chosen_off = 0;

    const std::uint32_t search_n = no_grow ? static_cast<std::uint32_t>(dev->gc_bufs.count - 1) : static_cast<std::uint32_t>(dev->gc_bufs.count);
    for (std::uint32_t i = 0; i < search_n; ++i) {
        auto* heap = static_cast<Dx12HeapObj*>(dev->gc_bufs.data[i]);
        if (heap->free_bytes < need) {
            continue;
        }
        Dx12HeapTreeNode* cur = heap->free_root;
        Dx12HeapTreeNode* best = nullptr;
        while (cur != nullptr) {
            if (cur->size < need) {
                cur = cur->right;
            } else {
                best = cur;
                cur = cur->left;
            }
        }
        if (best == nullptr) {
            continue;
        }
        Dx12HeapNode* node = best->node;
        const std::int32_t off = node->offset;
        const std::uint32_t span = node->span;
        dx12_rbtree_rebalance_1404442c0();
        dx12_rbtree_remove_140444100(heap->free_list, node);
        if (span > need) {
            dx12_heap_free_range_140427fc0(heap->free_list, static_cast<std::uint32_t>(off) + need, span - need);
        }
        heap->free_bytes -= need;
        chosen_off = off;
        if (off != -1) {
            chosen_heap = heap;
            break;
        }
    }
    tex->heap = chosen_heap;
    tex->heap_off = chosen_off;
    tex->heap_size = need;

    bool ok = false;
    if (chosen_heap == nullptr && !no_grow) {
        dev->vram_used += 0x4000000u;
        struct HeapDesc {
            std::uint64_t size;
            std::uint64_t type;
            std::int32_t cpu_page;
            std::int32_t mem_pool;
            std::int32_t creation_node;
            std::uint64_t alignment;
            std::int32_t flags;
        } hdesc{0x4000000ULL, 1, 0, 1, 1, 0x10000ULL, 68};
        void* native_heap = nullptr;
        const std::int32_t hr = dev->d3d12_dev->vtbl->create_heap(dev->d3d12_dev, &hdesc, g_dx12_iid_heap_1426BA728, &native_heap);
        if (hr < 0) {
            Adapt_gx_hr_error_1403ef760(dev, hr, "CreateHeap failed");
            if (native_heap != nullptr) {
                static_cast<ComObj*>(native_heap)->vtbl->release(native_heap);
            }
            dx12_desc_unlock_1404e1360(g_gx_lock_142CB7700);
            return false;
        }
        void* mem = w57a_AllocTagged(184, 13, kFile, fnv1a_tail_hash(kFile + 1), 4259, 0);
        chosen_heap = dx12_heap_ctor_1404263b0(mem, 0x4000000ULL);
        chosen_heap->native_heap = native_heap;
        native_heap = nullptr;
        tex->heap = chosen_heap;
        void* tmp_heap = chosen_heap;
        dx12_heap_vec_push_140423d30(&dev->gc_bufs, &tmp_heap);
        chosen_heap->capacity = hdesc.size;
        chosen_heap->base_ptr = chosen_heap->native_heap;
        chosen_heap->used = 0;
        dx12_heap_register_140428c70(dev->heap_mgr, &chosen_heap->node_tag);
        chosen_off = dx12_heap_alloc_140428420(chosen_heap->free_list, need);
        tex->heap_off = chosen_off;
        if (tmp_heap != nullptr) {
            dx12_heap_sub_dtor_140427520(tmp_heap);
            blz_free_sized_14020a260(tmp_heap, 184);
        }
    }
    if (chosen_heap != nullptr) {
        void* res = nullptr;
        const std::int32_t hr = dev->d3d12_dev->vtbl->create_placed_res(
            dev->d3d12_dev,
            chosen_heap->native_heap,
            static_cast<std::uint32_t>(chosen_off),
            res_desc,
            initial_state,
            clear_val,
            g_dx12_iid_res_1426BA3C8,
            &res);
        if (hr >= 0) {
            push_dx11_vec(&chosen_heap->textures, tex, kTag);
            tex->heap_vec_idx = chosen_heap->textures.count - 1;
            void* prev = *tex->native_res_slot;
            *tex->native_res_slot = res;
            res = nullptr;
            if (prev != nullptr) {
                static_cast<ComObj*>(prev)->vtbl->release(prev);
            }
            ok = true;
        } else {
            Adapt_gx_hr_error_1403ef760(dev, hr, "CreatePlacedResource failed");
            tex->heap = nullptr;
        }
        if (res != nullptr) {
            static_cast<ComObj*>(res)->vtbl->release(res);
        }
    }
    dx12_desc_unlock_1404e1360(g_gx_lock_142CB7700);
    return ok;
}

// 0x140449190 (510B)
void Dx12FlushDescriptorStaging(Dx12StageMap* map) {
    if (map->pending_count == 0) {
        return;
    }
    Dx12StageSlot* cur = map->pending;
    Dx12StageSlot* end = cur + map->pending_count;
    for (; cur != end; ++cur) {
        const float load = static_cast<float>(static_cast<std::int64_t>(map->count + 1)) /
                           static_cast<float>(static_cast<std::int64_t>(map->capacity));
        if (load > map->max_load) {
            dx12_stage_rehash_140446750(map, 0);
        }
        const std::uint64_t mask = map->capacity - 1;
        std::uint64_t h = cur->key;
        h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDULL;
        h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
        std::uint64_t idx = (h ^ (h >> 33)) & mask;
        Dx12StageSlot* tomb = nullptr;
        std::uint64_t probe = 0;
        bool exists = false;
        while (map->slots[idx].key != 0) {
            if (map->slots[idx].key == static_cast<std::uint64_t>(-1)) {
                if (tomb == nullptr) tomb = &map->slots[idx];
            } else if (map->slots[idx].key == cur->key) {
                exists = true;
                break;
            }
            idx = (idx + (++probe)) & mask;
        }
        if (!exists) {
            ++map->count;
            Dx12StageSlot kv{cur->key, cur->val};
            cur->val = 0;
            dx12_stage_insert_140448380(tomb ? tomb : &map->slots[idx], &kv);
            if (kv.val != 0) {
                tact_mutex_lock_1404e0d10(g_dx12_stage_lock_142CB31D8);
                *dx12_stage_frame_slot_140445a40(g_dx12_stage_ring_142CB31B8) =
                    static_cast<std::uint32_t>(kv.val) - g_dx12_stage_base_frame_142CB3198;
                tact_mutex_unlock_1404e0d40(g_dx12_stage_lock_142CB31D8);
            }
        }
    }
    dx12_stage_clear_vec_140404900(map->pending, map->pending + map->pending_count, 0);
    map->pending_count = 0;
}

} // namespace wow::render
