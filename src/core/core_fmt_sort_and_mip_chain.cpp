#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern i32 OsImeConfigureContext(u32 a, u32 b, u32 c); // 0x1411EA2D0
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern const void* net_memchr(const void* buf, i32 ch, u64 len); // 0x1405009C0
extern void* w92b_tex_alloc_mip_chain_140a3d270(u32 fmt, i32 w, i32 h, u8 is_cube); // 0x140A3D270
extern void w92b_tex_init_mip_chain_140a3d540(u32 fmt, i32 w, i32 h, u8 is_cube, void* existing); // 0x140A3D540

extern void core_str_grow_1402ca3d0(void* str_obj, std::size_t delta, std::size_t zero_a, std::size_t fill_val, std::uint8_t fill_ch); // 0x1402CA3D0
extern void core_str_trim_1402cdb70(void* str_obj, std::size_t new_len, std::uint32_t flags); // 0x1402CDB70
extern void core_str_normalize_1405399e4(char* buf, std::size_t len); // 0x1405399E4
extern std::int32_t core_mip_decode_level_1423620f0(void* tex, void* stream, std::uint32_t fmt, std::uint32_t level, void* dst_surf, std::uint32_t* io_ctx); // 0x1423620F0

struct ComSimpleVtbl {
    std::int32_t (*query_iface)(void* self, const void* riid, void** out_obj);
    void* add_ref;
    std::uint32_t (*release)(void* self);
    void* slot3;
    std::int32_t (*revoke)(void* self, std::uint32_t cookie);
};

struct ComSimpleObj {
    ComSimpleVtbl* vtbl;
};

struct CoreStdStr {
    union {
        char inline_buf[16];
        char* heap_ptr;
    } data;
    std::size_t size;
    std::size_t cap;

    char* ptr() noexcept {
        return (cap >= 16u) ? data.heap_ptr : data.inline_buf;
    }
};

struct CoreMipDesc {
    std::uint8_t pad0[0x10];
    std::uint8_t storage_kind;
    std::uint8_t pad11[2];
    std::uint8_t flags;
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t mip_offsets[16];
    std::uint32_t mip_sizes[16];
    std::uint8_t pad9c[0x404];
    std::uint8_t* raw_data;
    std::uint32_t mip_count;
};

extern ComSimpleObj* g_osime_mgr_142f46148;
extern ComSimpleObj* g_osime_aux_142f46258;
extern std::uint32_t g_osime_cookie_142ba75a8;
extern const char g_osime_iid_1427bdcc8[];

using WinQueryFn = std::int32_t (*)(const void* obj, void* key, std::uint32_t mode, char* out_buf, std::uint32_t out_len, std::uint32_t* needed, std::uint32_t* reserved);
using WinLastErrFn = std::uint32_t (*)();
extern WinQueryFn g_win_query_fn_142cad948;
extern WinLastErrFn g_win_last_err_fn_1425d1020;

// 0x1411E95D0 (real 0x1411EA1D0, 542B)
void core_osime_shutdown_1411E95D0() {
    ComSimpleObj* mgr = g_osime_mgr_142f46148;
    if (mgr == nullptr) {
        return;
    }
    void* iface = nullptr;
    if (mgr->vtbl->query_iface(mgr, g_osime_iid_1427bdcc8, &iface) < 0) {
        return;
    }
    auto* sub = static_cast<ComSimpleObj*>(iface);
    std::uint32_t cookie = g_osime_cookie_142ba75a8;
    sub->vtbl->revoke(sub, cookie);
    if (cookie != 0xFFFFFFFFu) {
        sub->vtbl->revoke(sub, cookie);
    }
    sub->vtbl->release(sub);
    OsImeConfigureContext(1u, 0u, 0u);
    g_osime_mgr_142f46148->vtbl->revoke(g_osime_mgr_142f46148, cookie);
    g_osime_mgr_142f46148->vtbl->release(g_osime_mgr_142f46148);
    g_osime_mgr_142f46148 = nullptr;

    if (g_osime_aux_142f46258 != nullptr) {
        g_osime_aux_142f46258->vtbl->release(g_osime_aux_142f46258);
        g_osime_aux_142f46258 = nullptr;
    }
}

// 0x1402CB260 (real 0x1402CBE60, 503B)
bool core_query_win_str_1402CB260(void* /*unused*/, const void* obj, void* key, std::uint32_t mode, CoreStdStr* out) {
    std::uint32_t needed = 0u;
    std::uint32_t reserved = 0u;
    g_win_query_fn_142cad948(obj, key, mode, nullptr, 0u, &needed, &reserved);
    std::uint32_t err = g_win_last_err_fn_1425d1020();
    if (needed == 0u || (err != 0x7Au && err != 0u)) {
        return false;
    }

    for (;;) {
        std::size_t target = static_cast<std::size_t>(needed);
        if (target <= out->size) {
            out->size = target;
            out->ptr()[target] = '\0';
        } else {
            std::size_t delta = target - out->size;
            std::size_t avail = out->cap - out->size;
            if (delta <= avail) {
                std::size_t old_size = out->size;
                out->size = target;
                char* dst = out->ptr() + old_size;
                w93_memset_140500610(dst, 0, delta);
                dst[delta] = '\0';
            } else {
                core_str_grow_1402ca3d0(out, delta, 0u, delta, 0u);
            }
        }

        g_win_query_fn_142cad948(obj, key, mode, out->ptr(), static_cast<std::uint32_t>(out->size), &needed, &reserved);
        err = g_win_last_err_fn_1425d1020();
        if (err == 0x7Au) {
            continue;
        }
        if (err != 0u) {
            return false;
        }
        break;
    }

    core_str_normalize_1405399e4(out->ptr(), out->size);
    const char* buf = out->ptr();
    const void* space = (out->size != 0u) ? net_memchr(buf, ' ', out->size) : nullptr;
    std::size_t trim_len = (space != nullptr)
        ? static_cast<std::size_t>(static_cast<const char*>(space) - buf)
        : 0xFFFFFFFFFFFFFFFFULL;
    std::size_t cur_len = std::strlen(buf);
    if ((trim_len - 1u) >= cur_len) {
        trim_len = cur_len;
    }
    core_str_trim_1402cdb70(out, trim_len, 0u);
    return true;
}

// 0x1423619E0 (real 0x1423625E0, 486B)
std::int32_t core_mip_chain_load_1423619E0(CoreMipDesc* tex, void* stream, std::uint32_t fmt, void*** out_chain, std::uint32_t start_mip, std::uint32_t /*unused*/, std::uint32_t raw_direct) {
    if (start_mip != 0u && ((tex->flags & 3u) == 0u || start_mip >= tex->mip_count)) {
        return 0;
    }

    std::uint32_t raw_w = tex->width >> start_mip;
    std::uint32_t raw_h = tex->height >> start_mip;
    std::uint32_t w = (raw_w > 1u) ? raw_w : 1u;
    std::uint32_t h = (raw_h > 1u) ? raw_h : 1u;
    std::uint8_t is_cube = 0u;
    if ((tex->flags & 0x0Cu) == 8u || ((tex->flags & 0x0Cu) == 0u && h == w * 6u)) {
        is_cube = 1u;
    }

    void** chain = *out_chain;
    if (chain == nullptr) {
        chain = static_cast<void**>(w92b_tex_alloc_mip_chain_140a3d270(fmt, static_cast<std::int32_t>(w), static_cast<std::int32_t>(h), is_cube));
        *out_chain = chain;
        if (chain == nullptr) {
            return 0;
        }
    } else {
        bool can_direct = false;
        if (tex->storage_kind == 2u) {
            if (fmt != 2u && fmt != 3u && fmt != 4u && fmt != 5u && raw_direct != 0u) {
                can_direct = true;
            }
        } else if ((tex->storage_kind == 3u || tex->storage_kind == 4u) && raw_direct != 0u) {
            can_direct = true;
        }

        if (can_direct) {
            std::uint8_t* base = tex->raw_data;
            for (std::uint32_t mip = start_mip; tex->mip_sizes[mip] != 0u; ++mip) {
                chain[mip - start_mip] = base + tex->mip_offsets[mip];
            }
            tex->raw_data = nullptr;
            return 1;
        }
        w92b_tex_init_mip_chain_140a3d540(fmt, static_cast<std::int32_t>(w), static_cast<std::int32_t>(h), is_cube, chain);
    }

    std::uint32_t ctx = start_mip;
    for (std::uint32_t mip = start_mip; mip < tex->mip_count; ++mip) {
        if (core_mip_decode_level_1423620f0(tex, stream, fmt, mip, chain[mip - start_mip], &ctx) == 0) {
            return 0;
        }
    }
    tex->raw_data = nullptr;
    return 1;
}
