#include "wow/core.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* w56e_JsonAlloc(u64 size, const void* tag); // 0x14020AF30
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60

extern const char* core_file_ext_1404de630(const char* path); // 0x1404DE630
extern i32 core_stricmp_1404dfe20(const char* a, const char* b); // 0x1404DFE20
extern void core_png_init_140a32f60(void* ctx); // 0x140A32F60
extern i32 core_png_open_140a337c0(void* ctx, const char* path, u32 mode); // 0x140A337C0
extern i32 core_png_get_text_140a33330(void* ctx, const char* key, char* out, u32 cap); // 0x140A33330
extern void core_png_close_140a32fa0(void* ctx); // 0x140A32FA0
extern u32 core_jpg_get_marker_14023b570(const char* path, char* out, u32 cap, u8 marker); // 0x14023B570
extern void core_handle_vec_xform_1423fd300(const void* src, float* out); // 0x1423FD300
extern void core_weighted_collect_14237ec30(void* vec, u32 key); // 0x14237EC30
extern std::uint8_t* core_sock_send_buf_1411dbee0(void* sock, const std::uint8_t* data, u32 len); // 0x1411DBEE0
extern void sock_log_err_1411dc1c0(const char* fmt, const char* msg); // 0x1411DC1C0
extern void core_sock_drain_1411dd690(void* sock); // 0x1411DD690
struct TactLogBuf;
extern void tact_kv_begin_1403de060(TactLogBuf* buf); // 0x1403DEC60
extern std::size_t core_fmt_hex_1403e1020(void* val, char* buf); // 0x1403E1020
extern void core_fmt_append_1403ded80(void* fmt, const char* str); // 0x1403DED80
extern u64 w94h_lru_append_1403e0f10(u64 val, char* dst); // 0x1403E0F10
extern void core_grow_arr_40_1411f50a0(void* arr, u32 new_cap); // 0x1411F50A0
extern void core_grow_arr_8_1411f4fe0(void* arr, u32 new_cap); // 0x1411F4FE0
extern void* core_db2_u32_tbl_1408984c0(); // 0x1408984C0
extern void core_assert_init_1402013e0(void* ctx, u32 zero, u32 one); // 0x1402013E0
extern void core_assert_fmt_1404dcf20(char* out, u32 cap, const char* fmt, void* args); // 0x1404DCF20
extern u8 core_assert_emit_140202d60(u32 code, const void* addr, i32 line, const char* msg, u8 flag, u32 one, void* ctx); // 0x140202D60

struct CoreHandleTable {
    u8 pad0[0x628];
    std::uint8_t* entries;
    u8 pad630[0x04];
    i32 count;
    u8 pad638[0x08];
    std::uint8_t* tbl_0;
    u8 pad648[0x10];
    std::uint8_t* tbl_1;
    u8 pad660[0x10];
    std::uint8_t* tbl_2;
};

struct CoreWeightedEntry {
    u32 id;
    float a;
    float weight;
};

struct CoreWeightedVec {
    CoreWeightedEntry* data;
    std::size_t count;
    std::int64_t cap_tag;
    CoreWeightedEntry inline_buf[4];
};

struct CorePtrVec {
    void** end;
    void** begin;
    void** cap_end;
};

struct CoreFmtState {
    u8 pad0[0x08];
    const char* fmt_pos;
    char* buf;
    std::size_t cap;
    std::size_t pos;
};

struct CorePodArray {
    u8 pad0[0x08];
    u32 capacity;
    u32 count;
    u32 grow_step;
    u32 pad14;
    std::uint8_t* data;
};

struct CoreLockQueue {
    std::uint8_t* table;
    void* cur;
    void* next;
    u8 pad18[0x08];
    i32 bucket_idx;
};

extern CoreHandleTable* g_core_handle_tbl_142be1108[0x400];
extern const float g_core_zero_vec_142968a29[4];
extern const char g_core_weighted_tag_142c311a8[];
extern const char g_core_json_tag_142982315[];
extern const char g_core_sock_tag_142c27d40[];
extern const char* g_core_sock_last_err_142ba7478;
extern i32 g_core_sock_closing_142f45930;
extern std::uint8_t* g_core_db2_u32_fallback_1427668f0;

using WinsockSendFn = i32 (*)(u64 sock, const std::uint8_t* buf, i32 len, i32 flags);
using WinsockLastErrFn = i32 (*)();
using WinCloseFn = i32 (*)(void* h);
using WinSetEventFn = i32 (*)(void* h, u32 a, u32 b, u32 c);
extern WinsockSendFn g_ws_send_1425d1f28;
extern WinsockLastErrFn g_ws_last_err_1425d1fd8;
extern WinSetEventFn g_win_wait_1425d1200;
extern WinCloseFn g_win_close_1425d1018;

static u32 core_round_step(u32 need, u32 max_step) noexcept {
    if (need >= max_step) return max_step;
    u32 x = need - 1u;
    if ((x & need) == 0u) return (need < 1u) ? 1u : need;
    u32 p = x;
    while (x != 0u) {
        p = x;
        x &= (x - 1u);
    }
    return (p < 1u) ? 1u : p;
}

// 0x1423CED80 (real 0x1423CF980, 249B)
void core_handle_get_vec4_1423CED80(u64 handle, float out[4]) {
    u64 table_idx = handle >> 48;
    if (table_idx < 0x400u) {
        CoreHandleTable* tbl = g_core_handle_tbl_142be1108[table_idx];
        i32 slot = static_cast<i32>(handle & 0xFFFFFFFFu);
        if (tbl != nullptr && slot >= 0 && slot < tbl->count) {
            std::uint8_t* entry = tbl->entries + static_cast<std::size_t>(slot) * 0xB0u;
            if (*reinterpret_cast<i32*>(entry + 0x98u) == slot &&
                *reinterpret_cast<std::uint16_t*>(entry + 0xA0u) == static_cast<std::uint16_t>(handle >> 32)) {
                i32 kind = static_cast<std::int8_t>(entry[0x20u]);
                i32 idx = *reinterpret_cast<i32*>(entry + 0x24u);
                if (kind == 0) {
                    std::memcpy(out, tbl->tbl_0 + (static_cast<std::size_t>(idx) << 5), 16u);
                    return;
                }
                if (kind == 1) {
                    core_handle_vec_xform_1423fd300(tbl->tbl_1 + static_cast<std::size_t>(idx) * 0x30u, out);
                    return;
                }
                if (kind == 2) {
                    std::memcpy(out, tbl->tbl_2 + static_cast<std::size_t>(idx) * 0x50u, 16u);
                    return;
                }
            }
        }
    }
    std::memcpy(out, g_core_zero_vec_142968a29, 16u);
}

// 0x14023ABA0 (real 0x14023B7A0, 249B)
u32 core_image_read_comment_14023ABA0(const char* path, char* out, u32 cap) {
    u32 len = 0u;
    const char* ext = core_file_ext_1404de630(path);
    if (core_stricmp_1404dfe20(ext, ".png") == 0) {
        u8 png_ctx[0x50]{};
        core_png_init_140a32f60(png_ctx);
        if (core_png_open_140a337c0(png_ctx, path, 0u) != 0 &&
            core_png_get_text_140a33330(png_ctx, "wow_comment", out, cap) != 0) {
            len = static_cast<u32>(std::strlen(out));
        }
        core_png_close_140a32fa0(png_ctx);
    } else if (core_stricmp_1404dfe20(ext, ".jpg") == 0 || core_stricmp_1404dfe20(ext, ".jpeg") == 0) {
        len = core_jpg_get_marker_14023b570(path, out, cap, 0xFEu);
    }
    if (len != 0u && len < cap) {
        out[len] = '\0';
    }
    return len;
}

// 0x14237EB90 (real 0x14237F790, 245B)
bool core_weighted_has_id_14237EB90(u32 key, u32 target_id) {
    CoreWeightedVec vec{};
    vec.data = vec.inline_buf;
    vec.cap_tag = static_cast<std::int64_t>(0x8000000000000004ULL);
    core_weighted_collect_14237ec30(&vec, key);

    bool found = false;
    bool found_pos = false;
    bool any_pos = false;
    for (std::size_t i = 0u; i < vec.count; ++i) {
        bool pos = vec.data[i].weight > 0.0f;
        if (vec.data[i].id == target_id) {
            found = true;
            if (pos) found_pos = true;
        }
        if (pos) any_pos = true;
    }
    bool ok = found && (!any_pos || found_pos);
    if (vec.cap_tag >= 0) {
        w57a_SMemFree(vec.data, g_core_weighted_tag_142c311a8, -6);
    }
    return ok;
}

// 0x1411DD550 (real 0x1411DE150, 239B)
void core_sock_send_locked_1411DD550(std::uint8_t* sock, const std::uint8_t* data, u32 len) {
    dx12_desc_lock_1404e1320(sock + 0x80u);
    u64 fd = *reinterpret_cast<u64*>(sock + 8u);
    if (fd != 0xFFFFFFFFFFFFFFFFULL) {
        std::uintptr_t pending = *reinterpret_cast<std::uintptr_t*>(sock + 0xC8u);
        if ((pending & 1u) == 0u && pending != 0u) {
            core_sock_send_buf_1411dbee0(sock, data, len);
        } else {
            i32 sent = g_ws_send_1425d1f28(fd, data, static_cast<i32>(len), 0);
            const std::uint8_t* rem_ptr = nullptr;
            u32 rem_len = 0u;
            if (sent == -1) {
                i32 err = g_ws_last_err_1425d1fd8();
                if (err == 0x2733) {
                    rem_ptr = data;
                    rem_len = len;
                } else {
                    if (err != 0x2745 && err != 0x2746) {
                        sock_log_err_1411dc1c0("%s 1", g_core_sock_last_err_142ba7478);
                    }
                    auto** vtbl = *reinterpret_cast<void***>(sock);
                    using CloseFn = void (*)(void*);
                    reinterpret_cast<CloseFn>(vtbl[9])(sock);
                }
            } else if (sent < static_cast<i32>(len)) {
                rem_ptr = data + sent;
                rem_len = len - static_cast<u32>(sent);
            }
            if (rem_ptr != nullptr) {
                std::uint8_t* queued = core_sock_send_buf_1411dbee0(sock, rem_ptr, rem_len);
                if (queued != nullptr) {
                    auto** vtbl = *reinterpret_cast<void***>(sock);
                    using NotifyFn = void (*)(void*, void*);
                    reinterpret_cast<NotifyFn>(vtbl[15])(sock, queued);
                }
            }
        }
    }
    dx12_desc_unlock_1404e1360(sock + 0x80u);
}

// 0x1411DA6F0 (real 0x1411DB2F0, 233B)
void core_sock_shutdown_1411DA6F0(std::uint8_t* sock) {
    g_core_sock_closing_142f45930 = 1;
    void* handle = *reinterpret_cast<void**>(sock + 0xAA0u);
    if (handle != nullptr) {
        if (*reinterpret_cast<u32*>(sock + 8u) != 0u) {
            g_win_wait_1425d1200(handle, 0u, 0u, 0u);
        }
        if (*reinterpret_cast<void**>(sock + 0xAA0u) != nullptr) {
            core_sock_drain_1411dd690(sock);
            g_win_close_1425d1018(*reinterpret_cast<void**>(sock + 0xAA0u));
            *reinterpret_cast<void**>(sock + 0xAA0u) = nullptr;
        }
    }
    dx12_desc_lock_1404e1320(sock + 0x910u);
    for (;;) {
        std::uintptr_t raw = *reinterpret_cast<std::uintptr_t*>(sock + 0x908u);
        if ((raw & 1u) != 0u || raw == 0u) break;
        auto* node = reinterpret_cast<void*>(raw);
        auto** vtbl = *reinterpret_cast<void***>(node);
        using DtorFn = void (*)(void*, u32);
        reinterpret_cast<DtorFn>(vtbl[1])(node, 0u);
        w57a_SMemFree(node, g_core_sock_tag_142c27d40, -2);
        _InterlockedDecrement(reinterpret_cast<volatile long*>(sock + 0x93Cu));
    }
    dx12_desc_unlock_1404e1360(sock + 0x910u);
    *reinterpret_cast<u32*>(sock + 4u) = 0u;
    g_core_sock_closing_142f45930 = 0;
}

// 0x1423E4CC0 (real 0x1423E58C0, 233B)
bool core_ptr_vec_reserve_1423E4CC0(CorePtrVec* v, std::size_t extra) {
    std::size_t avail = static_cast<std::size_t>(v->cap_end - v->end);
    if (extra <= avail) {
        return true;
    }
    std::size_t cur_size = static_cast<std::size_t>(v->end - v->begin);
    std::size_t new_cap = static_cast<std::size_t>(v->cap_end - v->begin) * 2u;
    std::size_t min_cap = cur_size + extra;
    while (new_cap < min_cap) {
        new_cap *= 2u;
    }
    std::size_t bytes = (new_cap > (0xFFFFFFFFFFFFFFFFULL / 8u)) ? 0xFFFFFFFFFFFFFFFFULL : (new_cap * 8u);
    auto** mem = static_cast<void**>(w56e_JsonAlloc(bytes, g_core_json_tag_142982315));
    if (mem == nullptr) {
        v->end = nullptr;
        v->begin = nullptr;
        v->cap_end = nullptr;
        return false;
    }
    w92_memmove_1404ffe30(mem, v->begin, cur_size * sizeof(void*));
    blz_free_14020a400(v->begin);
    v->begin = mem;
    v->end = mem + cur_size;
    v->cap_end = mem + new_cap;
    return true;
}

// 0x1403DE460 (real 0x1403DF060, 227B)
void core_fmt_field_1403DE460(CoreFmtState* fmt, void* val, const char* str_arg) {
    char tmp[64]{};
    tact_kv_begin_1403de060(reinterpret_cast<TactLogBuf*>(fmt));
    char spec = (fmt->fmt_pos != nullptr) ? fmt->fmt_pos[-1] : '\0';
    std::size_t n = 0u;
    if (spec == 'x') {
        n = core_fmt_hex_1403e1020(val, tmp);
    } else if (spec == 's' && str_arg != nullptr) {
        core_fmt_append_1403ded80(fmt, str_arg);
        return;
    } else {
        n = static_cast<std::size_t>(w94h_lru_append_1403e0f10(reinterpret_cast<u64>(val), tmp));
    }
    std::size_t pos = fmt->pos;
    for (std::size_t i = 0u; i < n && tmp[i] != '\0'; ++i) {
        if (pos < fmt->cap) {
            fmt->buf[pos++] = tmp[i];
        }
    }
    fmt->pos = pos;
}

// 0x1411F4810 (real 0x1411F5410, 226B)
u32 core_pod_array_push40_1411F4810(CorePodArray* arr, u32 bytes_div4, const std::uint8_t* src) {
    u32 count = static_cast<u32>((static_cast<u64>(bytes_div4) * 4u) / 40u);
    u32 need = arr->count + count;
    if (need > arr->capacity) {
        u32 step = arr->grow_step;
        if (step == 0u) {
            step = core_round_step(need, 8u);
            if (need >= 8u) arr->grow_step = step;
        }
        u32 rem = need % step;
        core_grow_arr_40_1411f50a0(arr, (rem == 0u) ? need : (need + (step - rem)));
    }
    for (u32 i = 0u; i < count; ++i) {
        std::memcpy(arr->data + static_cast<std::size_t>(i) * 40u, src + static_cast<std::size_t>(i) * 40u, 40u);
    }
    arr->count = count;
    return count;
}

// 0x1423A7110 (real 0x1423A7D10, 222B)
u32 core_db2_read_packed_u32_1423A7110(const std::uint8_t* row, std::size_t col_idx) {
    const std::uint8_t* key_ptr = row - 0x0Cu;
    auto* tbl = static_cast<std::uint8_t*>(core_db2_u32_tbl_1408984c0());
    auto* span = *reinterpret_cast<std::uint8_t**>(tbl + 0x140u);
    if (span != nullptr) {
        std::uintptr_t off = reinterpret_cast<std::uintptr_t>(key_ptr) - *reinterpret_cast<std::uintptr_t*>(span + 8u);
        u32 limit = *reinterpret_cast<u32*>(span + 0x40u) * *reinterpret_cast<u32*>(span + 0x30u);
        if (off < limit) {
            tbl = static_cast<std::uint8_t*>(core_db2_u32_tbl_1408984c0());
            auto* meta = *reinterpret_cast<std::uint8_t**>(tbl + 0x10u);
            if (*reinterpret_cast<u32*>(meta + 0xF8u) != 4u) return 0u;
            u32 bo = *reinterpret_cast<u32*>(meta + 0xFCu);
            u32 shift = 64u - *reinterpret_cast<u32*>(meta + 0x100u);
            u64 raw = *reinterpret_cast<const u64*>(row + (bo >> 3));
            u64 idx = (raw << (shift - (bo & 7u))) >> shift;
            tbl = static_cast<std::uint8_t*>(core_db2_u32_tbl_1408984c0());
            auto* col = *reinterpret_cast<std::uint8_t**>(tbl + 0x40u);
            const u32* pal = *reinterpret_cast<const u32* const*>(col + 0x50u);
            return pal[idx * 2u + col_idx];
        }
    }
    i32 field_off = *reinterpret_cast<i32*>(g_core_db2_u32_fallback_1427668f0 + 0x28u);
    return *reinterpret_cast<const u32*>(key_ptr + field_off + col_idx * 4u);
}

// 0x1411F36C0 (real 0x1411F42C0, 212B)
u32 core_pod_array_push8_1411F36C0(CorePodArray* arr, u32 bytes_div4, const u64* src) {
    u32 count = static_cast<u32>((static_cast<u64>(bytes_div4) * 4u) >> 3);
    u32 need = arr->count + count;
    if (need > arr->capacity) {
        u32 step = arr->grow_step;
        if (step == 0u) {
            step = core_round_step(need, 0x20u);
            if (need >= 0x20u) arr->grow_step = step;
        }
        u32 rem = need % step;
        core_grow_arr_8_1411f4fe0(arr, (rem == 0u) ? need : (need + (step - rem)));
    }
    u32 old_count = arr->count;
    auto* dst = reinterpret_cast<u64*>(arr->data) + old_count;
    for (u32 i = 0u; i < count; ++i) {
        dst[i] = src[i];
    }
    arr->count = old_count + count;
    return old_count;
}

// 0x1411D52D0 (real 0x1411D5ED0, 214B)
void core_lock_queue_advance_1411D52D0(CoreLockQueue* q) {
    void* cur = q->next;
    q->cur = cur;
    if (cur == nullptr) {
        i32 start = q->bucket_idx;
        i32 idx = start;
        do {
            dx12_desc_unlock_1404e1360(q->table + (static_cast<std::size_t>(idx) + 5u) * 0x28u);
            idx = (idx + 1) & 7;
            q->bucket_idx = idx;
            dx12_desc_lock_1404e1320(q->table + (static_cast<std::size_t>(idx) + 5u) * 0x28u);
            std::uintptr_t raw = *reinterpret_cast<std::uintptr_t*>(q->table + (static_cast<std::size_t>(idx) + 1u) * 0x18u);
            if ((raw & 1u) == 0u && raw != 0u) {
                cur = reinterpret_cast<void*>(raw);
                q->cur = cur;
                break;
            }
            q->cur = nullptr;
            cur = nullptr;
        } while (idx != start);
    }
    if (cur != nullptr) {
        i32 link_off = *reinterpret_cast<i32*>(q->table + static_cast<std::size_t>(q->bucket_idx) * 0x18u + 8u);
        std::uintptr_t next_raw = *reinterpret_cast<std::uintptr_t*>(static_cast<std::uint8_t*>(cur) + link_off + 8);
        q->next = ((next_raw & 1u) != 0u || next_raw == 0u) ? nullptr : reinterpret_cast<void*>(next_raw);
    }
}

// 0x140201F80 (real 0x140202B80, 211B)
void core_report_error_140201F80(const void* addr, i32 line, const char* fmt, void* args) {
    u8 ctx[0x80]{};
    char msg[0x800]{};
    core_assert_init_1402013e0(ctx, 0u, 1u);
    core_assert_fmt_1404dcf20(msg, 0x800u, fmt, args);
    if (addr != nullptr && *reinterpret_cast<u32*>(ctx + 0x10u) == 0xC0000420u) {
        *reinterpret_cast<u32*>(ctx + 0x28u) = 3u;
        *reinterpret_cast<const char**>(ctx + 0x30u) = msg;
        *reinterpret_cast<const void**>(ctx + 0x38u) = addr;
        *reinterpret_cast<std::int64_t*>(ctx + 0x40u) = line;
    } else {
        *reinterpret_cast<u32*>(ctx + 0x28u) = 0u;
    }
    core_assert_emit_140202d60(0x85100086u, addr, line, msg, 0u, 1u, ctx);
}
