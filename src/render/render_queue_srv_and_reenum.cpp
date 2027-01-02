#include "wow/render.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct GxTexDesc;
struct Dx11AllocVtbl;

extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void gx_hr_error_1403ef760(void* ren, std::uint32_t hr, const char* msg); // 0x1403F0360
extern const char* gx_tex_name_14031b8b0(const GxTexDesc* tex); // 0x14031C4B0
extern void gx_log_err_1403e3f30(const char* fmt, ...); // 0x1403E4B30
extern Dx11AllocVtbl** gx_alloc_get_1403e3530(); // 0x1403E4130
extern void HelperWriteErrStr(void* dst, void* lenOut, const char* msg); // 0x1404DFE90

extern void render_queue_submit_140424770(void* queue, void** item_ptr); // 0x140424770

struct RenderRefEntry {
    void* vtbl_obj;
    void* resource;
};

struct RenderQueueOwner {
    std::uint8_t pad0[0x20];
    RenderRefEntry** items;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct GxSrvDeviceVtbl {
    void* slots[7];
    std::int32_t (*create_srv)(void* self, void* resource, const void* desc, void** out_srv);
};

struct GxSrvDevice {
    GxSrvDeviceVtbl* vtbl;
};

struct GxTexDesc {
    std::uint8_t pad0[4];
    std::uint16_t array_size;
    std::uint8_t pad6[1];
    std::uint8_t tex_type;
    std::uint8_t format;
    std::uint8_t pad9[0x0B];
    std::uint32_t flags;
};

struct GxSrvViewDesc {
    std::uint8_t most_detailed_mip;
    std::int8_t mip_levels;
    std::uint16_t first_array_slice;
    std::uint16_t array_count;
    std::uint8_t view_flags;
};

struct GxSrvOut {
    const GxTexDesc* tex;
    std::int32_t serial;
    std::uint32_t padc;
    void* srv_obj;
};

struct GxSrvDesc {
    std::uint32_t format;
    std::uint32_t dimension;
    std::uint32_t p0;
    std::int32_t p1;
    std::uint32_t p2;
    std::uint32_t p3;
};

struct GxSrvRenderer {
    std::uint8_t pad0[0x440];
    volatile long serial_counter;
    std::uint32_t pad444;
    GxSrvDevice* device;
};

struct Dx11AllocVtbl {
    void* slot0;
    void* slot1;
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
};

struct CmdDescItem {
    std::uint8_t pad0[0x10];
    const char* name;
    std::uint8_t pad18[0x08];
};

struct CmdDescTable {
    std::uint8_t header[0x0C];
    std::uint32_t count;
    CmdDescItem* items;
};

struct CmdDescPack {
    CmdDescTable* table;
    CmdDescTable table_copy;
};

extern std::uint8_t g_render_queue_lock_142cb8300[];
extern void* g_render_queue_obj_142cb3b10;
extern const char g_render_queue_tag_142be9a80[];
extern const std::uint32_t g_gx_fmt_to_dxgi_1426b9cb0[];

static std::uint32_t fnv1a_tag(const char* s) noexcept {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x14042F8C0 (real 0x1404304C0, 480B)
void render_queue_push_locked_14042F8C0(RenderQueueOwner* owner, RenderRefEntry* entry) {
    dx12_desc_lock_1404e1320(g_render_queue_lock_142cb8300);
    void* moved = entry->resource;
    entry->resource = nullptr;
    dx12_desc_lock_1404e1320(g_render_queue_lock_142cb8300);
    render_queue_submit_140424770(g_render_queue_obj_142cb3b10, &moved);
    dx12_desc_unlock_1404e1360(g_render_queue_lock_142cb8300);
    if (moved != nullptr) {
        auto** vtbl_obj = static_cast<void***>(moved);
        using ReleaseFn = void (*)(void*);
        reinterpret_cast<ReleaseFn>((*vtbl_obj)[2])(moved);
    }

    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    RenderRefEntry** base = owner->items;
    std::uint64_t cap = owner->cap_flags & kCapMask;
    std::uint64_t count = owner->count;
    std::size_t aliased_idx = static_cast<std::size_t>(
        reinterpret_cast<std::uintptr_t>(&moved) - reinterpret_cast<std::uintptr_t>(base)) / sizeof(RenderRefEntry*);

    if (count == cap) {
        std::uint64_t need = cap + 1u;
        if (need > cap) {
            std::uint64_t grow = (owner->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            std::uint64_t step = (cap + grow >= need) ? grow : 1u;
            std::uint64_t new_cap = cap + step;
            owner->cap_flags = (owner->cap_flags & ~kCapMask) | (new_cap & kCapMask);
            std::uint32_t hash = fnv1a_tag(g_render_queue_tag_142be9a80);
            auto** new_buf = static_cast<RenderRefEntry**>(
                w57a_AllocTagged(new_cap * sizeof(RenderRefEntry*), 0xBu, g_render_queue_tag_142be9a80, hash, -6, 0u));
            for (std::uint64_t i = 0u; i < count; ++i) {
                new_buf[i] = base[i];
            }
            if ((owner->cap_flags & (1ULL << 63)) == 0u) {
                w57a_SMemFree(base, g_render_queue_tag_142be9a80, -6);
            }
            owner->items = new_buf;
            owner->cap_flags &= kCapMask;
            base = new_buf;
        }
    }

    base[count] = (aliased_idx < count) ? base[aliased_idx] : entry;
    owner->count = count + 1u;
    dx12_desc_unlock_1404e1360(g_render_queue_lock_142cb8300);
}

// 0x1403FBA40 (real 0x1403FC640, 436B)
bool render_create_srv_1403FBA40(GxSrvRenderer* ren, const GxTexDesc* tex, const GxSrvViewDesc* view, void* resource, GxSrvOut* out) {
    if (resource == nullptr) {
        out->srv_obj = nullptr;
        out->tex = tex;
        out->serial = _InterlockedExchangeAdd(&ren->serial_counter, 1);
        return true;
    }

    GxSrvDesc desc{};
    desc.format = g_gx_fmt_to_dxgi_1426b9cb0[tex->format];
    if ((view->view_flags & 2u) != 0u) {
        desc.format = (tex->format == 0x1Bu) ? 0x2Fu : 0x16u;
    }

    switch (tex->tex_type) {
    case 1:
        desc.dimension = 9u;
        desc.p0 = view->most_detailed_mip;
        desc.p1 = view->mip_levels;
        break;
    case 3:
        desc.dimension = 8u;
        desc.p0 = view->most_detailed_mip;
        desc.p1 = view->mip_levels;
        break;
    case 4:
        desc.dimension = 2u;
        desc.p0 = view->most_detailed_mip;
        desc.p1 = view->mip_levels;
        break;
    case 5: {
        std::uint32_t arr_count = (view->array_count == 0xFFFFu)
            ? static_cast<std::uint32_t>(tex->array_size - view->first_array_slice)
            : static_cast<std::uint32_t>(view->array_count);
        desc.dimension = 5u;
        desc.p0 = view->most_detailed_mip;
        desc.p1 = view->mip_levels;
        desc.p2 = view->first_array_slice;
        desc.p3 = arr_count;
        break;
    }
    default:
        if ((tex->flags & 0x00E00000u) != 0u) {
            desc.dimension = 6u;
        } else {
            desc.dimension = 4u;
            desc.p0 = view->most_detailed_mip;
            desc.p1 = view->mip_levels;
        }
        break;
    }

    std::int32_t hr = ren->device->vtbl->create_srv(ren->device, resource, &desc, &out->srv_obj);
    if (hr < 0) {
        gx_hr_error_1403ef760(ren, static_cast<std::uint32_t>(hr), "CreateShaderResourceView failed");
        if (static_cast<std::uint32_t>(hr) != 0x887A0005u) {
            const char* name = gx_tex_name_14031b8b0(tex);
            if (name == nullptr || name[0] == '\0') {
                name = "<Unknown>";
            }
            gx_log_err_1403e3f30("CreateShaderResourceView failed: 0x%08X %s dim=%u fmt=%u",
                                 static_cast<std::uint32_t>(hr), name, desc.dimension, desc.format);
        }
        return false;
    }

    out->tex = tex;
    out->serial = _InterlockedExchangeAdd(&ren->serial_counter, 1);
    return true;
}

// 0x1403EB2C0 (real 0x1403EBEC0, 406B)
CmdDescPack* render_pack_cmd_desc_1403EB2C0(void* /*unused*/, const CmdDescTable* src) {
    Dx11AllocVtbl** alloc = gx_alloc_get_1403e3530();
    std::uint32_t count = src->count;
    std::size_t str_offset = (static_cast<std::size_t>(count) + 1u) * 0x20u;
    std::size_t name_offsets[64]{};

    for (std::uint32_t i = 0u; i < count; ++i) {
        const char* name = src->items[i].name;
        if (name != nullptr) {
            std::size_t len = std::strlen(name);
            name_offsets[i] = str_offset;
            str_offset += len + 1u;
        }
    }

    void* mem = (*alloc)->alloc(alloc, str_offset, 0x10u);
    auto* pack = static_cast<CmdDescPack*>(mem);
    if (pack != nullptr) {
        pack->table = nullptr;
    }

    auto* dst_items = reinterpret_cast<CmdDescItem*>(static_cast<std::uint8_t*>(mem) + 0x20u);
    for (std::uint32_t i = 0u; i < count; ++i) {
        dst_items[i] = src->items[i];
    }

    pack->table_copy = *src;
    pack->table = &pack->table_copy;
    pack->table_copy.items = dst_items;

    for (std::uint32_t i = 0u; i < count; ++i) {
        const char* name = src->items[i].name;
        if (name != nullptr) {
            char* dst_str = reinterpret_cast<char*>(static_cast<std::uint8_t*>(mem) + name_offsets[i]);
            std::size_t avail = str_offset - name_offsets[i];
            HelperWriteErrStr(dst_str, reinterpret_cast<void*>(avail), name);
            dst_items[i].name = dst_str;
        }
    }
    return pack;
}
