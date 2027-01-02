// Wave 99 Batch 10: Tier 2 Game / UI / Frame XML / Async Queue / Lua Table rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/game.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99j_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

} // namespace

extern "C" {

extern void w99j_tex_handle_release(void* handle_slot);
extern void w99j_tex_ensure_extra(void* ui_tex);
extern void w99j_pixel_buf_grow(void* buf, u32 delta, void* retaddr);
extern u32 g_w99j_raw_pixel_seq;
extern void w99j_snprintf(char* dst, const char* fmt, u32 seq);
extern void* g_w99j_raw_pixel_source_vtbl;
extern void* w99j_tex_create_from_source(
    u8 kind, i32 h, i32 w, i32 mips, i32 fmt, i32 usage, i64 flags, void* src, const char* name, i32 a10);
extern void w99j_tex_mark_dirty(void* ui_tex);
extern void w99j_tex_addref(void* tex, u8 flag);
extern void w99j_ui_tex_unbind(void* slot);
extern void w99j_ui_mgr_unregister(void* mgr, void* region);
extern void* g_w99j_ui_mgr;
extern void w99j_ui_tex_clear_state(void* ui_tex);
extern void w99j_ui_tex_bind(void* slot, void* ui_tex, void* tex);

extern u8 g_w99j_async_shutting_down;
extern u8 g_w99j_async_dirty;
extern u16 g_w99j_async_lock;
extern void* g_w99j_async_pools[2];
extern void w99j_lock_acquire(void* lock);
extern void w99j_lock_release(void* lock);
extern void w99j_async_sort_items(void** begin, void** end, i64 count, i64 depth);
extern void w99j_async_signal_worker(void* event_slot);
extern i32 w99j_async_collect_threads(u32* out_ids);
extern u8 w99j_thread_is_awake(u32 tid);
extern void w99j_thread_wake(u32 tid);

extern void w99j_xml_log_error(void* status, i64 level, const char* fmt, ...);
extern void* w99j_xml_create_fontstring(void* node, void* frame, void* status);
extern void* w99j_xml_create_texture(void* node, void* frame, void* status);
extern void* w99j_xml_create_mask_texture(void* node, void* frame, void* status);
extern void* w99j_xml_create_line(void* node, void* frame, void* status);
extern void w99j_frame_add_region(void* region, void* frame, i32 layer, i32 sublevel, u8 flag);

extern u32 w99j_key_lookup_builtin();
extern i64 w99j_key_from_builtin(u32 id);
extern u32 w99j_key_lookup_mouse(const char* name);
extern i64 w99j_key_from_mouse(u32 id);
extern i32 w99j_strnicmp(const char* a, const char* b, u64 n);
extern i32 w99j_stricmp(const char* a, const char* b);
extern const char* g_w99j_pad_key_names[32];
extern i64 w99j_key_from_pad(u8 pad_idx);

extern u8 w99j_tex_is_valid(void* tex);
extern u8 w99j_tex_has_atlas(void* tex);
extern void w99j_tex_get_atlas_uv(void* tex, u64* out_uv, void* out_extra);
extern void w99j_draw_batch_push(void* batch, const void* item);

extern u8 w99j_frame_has_script(void* frame, i64 script_id);
extern i64 w99j_key_code_to_name(u32 code);
extern void w99j_frame_run_script(void* frame, i64 script_id, i64 a3, i64 arg);
extern u8 w99j_region_propagate_key(void* region);

extern void* w99j_lua_mainposition(void* tbl, const void* key);
extern u8 g_w99j_lua_dummynode;
extern u64 g_w99j_lua_nil_tag;
extern void w99j_lua_rehash(void* L, void* tbl, const void* key);
extern void* w99j_lua_table_get_or_insert(void* L, void* tbl, const void* key);
extern void w99j_lua_gc_barrierback(void* L, void* tbl);

// 0x1408FC3E0 (1600B) - UiTextureUploadRawPixels
i64 UiTextureUploadRawPixels(void* ui_tex, const u32* pixels, i32 width, i32 height) {
    u32* extra = w99j_at<u32*>(ui_tex, 536);
    if (extra != nullptr) {
        *extra &= ~1u;
        void* tex_slot = static_cast<u8*>(static_cast<void*>(extra)) + 608;
        if (w99j_at<void*>(tex_slot, 0) != nullptr) {
            w99j_tex_handle_release(tex_slot);
        }
    }
    w99j_tex_ensure_extra(ui_tex);
    u32 count = static_cast<u32>(height * width);
    extra = w99j_at<u32*>(ui_tex, 536);
    *extra |= 2u;

    void* vec = reinterpret_cast<u8*>(extra) + 576;
    u32 cur_size = w99j_at<u32>(vec, 0);
    if (count > cur_size) {
        w99j_pixel_buf_grow(vec, count - cur_size, nullptr);
    }
    u32* dst = w99j_at<u32*>(vec, 8);
    if (count != 0) {
        std::memcpy(dst, pixels, static_cast<std::size_t>(count) * sizeof(u32));
    }
    w99j_at<u32>(vec, 0) = count;

    u32 seq = ++g_w99j_raw_pixel_seq;
    char name_buf[128];
    w99j_snprintf(name_buf, "_RawPixelData%u", seq);

    void* src_desc[6] = {};
    src_desc[0] = &g_w99j_raw_pixel_source_vtbl;
    src_desc[1] = reinterpret_cast<u8*>(w99j_at<void*>(ui_tex, 536)) + 576;
    void* created = w99j_tex_create_from_source(
        2, height, width, 1, 2, 2, 532481, src_desc, name_buf, 0);
    w99j_at<void*>(w99j_at<void*>(ui_tex, 536), 608) = created;

    w99j_tex_mark_dirty(ui_tex);
    void* old_tex = w99j_at<void*>(ui_tex, 544);
    if (old_tex != created) {
        if (created != nullptr) {
            w99j_tex_addref(created, 1);
            old_tex = w99j_at<void*>(ui_tex, 544);
        }
        if (old_tex != nullptr) {
            w99j_ui_tex_unbind(static_cast<u8*>(ui_tex) + 544);
            w99j_ui_mgr_unregister(g_w99j_ui_mgr, static_cast<u8*>(ui_tex) + 40);
            w99j_ui_tex_clear_state(ui_tex);
        }
        w99j_at<u32>(ui_tex, 560) = 0;
        w99j_at<u8>(ui_tex, 564) = 0;
        w99j_ui_tex_bind(static_cast<u8*>(ui_tex) + 544, ui_tex, created);
    }
    return 1;
}

// 0x1408AA020 (1564B) - AsyncTaskQueueSortAndDispatch
void AsyncTaskQueueSortAndDispatch() {
    if (g_w99j_async_shutting_down != 0 || g_w99j_async_dirty == 0) {
        return;
    }

    bool wake_workers = false;
    void* items[1024];
    w99j_lock_acquire(&g_w99j_async_lock);

    for (int pool_idx = 0; pool_idx < 2; ++pool_idx) {
        u8* pool = static_cast<u8*>(g_w99j_async_pools[pool_idx]);
        for (int bucket = 0; bucket < 4; ++bucket) {
            void** head = reinterpret_cast<void**>(pool + 72 + 16 * bucket);
            void** node = static_cast<void**>(*head);
            std::size_t count = 0;
            while (node != head) {
                u8* task = reinterpret_cast<u8*>(node) - 408;
                if (w99j_at<u64>(task, 320) != 0x7FFFFFFFULL) {
                    if (count >= 1024) {
                        w99j_at<u64>(task, 320) = 0x7FFFFFFFULL;
                    } else {
                        items[count++] = task;
                    }
                }
                node = static_cast<void**>(*node);
            }
            w99j_async_sort_items(items, items + count, static_cast<i64>(count), 0);
            if (pool_idx == 1 && count != 0) {
                wake_workers = true;
            }
            for (std::size_t i = 0; i < count; ++i) {
                u8* task = static_cast<u8*>(items[i]);
                u8* owner = w99j_at<u8*>(task, 400);
                void*** link = reinterpret_cast<void***>(task + 408);
                w99j_at<u64>(task, 320) = 0x7FFFFFFFULL;
                if (link[0] != nullptr) {
                    *link[1] = link[0];
                    link[0][1] = link[1];
                }
                link[0] = nullptr;
                link[1] = nullptr;

                u32 q_idx = w99j_at<u32>(task, 312);
                void** list_head = w99j_at<void**>(owner, 72 + 16LL * q_idx);
                link[1] = reinterpret_cast<void**>(list_head[1]);
                link[0] = list_head;
                list_head[1] = link;
                *link[1] = link;

                u32 num_sig = w99j_at<u32>(owner, 8);
                for (u32 s = 0; s < num_sig; ++s) {
                    w99j_async_signal_worker(owner + 16 + 8LL * s);
                }
            }
        }
    }

    w99j_lock_release(&g_w99j_async_lock);

    if (wake_workers) {
        u32 tids[16] = {};
        i32 n = w99j_async_collect_threads(tids);
        for (i32 i = 0; i < n; ++i) {
            if (!w99j_thread_is_awake(tids[i])) {
                w99j_thread_wake(tids[i]);
            }
        }
    }
    g_w99j_async_dirty = 0;
}

// 0x1408EDB40 (1360B) - UiFrameParseLayersXml
void* UiFrameParseLayersXml(void* frame, void* xml_node, void* status) {
    using GetNameFn = const char* (*)(void*);
    void* layer_node = w99j_at<void*>(xml_node, 128);
    while (layer_node != nullptr) {
        if (w99j_at<u32>(layer_node, 152) != 38u) {
            const char* fname = w99j_at<GetNameFn>(w99j_at<void*>(frame, 0), 8)(frame);
            if (fname == nullptr) {
                fname = "<unnamed>";
            }
            w99j_xml_log_error(
                status,
                1,
                "Frame %s: Unknown child node in %s element: %s",
                fname,
                w99j_at<const char*>(xml_node, 24),
                w99j_at<const char*>(layer_node, 24));
        } else {
            i32 draw_layer = w99j_at<i32>(layer_node, 164);
            u8 sublevel = ((w99j_at<u8>(layer_node, 160) & 2u) != 0) ? w99j_at<u8>(layer_node, 168) : 0;
            void* child = w99j_at<void*>(layer_node, 128);
            while (child != nullptr) {
                void* region = nullptr;
                i32 use_sub = sublevel;
                switch (w99j_at<u32>(child, 152)) {
                    case 0x6Bu:
                        region = w99j_xml_create_fontstring(child, frame, status);
                        use_sub = 0;
                        break;
                    case 0x82u:
                        region = w99j_xml_create_texture(child, frame, status);
                        break;
                    case 0x83u:
                        region = w99j_xml_create_mask_texture(child, frame, status);
                        break;
                    case 0xD2u:
                        region = w99j_xml_create_line(child, frame, status);
                        break;
                    default: {
                        const char* fname = w99j_at<GetNameFn>(w99j_at<void*>(frame, 0), 8)(frame);
                        if (fname == nullptr) {
                            fname = "<unnamed>";
                        }
                        w99j_xml_log_error(
                            status,
                            1,
                            "Frame %s: Unknown child node in %s element: %s",
                            fname,
                            w99j_at<const char*>(layer_node, 24),
                            w99j_at<const char*>(child, 24));
                        break;
                    }
                }
                if (region != nullptr) {
                    w99j_frame_add_region(region, frame, draw_layer, use_sub, w99j_at<u8>(region, 460) & 1u);
                }
                child = w99j_at<void*>(child, 136);
            }
        }
        layer_node = w99j_at<void*>(layer_node, 136);
    }
    return xml_node;
}

// 0x1408D7140 (1275B) - InputKeyNameToCode
i64 InputKeyNameToCode(const char* name) {
    u32 builtin = w99j_key_lookup_builtin();
    if (builtin != static_cast<u32>(-1)) {
        return w99j_key_from_builtin(builtin);
    }
    u32 mouse = w99j_key_lookup_mouse(name);
    if (mouse != 0) {
        return w99j_key_from_mouse(mouse);
    }
    if (w99j_strnicmp(name, "PAD", 3) != 0) {
        return 0;
    }
    for (u32 i = 0; i < 32u; ++i) {
        if (w99j_stricmp(name + 3, g_w99j_pad_key_names[i] + 3) == 0) {
            return w99j_key_from_pad(static_cast<u8>(i));
        }
    }
    return 0;
}

// 0x1408DCA20 (1151B) - UiDrawBatchSubmitTexturedQuad
u8 UiDrawBatchSubmitTexturedQuad(
    void* batch,
    u64 a2,
    u64 a3,
    void* tex,
    i32 blend_mode,
    u64 vtx_count,
    u64 vtx_data,
    u64 uv_data,
    i16 draw_order,
    u64 color_data,
    u64 idx_count,
    u64 idx_data,
    i32 shader_id,
    u8 flag_a14,
    float alpha_ref,
    u8 use_neg_alpha,
    u32 extra_tex_count,
    void** extra_textures,
    const u64* extra_uvs) {
    if (idx_count == 0 || vtx_count == 0 || !w99j_tex_is_valid(tex)) {
        return 0;
    }
    for (u32 i = 0; i < extra_tex_count; ++i) {
        if (!w99j_tex_is_valid(extra_textures[i])) {
            return 0;
        }
    }

    u8 item[144] = {};
    w99j_at<u64>(item, 0) = a2;
    w99j_at<u64>(item, 8) = a3;
    w99j_at<u8>(item, 16) = 0;
    w99j_at<u8>(item, 17) = flag_a14;

    w99j_tex_addref(tex, 0);
    if (w99j_at<void*>(item, 112) != nullptr) {
        w99j_tex_handle_release(item + 112);
    }
    w99j_at<i32>(item, 80) = shader_id;
    w99j_at<void*>(item, 112) = tex;
    w99j_at<i32>(item, 88) = blend_mode;

    if (alpha_ref > 0.0f) {
        w99j_at<float>(item, 84) = alpha_ref;
    } else {
        w99j_at<float>(item, 84) = use_neg_alpha ? -1.0f : 0.0f;
    }

    w99j_at<u16>(item, 98) = (vtx_count < 0xFFFFu) ? static_cast<u16>(vtx_count) : 0xFFFFu;
    w99j_at<u16>(item, 96) = (idx_count < 0xFFFFu) ? static_cast<u16>(idx_count) : 0xFFFFu;
    w99j_at<u64>(item, 24) = vtx_data;
    w99j_at<u64>(item, 32) = uv_data;
    w99j_at<i16>(item, 94) = draw_order;
    w99j_at<u64>(item, 40) = color_data;
    w99j_at<u64>(item, 48) = idx_data;

    u8 has_atlas = w99j_tex_has_atlas(tex);
    w99j_at<u8>(item, 93) = has_atlas;
    if (has_atlas != 0) {
        u64 uv_out = 0;
        w99j_tex_get_atlas_uv(w99j_at<void*>(item, 112), &uv_out, item + 100);
        w99j_at<u64>(item, 104) = uv_out;
    }

    for (u32 i = 0; i < extra_tex_count; ++i) {
        w99j_at<u64>(item, 56 + 8LL * i) = extra_uvs[i];
        void* et = extra_textures[i];
        w99j_tex_addref(et, 0);
        void* slot = item + 120 + 8LL * i;
        if (w99j_at<void*>(slot, 0) != nullptr) {
            w99j_tex_handle_release(slot);
        }
        w99j_at<void*>(slot, 0) = et;
    }

    w99j_at<u8>(item, 92) = static_cast<u8>(extra_tex_count);
    w99j_draw_batch_push(batch, item);

    for (int i = 0; i < 4; ++i) {
        void* h = w99j_at<void*>(item, 112 + 8LL * i);
        if (h != nullptr) {
            w99j_tex_handle_release(&h);
        }
    }
    return 1;
}

// 0x1408EEEA0 (1148B) - UiFrameDispatchKeyEvent
bool UiFrameDispatchKeyEvent(void* frame, const u32* key_event) {
    if (!w99j_frame_has_script(frame, 28)) {
        return false;
    }
    i64 key_name = w99j_key_code_to_name(*key_event);
    w99j_at<u8>(g_w99j_ui_mgr, 3770) = 1;
    w99j_frame_run_script(frame, 28, 0, key_name);
    w99j_at<u8>(g_w99j_ui_mgr, 3770) = 0;
    return (w99j_at<u32>(frame, 492) & 0x1000u) == 0 ||
           w99j_region_propagate_key(static_cast<u8*>(frame) + 40) != 0;
}

// 0x1408AB0C0 (1116B) - AsyncTaskHeapSortByPriority
void AsyncTaskHeapSortByPriority(void** first, void** last) {
    auto key_of = [](void* p) noexcept -> u64 {
        return w99j_at<u64>(p, 320);
    };
    auto sift = [&](i64 root, i64 count, void* val) noexcept {
        i64 hole = root;
        i64 child = 2 * hole + 2;
        while (child < count) {
            if (key_of(first[child]) < key_of(first[child - 1])) {
                --child;
            }
            first[hole] = first[child];
            hole = child;
            child = 2 * hole + 2;
        }
        if (child == count) {
            first[hole] = first[child - 1];
            hole = child - 1;
        }
        while (hole > root) {
            i64 parent = (hole - 1) >> 1;
            if (key_of(first[parent]) >= key_of(val)) {
                break;
            }
            first[hole] = first[parent];
            hole = parent;
        }
        first[hole] = val;
    };

    i64 n = last - first;
    if (n >= 2) {
        for (i64 i = (n >> 1) - 1; i >= 0; --i) {
            sift(i, n, first[i]);
        }
    }
    while (n > 1) {
        --n;
        void* val = first[n];
        first[n] = first[0];
        sift(0, n, val);
    }
}

// 0x14059FE90 (1067B) - LuaTableNewKey
void* LuaTableNewKey(void* L, void* tbl, const u32* key) {
    u8* mp = static_cast<u8*>(w99j_lua_mainposition(tbl, key));
    if (w99j_at<u32>(mp, 8) != 0 || mp == &g_w99j_lua_dummynode) {
        u8* lastfree = w99j_at<u8*>(tbl, 48);
        u8* nodes = w99j_at<u8*>(tbl, 40);
        u8* free_node = nullptr;
        while (lastfree > nodes) {
            lastfree -= 56;
            w99j_at<u8*>(tbl, 48) = lastfree;
            if (w99j_at<u32>(lastfree, 32) == 0) {
                free_node = lastfree;
                break;
            }
        }
        if (free_node == nullptr) {
            if (lastfree <= nodes) {
                w99j_at<u8*>(tbl, 48) = lastfree - 56;
            }
            w99j_lua_rehash(L, tbl, key);
            return w99j_lua_table_get_or_insert(L, tbl, key);
        }

        u8* other = static_cast<u8*>(w99j_lua_mainposition(tbl, mp + 24));
        if (other == mp) {
            w99j_at<void*>(free_node, 48) = w99j_at<void*>(mp, 48);
            w99j_at<void*>(mp, 48) = free_node;
            mp = free_node;
        } else {
            while (w99j_at<u8*>(other, 48) != mp) {
                other = w99j_at<u8*>(other, 48);
            }
            w99j_at<void*>(other, 48) = free_node;
            std::memcpy(free_node, mp, 56);
            w99j_at<void*>(mp, 48) = nullptr;
            w99j_at<u64>(mp, 16) = g_w99j_lua_nil_tag;
            w99j_at<u32>(mp, 8) = 0;
        }
    }

    w99j_at<u64>(mp, 24) = *reinterpret_cast<const u64*>(key);
    w99j_at<u32>(mp, 32) = key[2];
    if (static_cast<i32>(key[2]) >= 4 &&
        (w99j_at<u8>(*reinterpret_cast<void* const*>(key), 17) & 3u) != 0 &&
        (w99j_at<u8>(tbl, 17) & 4u) != 0) {
        w99j_lua_gc_barrierback(L, tbl);
    }
    return mp;
}

} // extern "C"
