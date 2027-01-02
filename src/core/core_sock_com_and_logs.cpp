#include "wow/core.h"
#include <cstdarg>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct CoreSockEntry {
    u8 pad00[0xC0];
    u64 sock;
    i64 registered;
    u8 padD0[0x118];
    u8 lock[8];
    u8 pad1F0[0x59];
    u8 skip_opt;
};

struct CoreSockMgr {
    u8 pad00[0xCB8];
    void* epoll_ctx;
};

struct CoreClientLogout {
    u8 pad00[0x771];
    u16 state_pair;
    u8 pad773[5];
    void* ui_handler;
    void (**cb_a)(u8);
    std::size_t cb_a_count;
    void (**cb_b)(u32);
    std::size_t cb_b_count;
};

struct CoreUiVtbl {
    u8 pad00[0x30];
    void (*on_char_del)(void* self, const char* msg);
};

struct CoreUiHandler {
    CoreUiVtbl* vtbl;
};

struct CoreComPtrVtbl {
    u8 pad00[0x30];
    i32 (*get_at)(void* self, u32 idx, void** out);
    u8 pad38[0x18];
    i32 (*get_first)(void* self, void** out);
    u8 pad58[0x10];
    i32 (*query_3)(void* self, u32 a_i, const void* a_p, u32 b_i, const void* b_p, u32 c_i, const void* c_p, void** out);
};

struct CoreComPtr {
    CoreComPtrVtbl* vtbl;
};

struct CoreComHolder {
    CoreComPtr* ptr;
};

struct CoreHidInfo {
    u8 pad00[0x30];
    void* device;
    u8 pad38[0x1C];
    u16 vendor_id;
    u16 product_id;
    u16 version;
    u8 pad5A[0x12];
    u16 usage_page;
    u16 usage;
};

struct CoreDsGuid {
    u8 pad00[0x18];
    u32 marker;
};

struct CoreArgSlice {
    u32 len;
    u32 pad04;
    const void* ptr;
};

struct CoreGuid16 {
    u64 lo;
    u64 hi;
};

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w96e_cs_log_open_14020e4d0(const char* path, std::uint32_t flags, void** out); // 0x14020E4D0
extern void w96e_cs_log_write_14020f6a0(void* log, const char* fmt, ...); // 0x14020F6A0
extern void OsTcpGlobalLock(void* lock); // 0x1402115A0
extern void OsTcpGlobalUnlock(void* lock); // 0x140211680
extern void* os_thread_create_140212420(void* entry, void* param, u32* outId, u32 flags, void* sec, u32 stack); // 0x140212420
extern void effect_lock_add_14024f0a0(void* sub, u8 flag); // 0x14024F0A0
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern i32 core_stricmp_1404dfe20(const char* a, const char* b); // 0x1404DFE20
extern void HelperDsWriteByte(void* ds, u8 val); // 0x1405B9C70
extern void w96e_cs_mkdir_1411ca7f0(const char* dir, std::int32_t a, std::int32_t b); // 0x1411CA7F0

extern void core_logout_init_1402b9b20(void* mem, void* cb); // 0x1402B9B20
extern void core_cmd_register_1406d0c00(const char* name, void* fn, u32 flags, u32 zero, void* extra); // 0x1406D0C00
extern void core_dc_hook_a_1416a8fe0(); // 0x1416A8FE0
extern void core_dc_hook_b_1411c58a0(CoreClientLogout* self, i32 code); // 0x1411C58A0
extern void core_dc_hook_c_140a04db0(); // 0x140A04DB0
extern void core_flag_set_14026f970(void* obj, u32 bit, u32 param); // 0x14026F970
extern void core_flag_clear_140270e00(void* obj, u32 bit, u32 param, u32 zero, u8 flag); // 0x140270E00
extern i32 core_com_qi_1411e1c50(void* ptr, const void* iid, void** out); // 0x1411E1C50
extern void core_com_init_1411e1c30(void* token); // 0x1411E1C30
extern void core_com_throw_1402a3500(i32 hr); // 0x1402A3500
extern void core_hid_fmt_1402cdc10(char* dst, std::size_t off, const char* fmt, ...); // 0x1402CDC10
extern void core_ds_write_u64_1402ac490(CoreDsGuid* ds, const u32* marker, u64 val); // 0x1402AC490
extern void core_path_copy_1404de4b0(char* dst, i32 cap, const char* src); // 0x1404DE4B0
extern void core_log_vfmt_14020f4e0(void* log, const char* fmt, va_list ap, void* extra); // 0x14020F4E0
extern i32 core_atoi_140529e84(const char* s); // 0x140529E84
extern void core_net_set_port_1411e63a0(i32 port); // 0x1411E63A0

extern CoreClientLogout* g_core_logout_inst_142ca9eb8; // 0x142CA9EB8
extern const char g_core_logout_tag_1425f3e20[]; // 0x1425F3E20
extern void* g_core_logout_cb_142b7ac80; // 0x142B7AC80
extern void core_logout_cmd_1402bb820(); // 0x1402BB820
extern i32 (*g_win_setsockopt_1425d1f78)(u64, i32, i32, const void*, i32); // 0x1425D1F78
extern void (*g_win_epoll_add_1425d1f28)(void*, u64, u32, void*); // 0x1425D1F28
extern void (*g_win_enter_cs_1425d1120)(void*); // 0x1425D1120
extern void (*g_win_leave_cs_1425d1128)(void*); // 0x1425D1128
extern u8 g_core_base_dir_lock_142c8ff58[8]; // 0x142C8FF58
extern char g_core_base_dir_142c8ff80[0x104]; // 0x142C8FF80
extern const u8 g_core_iid_x_1425f0de0[16]; // 0x1425F0DE0
extern const u8 g_core_iid_y_1425f0dc0[16]; // 0x1425F0DC0
extern const char* g_core_log_names_142b7ac50[2]; // 0x142B7AC50
extern void* g_core_log_handles_142ca9950[2]; // 0x142CA9950
extern u8 g_core_status_lock_142c55448[8]; // 0x142C55448
extern char g_core_status_buf_142c55490[0x80]; // 0x142C55490
extern const char* g_core_del_msgs_1425f2d20[]; // 0x1425F2D20
extern char g_core_cmp_target_142c918d0[0x30C]; // 0x142C918D0

static void core_com_qi_wrap(CoreComHolder* out, CoreComHolder* in, const void* iid) {
    void* res = nullptr;
    i32 hr = core_com_qi_1411e1c50(in->ptr, iid, &res);
    if (hr == static_cast<i32>(0x800401F0u)) {
        u32 token = 0u;
        core_com_init_1411e1c30(&token);
        hr = core_com_qi_1411e1c50(in->ptr, iid, &res);
    }
    if (hr < 0) {
        core_com_throw_1402a3500(hr);
    }
    out->ptr = static_cast<CoreComPtr*>(res);
}

// 0x1402BBFB0 (real 0x1402BCBB0, 148B)
void core_logout_register_1402BBFB0() {
    if (g_core_logout_inst_142ca9eb8 == nullptr) {
        u32 hash = 0x811C9DC5u;
        for (const char* p = g_core_logout_tag_1425f3e20; *p != '\0'; ++p) {
            hash = (hash ^ static_cast<u8>(*p)) * 0x1000193u;
        }
        void* mem = w57a_AllocTagged(0x7B0u, 3u, g_core_logout_tag_1425f3e20, hash, 0x3BF, 0u);
        core_logout_init_1402b9b20(mem, &g_core_logout_cb_142b7ac80);
        g_core_logout_inst_142ca9eb8 = static_cast<CoreClientLogout*>(mem);
    }
    core_cmd_register_1406d0c00("logout", reinterpret_cast<void*>(core_logout_cmd_1402bb820), 5u, 0u, nullptr);
}

// 0x140257180 (real 0x140257D80, 141B)
void core_sock_register_140257180(CoreSockMgr* mgr, CoreSockEntry* entry) {
    if (entry->registered >= 0) {
        return;
    }
    if (entry->skip_opt == 0u) {
        i32 one = 1;
        g_win_setsockopt_1425d1f78(entry->sock, 6, 1, &one, sizeof(one));
    }
    effect_lock_add_14024f0a0(entry, 0u);
    entry->registered = static_cast<i64>(entry->sock);
    u8 flag = 1u;
    g_win_epoll_add_1425d1f28(mgr->epoll_ctx, entry->sock, 1u, &flag);
}

// 0x14020E6E0 (real 0x14020F2E0, 138B)
void core_set_base_dir_14020E6E0(const char* dir) {
    g_win_enter_cs_1425d1120(g_core_base_dir_lock_142c8ff58);
    char* dst = g_core_base_dir_142c8ff80;
    std::size_t rem = 0x103u;
    const char* src = dir;
    while (rem != 0u) {
        char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') {
            break;
        }
        --rem;
    }
    if (rem == 0u) {
        *dst = '\0';
    }
    std::size_t len = std::strlen(dir);
    if (len < 0x103u && g_core_base_dir_142c8ff80[len - 1] != '\\') {
        g_core_base_dir_142c8ff80[len] = '\\';
        g_core_base_dir_142c8ff80[len + 1] = '\0';
    }
    g_win_leave_cs_1425d1128(g_core_base_dir_lock_142c8ff58);
}

// 0x1402BACF0 (real 0x1402BB8F0, 126B)
void core_client_disconnect_1402BACF0(CoreClientLogout* self, i32 code) {
    w96e_cs_log_write_14020f6a0(g_core_logout_inst_142ca9eb8, "Disconnect: %d", code);
    self->state_pair = 0u;
    core_dc_hook_a_1416a8fe0();
    guard_check_icall_nop_1401fe520();
    core_dc_hook_b_1411c58a0(self, code);
    core_dc_hook_c_140a04db0();
    if (code == 13) {
        for (std::size_t i = 0; i < self->cb_b_count; ++i) {
            self->cb_b[i](1u);
        }
    }
}

// 0x14026E690 (real 0x14026F290, 124B)
void core_apply_flag_mask_14026E690(void* obj, u32 mask, u32 param) {
    u32 bit = 1u;
    for (int i = 0; i < 32; ++i) {
        if ((bit & 0x001F0000u) == 0u) {
            if ((mask & bit) != 0u) {
                core_flag_set_14026f970(obj, bit, param);
            } else {
                core_flag_clear_140270e00(obj, bit, param, 0u, 0u);
            }
        }
        bit = (bit << 1) | (bit >> 31);
    }
}

// 0x1402A0510 (real 0x1402A1110, 116B)
CoreComHolder* core_com_qi_x_1402A0510(CoreComHolder* out, CoreComHolder* in) {
    core_com_qi_wrap(out, in, g_core_iid_x_1425f0de0);
    return out;
}

// 0x1402A0490 (real 0x1402A1090, 116B)
CoreComHolder* core_com_qi_y_1402A0490(CoreComHolder* out, CoreComHolder* in) {
    core_com_qi_wrap(out, in, g_core_iid_y_1425f0dc0);
    return out;
}

// 0x140252FA0 (real 0x140253BA0, 113B)
void core_sock_set_nodelay_140252FA0(CoreSockEntry* entry, u8 disabled) {
    dx12_desc_lock_1404e1320(entry->lock);
    i32 val = disabled != 0u ? 0 : 1;
    g_win_setsockopt_1425d1f78(entry->sock, 6, 1, &val, sizeof(val));
    dx12_desc_unlock_1404e1360(entry->lock);
}

// 0x1402B65C0 (real 0x1402B71C0, 110B)
void core_logs_init_1402B65C0() {
    w96e_cs_mkdir_1411ca7f0("Logs", 0, 0);
    for (int i = 0; i < 2; ++i) {
        w96e_cs_log_open_14020e4d0(g_core_log_names_142b7ac50[i], 1u, &g_core_log_handles_142ca9950[i]);
    }
}

// 0x1402CB1F0 (real 0x1402CBDF0, 109B)
char* core_hid_format_desc_1402CB1F0(const CoreHidInfo* info, char* dst) {
    core_hid_fmt_1402cdc10(
        dst,
        std::strlen(dst),
        "VendorID:%04X ProductID:%04X Version:%04X Device:%08p UsagePage:%02X Usage:%02X",
        info->vendor_id, info->product_id, info->version,
        info->device, info->usage_page, info->usage);
    return dst;
}

// 0x140203D00 (real 0x140204900, 97B)
void core_set_status_text_140203D00(const char* text) {
    OsTcpGlobalLock(g_core_status_lock_142c55448);
    char* dst = g_core_status_buf_142c55490;
    std::size_t rem = 0x7Fu;
    while (rem != 0u) {
        char ch = *text++;
        *dst++ = ch;
        if (ch == '\0') {
            break;
        }
        --rem;
    }
    if (rem == 0u) {
        *dst = '\0';
    }
    OsTcpGlobalUnlock(g_core_status_lock_142c55448);
}

// 0x1402AAB90 (real 0x1402AB790, 94B)
CoreDsGuid* core_ds_write_guid_1402AAB90(CoreDsGuid* ds, const CoreGuid16* g) {
    u32 mark_lo = ds->marker;
    HelperDsWriteByte(ds, 0u);
    u32 mark_hi = ds->marker;
    HelperDsWriteByte(ds, 0u);
    core_ds_write_u64_1402ac490(ds, &mark_lo, g->lo);
    core_ds_write_u64_1402ac490(ds, &mark_hi, g->hi);
    return ds;
}

// 0x1402BB840 (real 0x1402BC440, 93B)
void core_handle_char_delete_1402BB840(CoreClientLogout* self, u8 code) {
    w96e_cs_log_write_14020f6a0(g_core_logout_inst_142ca9eb8, "Handle Character Delete: %u", code);
    auto* ui = static_cast<CoreUiHandler*>(self->ui_handler);
    ui->vtbl->on_char_del(ui, code == 0x35u ? nullptr : g_core_del_msgs_1425f2d20[code]);
}

// 0x1402A0DA0 (real 0x1402A19A0, 83B)
void* core_com_query3_1402A0DA0(CoreComHolder* h, const CoreArgSlice* a, const CoreArgSlice* b, const CoreArgSlice* c) {
    void* out = nullptr;
    i32 hr = h->ptr->vtbl->query_3(h->ptr, a->len, a->ptr, b->len, b->ptr, c->len, c->ptr, &out);
    if (hr < 0) {
        core_com_throw_1402a3500(hr);
    }
    return out;
}

// 0x1402BC070 (real 0x1402BCC70, 79B)
void core_logout_notify_cbs_1402BC070(CoreClientLogout* self, u8 flag) {
    for (std::size_t i = 0; i < self->cb_a_count; ++i) {
        self->cb_a[i](flag);
    }
}

// 0x140224450 (real 0x140225050, 64B)
bool core_path_match_count_140224450(const char* src, void*, i32* counter) {
    char buf[0x30C]{};
    core_path_copy_1404de4b0(buf, 0x30C, src);
    if (core_stricmp_1404dfe20(g_core_cmp_target_142c918d0, buf) == 0) {
        ++(*counter);
    }
    return true;
}

// 0x1402B6640 (real 0x1402B7240, 62B)
void core_log_if_active_1402B6640(i32 ch, i32 mode, const char* fmt, ...) {
    if (ch == 0 || ch >= 3 || mode > 0) {
        return;
    }
    va_list ap;
    va_start(ap, fmt);
    core_log_vfmt_14020f4e0(g_core_log_handles_142ca9950[ch], fmt, ap, nullptr);
    va_end(ap);
}

// 0x14024A3B0 (real 0x14024AFB0, 62B)
bool core_net_apply_port_14024A3B0(void*, void*, const char* text) {
    i32 port = core_atoi_140529e84(text);
    if (static_cast<u32>(port - 1) > 0x7CFFu) {
        port = ((port - 1) < 0) ? 1 : 0x7D00;
    }
    core_net_set_port_1411e63a0(port);
    return true;
}

// 0x140210960 (real 0x140211560, 62B)
i32 core_thread_spawn_140210960(void* entry, void* param, void** out_handle, u32 stack) {
    u32 tid = 0u;
    void* h = os_thread_create_140212420(entry, param, &tid, 0u, nullptr, stack);
    *out_handle = h;
    return h != nullptr ? 1 : 0;
}

// 0x1402A1820 (real 0x1402A2420, 61B)
CoreComHolder* core_com_get_first_1402A1820(CoreComHolder* h, CoreComHolder* out) {
    void* res = nullptr;
    i32 hr = h->ptr->vtbl->get_first(h->ptr, &res);
    if (hr < 0) {
        core_com_throw_1402a3500(hr);
    }
    out->ptr = static_cast<CoreComPtr*>(res);
    return out;
}

// 0x1402A0D30 (real 0x1402A1930, 55B)
CoreComHolder* core_com_get_at_1402A0D30(CoreComHolder* h, CoreComHolder* out, u32 idx) {
    out->ptr = nullptr;
    i32 hr = h->ptr->vtbl->get_at(h->ptr, idx, reinterpret_cast<void**>(&out->ptr));
    if (hr < 0) {
        core_com_throw_1402a3500(hr);
    }
    return out;
}
