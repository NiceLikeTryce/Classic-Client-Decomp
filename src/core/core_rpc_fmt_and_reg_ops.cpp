#include "wow/core.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct PbSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg); // 0x1402050D0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w97ad_append_fmt_14020b810(char* dst, std::uint64_t cap, const char* fmt, const char* a, const char* b); // 0x14020C410
extern i32 w48c_StrCaseCmp(const char* a, const char* b, u32 maxLen); // 0x14020C4F0
extern void sstr_free_slot_14020c960(char** slot, const char* file, i32 line); // 0x14020C960
extern void w93a_big_int_ctor_14022e870(void* p); // 0x14022E870
extern std::uint8_t* w97p_map_find_1402874f0(const void* _p0, const void* _p1); // 0x1402880F0
extern void conn_log_140366590(const char* fmt, ...); // 0x140367190
extern std::int32_t pb_fmt_double_140366770(char* dst, std::size_t cap, const char* fmt, ...); // 0x140367370
extern void spell_vis_reg_shutdown_a_1403e87e0(void* fn, void* ctx); // 0x1403E87E0
extern void wsr_register_cb_1403e8870(void* fn, void* ctx); // 0x1403E8870
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void decal_reg_c_1414ee2e0(void (*fn)(), i32 zero); // 0x1414EE2E0

extern i32 core_reg_get_path_14020fbd0(void* ctx, u32 flags, char* out, u32 cap); // 0x14020FBD0
extern i32 core_reg_write_key_14020fca0(std::uintptr_t root, const char* path, const char* name, u32 flags); // 0x14020FCA0
extern void core_init_evt_1402481e0(void* evt); // 0x1402481E0
extern u8 core_pipe_open_140252a10(void* pipe_pair); // 0x140252A10
extern void core_rb_erase_all_1402ca350(void* tree, void* hdr, void* root); // 0x1402CA350
extern void core_sub_dtor_1402ca950(void* sub); // 0x1402CA950
extern void* core_pkt_err_str_140366a60(void* out, const void* pkt); // 0x140366A60
extern u8 core_pkt_dispatch_140368a80(void* conn, const void* pkt); // 0x140368A80
extern void core_ws_fmt_err_1411d3560(char* out, u32 cap); // 0x1411D3560

struct CoreRpcMeta {
    u32 id;
    u32 token;
    u32 flags;
};

struct CoreSmallStr {
    char* data;
    std::size_t len;
    std::int64_t cap_tag;
    char inline_buf[16];
};

struct CoreTreeNode {
    CoreTreeNode* left;
    CoreTreeNode* parent;
    CoreTreeNode* right;
};

struct CoreTreeOwner {
    void* vtbl;
    CoreTreeNode* head;
    u64 count;
    u64 pad18;
    u8 sub[0x368];
};

struct CorePacketConn {
    u8 pad0[0x08];
    void* observer;
    void* decoder;
};

struct CoreGuidSlot {
    u8 pad0[0x08];
    char* label;
    u8 pad10[0x208];
    u32 state;
    u32 pad21c;
    u64 guid_lo;
    u64 guid_hi;
    u8 pad230[0x0C];
    u8 active;
    u8 pad23d[0x03];
};

struct CoreMapView {
    u32 count;
    u32 pad4;
    std::uintptr_t base_tagged;
};

struct CoreNameKey {
    u32 len;
    u32 pad4;
    u64 ptr_tagged;
};

extern i32 (*g_ws_startup_1425d1fb0)(u32, void*);
extern void (*g_win_set_last_err_1425d0fc8)(i32);
extern void (*g_win_close_handle_1425d10d0)(void*);
extern void* g_core_tree_lock_a_142cad978;
extern void* g_core_tree_lock_b_142cad980;
extern const char g_core_pkt_free_tag_142be55a0[];
extern const u8 g_core_utf8_step_tbl_1425e4a70[256];
extern void* g_core_cb_a_140233890;
extern void* g_core_cb_b_1402338b0;
extern void (*g_core_cb_c_140235430)();
extern void* g_core_cb_d_140231380;
extern void* g_core_cb_slot_142f2f868;
extern u8 g_core_pool_evt_142c93fc0[];
extern void* g_core_pool_obj_142c932e0;
extern volatile long g_core_pool_flag_142c93230;
extern const char g_core_pool_tag_1425e8100[];
extern const u8* g_core_login_err_142ca9900;
extern const char g_core_empty_str_1425f24f0[];
extern u8 g_core_map_empty_val_142ca9438[16];

// 0x140366410 (real 0x140367010, 204B)
CoreSmallStr* core_format_rpc_tag_140366410(CoreSmallStr* out, const CoreRpcMeta* meta) {
    char tmp[0x80]{};
    pb_fmt_double_140366770(
        tmp, sizeof(tmp),
        "{rpc:|id=%u|token=%u|direction=%u|streaming=%u|:}",
        meta->id, meta->token, meta->flags & 3u, (meta->flags >> 2) & 3u);
    std::size_t len = std::strlen(tmp);
    out->data = out->inline_buf;
    out->len = 0u;
    out->cap_tag = static_cast<std::int64_t>(0x800000000000000FULL);
    out->inline_buf[0] = '\0';
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(out), len);
    if (len != 0u) {
        w92_memmove_1404ffe30(out->data, tmp, len);
    }
    out->data[len] = '\0';
    out->len = len;
    return out;
}

// 0x1402572A0 (real 0x140257EA0, 203B)
void core_net_init_pipe_1402572A0(u8* ctx) {
    u64* pipe_pair = reinterpret_cast<u64*>(ctx + 0xCB0u);
    pipe_pair[0] = 0xFFFFFFFFFFFFFFFFULL;
    pipe_pair[1] = 0xFFFFFFFFFFFFFFFFULL;
    ctx[0xCC0u] = 0u;

    u8 wsa_data[0x1A0]{};
    if (g_ws_startup_1425d1fb0(0x202u, wsa_data) != 0) {
        char err[0x400]{};
        core_ws_fmt_err_1411d3560(err, sizeof(err));
        w92_assert_fail_1402050d0(static_cast<i32>(0x85100086u), 0, 0, "Unable to initialize Winsock");
    }
    if (core_pipe_open_140252a10(pipe_pair) == 0u) {
        char err[0x400]{};
        core_ws_fmt_err_1411d3560(err, sizeof(err));
        w92_assert_fail_1402050d0(static_cast<i32>(0x85100086u), 0, 0, "Unable to establish signaling pipe");
    }
}

// 0x1402C9FA0 (real 0x1402CABA0, 200B)
CoreTreeOwner* core_tree_owner_dtor_1402C9FA0(CoreTreeOwner* self, u32 delete_flags) {
    self->vtbl = nullptr;
    core_rb_erase_all_1402ca350(&self->head, &self->head, self->head->parent);
    self->head->parent = self->head;
    self->head->left = self->head;
    self->head->right = self->head;
    self->count = 0u;
    core_sub_dtor_1402ca950(self->sub);
    core_rb_erase_all_1402ca350(&self->head, &self->head, self->head->parent);
    blz_free_sized_14020a260(self->head, 0x378u);
    g_win_close_handle_1425d10d0(g_core_tree_lock_a_142cad978);
    g_win_close_handle_1425d10d0(g_core_tree_lock_b_142cad980);
    if ((delete_flags & 1u) != 0u) {
        blz_free_sized_14020a260(self, 0x388u);
    }
    return self;
}

// 0x140368D70 (real 0x140369970, 191B)
void core_packet_on_recv_140368D70(CorePacketConn* conn) {
    u8 pkt[0x38]{};
    auto** dec_vtbl = *reinterpret_cast<void***>(conn->decoder);
    using DecodeFn = bool (*)(void*, u32, u32, void*);
    if (!reinterpret_cast<DecodeFn>(dec_vtbl[1])(conn->decoder, 0u, 0u, pkt)) {
        CoreSmallStr err_str{};
        core_pkt_err_str_140366a60(&err_str, pkt);
        conn_log_140366590("[OnPacket]failed to decode|info=%s", err_str.data);
        if (err_str.cap_tag >= 0) {
            w57a_SMemFree(err_str.data, g_core_pkt_free_tag_142be55a0, -6);
        }
        return;
    }
    auto** obs_vtbl = *reinterpret_cast<void***>(conn->observer);
    using NotifyFn = void (*)(void*);
    reinterpret_cast<NotifyFn>(obs_vtbl[4])(conn->observer);
    if (core_pkt_dispatch_140368a80(conn, pkt) == 0u) {
        conn_log_140366590("[OnPacket]failed to dispatch packet");
    }
}

// 0x14020F860 (real 0x140210460, 186B)
i32 core_reg_install_keys_14020F860(void* ctx, const char* name, u32 flags) {
    char path[0x104]{};
    core_reg_get_path_14020fbd0(ctx, flags, path, sizeof(path));
    i32 ok = 0;
    i32 err_hkcu = 0;
    if ((flags & 4u) == 0u) {
        err_hkcu = core_reg_write_key_14020fca0(0xFFFFFFFF80000001ULL, path, name, flags);
        if (err_hkcu == 0) ok = 1;
    }
    i32 err_hklm = 0;
    if ((flags & 1u) == 0u) {
        err_hklm = core_reg_write_key_14020fca0(0xFFFFFFFF80000002ULL, path, name, flags);
        if (err_hklm == 0) return 1;
    }
    if (ok != 0) {
        return 1;
    }
    g_win_set_last_err_1425d0fc8(err_hkcu != 0 ? err_hkcu : err_hklm);
    return 0;
}

// 0x14020CA20 (real 0x14020D620, 183B)
const char* core_utf8_strstr_ci_14020CA20(const char* hay, const char* needle) {
    u32 needle_cp_len = 0u;
    for (const u8* p = reinterpret_cast<const u8*>(needle); *p != 0u; ++p) {
        if ((*p & 0xC0u) != 0x80u) {
            ++needle_cp_len;
        }
    }
    const char* cur = hay;
    while (*cur != '\0') {
        if (w48c_StrCaseCmp(cur, needle, needle_cp_len) == 0) {
            return cur;
        }
        u8 step = g_core_utf8_step_tbl_1425e4a70[static_cast<u8>(*cur)];
        while (step != 0u) {
            if (*cur == '\0') return nullptr;
            ++cur;
            --step;
        }
    }
    return nullptr;
}

// 0x140233800 (real 0x140234400, 177B)
void core_pool_subsystem_init_140233800() {
    spell_vis_reg_shutdown_a_1403e87e0(g_core_cb_a_140233890, nullptr);
    wsr_register_cb_1403e8870(g_core_cb_b_1402338b0, nullptr);
    decal_reg_c_1414ee2e0(g_core_cb_c_140235430, 0);
    g_core_cb_slot_142f2f868 = g_core_cb_d_140231380;
    core_init_evt_1402481e0(g_core_pool_evt_142c93fc0);
    void* obj = w57a_AllocTagged(4u, 3u, g_core_pool_tag_1425e8100, 0u, 0x839, 0u);
    w93a_big_int_ctor_14022e870(obj);
    g_core_pool_obj_142c932e0 = obj;
    _InterlockedExchange(&g_core_pool_flag_142c93230, 0);
}

// 0x1402C7140 (real 0x1402C7D40, 157B)
void core_guid_slot_clear_1402C7140(u8* table, const u64 target[2]) {
    for (u32 i = 0u; i < 100u; ++i) {
        auto* slot = reinterpret_cast<CoreGuidSlot*>(table + static_cast<std::size_t>(i) * 0x240u);
        if (slot->guid_lo == target[0] && slot->guid_hi == target[1]) {
            slot->guid_lo = 0u;
            slot->guid_hi = 0u;
            slot->state = 0u;
            slot->active = 0u;
            sstr_free_slot_14020c960(&slot->label, nullptr, 0);
            slot->label = nullptr;
            return;
        }
    }
}

// 0x1402B3750 (real 0x1402B4350, 155B)
void core_format_server_err_1402B3750(char* dst, std::size_t cap) {
    if (g_core_login_err_142ca9900 == nullptr) {
        std::size_t len = std::strlen(dst);
        if (len < cap) {
            std::size_t rem = cap - len;
            const char* src = g_core_empty_str_1425f24f0;
            while (*src != '\0' && rem > 1u) {
                dst[len++] = *src++;
                --rem;
            }
            dst[len] = '\0';
        }
        return;
    }
    const char* name = *reinterpret_cast<const char* const*>(g_core_login_err_142ca9900);
    w97ad_append_fmt_14020b810(dst, cap, "%s", name, nullptr);
}

// 0x140287150 (real 0x140287D50, 154B)
u8* core_map_find_by_name_140287150(const CoreMapView* map, const char* name) {
    CoreNameKey key{};
    key.ptr_tagged = (reinterpret_cast<std::uintptr_t>(name) & 0x0000FFFFFFFFFFFFULL) | (0x0405ULL << 48);
    key.len = static_cast<u32>(std::strlen(name));
    u8* found = w97p_map_find_1402874f0(map, &key);
    u8* end = reinterpret_cast<u8*>(map->base_tagged & 0x0000FFFFFFFFFFFFULL) +
              static_cast<std::size_t>(map->count) * 0x20u;
    if (found != end) {
        return found + 0x10u;
    }
    std::memset(g_core_map_empty_val_142ca9438, 0, sizeof(g_core_map_empty_val_142ca9438));
    return g_core_map_empty_val_142ca9438;
}
