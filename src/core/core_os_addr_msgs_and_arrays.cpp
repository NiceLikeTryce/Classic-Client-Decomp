#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void os_utf16_to_utf8_140205800(char* dst, u32 dstCap, const wchar_t* src, u32 srcLen, u32* outLen, void* unused); // 0x140205800
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern bool AnimQueryTargetKind(); // 0x1404759D0
extern const char* w93c_strchr_1404ffd80(const char* s, i32 c); // 0x1404FFD80
extern i32 HelperStrToInt(const char* text, char** endPtr, i32 base); // 0x140528928
extern void core_grow_arr_8_1411f4fe0(void* arr, u32 new_cap); // 0x1411F4FE0
extern u8 w95f_sfx_get_slot_14157b4d0(u64 z); // 0x14157B4D0
extern i32 w93a_dyn_mode_14157b5a0(u64 a, u64 b); // 0x14157B5A0

extern u32 core_os_get_sub_mode_1411eb100(); // 0x1411EB100
extern void core_os_grow_arr_32_1411f3f50(void* arr, u32 new_cap); // 0x1411F3F50
extern void* core_os_alloc_msg_141204700(u64 size, u8 flag, void* pool); // 0x141204700
extern void* core_os_pool_reserve_141205cb4(void* pool, u64 sz, u64 align, u8 flag); // 0x141205CB4
extern void core_os_pool_rollback_1412436f4(void* pool); // 0x1412436F4
extern u8 core_os_sfx_slot2_14157b4f0(u64 z); // 0x14157B4F0
extern u8 core_os_sfx_slot3_14157b510(u64 z); // 0x14157B510
extern u8 core_os_sfx_slot5_14157b530(u64 z); // 0x14157B530

struct CoreSockAddr {
    u16 family;
    u16 port;
    u32 addr;
    u64 zero;
};

struct CoreArray8 {
    u8 pad0[0x08];
    u32 capacity;
    u32 count;
    u32 grow_step;
    u32 pad14;
    u64* data;
};

struct CoreArray32 {
    u8 pad0[0x08];
    u32 capacity;
    u32 count;
    u32 pad10;
    u32 pad14;
    u8* data;
};

struct CoreMsgObj {
    const void* fmt_or_vtbl;
    void* arg_ptr;
};

struct CoreEvtEntry {
    u32 id;
    u32 flags;
    u64 pad8;
    u32 timestamp;
};

struct CoreEvtRing {
    CoreEvtEntry** buckets;
    u64 mask_cap;
    u64 head;
    u64 count;
};

extern u16 (*g_ws_htons_1425d1f50)(u16);
extern u32 (*g_ws_inet_addr_1425d2010)(const char*);
extern u32 (*g_win_fmt_msg_w_1425d10a0)(u32, void*, u32, u32, wchar_t**, u32, void*);
extern void (*g_win_local_free_1425d1320)(void*);
extern const wchar_t g_core_os_empty_w_142f458d8[];
extern void* g_core_os_d3d_swap_142f45c88;
extern i32 (*g_core_os_query_fn_142f45c90)(void*, u32, u32*, u32*);
extern i32 (*g_core_os_set_fn_142f45c80)(void*, u32, u32, u32, u32);
extern void* (*g_win_cvt_a_1425d1d68)(void*, u32);
extern i32 (*g_win_cvt_b_1425d1cb0)(void*, u32, u32, u32);
extern const void* g_core_os_msg_drunk_1427c2250;
extern const void* g_core_os_msg_trainer_1427c2280;
extern const char g_core_os_arr32_tag_142c281c8[];
extern CoreEvtRing g_core_os_evt_ring_142f45818;
extern u32 g_core_os_evt_skip_id_142f45890;

static u32 round_step_32(u32 need) noexcept {
    if (need >= 0x20u) return 0x20u;
    u32 x = need - 1u;
    if ((x & need) == 0u) return (need < 1u) ? 1u : need;
    u32 p = x;
    while (x != 0u) {
        p = x;
        x &= (x - 1u);
    }
    return (p < 1u) ? 1u : p;
}

// 0x1411DC470 (real 0x1411DD070, 233B)
void core_os_parse_ipv4_port_1411DC470(const char* text, u16 default_port, CoreSockAddr* out) {
    u16 port = default_port;
    const char* host = text;
    char host_buf[32]{};
    const char* colon = w93c_strchr_1404ffd80(text, ':');
    if (colon != nullptr) {
        std::size_t n = static_cast<std::size_t>(colon - text);
        if (n > 31u) n = 31u;
        std::size_t i = 0u;
        for (; i < n && text[i] != '\0'; ++i) {
            host_buf[i] = text[i];
        }
        host_buf[i] = '\0';
        const char* pstr = colon + 1;
        i32 base = (pstr[0] == '0' && ((pstr[1] - 'X') & 0xDFu) == 0u) ? 16 : 10;
        port = static_cast<u16>(HelperStrToInt(pstr, nullptr, base));
        host = host_buf;
    }
    out->family = 2u;
    out->port = g_ws_htons_1425d1f50(port);
    out->addr = g_ws_inet_addr_1425d2010(host);
    out->zero = 0u;
}

// 0x1411F8858 (real 0x1411F9458, 185B)
CoreMsgObj* core_os_make_drunk_msg_1411F8858(void* pool, void* const* arg_slot) {
    auto* obj = static_cast<CoreMsgObj*>(core_os_alloc_msg_141204700(0x10u, 0u, pool));
    if (obj == nullptr) return nullptr;
    obj->fmt_or_vtbl = g_core_os_msg_drunk_1427c2250;
    obj->arg_ptr = *reinterpret_cast<void* const*>(reinterpret_cast<const u8*>(arg_slot) + 8u);
    return obj;
}

// 0x1411F879C (real 0x1411F939C, 185B)
CoreMsgObj* core_os_make_trainer_msg_1411F879C(void* pool, void* const* arg_slot) {
    auto* obj = static_cast<CoreMsgObj*>(core_os_alloc_msg_141204700(0x10u, 0u, pool));
    if (obj == nullptr) return nullptr;
    obj->fmt_or_vtbl = g_core_os_msg_trainer_1427c2280;
    obj->arg_ptr = *reinterpret_cast<void* const*>(reinterpret_cast<const u8*>(arg_slot) + 8u);
    return obj;
}

// 0x1411F8428 (real 0x1411F9028, 181B)
CoreMsgObj* core_os_make_drunk_msg_direct_1411F8428(void* pool, void* const* arg_slot) {
    auto* obj = static_cast<CoreMsgObj*>(core_os_alloc_msg_141204700(0x10u, 0u, pool));
    if (obj == nullptr) return nullptr;
    obj->fmt_or_vtbl = g_core_os_msg_drunk_1427c2250;
    obj->arg_ptr = *arg_slot;
    return obj;
}

// 0x1411F84E0 (real 0x1411F90E0, 219B)
void* core_os_pool_make_drunk_1411F84E0(void* pool, void* const* arg_slot) {
    void* mem = core_os_pool_reserve_141205cb4(pool, 0x10u, 8u, 1u);
    if (mem == nullptr) {
        core_os_pool_rollback_1412436f4(pool);
        return pool;
    }
    core_os_make_drunk_msg_direct_1411F8428(mem, arg_slot);
    return pool;
}

// 0x1411F834C (real 0x1411F8F4C, 219B)
void* core_os_pool_make_trainer_1411F834C(void* pool, void* const* arg_slot) {
    void* mem = core_os_pool_reserve_141205cb4(pool, 0x10u, 8u, 1u);
    if (mem == nullptr) {
        core_os_pool_rollback_1412436f4(pool);
        return pool;
    }
    core_os_make_trainer_msg_1411F879C(mem, arg_slot);
    return pool;
}

// 0x1411D2850 (real 0x1411D3450, 197B)
char* core_os_format_win_error_1411D2850(u32 err_code, char* out, u32 out_cap) {
    wchar_t* msg_buf = nullptr;
    u32 len = g_win_fmt_msg_w_1425d10a0(0x1300u, nullptr, err_code, 0x400u, &msg_buf, 1u, nullptr);
    const wchar_t* src = (len != 0u) ? msg_buf : g_core_os_empty_w_142f458d8;
    os_utf16_to_utf8_140205800(out, out_cap, src, len != 0u ? len : 1u, nullptr, nullptr);
    g_win_local_free_1425d1320(const_cast<wchar_t*>(src));
    if (len > 2u && out[len - 2u] == '\r' && out[len - 1u] == '\n') {
        out[len - 2u] = '\0';
    }
    return out;
}

// 0x1411E4DC0 (real 0x1411E59C0, 194B)
void core_os_adjust_rect_1411E4DC0(i32 rect[4], u32 style, u32 ex_style) {
    i32 win_rc[4]{rect[1], rect[0], rect[3], rect[2]};
    if (g_core_os_d3d_swap_142f45c88 != nullptr) {
        void* mon = g_win_cvt_a_1425d1d68(win_rc, 1u);
        u32 dpi_x = 0u;
        u32 dpi_y = 0u;
        if (g_core_os_query_fn_142f45c90(mon, 0u, &dpi_x, &dpi_y) >= 0) {
            if (g_core_os_set_fn_142f45c80(win_rc, style, 0u, ex_style, dpi_x) != 0) {
                rect[0] = win_rc[1];
                rect[1] = win_rc[0];
                rect[2] = win_rc[3];
                rect[3] = win_rc[2];
                return;
            }
        }
    }
    g_win_cvt_b_1425d1cb0(win_rc, style, 0u, ex_style);
    rect[0] = win_rc[1];
    rect[1] = win_rc[0];
    rect[2] = win_rc[3];
    rect[3] = win_rc[2];
}

// 0x1411F86DC (real 0x1411F92DC, 189B)
u8 core_os_sfx_resolve_slot_1411F86DC(u32 kind, u32 arg) {
    signed char res = -1;
    switch (kind) {
    case 0u: res = static_cast<signed char>(w95f_sfx_get_slot_14157b4d0(arg)); break;
    case 1u: res = static_cast<signed char>(AnimQueryTargetKind() ? 1 : 0); break;
    case 2u: res = static_cast<signed char>(core_os_sfx_slot2_14157b4f0(arg)); break;
    case 3u: res = static_cast<signed char>(core_os_sfx_slot3_14157b510(arg)); break;
    case 5u: res = static_cast<signed char>(core_os_sfx_slot5_14157b530(arg)); break;
    case 6u: res = static_cast<signed char>(w93a_dyn_mode_14157b5a0(arg, core_os_get_sub_mode_1411eb100())); break;
    default: break;
    }
    return (res == -1) ? static_cast<u8>(0x16u) : static_cast<u8>(res);
}

// 0x1411F4750 (real 0x1411F5350, 188B)
u32 core_os_arr8_assign_1411F4750(CoreArray8* arr, u32 bytes_div4, const u64* src) {
    u32 count = static_cast<u32>((static_cast<u64>(bytes_div4) * 4u) >> 3);
    u32 need = arr->count + count;
    if (need > arr->capacity) {
        u32 step = arr->grow_step;
        if (step == 0u) {
            step = round_step_32(need);
            if (need >= 0x20u) arr->grow_step = step;
        }
        u32 rem = need % step;
        core_grow_arr_8_1411f4fe0(arr, (rem == 0u) ? need : (need + (step - rem)));
    }
    for (u32 i = 0u; i < count; ++i) {
        arr->data[i] = src[i];
    }
    arr->count = count;
    return count;
}

// 0x1411F3410 (real 0x1411F4010, 153B)
void core_os_arr32_resize_1411F3410(CoreArray32* arr, u32 bytes_div4) {
    u32 count = static_cast<u32>((static_cast<u64>(bytes_div4) * 4u) >> 5);
    if (count == arr->count) {
        return;
    }
    if (count == 0u) {
        if (arr->data != nullptr) {
            w57a_SMemFree(arr->data, g_core_os_arr32_tag_142c281c8, -2);
        }
        arr->capacity = 0u;
        arr->count = 0u;
        arr->data = nullptr;
        return;
    }
    core_os_grow_arr_32_1411f3f50(arr, count);
    if (arr->count < count) {
        std::memset(arr->data + static_cast<std::size_t>(arr->count) * 32u, 0,
                    static_cast<std::size_t>(count - arr->count) * 32u);
    }
    arr->count = count;
}

// 0x1411D1BA0 (real 0x1411D27A0, 131B)
void core_os_evt_expire_older_1411D1BA0(u32 now_ms, const u32* target_id, u32 max_age) {
    u64 end = g_core_os_evt_ring_142f45818.head + g_core_os_evt_ring_142f45818.count;
    for (u64 i = g_core_os_evt_ring_142f45818.head; i != end; ++i) {
        u64 slot = i & (g_core_os_evt_ring_142f45818.mask_cap - 1u);
        CoreEvtEntry* e = g_core_os_evt_ring_142f45818.buckets[slot];
        if (e->id == *target_id) {
            break;
        }
        if ((e->flags & 0x20u) != 0u) {
            continue;
        }
        if (max_age != 0u && e->id == g_core_os_evt_skip_id_142f45890) {
            continue;
        }
        if ((now_ms - e->timestamp) >= max_age) {
            e->flags |= 0x20u;
        }
    }
}
