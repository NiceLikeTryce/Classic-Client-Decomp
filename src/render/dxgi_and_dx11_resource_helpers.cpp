#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct ComVtableBase {
    std::int32_t (*query_interface)(void* self, const void* iid, void** out);
    std::uint32_t (*add_ref)(void* self);
    std::uint32_t (*release)(void* self);
};

struct ComObj {
    const ComVtableBase* vtable;
};

struct AllocVtable {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free)(void* self, void* ptr);
};

struct AllocObj {
    const AllocVtable* vtable;
};

struct Dx11DeviceVtable {
    std::uint64_t pad00[4];
    std::int32_t (*create_tex1d)(void* self, const void* desc, const void* init, void** out); // +32
    std::int32_t (*create_tex2d)(void* self, const void* desc, const void* init, void** out); // +40
    std::int32_t (*create_tex3d)(void* self, const void* desc, const void* init, void** out); // +48
    std::uint64_t pad38[2];
    std::int32_t (*create_rtv)(void* self, void* res, const void* desc, void** out);          // +72
    std::int32_t (*create_dsv)(void* self, void* res, const void* desc, void** out);          // +80
    std::uint64_t pad58[28];
    std::int32_t (*get_removed_reason)(void* self);                                            // +312
};

struct Dx11DeviceObj {
    const Dx11DeviceVtable* vtable;
};

struct Dx11ViewVtable {
    std::uint64_t pad00[7];
    void (*get_resource)(void* self, void** out_res); // +56
};

struct Dx11ViewObj {
    const Dx11ViewVtable* vtable;
};

struct Dx11DeviceCtx {
    std::uint8_t pad00[0x10];
    AllocObj* allocator;            // +0x10
    std::uint8_t pad18[0x40];
    Dx11DeviceObj* device;          // +0x58 (88)
};
static_assert(offsetof(Dx11DeviceCtx, device) == 88, "Dx11DeviceCtx device");

struct Dx11ErrResult {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct DxgiFactoryVtable {
    std::uint64_t pad00[12];
    std::int32_t (*enum_adapters)(void* self, std::uint32_t idx, void** out_adapter); // +96
    std::int32_t (*is_current)(void* self);                                           // +104
    std::uint64_t pad70[13];
    std::int32_t (*enum_adapter_by_luid)(void* self, std::uint64_t luid, const void* iid, void** out); // +208
};

struct DxgiFactoryObj {
    const DxgiFactoryVtable* vtable;
};

struct DxgiAdapterVtable {
    std::uint64_t pad00[7];
    std::int32_t (*enum_outputs)(void* self, std::uint32_t idx, void** out_output);   // +56
};

struct DxgiAdapterObj {
    const DxgiAdapterVtable* vtable;
};

struct DxgiOutputDesc {
    std::uint8_t pad00[0x40];
    std::int32_t left;              // +0x40
    std::int32_t top;               // +0x44
    std::int32_t right;             // +0x48
    std::int32_t bottom;            // +0x4C
};

struct DxgiOutputVtable {
    std::uint64_t pad00[7];
    std::int32_t (*get_desc)(void* self, DxgiOutputDesc* out); // +56
};

struct DxgiOutputObj {
    const DxgiOutputVtable* vtable;
};

struct DxgiSwapChainVtable {
    std::uint64_t pad00[11];
    std::int32_t (*get_fullscreen_state)(void* self, int* out_fs, void** out_target); // +88
};

struct DxgiSwapChainObj {
    const DxgiSwapChainVtable* vtable;
};

struct DxgiAdapterEntry {
    std::uint8_t pad00[0x30];
    std::uint64_t luid;             // +0x30 (48)
    std::uint8_t pad38[0xA0];
    ComObj* adapter0;               // +0xD8 (27*8)
    ComObj* adapter1;               // +0xE0 (28*8)
    ComObj* adapter2;               // +0xE8 (29*8)
    ComObj* adapter3;               // +0xF0 (30*8)
};

struct DxgiInstance {
    std::uint8_t pad00[0x28];
    DxgiAdapterEntry** adapters;    // +0x28 (40)
    std::uint64_t adapter_count;    // +0x30 (48)
    std::uint8_t pad38[0x08];
    std::uint8_t flag40;            // +0x40 (64)
    std::uint8_t pad41[7];
    DxgiFactoryObj* factory;        // +0x48 (72)
    ComObj* factory1;               // +0x50 (80)
    ComObj* factory2;               // +0x58 (88)
    DxgiFactoryObj* factory4;       // +0x60 (96)
    ComObj* factory5;               // +0x68 (104)
    ComObj* factory6;               // +0x70 (112)
    std::uint32_t generation;       // +0x78 (120)
    std::uint32_t create_flags;     // +0x7C (124)
    std::uint8_t pad80[0x10];
    std::int32_t (*create_factory1)(const void* iid, void** out);                           // +0x90 (144)
    std::int32_t (*create_factory2)(std::uint32_t flags, const void* iid, void** out);      // +0x98 (152)
};
static_assert(offsetof(DxgiInstance, factory) == 72, "factory offset");
static_assert(offsetof(DxgiInstance, factory4) == 96, "factory4 offset");
static_assert(offsetof(DxgiInstance, generation) == 120, "generation offset");
static_assert(offsetof(DxgiInstance, create_factory2) == 152, "create_factory2 offset");

struct DxgiSwapState {
    DxgiSwapChainObj* swap_chain;   // +0x00
    void* hwnd;                     // +0x08
    std::uint8_t pad10[0x28];
    std::uint8_t fullscreen;        // +0x38 (56)
    std::uint8_t pad39[3];
    std::uint32_t factory_gen;      // +0x3C (60)
    std::uint64_t rect_xy;          // +0x40 (64)
    std::uint64_t rect_wh;          // +0x48 (72)
    std::uint8_t pad50[0x04];
    std::uint8_t color_space_tag;   // +0x54 (84)
};

struct StateMapEntry {
    const std::uint64_t* key;
    std::uint8_t cur_state;
    std::uint8_t new_state;
    std::uint8_t pad0A[6];
};
static_assert(sizeof(StateMapEntry) == 16, "StateMapEntry size");

struct StateHashMap {
    std::uint64_t capacity;         // +0x00
    StateMapEntry* entries;         // +0x08
    std::uint64_t pad10;            // +0x10
    std::uint64_t has_tombstones;   // +0x18
};

struct StateLookupResult {
    std::uint64_t pad00;
    StateMapEntry* entry;
    std::uint64_t pad10;
    std::uint8_t inserted;
};

struct ResEntry {
    std::uint64_t native;           // +0x00
    std::uint32_t subres_mask;      // +0x08
    std::uint8_t is_static;         // +0x0C
    std::uint8_t pad0D[3];
};
static_assert(sizeof(ResEntry) == 16, "ResEntry size");

struct CopyTexObj {
    std::uint8_t pad00[0x20];
    ResEntry* resources;            // +0x20 (32)
    std::uint64_t res_count;        // +0x28 (40)
};

struct CopyCmdCtx {
    std::uint8_t pad00[0x20];
    std::uint64_t maps_base;        // +0x20 (32)
    std::uint8_t pad28[0x88];
    std::uint64_t cmd_owner;        // +0xB0 (176)
    std::uint8_t padB8[0x04];
    std::uint8_t dirty;             // +0xBC (188)
    std::uint8_t slot;              // +0xBD (189)
};
static_assert(offsetof(CopyCmdCtx, maps_base) == 32, "maps_base offset");
static_assert(offsetof(CopyCmdCtx, cmd_owner) == 176, "cmd_owner offset");
static_assert(offsetof(CopyCmdCtx, dirty) == 188, "dirty offset");

struct FreeBlockNode {
    std::uint64_t pad00;            // +0x00
    FreeBlockNode* prev;            // +0x08
    FreeBlockNode* next;            // +0x10
    std::uint64_t alloc_tag;        // +0x18
    std::uint64_t size;             // +0x20
    std::uint64_t pad28[2];
    std::uint64_t mem_ptr;          // +0x38
};

struct FreeBlockListVtable {
    std::uint64_t pad00[2];
    void (*free_mem)(void* self, std::uint64_t ptr, std::uint64_t tag);
};

struct FreeBlockList {
    const FreeBlockListVtable* vtable; // [0]
    std::uint64_t pad08[8];
    FreeBlockNode* active_head;        // [9]
    FreeBlockNode* active_tail;        // [10]
    FreeBlockNode* free_head;          // [11]
    FreeBlockNode* free_tail;          // [12]
    std::uint64_t pad68[4];
    std::uint64_t used_bytes;          // [17]
    std::uint64_t pad90[2];
    std::uint64_t node_bytes;          // [20]
};

struct StagingVec {
    void** data;
    std::uint64_t count;
    std::int64_t cap;
};

struct StagingBucket {
    void** free_data;
    std::uint64_t free_count;
    std::uint64_t pad10;
    StagingVec all;
};

struct RtvTexRef {
    std::uint64_t native;
    std::uint32_t pad08;
    std::uint32_t packed_desc;
    std::uint32_t extra;
};

struct RtvCreateDesc {
    const RtvTexRef* tex;
    std::uint8_t tex_type;
    std::uint8_t format;
    std::uint16_t pad0A;
    std::uint32_t mip_slice;
    std::uint32_t first_slice;
    std::uint32_t slice_count;
    std::uint8_t dsv_flags;
    std::uint8_t pad1D[3];
};

struct RtvObj {
    std::uint64_t resource;         // +0x00
    ComObj* rtv_view;               // +0x08
    std::uint64_t pad10;            // +0x10
    Dx11ViewObj* dsv_view;          // +0x18
    std::uint32_t dsv_hash;         // +0x20
    std::uint32_t dsv_packed;       // +0x24
    std::uint8_t format;            // +0x28
    std::uint8_t sample_bits;       // +0x29
    std::uint16_t pad2A;            // +0x2A
    std::uint32_t subresource;      // +0x2C
};
static_assert(sizeof(RtvObj) == 48, "RtvObj size");

struct DxgiDx11Hooks {
    void (*get_window_rect)(void* hwnd, std::int32_t* out_rect);
    void (*query_output_state)(DxgiInstance* inst, DxgiSwapState* swap, std::uint8_t* out_buf);
    void (*report_dxgi_err)(void* dev, void* out_err, int sev, const char* fn,
                            std::uint64_t code_hr, const char* msg, ...);
    void (*format_hr)(std::uint64_t* out_code, std::uint32_t hr);
    void (*flush_dirty)(std::uint64_t cmd_list);
    void (*find_or_insert)(std::uint64_t map, StateLookupResult* out, const void* key);
    void (*emit_barrier)(std::uint64_t cmd_list, std::uint64_t native, std::uint8_t old_s,
                         std::uint8_t new_s, std::uint32_t subres_mask);
    void (*prepare_copy)(std::uint64_t cmd_list);
    void (*copy_subres)(std::uint64_t cmd_list, std::uint64_t dst, std::uint64_t src,
                        const std::int32_t* box);
    StagingBucket* (*get_staging_bucket)(void* cache, const std::uint64_t* key);
    void** (*grow_staging_vec)(StagingVec* vec);
    void (*free_vec_mem)(void* ptr, const char* tag, std::uint32_t flags);
    std::uint32_t (*calc_mip_slices)(std::uint8_t tex_type, std::uint32_t dim);
    std::uint32_t (*fmt_flags)(std::uint8_t fmt);
    void (*init_rtv_view)(void* dst, void* rtv, std::uint32_t mip, int a4,
                          std::uint32_t first_slice, std::uint32_t slice_count, int a7, int a8);
    const std::uint32_t* dxgi_fmt_tbl;
    const void* iid_factory2;
    const void* iid_factory3;
    const void* iid_factory4;
    const void* iid_factory5;
    const void* iid_factory6;
    const void* iid_adapter4;
    const void* iid_output4;
    const void* iid_output5;
    const void* iid_output6;
    const void* iid_dxgi_adapter;
    std::uint8_t dx12_enabled;
};

static DxgiDx11Hooks g_hooks = {};

template <typename T>
static void release_com(T*& obj) {
    if (obj) {
        reinterpret_cast<ComObj*>(obj)->vtable->release(obj);
        obj = nullptr;
    }
}

static std::uint64_t mix64(std::uint64_t v) {
    v = (v ^ (v >> 33)) * 0xFF51AFD7ED558CCDULL;
    v = (v ^ (v >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return v ^ (v >> 33);
}

static std::uint8_t lookup_res_state(const StateHashMap* map, const std::uint64_t* key) {
    const std::uint64_t mask = map->capacity - 1u;
    std::uint64_t idx = mix64(reinterpret_cast<std::uint64_t>(key)) & mask;
    std::uint64_t step = 0;
    const StateMapEntry* end = map->entries + map->capacity;
    const StateMapEntry* found = end;
    while (true) {
        const StateMapEntry* e = map->entries + idx;
        if (!e->key) break;
        if ((!map->has_tombstones || e->key != reinterpret_cast<const std::uint64_t*>(~0ull))
            && e->key == key) {
            found = e;
            break;
        }
        idx = (idx + (++step)) & mask;
    }
    return (found == end) ? 17u : found->new_state;
}

static void transition_res_list(std::uint64_t map_addr, std::uint64_t cmd_owner,
                                ResEntry* list, std::uint64_t count, std::uint8_t target_state) {
    if (!list || list[0].is_static) return;
    const std::uint16_t packed = static_cast<std::uint16_t>(target_state | (target_state << 8));
    for (std::uint64_t i = 0; i < count; ++i) {
        ResEntry& r = list[i];
        if (r.is_static) continue;
        struct Key { const ResEntry* res; std::uint16_t state; } k = { &r, packed };
        StateLookupResult out = {};
        g_hooks.find_or_insert(map_addr, &out, &k);
        if (out.inserted) {
            out.entry->key = &r.native;
            out.entry->cur_state = target_state;
            out.entry->new_state = target_state;
        } else if (out.entry->new_state != target_state) {
            g_hooks.emit_barrier(cmd_owner + 32, r.native, out.entry->new_state, target_state, r.subres_mask);
            out.entry->new_state = target_state;
        }
    }
}

static std::uint16_t classify_dxgi_hr(std::int32_t hr) {
    if (hr == -2147024882) return 1026u;
    if (hr == -2005270522 || hr == -2005270521 || hr == -2005270496 || ((hr + 2005270527) & ~4) == 0) {
        return 1027u;
    }
    return 1025u;
}

} // namespace

// 0x1404C9CF0 (976B) - pm_dxgi::Instance::GetStatus
std::uint8_t dxgi_instance_get_status(DxgiInstance* inst, DxgiSwapState* swap) {
    struct FactoryVtableFull {
        std::uint64_t pad00[13];
        std::int32_t (*is_current)(void* self);
    };
    auto* cur_v = reinterpret_cast<const FactoryVtableFull*>(inst->factory->vtable);
    if (!cur_v->is_current(inst->factory)) {
        inst->flag40 = 0;
        DxgiFactoryObj* new_fac = nullptr;
        const std::int32_t hr = inst->create_factory2
            ? inst->create_factory2(inst->create_flags, g_hooks.iid_factory2, reinterpret_cast<void**>(&new_fac))
            : inst->create_factory1(g_hooks.iid_factory2, reinterpret_cast<void**>(&new_fac));
        if (hr >= 0) {
            release_com(inst->factory);
            release_com(inst->factory1);
            release_com(inst->factory2);
            release_com(inst->factory4);
            release_com(inst->factory5);
            release_com(inst->factory6);
            inst->factory = new_fac;
            auto* com = reinterpret_cast<ComObj*>(new_fac);
            com->vtable->query_interface(com, g_hooks.iid_factory3, reinterpret_cast<void**>(&inst->factory1));
            com->vtable->query_interface(com, g_hooks.iid_factory4, reinterpret_cast<void**>(&inst->factory2));
            com->vtable->query_interface(com, g_hooks.iid_factory5, reinterpret_cast<void**>(&inst->factory4));
            com->vtable->query_interface(com, g_hooks.iid_factory6, reinterpret_cast<void**>(&inst->factory5));
            com->vtable->query_interface(com, g_hooks.iid_adapter4, reinterpret_cast<void**>(&inst->factory6));
            ++inst->generation;
            if (inst->factory4) {
                for (std::uint64_t i = 0; i < inst->adapter_count; ++i) {
                    DxgiAdapterEntry* ad = inst->adapters[i];
                    ComObj* out_ad = nullptr;
                    if (inst->factory4->vtable->enum_adapter_by_luid(
                            inst->factory4, ad->luid, g_hooks.iid_dxgi_adapter,
                            reinterpret_cast<void**>(&out_ad)) >= 0) {
                        release_com(ad->adapter0);
                        release_com(ad->adapter1);
                        release_com(ad->adapter2);
                        release_com(ad->adapter3);
                        ad->adapter0 = out_ad;
                        out_ad->vtable->query_interface(out_ad, g_hooks.iid_output4, reinterpret_cast<void**>(&ad->adapter1));
                        out_ad->vtable->query_interface(out_ad, g_hooks.iid_output5, reinterpret_cast<void**>(&ad->adapter2));
                        out_ad->vtable->query_interface(out_ad, g_hooks.iid_output6, reinterpret_cast<void**>(&ad->adapter3));
                    }
                }
            }
        }
    }

    std::int32_t rect[4] = {};
    g_hooks.get_window_rect(swap->hwnd, rect);
    std::uint64_t xy = 0;
    std::uint64_t wh = 0;
    std::memcpy(&xy, rect, sizeof(xy));
    std::memcpy(&wh, rect + 2, sizeof(wh));
    if (swap->factory_gen != inst->generation || swap->rect_xy != xy || swap->rect_wh != wh) {
        std::uint8_t out_buf[56] = {};
        g_hooks.query_output_state(inst, swap, out_buf);
        if (out_buf[0] != swap->color_space_tag) {
            return 2;
        }
    }

    int is_fs = 0;
    const std::int32_t hr = swap->swap_chain->vtable->get_fullscreen_state(swap->swap_chain, &is_fs, nullptr);
    if (hr < 0) {
        const std::uint64_t packed = static_cast<std::uint64_t>(classify_dxgi_hr(hr))
                                   | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
        g_hooks.report_dxgi_err(inst, nullptr, 2, "pm_dxgi::Instance::GetStatus",
                                packed, "GetFullscreenState Failed");
    }
    return ((is_fs != 0) == (swap->fullscreen != 0)) ? 0 : 2;
}

// 0x1404C959E (896B) - pm_dxgi::FindContainingOutput
DxgiOutputObj* dxgi_find_containing_output(DxgiInstance* inst, void* hwnd) {
    std::int32_t rect[4] = {};
    g_hooks.get_window_rect(hwnd, rect);
    float best_area = -1.0f;
    DxgiOutputObj* best_out = nullptr;
    DxgiAdapterObj* adapter = nullptr;
    std::uint32_t ad_idx = 0;
    std::int32_t hr = inst->factory->vtable->enum_adapters(
        inst->factory, 0u, reinterpret_cast<void**>(&adapter));
    if (hr == -2005270526) {
        return nullptr;
    }
    do {
        if (hr == -2005270494) break;
        if (adapter) {
            DxgiOutputObj* output = nullptr;
            for (std::uint32_t oi = 0;
                 adapter->vtable->enum_outputs(adapter, oi, reinterpret_cast<void**>(&output)) != -2005270526;
                 ++oi) {
                if (!output) continue;
                DxgiOutputDesc desc = {};
                if (output->vtable->get_desc(output, &desc) >= 0) {
                    const std::int32_t l = (rect[0] > desc.left) ? rect[0] : desc.left;
                    const std::int32_t t = (rect[1] > desc.top) ? rect[1] : desc.top;
                    const std::int32_t r = (rect[2] < desc.right) ? rect[2] : desc.right;
                    const std::int32_t b = (rect[3] < desc.bottom) ? rect[3] : desc.bottom;
                    const std::int32_t w = (r > l) ? (r - l) : 0;
                    const std::int32_t h = (b > t) ? (b - t) : 0;
                    const float area = static_cast<float>(w * h);
                    if (area > best_area) {
                        release_com(best_out);
                        best_out = output;
                        reinterpret_cast<ComObj*>(output)->vtable->add_ref(output);
                        best_area = area;
                    }
                }
                release_com(output);
            }
            release_com(adapter);
        }
        hr = inst->factory->vtable->enum_adapters(
            inst->factory, ++ad_idx, reinterpret_cast<void**>(&adapter));
    } while (hr != -2005270526);
    return best_out;
}

// 0x140450BE0 (894B) - pm_dx12::CopyTextureRegionWithBarriers
bool dx12_copy_texture_region_with_barriers(CopyCmdCtx* ctx, const CopyTexObj* dst,
                                            const CopyTexObj* src, const std::int32_t* size_xy,
                                            const std::int32_t* dst_xy, const std::int32_t* src_xy,
                                            std::int32_t dst_sub, std::int32_t src_sub) {
    if (!g_hooks.dx12_enabled || !src) {
        return false;
    }
    const std::uint64_t dst_native = dst->resources[0].native;
    const std::uint64_t src_native = src->resources[0].native;
    if (ctx->dirty) {
        g_hooks.flush_dirty(ctx->cmd_owner + 32);
        ctx->dirty = 0;
    }
    const std::uint64_t map_addr = ctx->maps_base + 80ull * ctx->slot;
    const auto* map = reinterpret_cast<const StateHashMap*>(map_addr);
    std::uint8_t dst_restore = lookup_res_state(map, &dst->resources[0].native);
    if (dst_restore == 17u) dst_restore = 14u;
    std::uint8_t src_restore = lookup_res_state(map, &src->resources[0].native);
    if (src_restore == 17u) src_restore = 13u;

    transition_res_list(map_addr, ctx->cmd_owner, dst->resources, dst->res_count, 14u);
    transition_res_list(map_addr, ctx->cmd_owner, src->resources, src->res_count, 13u);
    g_hooks.prepare_copy(ctx->cmd_owner + 32);

    const std::int32_t box[13] = {
        src_sub, src_xy[0], dst_xy[0], dst_xy[1], 0,
        src_sub, src_xy[0], size_xy[0], size_xy[1], 0,
        src_xy[0], src_xy[1], 1
    };
    g_hooks.copy_subres(ctx->cmd_owner + 32, dst_native, src_native, box);
    (void)dst_sub;

    if (dst_restore != 14u) {
        transition_res_list(map_addr, ctx->cmd_owner, dst->resources, dst->res_count, dst_restore);
    }
    if (src_restore != 13u) {
        transition_res_list(map_addr, ctx->cmd_owner, src->resources, src->res_count, src_restore);
    }
    return true;
}

// 0x1404CE110 (868B) - pm_allocator_unlink_free_block
FreeBlockNode* pm_allocator_unlink_free_block(FreeBlockList* list, FreeBlockNode* node) {
    if (list->active_head == node) list->active_head = node->next;
    if (list->active_tail == node) list->active_tail = nullptr;
    if (node->prev) node->prev->next = node->next;
    if (node->next) node->next->prev = node->prev;
    list->used_bytes -= node->size;
    list->vtable->free_mem(list, node->mem_ptr, node->alloc_tag);
    node->next = nullptr;
    FreeBlockNode* tail = list->free_tail;
    if (tail) tail->next = node;
    list->free_tail = node;
    if (!list->free_head) list->free_head = node;
    list->node_bytes -= 64ull;
    return tail;
}

// 0x140485D60 (838B) - pm_dx11::Device::CreateStagingTexture
void* dx11_create_staging_texture(Dx11DeviceCtx* dev, void* cache, std::uint8_t tex_type,
                                  std::uint8_t fmt, const std::int32_t* dims, std::uint8_t cpu_write) {
    std::uint32_t dim_code = 0;
    if (tex_type) dim_code = (tex_type == 8) ? 2u : 1u;
    const std::uint32_t lo = (dim_code & 3u)
                           | (4u * ((dims[0] & 0x3FFFu) | ((dims[1] & 0x3FFFu) << 14)));
    const std::uint32_t hi = (static_cast<std::uint32_t>(cpu_write) << 19)
                           | ((static_cast<std::uint32_t>(dims[2] & 0x7FFu)
                           | (static_cast<std::uint32_t>(fmt) << 11)) & 0xFFF7FFFFu);
    const std::uint64_t key = static_cast<std::uint64_t>(lo) | (static_cast<std::uint64_t>(hi) << 32);

    StagingBucket* bucket = g_hooks.get_staging_bucket(cache, &key);
    void* tex = nullptr;
    if (bucket->free_count) {
        tex = bucket->free_data[--bucket->free_count];
    } else {
        const std::uint32_t dxgi_fmt = g_hooks.dxgi_fmt_tbl[fmt];
        const std::uint32_t cpu_flags = ((cpu_write ^ 1u) + 1u) << 16;
        std::int32_t hr = 0;
        const char* err_msg = nullptr;
        if (!tex_type) {
            struct Desc1D { std::int32_t w, mips, arr, fmt, usage, bind, cpu, misc; } d = {
                dims[0], 1, 1, static_cast<std::int32_t>(dxgi_fmt), 3, 0,
                static_cast<std::int32_t>(cpu_flags), 0
            };
            hr = dev->device->vtable->create_tex1d(dev->device, &d, nullptr, &tex);
            err_msg = "CreateTexture1D Failed";
        } else if (tex_type == 8) {
            struct Desc3D { std::int32_t w, h, d, mips, fmt, usage, bind, cpu, misc; } d = {
                dims[0], dims[1], dims[2], 1, static_cast<std::int32_t>(dxgi_fmt), 3, 0,
                static_cast<std::int32_t>(cpu_flags), 0
            };
            hr = dev->device->vtable->create_tex3d(dev->device, &d, nullptr, &tex);
            err_msg = "CreateTexture3D Failed";
        } else {
            struct Desc2D { std::int32_t w, h, mips, arr, fmt, sc, sq, usage, bind, cpu, misc; } d = {
                dims[0], dims[1], 1, 1, static_cast<std::int32_t>(dxgi_fmt), 1, 0, 3, 0,
                static_cast<std::int32_t>(cpu_flags), 0
            };
            hr = dev->device->vtable->create_tex2d(dev->device, &d, nullptr, &tex);
            err_msg = "CreateTexture2D Failed";
        }
        if (hr < 0) {
            if (hr == -2005270523) hr = dev->device->vtable->get_removed_reason(dev->device);
            std::uint64_t code = 0;
            g_hooks.format_hr(&code, static_cast<std::uint32_t>(hr));
            g_hooks.report_dxgi_err(dev, nullptr, 2, "pm_dx11::Device::CreateStagingTexture", code, err_msg);
        }
    }

    if (tex) {
        StagingVec& v = bucket->all;
        const std::uint64_t cap = static_cast<std::uint64_t>(v.cap) & 0x7FFFFFFFFFFFFFFFULL;
        if (v.count == cap && cap + 1u >= cap) {
            void** grown = g_hooks.grow_staging_vec(&v);
            for (std::uint64_t i = 0; i < v.count; ++i) grown[i] = v.data[i];
            if (v.cap >= 0) {
                g_hooks.free_vec_mem(v.data, ".PEAUID3D11Resource@@", 0xFFFFFFFAu);
            }
            v.data = grown;
            v.cap &= 0x7FFFFFFFFFFFFFFFLL;
        }
        v.data[v.count++] = tex;
    }
    return tex;
}

// 0x140484C90 (828B) - pm_dx11::Device::CreateRenderTargetView
Dx11ErrResult* dx11_create_render_target_view(Dx11DeviceCtx* dev, Dx11ErrResult* out_err,
                                              const RtvCreateDesc* desc, RtvObj** out_rtv) {
    const RtvTexRef* tex = desc->tex;
    std::uint8_t tex_type = desc->tex_type;
    if (tex_type == 9) tex_type = tex ? static_cast<std::uint8_t>(tex->packed_desc & 0xFu) : 9u;
    std::uint8_t fmt = desc->format;
    if (fmt == 0x88u && tex) fmt = static_cast<std::uint8_t>(tex->packed_desc >> 4);
    const std::uint32_t mip = desc->mip_slice;
    const std::uint32_t first_slice = desc->first_slice;
    std::uint32_t slice_count = desc->slice_count;
    if (!slice_count) {
        if (!tex || (tex->packed_desc & 0xFu) == 8u) {
            slice_count = 1u;
        } else {
            const std::uint32_t depth = ((tex->packed_desc >> 12) & 0x7FFu) + 1u;
            slice_count = g_hooks.calc_mip_slices(tex_type, depth) - first_slice;
        }
    }

    auto* obj = static_cast<RtvObj*>(dev->allocator->vtable->alloc(dev->allocator, sizeof(RtvObj), 8u));
    if (obj) {
        std::memset(obj, 0, sizeof(RtvObj));
        obj->format = 136;
    }
    obj->resource = tex ? tex->native : 0u;
    obj->format = fmt;
    obj->sample_bits = static_cast<std::uint8_t>((tex->extra >> 27) & 7u);
    obj->subresource = mip + first_slice;

    auto cleanup = [&]() {
        if (obj) {
            release_com(obj->rtv_view);
            release_com(obj->dsv_view);
            dev->allocator->vtable->free(dev->allocator, obj);
        }
    };

    const bool is_depth = (g_hooks.fmt_flags(fmt) & 0x20u) != 0u;
    std::uint32_t view_desc[6] = {};
    view_desc[0] = g_hooks.dxgi_fmt_tbl[fmt];
    if (is_depth) {
        switch (tex_type) {
            case 0: view_desc[1] = 1; view_desc[3] = mip; break;
            case 1: view_desc[1] = 2; view_desc[3] = mip; view_desc[4] = first_slice; view_desc[5] = slice_count; break;
            case 2: view_desc[1] = 3; view_desc[3] = mip; break;
            case 3: case 6: case 7:
                view_desc[1] = 4; view_desc[3] = mip; view_desc[4] = first_slice; view_desc[5] = slice_count; break;
            case 4: view_desc[1] = 5; break;
            case 5: view_desc[1] = 6; view_desc[3] = first_slice; view_desc[4] = slice_count; break;
            default:
                g_hooks.report_dxgi_err(dev, out_err, 2, "pm_dx11::Device::CreateRenderTargetView",
                                        1u, "Invalid texture type: %u", tex_type);
                cleanup();
                return out_err;
        }
        view_desc[2] = desc->dsv_flags & 3u;
        Dx11ViewObj* dsv = nullptr;
        if (obj->resource) {
            std::int32_t hr = dev->device->vtable->create_dsv(
                dev->device, reinterpret_cast<void*>(obj->resource), view_desc, reinterpret_cast<void**>(&dsv));
            if (hr < 0) {
                if (hr == -2005270523) hr = dev->device->vtable->get_removed_reason(dev->device);
                std::uint64_t code = 0;
                g_hooks.format_hr(&code, static_cast<std::uint32_t>(hr));
                g_hooks.report_dxgi_err(dev, out_err, 2, "pm_dx11::Device::CreateRenderTargetView",
                                        code, "CreateDepthStencilView Failed");
                cleanup();
                return out_err;
            }
        }
        std::uint64_t raw_res = 0;
        if (dsv) {
            void* res_ptr = nullptr;
            dsv->vtable->get_resource(dsv, &res_ptr);
            release_com(res_ptr);
            raw_res = reinterpret_cast<std::uint64_t>(res_ptr);
        }
        obj->dsv_view = dsv;
        obj->dsv_hash = static_cast<std::uint32_t>(mix64(raw_res));
        const std::uint32_t ro_bit = (view_desc[2] == 0) ? 0x80000000u : 0u;
        const std::uint32_t m = mip & 0xFu;
        obj->dsv_packed = m | ro_bit | (16u * (m | (16u * ((first_slice & 0x7FFu)
                        | ((((slice_count + first_slice - 1u) & 0x7FFu) | 0x800u) << 11)))));
    } else {
        switch (tex_type) {
            case 0: view_desc[1] = 2; view_desc[2] = mip; break;
            case 1: view_desc[1] = 3; view_desc[2] = mip; view_desc[3] = first_slice; view_desc[4] = slice_count; break;
            case 2: view_desc[1] = 4; view_desc[2] = mip; break;
            case 3: case 6: case 7:
                view_desc[1] = 5; view_desc[2] = mip; view_desc[3] = first_slice; view_desc[4] = slice_count; break;
            case 4: view_desc[1] = 6; break;
            case 5: view_desc[1] = 7; view_desc[2] = first_slice; view_desc[3] = slice_count; break;
            case 8:
                view_desc[1] = 8; view_desc[2] = mip; view_desc[3] = first_slice; view_desc[4] = 0xFFFFFFFFu; break;
            default:
                g_hooks.report_dxgi_err(dev, out_err, 2, "pm_dx11::Device::CreateRenderTargetView",
                                        1u, "Invalid pmTextureType %u", tex_type);
                cleanup();
                return out_err;
        }
        void* rtv = nullptr;
        if (obj->resource) {
            std::int32_t hr = dev->device->vtable->create_rtv(
                dev->device, reinterpret_cast<void*>(obj->resource), view_desc, &rtv);
            if (hr < 0) {
                if (hr == -2005270523) hr = dev->device->vtable->get_removed_reason(dev->device);
                std::uint64_t code = 0;
                g_hooks.format_hr(&code, static_cast<std::uint32_t>(hr));
                g_hooks.report_dxgi_err(dev, out_err, 2, "pm_dx11::Device::CreateRenderTargetView",
                                        code, "CreateRenderTargetView Failed");
                cleanup();
                return out_err;
            }
        }
        g_hooks.init_rtv_view(&obj->rtv_view, rtv, mip, 1, first_slice, slice_count, 1, 1);
    }

    *out_rtv = obj;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

} // namespace wow::render
