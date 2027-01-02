#include "wow/render.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void gx_hr_error_1403ef760(void* ren, std::uint32_t hr, const char* msg); // 0x1403F0360
extern void gx_log_err_1403e3f30(const char* fmt, ...); // 0x1403E4B30

extern void* ren_ring_alloc_14044bdd0(void* ring); // 0x14044BDD0
extern std::uint8_t* w97ao_prism_cbuf_1404a6540(void* dev, void* out, void* desc, std::uint8_t tag, void* handle); // 0x1404A7140
extern void ren_oom_abort_140419ee0(); // 0x140419EE0
extern void* ren_buf_map_1404bb560(void* dev, void* res, u32 a, u32 b); // 0x1404BB560
extern void ren_base_ctor_1404cdac0(void* self, void* a, void* b); // 0x1404CDAC0
extern void ren_desc_vec_resize_1404552b0(void* vec, void* size); // 0x1404552B0
extern void ren_create_cbv_1404a7aa0(void* dev, void* out, const void* desc, void** out_res); // 0x1404A7AA0
extern void ren_res_rel_a_14040c8f0(void* slot, void* res); // 0x14040C8F0
extern void ren_create_uav_1404a8680(void* dev, void* out, const void* desc, void** out_res); // 0x1404A8680
extern void ren_res_rel_b_14040ca50(void* slot, void* res); // 0x14040CA50
extern void ren_dev_init_a_1404c4ac0(void* obj, void* arg); // 0x1404C4AC0
extern void ren_dev_init_b_1404cfcd0(void* obj, void* arg); // 0x1404CFCD0
extern void ren_dev_init_c_1404d00e0(void* obj); // 0x1404D00E0
extern void ren_dev_init_d_1404c8aa0(void* obj, void* owner); // 0x1404C8AA0
extern void dx12_desc_free_1404cd7e0(void* pool, void* slot); // 0x1404CE3E0
extern void ren_heap_cleanup_1404a58c0(void* obj); // 0x1404A58C0
extern void ren_vec_clear_1404a0e60(void* vec); // 0x1404A0E60
extern void ren_placed_name_init_1404d0130(void* dst, void* src); // 0x1404D0130
extern void* ren_adapter_list_1403e4120(); // 0x1403E4120
extern void ren_build_view_1404c99a0(void* dev, void* out, void* res, const void* desc_a, const void* desc_b, u8 flag); // 0x1404C99A0

struct RenBufEntry {
    void* resource;
    void* mapped;
    u32 pad10;
    u32 offset;
    u32 usable_size;
    u32 pad1c;
};

struct RenBufRing {
    u8 pad0[0x08];
    RenBufEntry* entries;
    u64 count;
};

struct RenStagingPool {
    u8 pad0[0x10];
    RenBufEntry* cur;
    u8 pad18[0x18];
    RenBufRing* ring;
    u8 pad38[0x08];
    u32 block_size;
};

struct RenCmdSigCtx {
    u8 pad0[0x4A0];
    void* draw_sig;
    void* draw_indexed_sig;
    u8 pad4b0[0x10];
    void* device;
};

struct RenBitsetObj {
    void* vtbl;
    u8 pad8[0x28];
    void* alloc_obj;
    u8 pad38[0x40];
    u32 elem_size;
    u32 dim_y;
    u32 dim_z;
    u8 pad84[0x34];
    void* ptr_b8;
    u8 zero_c0[0x10];
    void* bitset_buf;
    u32 count;
    u32 cap;
    void* ptr_e0;
    void* ptr_e8;
    void* ptr_f0;
    u32 param_f8;
    u32 param_fc;
    u32 param_100;
};

struct RenDescSlot {
    void* res;
    u8 pad8[0x18];
};

struct RenDescTable {
    void* root_res;
    u8 pad8[0x58];
    RenDescSlot* slots;
    u64 slot_count;
    u8 pad70[0x08];
    RenDescSlot* end_slot;
};

struct RenFenceCmd {
    u32 size_bytes;
    u8 slot_idx;
    u8 op_kind;
    u8 pad6;
    u8 done;
    u8 pad8[0x18];
    void* resource;
};

struct RenReadPixelsJob {
    void* tex_obj;
    std::uint16_t width;
    std::uint16_t height;
    u32 pitch;
    u64 cb_tagged;
};

struct RenHashBucket {
    u64 count;
    u8* data;
    u64 pad10;
    u64 has_tombstone;
    u64 pad20;
};

struct RenHashOwner {
    u8 pad0[0x20];
    RenHashBucket* buckets;
    u8 pad28[0x95];
    u8 bucket_idx;
};

struct RenAdapterEntry {
    u8 pad0[0x58];
    u8* desc;
    u8 pad60[0x08];
    void* adapter;
    u8 pad70[0x08];
};

struct RenAdapterList {
    RenAdapterEntry* entries;
    u64 count;
};

struct RenOsVersionInfo {
    u32 size;
    u32 major;
    u32 minor;
    u32 build;
    u32 platform;
    u8 csd[0x108];
};

extern void* g_ren_dx12_dev_142cb3550;
extern void* g_ren_dx12_cfg_142cb3780;
extern u32 g_ren_dx12_desc_cnt_142cb3768;
extern u8 g_ren_dx12_enabled_142cb3108;
extern void* g_ren_dx12_ctx_142cb3100;
extern void* g_ren_dx12_mgr_142cb82e8;
extern const u8 g_ren_gpu_mode_tbl_1426b1380[];
extern const char g_ren_free_tag_142bec7b8[];
extern const char g_ren_free_tag2_142bec758[];

using LoadLibFn = void* (*)(const char*);
using GetProcFn = void* (*)(void*, const char*);
using FreeLibFn = i32 (*)(void*);
extern LoadLibFn g_win_load_lib_1425d10e0;
extern GetProcFn g_win_get_proc_1425d0fb8;
extern FreeLibFn g_win_free_lib_1425d10d0;

// 0x14044E060 (real 0x14044EC60, 248B)
RenBufEntry* ren_staging_alloc_14044E060(RenStagingPool* pool) {
    RenBufRing* ring = pool->ring;
    RenBufEntry* entry = nullptr;
    if (ring->count != 0u) {
        entry = pool->cur;
        if (entry == nullptr) {
            entry = ring->entries;
        } else if (entry != ring->entries + (ring->count - 1u)) {
            entry += 1;
            pool->cur = entry;
        } else {
            entry = nullptr;
        }
    }

    if (entry == nullptr) {
        entry = static_cast<RenBufEntry*>(ren_ring_alloc_14044bdd0(&ring->entries));
        struct BufDesc {
            u8 zero0;
            u8 pad1[3];
            u64 flags;
            u32 size;
            u32 extra;
        } desc{};
        desc.flags = 0x1007u;
        desc.size = pool->block_size;
        u8 err_buf[16]{};
        if (*w97ao_prism_cbuf_1404a6540(g_ren_dx12_dev_142cb3550, err_buf, &desc, 9u, entry) != 0u) {
            gx_log_err_1403e3f30("CreateBuffer failed");
            ren_oom_abort_140419ee0();
            return entry;
        }
        entry->mapped = ren_buf_map_1404bb560(g_ren_dx12_dev_142cb3550, entry->resource, 0u, 0u);
        entry->usable_size = pool->block_size - 0x3000u;
    }

    entry->offset = 0u;
    pool->cur = entry;
    return entry;
}

// 0x140437C80 (real 0x140438880, 245B)
void ren_create_cmd_signatures_140437C80(RenCmdSigCtx* ctx) {
    using CreateSigFn = i32 (*)(void*, const void*, void*, const char*, void**);
    struct IndirectArg { u32 type; };
    struct SigDesc { u32 byte_stride; u32 num_args; IndirectArg* args; };

    IndirectArg arg{};
    SigDesc desc{};
    if (ctx->device != nullptr) {
        arg.type = 0u;
        desc.byte_stride = 0x10u;
        desc.num_args = 1u;
        desc.args = &arg;
        auto** vtbl = *reinterpret_cast<void***>(ctx->device);
        i32 hr = reinterpret_cast<CreateSigFn>(vtbl[41])(ctx->device, &desc, nullptr, nullptr, &ctx->draw_sig);
        if (hr < 0) {
            gx_hr_error_1403ef760(ctx, static_cast<u32>(hr), "CreateCommandSignature D3D12_INDIRECT_ARGUMENT_TYPE_DRAW failed");
        }
    }
    if (ctx->device != nullptr) {
        arg.type = 1u;
        desc.byte_stride = 0x14u;
        desc.num_args = 1u;
        desc.args = &arg;
        auto** vtbl = *reinterpret_cast<void***>(ctx->device);
        i32 hr = reinterpret_cast<CreateSigFn>(vtbl[41])(ctx->device, &desc, nullptr, nullptr, &ctx->draw_indexed_sig);
        if (hr < 0) {
            gx_hr_error_1403ef760(ctx, static_cast<u32>(hr), "CreateCommandSignature D3D12_INDIRECT_ARGUMENT_TYPE_DRAW_INDEXED failed");
        }
    }
}

// 0x14049ED80 (real 0x14049F980, 240B)
RenBitsetObj* ren_bitset_ctor_14049ED80(RenBitsetObj* self, u32 width, u32 tile_w, u32 pf, u32 p100, void* a, void* b) {
    ren_base_ctor_1404cdac0(self, a, b);
    self->vtbl = nullptr;
    std::memset(self->zero_c0, 0, sizeof(self->zero_c0));
    self->param_fc = p100;
    self->param_f8 = pf;
    self->bitset_buf = nullptr;
    self->ptr_e8 = nullptr;
    self->ptr_f0 = nullptr;
    self->param_100 = 0u;
    self->ptr_b8 = nullptr;
    u32 tiles = (width + tile_w - 1u) / tile_w;
    self->cap = width;
    self->elem_size = tile_w;
    self->dim_y = 1u;
    self->dim_z = 1u;
    self->count = tiles;
    std::size_t byte_sz = (static_cast<std::size_t>(tiles) + 7u) >> 3;
    auto** alloc_vtbl = *reinterpret_cast<void***>(self->alloc_obj);
    using AllocFn = void* (*)(void*, std::size_t, std::size_t);
    void* buf = reinterpret_cast<AllocFn>(alloc_vtbl[2])(self->alloc_obj, byte_sz, 0x10u);
    self->bitset_buf = buf;
    w93_memset_140500610(buf, 0, byte_sz);
    return self;
}

// 0x14044E6C0 (real 0x14044F2C0, 240B)
void ren_desc_table_rebuild_14044E6C0(RenDescTable* tbl, const void* const* src_pair) {
    ren_desc_vec_resize_1404552b0(&tbl->slots, g_ren_dx12_cfg_142cb3780);
    tbl->end_slot = tbl->slots + g_ren_dx12_desc_cnt_142cb3768;
    const void* desc_ptr = src_pair[1];
    for (u64 i = 0u; i < tbl->slot_count; ++i) {
        void* out_res = nullptr;
        struct CbvDesc { const void* ptr; u32 one; } d{desc_ptr, 1u};
        u8 err[16]{};
        ren_create_cbv_1404a7aa0(g_ren_dx12_dev_142cb3550, err, &d, &out_res);
        void* old = tbl->slots[i].res;
        tbl->slots[i].res = out_res;
        if (old != nullptr) {
            ren_res_rel_a_14040c8f0(&tbl->slots[i], old);
        }
    }
    void* root_out = nullptr;
    const void* root_desc = src_pair[1];
    u8 err[16]{};
    ren_create_uav_1404a8680(g_ren_dx12_dev_142cb3550, err, &root_desc, &root_out);
    void* old_root = tbl->root_res;
    tbl->root_res = root_out;
    if (old_root != nullptr) {
        ren_res_rel_b_14040ca50(tbl, old_root);
    }
}

// 0x1403F8920 (real 0x1403F9520, 235B)
void ren_cmd_fence_dispatch_1403F8920(std::uint8_t* ren, RenFenceCmd* cmd, u32 override_sz) {
    if (g_ren_dx12_enabled_142cb3108 == 0u) {
        ren[static_cast<std::size_t>(cmd->slot_idx) * 0x18u + 0xA90u] = 0u;
        cmd->done = 1u;
        return;
    }
    if (cmd->op_kind == 1u || cmd->op_kind == 2u) {
        void* dev = *reinterpret_cast<void**>(ren + 0x440u);
        auto** vtbl = *reinterpret_cast<void***>(dev);
        using UnmapFn = void (*)(void*, void*, u32);
        reinterpret_cast<UnmapFn>(vtbl[15])(dev, cmd->resource, 0u);
        cmd->done = 1u;
        return;
    }
    if (cmd->op_kind != 0u) {
        cmd->done = 1u;
        return;
    }
    ren[static_cast<std::size_t>(cmd->slot_idx) * 0x18u + 0xA90u] = 0u;
    void* dev = *reinterpret_cast<void**>(ren + 0x440u);
    void* dst_res = *reinterpret_cast<void**>(ren + (static_cast<std::size_t>(cmd->slot_idx) + 0x70u) * 0x18u);
    struct Box { u32 left, top, front, right, bottom, back; };
    Box box{0u, 0u, 0u, (override_sz != 0u) ? override_sz : cmd->size_bytes, 1u, 1u};
    auto** vtbl = *reinterpret_cast<void***>(dev);
    using CopyFn = void (*)(void*, void*, u32, u32, const Box*, void*, u32);
    reinterpret_cast<CopyFn>(vtbl[48])(dev, cmd->resource, 0u, 0u, &box, dst_res, cmd->size_bytes);
    cmd->done = 1u;
}

// 0x140420CB0 (real 0x1404218B0, 233B)
void ren_read_pixels_finish_140420CB0(RenReadPixelsJob* job) {
    void* mapped = nullptr;
    auto** tex_vtbl = *reinterpret_cast<void***>(job->tex_obj);
    using MapFn = i32 (*)(void*, u32, u32, void**);
    using UnmapFn = void (*)(void*, u32, u32);
    using RelFn = void (*)(void*);
    i32 hr = reinterpret_cast<MapFn>(tex_vtbl[8])(job->tex_obj, 0u, 0u, &mapped);
    if (hr >= 0) {
        u32 w = job->width;
        u32 h = job->height;
        u32 pitch = job->pitch;
        std::uintptr_t raw = job->cb_tagged;
        void* cb = ((raw & 1u) != 0u)
            ? reinterpret_cast<void*>(raw & ~static_cast<std::uintptr_t>(1u))
            : &job->cb_tagged;
        auto** cb_vtbl = *reinterpret_cast<void***>(cb);
        using InvokeFn = void (*)(void*, void**, u32*, u32*, u32*);
        reinterpret_cast<InvokeFn>(cb_vtbl[1])(cb, &mapped, &w, &h, &pitch);
        reinterpret_cast<UnmapFn>(tex_vtbl[9])(job->tex_obj, 0u, 0u);
    } else {
        gx_hr_error_1403ef760(g_ren_dx12_ctx_142cb3100, static_cast<u32>(hr), "TexReadPixels Map failed");
    }
    reinterpret_cast<RelFn>(tex_vtbl[2])(job->tex_obj);

    std::uintptr_t raw = job->cb_tagged;
    void* cb = ((raw & 1u) != 0u)
        ? reinterpret_cast<void*>(raw & ~static_cast<std::uintptr_t>(1u))
        : &job->cb_tagged;
    if (cb != nullptr) {
        auto** cb_vtbl = *reinterpret_cast<void***>(cb);
        using DtorFn = void (*)(void*, u32);
        reinterpret_cast<DtorFn>(cb_vtbl[0])(cb, 0u);
        if ((job->cb_tagged & 1u) != 0u) {
            w57a_SMemFree(reinterpret_cast<void*>(job->cb_tagged & ~static_cast<std::uintptr_t>(1u)), nullptr, -6);
        }
        job->cb_tagged = 1u;
    }
}

// 0x1404C6100 (real 0x1404C6D00, 224B)
std::uint8_t* ren_placed_res_alloc_1404C6100(void* alloc, void* const* dev_ptr) {
    auto** alloc_vtbl = *reinterpret_cast<void***>(alloc);
    using AllocFn = void* (*)(void*, std::size_t, std::size_t);
    auto* obj = static_cast<std::uint8_t*>(reinterpret_cast<AllocFn>(alloc_vtbl[2])(alloc, 0x150u, 8u));
    if (obj == nullptr) {
        return nullptr;
    }
    std::memset(obj, 0, 0x54u);
    std::memset(obj + 0xD8u, 0, 0x28u);
    ren_placed_name_init_1404d0130(obj + 0x108u, static_cast<std::uint8_t*>(*dev_ptr) + 0x2A8u);
    *reinterpret_cast<const char**>(obj + 0x118u) = "CreatePlacedResource Failed";
    *reinterpret_cast<const char**>(obj + 0x120u) = "ID3D12Device::CreatePlacedResource";
    std::memset(obj + 0x128u, 0, 0x28u);
    return obj;
}

// 0x14044D900 (real 0x14044E500, 222B)
u8 ren_hashmap_lookup_u8_14044D900(const RenHashOwner* owner, u64 key) {
    const RenHashBucket* bucket = &owner->buckets[owner->bucket_idx];
    u64 h = key ^ (key >> 33);
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    u64 mask = bucket->count - 1u;
    u64 idx = h & mask;
    u64 step = 0u;
    for (;;) {
        const std::uint8_t* slot = bucket->data + (idx << 4);
        u64 slot_key = *reinterpret_cast<const u64*>(slot);
        if (slot_key == 0u) {
            return 0x11u;
        }
        if ((bucket->has_tombstone == 0u || slot_key != 0xFFFFFFFFFFFFFFFFULL) && slot_key == key) {
            return slot[9];
        }
        ++step;
        idx = (idx + step) & mask;
    }
}

// 0x1403ECD40 (real 0x1403ED940, 214B)
bool ren_match_gpu_adapter_1403ECD40(std::uint8_t* info) {
    auto* list = static_cast<RenAdapterList*>(ren_adapter_list_1403e4120());
    u64 target_luid = *reinterpret_cast<u64*>(info + 0xC0u);
    u16 target_ven = *reinterpret_cast<u16*>(info + 0xA0u);
    u16 target_dev = *reinterpret_cast<u16*>(info + 0xA2u);
    for (u64 i = 0u; i < list->count; ++i) {
        const RenAdapterEntry* e = &list->entries[i];
        bool match = (target_luid != 0u)
            ? (*reinterpret_cast<const u64*>(e->desc + 0x30u) == target_luid)
            : (*reinterpret_cast<const u16*>(e->desc + 0x12u) == target_dev &&
               *reinterpret_cast<const u16*>(e->desc + 0x10u) == target_ven);
        if (match) {
            *reinterpret_cast<void**>(info + 0x10u) = e->adapter;
            std::memcpy(info + 0x90u, e->desc, 0x50u);
            auto** vtbl = *reinterpret_cast<void***>(g_ren_dx12_mgr_142cb82e8);
            using OpenFn = void* (*)(void*, void*, u32);
            u8 mode = g_ren_gpu_mode_tbl_1426b1380[info[8]];
            *reinterpret_cast<void**>(info + 0x18u) =
                reinterpret_cast<OpenFn>(vtbl[14])(g_ren_dx12_mgr_142cb82e8, e->adapter, mode);
            return true;
        }
    }
    return false;
}

// 0x1404CE030 (real 0x1404CEC30, 209B)
void* ren_build_dual_view_1404CE030(std::uint8_t* dev_wrap, void* out, void* const* src, u8 flag) {
    u8 desc_a[0x20]{};
    u8 desc_b[0x20]{};
    if (src[5] != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(src[5]);
        using GetDescFn = void (*)(void*, u32, u32, void*);
        reinterpret_cast<GetDescFn>(vtbl[3])(src[5], 0u, 0u, desc_a);
        reinterpret_cast<GetDescFn>(vtbl[3])(src[5], 0u, 1u, desc_b);
    } else if (src[2] != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(src[2]);
        using GetDescFn = void (*)(void*, u32, u32, void*);
        reinterpret_cast<GetDescFn>(vtbl[14])(src[2], 0u, 0u, desc_a);
        reinterpret_cast<GetDescFn>(vtbl[14])(src[2], 0u, 1u, desc_b);
    }
    ren_build_view_1404c99a0(*reinterpret_cast<void**>(dev_wrap + 0x20u), out, src[0], desc_a, desc_b, flag);
    return out;
}

// 0x1404C2F40 (real 0x1404C3B40, 399B)
std::uint8_t* ren_create_win_dev_info_1404C2F40(void* alloc, void* const* arg) {
    auto** alloc_vtbl = *reinterpret_cast<void***>(alloc);
    using AllocFn = void* (*)(void*, std::size_t, std::size_t);
    auto* obj = static_cast<std::uint8_t*>(reinterpret_cast<AllocFn>(alloc_vtbl[2])(alloc, 0x3F0u, 8u));
    if (obj == nullptr) return nullptr;

    ren_dev_init_a_1404c4ac0(obj, const_cast<void*>(static_cast<const void*>(arg)));
    *reinterpret_cast<u64*>(obj + 0x2A0u) = 1u;
    ren_dev_init_b_1404cfcd0(obj + 0x2A8u, arg[0]);
    ren_dev_init_c_1404d00e0(obj + 0x2D8u);
    ren_dev_init_d_1404c8aa0(obj + 0x2E0u, obj);
    *reinterpret_cast<u32*>(obj + 0x2A0u) = 1u;

    void* ntdll = g_win_load_lib_1425d10e0("ntdll.dll");
    using RtlGetVerFn = i32 (*)(RenOsVersionInfo*);
    RtlGetVerFn fn = (ntdll != nullptr)
        ? reinterpret_cast<RtlGetVerFn>(g_win_get_proc_1425d0fb8(ntdll, "RtlGetVersion"))
        : nullptr;
    RenOsVersionInfo ver{};
    ver.size = sizeof(ver);
    if (fn != nullptr) {
        fn(&ver);
    }
    if (ver.platform == 2u) {
        u32 os_kind = 1u;
        if (ver.major == 6u) {
            if (ver.minor == 1u) os_kind = 2u;
            else if (ver.minor == 2u) os_kind = 3u;
            else if (ver.minor == 3u) os_kind = 4u;
            else if (ver.minor == 4u) os_kind = 5u;
            else if (ver.minor > 4u) os_kind = 6u;
        } else if (ver.major > 6u) {
            os_kind = (ver.major == 10u && ver.minor == 0u) ? 5u : 6u;
        }
        *reinterpret_cast<u32*>(obj + 0x2A0u) = os_kind;
    }
    *reinterpret_cast<u32*>(obj + 0x2A4u) = ver.build;
    if (ntdll != nullptr) {
        g_win_free_lib_1425d10d0(ntdll);
    }
    return obj;
}

// 0x14049FAC0 (real 0x1404A06C0, 399B)
void ren_heap_obj_dtor_14049FAC0(std::uint8_t* obj) {
    dx12_desc_free_1404cd7e0(*reinterpret_cast<void**>(obj + 0x108u), *reinterpret_cast<void**>(obj + 0x160u));
    dx12_desc_free_1404cd7e0(*reinterpret_cast<void**>(obj + 0x190u), *reinterpret_cast<void**>(obj + 0x1E8u));
    ren_heap_cleanup_1404a58c0(obj);

    using RelFn = void (*)(void*);
    for (std::size_t off = 0x60u; off <= 0x88u; off += 8u) {
        void** slot = reinterpret_cast<void**>(obj + off);
        if (*slot != nullptr) {
            auto** vtbl = *reinterpret_cast<void***>(*slot);
            reinterpret_cast<RelFn>(vtbl[2])(*slot);
            *slot = nullptr;
        }
    }
    if (*reinterpret_cast<std::int64_t*>(obj + 0x1D8u) >= 0) {
        w57a_SMemFree(*reinterpret_cast<void**>(obj + 0x1C8u), g_ren_free_tag_142bec7b8, -6);
        *reinterpret_cast<void**>(obj + 0x1C8u) = nullptr;
    }
    if (*reinterpret_cast<std::int64_t*>(obj + 0x150u) >= 0) {
        w57a_SMemFree(*reinterpret_cast<void**>(obj + 0x140u), g_ren_free_tag_142bec7b8, -6);
        *reinterpret_cast<void**>(obj + 0x140u) = nullptr;
    }
    ren_vec_clear_1404a0e60(obj + 0xC0u);
    ren_vec_clear_1404a0e60(obj + 0x90u);
    ren_heap_cleanup_1404a58c0(obj);
    if (*reinterpret_cast<std::int64_t*>(obj + 0x48u) >= 0) {
        w57a_SMemFree(*reinterpret_cast<void**>(obj + 0x38u), g_ren_free_tag2_142bec758, -6);
        *reinterpret_cast<void**>(obj + 0x38u) = nullptr;
    }
}
