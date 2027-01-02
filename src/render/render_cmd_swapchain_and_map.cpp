#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct RenCmdStream {
    u8 pad00[0x20];
    u8 ring_hdr[0x28];
    u8 ring_data[8];
};

struct RenCmdBatchHdr {
    u32 opcode;
    u32 hdr_size;
    u32 key;
    u32 count;
    void* ptr_arr;
    u32* arr_a;
    u32* arr_b;
    u32* arr_c;
};

struct RenResPtrBox {
    struct {
        u32 pad00;
        u32 id;
    }* inner;
};

struct RenHeapElemVtbl;

struct RenSwapChainWin {
    void* hwnd;
    u16 width;
    u16 height;
    u16 req_width;
    u16 req_height;
    u8 pad10[8];
    struct {
        struct {
            u8 pad00[0x68];
            i32 (*resize_buffers)(void* self, u32 zero0, u32 w, u32 h, u32 fmt, u32 flags);
        }* vtbl;
    }* swapchain;
};

struct RenSwapChainCtx {
    u8 pad00[0x478];
    RenSwapChainWin* active_win;
};

struct RenWinRect {
    i32 left;
    i32 top;
    i32 right;
    i32 bottom;
};

struct RenFlatEntry {
    u64 key;
    u8 val;
    u8 pad09[7];
};

struct RenFlatMap {
    u64 bucket_count;
    RenFlatEntry* entries;
    u64 size;
    u64 pad18;
    float max_load;
};

struct RenFlatMapOwner {
    u8 pad00[0x28];
    RenFlatMap map;
};

struct RenPsoDesc {
    u8 pad00[0x10];
    u64 key;
    u8 pad18[0x10];
    u32 flags;
};

struct RenPsoAllocVtbl {
    u8 pad00[0x10];
    void* (*alloc)(void* self, u64 size, u32 align);
};

struct RenPsoAlloc {
    RenPsoAllocVtbl* vtbl;
};

struct RenPsoCache {
    u8 pad00[0x10];
    RenPsoAlloc* alloc;
};

struct RenPsoObj {
    u8 pad00[0x88];
    u64 key;
    u8 pad90[0x0C];
    u32 flags;
    u8 padA0[0x2D0];
};

struct RenPsoRes {
    u64 val;
};

struct RenPsoScope {
    RenPsoCache* cache;
    RenPsoObj** obj_ptr;
    u8 owns;
};

struct RenDeviceVtbl {
    u8 pad00[0x160];
    u8 (*check_alive)(void* self, void* queue);
    void (*tick)(void* self);
};

struct RenDeviceObj {
    RenDeviceVtbl* vtbl;
    u8 pad08[0x138];
    u32 queue_id;
};

struct RenSmallStr {
    char* ptr;
    u64 len;
    u64 cap;
    char inline_buf[0x100];
};

extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void gx_log_err_1403e3f30(const char* fmt, ...); // 0x1403E4B30
extern void gx_hr_error_1403ef760(void* ren, std::uint32_t hr, const char* msg); // 0x1403F0360
extern u32* ren_ring_alloc_140495a50(void* ring, u32 size, u32 align); // 0x140495A50
extern void dx12_heap_sub_dtor_140427520(void* heap); // 0x140428120
extern i64 w92_perf_to_ms_1404e52f0(i64 ticks); // 0x1404E52F0
extern i64 w92_query_perf_counter_1404e5380(); // 0x1404E5380

extern void ren_heap_sift_140423990(void** arr, i64 idx, i64 count, void** slot, u8 flag); // 0x140423990
extern void ren_signal_event_14020ee20(void* evt); // 0x14020EE20
extern void ren_gpu_status_report_1403e4420(RenSmallStr* out); // 0x1403E4420
extern void ren_swap_release_targets_1403fb290(RenSwapChainCtx* ctx, RenSwapChainWin* win); // 0x1403FB290
extern u8 ren_swap_recreate_targets_1403fa540(RenSwapChainCtx* ctx, RenSwapChainWin* win); // 0x1403FA540
extern void ren_flat_map_rehash_14041e6f0(RenFlatMap* map, u32 mode); // 0x14041E6F0
extern void ren_pso_obj_ctor_1404a0130(RenPsoObj* obj); // 0x1404A0130
extern RenPsoRes* ren_pso_build_a_1404c2e40(RenPsoCache* cache, RenPsoRes* out, RenPsoObj* obj, const RenPsoDesc* desc, u64 key); // 0x1404C2E40
extern RenPsoRes* ren_pso_build_b_1404afe20(RenPsoCache* cache, RenPsoRes* out, RenPsoObj* obj, const RenPsoDesc* desc); // 0x1404AFE20
extern void ren_pso_scope_dtor_1404a0b90(RenPsoScope* scope); // 0x1404A0B90

extern i32 (*g_win_get_client_rect_1425d1b68)(void* hwnd, RenWinRect* rect); // 0x1425D1B68
extern i32 (*g_win_mb_to_wide_1425d12a0)(u32 cp, u32 flags, const char* src, i32 src_len, wchar_t* dst, i32 dst_len); // 0x1425D12A0

extern u8 g_ren_heartbeat_busy_142cb8348; // 0x142CB8348
extern u8 g_ren_heartbeat_paused_142cb8295; // 0x142CB8295
extern i64 g_ren_last_tick_142cb8118; // 0x142CB8118
extern i64 g_ren_last_report_142cb82b0; // 0x142CB82B0
extern RenDeviceObj* g_ren_device_142cb30d0; // 0x142CB30D0
extern u64 g_ren_queue_cap_142b81fc0; // 0x142B81FC0
extern void** g_ren_queues_142b81fb8; // 0x142B81FB8
extern i32 g_ren_lost_count_142cb82d8; // 0x142CB82D8
extern u8 g_ren_need_reset_142cb8297; // 0x142CB8297
extern void* g_ren_reset_evt_142cb8330; // 0x142CB8330
extern u8 g_ren_swap_ready_142cb3109; // 0x142CB3109

static u64 ren_mix64(u64 k) {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

// 0x1404972E0 (real 0x140497EE0, 393B)
void ren_cmd_emit_batch_1404972E0(
    RenCmdStream* stream,
    u32 key,
    u32 count,
    RenResPtrBox* const* res_boxes,
    const u64* ptrs,
    const u32* arr_a,
    const u32* arr_c) {
    auto* hdr = reinterpret_cast<RenCmdBatchHdr*>(ren_ring_alloc_140495a50(stream->ring_hdr, 0x30u, 8u));
    hdr->opcode = 0x23u;
    hdr->hdr_size = 0x30u;
    hdr->key = key;
    hdr->count = count;

    auto* dst_ptrs = reinterpret_cast<u64*>(ren_ring_alloc_140495a50(stream->ring_data, count * 8u, 8u));
    for (u32 i = 0; i < count; ++i) {
        dst_ptrs[i] = ptrs[i];
    }
    hdr->ptr_arr = dst_ptrs;

    u32 bytes4 = count * 4u;
    u32* dst_a = ren_ring_alloc_140495a50(stream->ring_data, bytes4, 4u);
    for (u32 i = 0; i < count; ++i) {
        dst_a[i] = arr_a[i];
    }
    hdr->arr_a = dst_a;

    u32* dst_b = ren_ring_alloc_140495a50(stream->ring_data, bytes4, 4u);
    hdr->arr_b = dst_b;

    u32* dst_c = ren_ring_alloc_140495a50(stream->ring_data, bytes4, 4u);
    for (u32 i = 0; i < count; ++i) {
        dst_c[i] = arr_c[i];
    }
    hdr->arr_c = dst_c;

    for (u32 i = 0; i < count; ++i) {
        dst_b[i] = res_boxes[i]->inner->id;
    }
}

// 0x140423090 (real 0x140423C90, 387B)
void ren_heap_sort_destroy_140423090(void** begin, void** end, u8 flag) {
    i64 count = end - begin;
    void* slot = nullptr;
    if (count >= 2) {
        i64 idx = count / 2;
        do {
            --idx;
            slot = begin[idx];
            begin[idx] = nullptr;
            ren_heap_sift_140423990(begin, idx, count, &slot, flag);
            if (slot != nullptr) {
                dx12_heap_sub_dtor_140427520(slot);
                blz_free_sized_14020a260(slot, 0xB8u);
            }
        } while (idx != 0);
    }
    while (end - begin > 1) {
        --end;
        slot = *end;
        *end = nullptr;
        void* head = *begin;
        *begin = nullptr;
        void* old = *end;
        *end = head;
        if (old != nullptr) {
            dx12_heap_sub_dtor_140427520(old);
            blz_free_sized_14020a260(old, 0xB8u);
        }
        i64 rem = end - begin;
        ren_heap_sift_140423990(begin, 0, rem, &slot, flag);
        if (slot != nullptr) {
            dx12_heap_sub_dtor_140427520(slot);
            blz_free_sized_14020a260(slot, 0xB8u);
        }
    }
}

// 0x1403E31E0 (real 0x1403E3DE0, 377B)
bool ren_device_heartbeat_1403E31E0() {
    if (g_ren_heartbeat_busy_142cb8348 != 0u) {
        return false;
    }
    g_ren_heartbeat_busy_142cb8348 = 1u;
    if (g_ren_heartbeat_paused_142cb8295 != 0u) {
        g_ren_heartbeat_busy_142cb8348 = 0u;
        return false;
    }
    i64 now = w92_query_perf_counter_1404e5380();
    g_ren_last_tick_142cb8118 = now;
    if (g_ren_device_142cb30d0 == nullptr) {
        g_ren_heartbeat_busy_142cb8348 = 0u;
        return false;
    }
    void* q = g_ren_queues_142b81fb8[g_ren_device_142cb30d0->queue_id % g_ren_queue_cap_142b81fc0];
    if (g_ren_device_142cb30d0->vtbl->check_alive(g_ren_device_142cb30d0, q) == 0u) {
        ++g_ren_lost_count_142cb82d8;
        gx_log_err_1403e3f30("Device context was lost. Attempting recovery. Occurrence: %d", g_ren_lost_count_142cb82d8);
        g_ren_need_reset_142cb8297 = 1u;
        ren_signal_event_14020ee20(g_ren_reset_evt_142cb8330);
        g_ren_heartbeat_busy_142cb8348 = 0u;
        return false;
    }
    g_ren_device_142cb30d0->vtbl->tick(g_ren_device_142cb30d0);
    if (w92_perf_to_ms_1404e52f0(g_ren_last_tick_142cb8118 - g_ren_last_report_142cb82b0) > 0x45D964B800LL) {
        g_ren_last_report_142cb82b0 = g_ren_last_tick_142cb8118;
        RenSmallStr report{};
        report.ptr = report.inline_buf;
        report.cap = 0x80000000000000FFULL;
        report.len = 0u;
        report.inline_buf[0] = '\0';
        ren_gpu_status_report_1403e4420(&report);
        if (report.len != 0u) {
            gx_log_err_1403e3f30("Periodic Gpu Status Report: %s", report.ptr);
        }
        if ((report.cap & 0x8000000000000000ULL) == 0u) {
            w57a_SMemFree(report.ptr, nullptr, -6);
        }
    }
    g_ren_need_reset_142cb8297 = 0u;
    g_ren_heartbeat_busy_142cb8348 = 0u;
    return true;
}

// 0x1404DFF60 (real 0x1404E0B60, 352B)
void ren_build_cmdline_w_1404DFF60(wchar_t* dst, std::size_t tmp_cap, const char* const* argv) {
    wchar_t tmp[512]{};
    std::size_t use_cap = tmp_cap < 512u ? tmp_cap : 512u;
    wchar_t* out = dst;
    for (std::size_t i = 0; argv[i] != nullptr; ++i) {
        if (i != 0u) {
            *out++ = L' ';
        }
        *out++ = L'"';
        g_win_mb_to_wide_1425d12a0(65001u, 0u, argv[i], -1, tmp, static_cast<i32>(use_cap));
        u32 backslashes = 0u;
        for (const wchar_t* p = tmp; *p != L'\0'; ++p) {
            if (*p == L'"') {
                for (u32 j = 0; j < backslashes + 1u; ++j) {
                    *out++ = L'\\';
                }
                backslashes = 0u;
                *out++ = L'"';
            } else if (*p == L'\\') {
                ++backslashes;
                *out++ = L'\\';
            } else {
                backslashes = 0u;
                *out++ = *p;
            }
        }
        for (u32 j = 0; j < backslashes; ++j) {
            *out++ = L'\\';
        }
        *out++ = L'"';
    }
    *out = L'\0';
}

// 0x1403FE5B0 (real 0x1403FF1B0, 327B)
bool ren_swapchain_resize_1403FE5B0(RenSwapChainCtx* ctx, RenSwapChainWin* win) {
    if (g_ren_swap_ready_142cb3109 == 0u) {
        return false;
    }
    ctx->active_win = win;
    if (win->req_width == 0u) {
        RenWinRect rc{};
        u16 w = 1u;
        u16 h = 1u;
        if (g_win_get_client_rect_1425d1b68(win->hwnd, &rc) != 0) {
            w = static_cast<u16>(rc.right);
            h = static_cast<u16>(rc.bottom);
            if (w < 1u) w = 1u;
            if (h < 1u) h = 1u;
        }
        if (w == win->width && h == win->height) {
            return true;
        }
        win->width = w;
        win->height = h;
    } else {
        if (win->width == win->req_width && win->height == win->req_height) {
            return true;
        }
        win->width = win->req_width;
        win->height = win->req_height;
    }
    ren_swap_release_targets_1403fb290(ctx, win);
    i32 hr = win->swapchain->vtbl->resize_buffers(win->swapchain, 0u, win->width, win->height, 0u, 0u);
    if (hr < 0) {
        gx_hr_error_1403ef760(ctx, static_cast<u32>(hr), "SwapChain ResizeBuffers failed");
        return false;
    }
    if (ren_swap_recreate_targets_1403fa540(ctx, win) == 0u) {
        ren_swap_release_targets_1403fb290(ctx, win);
        return false;
    }
    return true;
}

// 0x1404192F0 (real 0x140419EF0, 314B)
void ren_flat_map_set_u8_1404192F0(RenFlatMapOwner* owner, u64 key, u8 val) {
    RenFlatMap* map = &owner->map;
    float load = static_cast<float>(map->size + 1u) / static_cast<float>(map->bucket_count);
    if (load > map->max_load) {
        ren_flat_map_rehash_14041e6f0(map, 0u);
    }
    u64 mask = map->bucket_count - 1u;
    u64 slot = ren_mix64(key) & mask;
    u64 step = 0u;
    RenFlatEntry* tombstone = nullptr;
    RenFlatEntry* entry = &map->entries[slot];
    while (entry->key != 0u) {
        if (entry->key == ~0ULL) {
            if (tombstone == nullptr) {
                tombstone = entry;
            }
        } else if (entry->key == key) {
            entry->val = val;
            return;
        }
        ++step;
        slot = (slot + step) & mask;
        entry = &map->entries[slot];
    }
    if (tombstone != nullptr) {
        entry = tombstone;
    }
    entry->key = key;
    entry->val = val;
    ++map->size;
}

// 0x1404AF0F0 (real 0x1404AFCF0, 289B)
RenPsoRes* ren_pso_create_cached_1404AF0F0(
    RenPsoCache* cache,
    RenPsoRes* out,
    const RenPsoDesc* desc,
    RenPsoObj** out_obj) {
    auto* obj = static_cast<RenPsoObj*>(cache->alloc->vtbl->alloc(cache->alloc, sizeof(RenPsoObj), 8u));
    if (obj != nullptr) {
        w93_memset_140500610(obj, 0, sizeof(RenPsoObj));
        ren_pso_obj_ctor_1404a0130(obj);
    }
    RenPsoScope scope{ cache, &obj, 1u };
    obj->key = desc->key;
    obj->flags = desc->flags;
    RenPsoRes res{};
    ren_pso_build_a_1404c2e40(cache, &res, obj, desc, desc->key);
    if ((res.val & 0xFFu) == 0u) {
        RenPsoRes res_b{};
        ren_pso_build_b_1404afe20(cache, &res_b, obj, desc);
        res = res_b;
    }
    if ((res.val & 0xFFu) != 0u) {
        *out = res;
    } else {
        *out_obj = obj;
        scope.owns = 0u;
        out->val = 0u;
    }
    ren_pso_scope_dtor_1404a0b90(&scope);
    return out;
}
