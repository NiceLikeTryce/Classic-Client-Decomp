#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void core_weighted_collect_14237ec30(void* vec, u32 key); // 0x14237EC30
extern u32 w94k_stamp_1411cefd0(); // 0x1411CEFD0
extern i32 w98c_in_veh_1413bdf60(void* p); // 0x1413BEB60

extern u8 core_unit_aura_has_flag_141192f00(void* aura_ctx, u32 flag); // 0x141192F00
extern i32 core_unit_dead_check_1413beef0(void* unit); // 0x1413BEEF0
extern u8 core_unit_timer_active_1412d4150(void* unit); // 0x1412D4150
extern void* core_cmd_parse_140281ee0(const char* src, char* out, u32 max_len); // 0x140281EE0
extern u32 core_cmd_flag_mask_1408d8310(const char* name, u32 zero); // 0x1408D8310
extern const char* core_strstr_140500a60(const char* hay, const char* needle); // 0x140500A60
extern void core_cmd_exec_140280820(void* handler, u8 flag, u32 zero); // 0x140280820

struct CoreDlgRect {
    i32 left;
    i32 top;
    i32 right;
    i32 bottom;
};

struct CoreWeightedItem {
    u32 id;
    float value;
    float weight;
};

struct CoreWeightedPool {
    CoreWeightedItem* data;
    std::size_t count;
    std::int64_t cap_tag;
    CoreWeightedItem inline_buf[4];
};

struct CoreUnitAuraCtx {
    u8 pad0[0x58];
    u32 state_flags;
    u8 pad5c[0x7C];
    void* aura_list;
};

struct CoreUnitStats {
    u8 pad0[0xC0];
    std::int64_t health;
    u8 padc8[0xE4];
    u8 unit_class;
};

struct CoreUnitObj {
    u8 pad0[0x20];
    u8 type_id;
    u8 pad21[0x167];
    CoreUnitStats* stats;
    u8 pad190[0x08];
    CoreUnitAuraCtx* aura_ctx;
    u8 pad1a0[0x11AFC];
    u8 extra_flags;
};

struct CoreTargetFilter {
    u8 pad0[0xA4];
    i32 expire_time;
    u8 pada8[0x0C];
    u8 enabled;
};

struct CoreCmdNode {
    u8 pad0[0x50];
    void* handler;
};

struct CoreConsoleCtx {
    u8 pad0[0xEBA];
    u8 busy;
};

extern void* g_core_dlg_hwnd_142c90258;
extern u8 g_core_dlg_active_142c90260;
extern u8 g_core_dlg_flag_142c90261;
extern u8 g_core_dlg_quit_142c90262;
extern void* (*g_win_load_cursor_1425d10e0)(void*, const char*);
extern void* (*g_win_get_module_1425d0fb0)(const char*);
extern u32 (*g_win_get_tid_1425d1b40)();
extern void* (*g_win_create_dlg_1425d1bc0)(void*, u32, void*, void*, void*);
extern void* (*g_win_get_top_win_1425d1b48)();
extern i32 (*g_win_is_win_1425d1be0)(void*);
extern i32 (*g_win_is_visible_1425d1bc8)(void*);
extern i32 (*g_win_get_win_rect_1425d1b60)(void*, CoreDlgRect*);
extern i32 (*g_win_set_win_pos_1425d1bc4)(void*, std::intptr_t, i32, i32, i32, i32, u32);
extern void* (*g_win_get_dlg_item_1425d1ba0)(void*, i32);
extern i32 (*g_win_send_msg_1425d1bf8)(void*, u32, u32, u32);
extern i32 (*g_win_set_fg_1425d1bd0)(void*, u32);
extern i32 (*g_win_set_text_1425d1b78)(void*, const char*);
extern i32 (*g_win_show_win_1425d1bd4)(void*, i32);
extern i32 (*g_win_get_msg_1425d1c20)(void*, void*, u32, u32);
extern i32 (*g_win_is_dlg_msg_1425d1b28)(void*, void*);
extern i32 (*g_win_translate_msg_1425d1c18)(void*);
extern i32 (*g_win_dispatch_msg_1425d1c10)(void*);
extern void* g_core_dlg_proc_142c90000;

extern const char g_core_weighted_free_tag_142c311a8[];
extern const u32 g_core_unit_type_flags_1427bdfc0[256];
extern u8 g_core_cmd_running_142ca8c10;
extern u32 g_core_cmd_id_142ca92f0;
extern u8 g_core_cmd_is_pad_142ca8c12;
extern CoreConsoleCtx* g_core_console_ctx_142d1f320;

// 0x140214F60 (real 0x140215B60, 640B)
u8 core_show_modal_dialog_140214F60(const char* body_text, const char* title_text, u8 flag) {
    if (g_core_dlg_hwnd_142c90258 == nullptr) {
        g_win_load_cursor_1425d10e0(nullptr, "r");
        void* mod = g_win_get_module_1425d0fb0(nullptr);
        u32 tid = g_win_get_tid_1425d1b40();
        g_core_dlg_hwnd_142c90258 = g_win_create_dlg_1425d1bc0(
            mod, 0x7Au, reinterpret_cast<void*>(static_cast<std::uintptr_t>(tid)), g_core_dlg_proc_142c90000, nullptr);
        if (g_core_dlg_hwnd_142c90258 == nullptr) {
            return 0u;
        }
        void* parent = g_win_get_top_win_1425d1b48();
        if (parent != nullptr && g_win_is_win_1425d1be0(parent) != 0 && g_win_is_visible_1425d1bc8(parent) != 0) {
            CoreDlgRect p_rc{};
            CoreDlgRect d_rc{};
            g_win_get_win_rect_1425d1b60(parent, &p_rc);
            g_win_get_win_rect_1425d1b60(g_core_dlg_hwnd_142c90258, &d_rc);
            i32 cx = ((p_rc.left + p_rc.right) / 2) - ((d_rc.left + d_rc.right) / 2);
            i32 cy = ((p_rc.top + p_rc.bottom) / 2) - ((d_rc.top + d_rc.bottom) / 2);
            g_win_set_win_pos_1425d1bc4(g_core_dlg_hwnd_142c90258, -1, cx, cy, -1, -1, 1u);
        }
        void* item = g_win_get_dlg_item_1425d1ba0(g_core_dlg_hwnd_142c90258, 0x3EA);
        g_win_send_msg_1425d1bf8(item, 0x45Bu, 1u, 0u);
        g_win_send_msg_1425d1bf8(item, 0x445u, 0u, 0x04000000u);
        g_win_set_fg_1425d1bd0(g_core_dlg_hwnd_142c90258, 0u);
    }

    g_core_dlg_active_142c90260 = 1u;
    g_core_dlg_flag_142c90261 = flag;
    g_core_dlg_quit_142c90262 = 0u;
    g_win_set_text_1425d1b78(g_core_dlg_hwnd_142c90258, title_text);
    void* body_item = g_win_get_dlg_item_1425d1ba0(g_core_dlg_hwnd_142c90258, 0x3EA);
    g_win_set_text_1425d1b78(body_item, body_text);
    g_win_show_win_1425d1bd4(g_core_dlg_hwnd_142c90258, 5);

    u8 msg[0x30]{};
    i32 ret = g_win_get_msg_1425d1c20(msg, nullptr, 0u, 0u);
    while (ret != 0 && ret != -1) {
        if (g_win_is_dlg_msg_1425d1b28(g_core_dlg_hwnd_142c90258, msg) == 0) {
            g_win_translate_msg_1425d1c18(msg);
            g_win_dispatch_msg_1425d1c10(msg);
        }
        if (g_core_dlg_quit_142c90262 != 0u) {
            break;
        }
        ret = g_win_get_msg_1425d1c20(msg, nullptr, 0u, 0u);
    }
    return 1u;
}

// 0x14237E890 (real 0x14237F490, 409B)
bool core_weighted_pick_14237E890(CoreWeightedItem* out, u32 key, float roll, u32 group_id, u32 a5, u32 a6) {
    CoreWeightedPool pool{};
    pool.data = pool.inline_buf;
    pool.cap_tag = static_cast<std::int64_t>(0x8000000000000004ULL);
    (void)a5;
    (void)a6;
    core_weighted_collect_14237ec30(&pool, key);

    const CoreWeightedItem* end = pool.data + pool.count;
    float total_group = 0.0f;
    i32 group_count = 0;
    const CoreWeightedItem* chosen = nullptr;

    for (const CoreWeightedItem* it = pool.data; it != end; ++it) {
        if (it->id == group_id) {
            total_group += it->weight;
            ++group_count;
            chosen = it;
        }
    }

    bool matched = false;
    if (group_count > 1) {
        i32 skip = 0;
        if (total_group <= 0.0f) {
            skip = static_cast<i32>(static_cast<float>(group_count) * roll - 0.5f);
        }
        float target = total_group * roll;
        float acc = 0.0f;
        for (const CoreWeightedItem* it = pool.data; it != end; ++it) {
            if (it->id != group_id) continue;
            if (skip > 0) {
                --skip;
                continue;
            }
            acc += it->weight;
            if (acc >= target) {
                chosen = it;
                matched = true;
                break;
            }
        }
    }

    if (!matched && chosen != nullptr) {
        matched = true;
    }

    if (!matched) {
        float acc = 0.0f;
        for (const CoreWeightedItem* it = pool.data; it != end; ++it) {
            acc += it->weight;
            if (acc >= 0.0f) {
                chosen = it;
                matched = true;
                break;
            }
        }
    }

    if (matched && chosen != nullptr) {
        *out = *chosen;
    } else {
        out->id = 0u;
        out->value = 1.0f;
        out->weight = 0.0f;
    }

    if (pool.cap_tag >= 0) {
        w57a_SMemFree(pool.data, g_core_weighted_free_tag_142c311a8, -6);
    }
    return matched;
}

// 0x14026BEC0 (real 0x14026CAC0, 247B)
i32 core_can_interact_unit_14026BEC0(const CoreTargetFilter* filter, CoreUnitObj* unit) {
    if (filter->enabled == 0u || unit == nullptr) {
        return 0;
    }
    if (unit->stats->health <= 0) {
        return 0;
    }
    if (unit->aura_ctx->aura_list != nullptr && core_unit_aura_has_flag_141192f00(unit->aura_ctx, 0x80u) == 0u) {
        return 0;
    }
    if (((g_core_unit_type_flags_1427bdfc0[unit->type_id] >> 5) & 1u) != 0u && (unit->extra_flags & 1u) != 0u) {
        return 0;
    }
    if (core_unit_dead_check_1413beef0(unit) != 0) {
        return 0;
    }
    if (unit->stats->health <= 0 || (unit->aura_ctx->state_flags & 0x40080400u) != 0u || unit->stats->unit_class == 7u) {
        return 0;
    }
    if (w98c_in_veh_1413bdf60(unit) != 0) {
        return 0;
    }
    if (core_unit_timer_active_1412d4150(unit) != 0u && static_cast<i32>(w94k_stamp_1411cefd0()) >= filter->expire_time) {
        return 0;
    }
    return 1;
}

// 0x140280380 (real 0x140280F80, 237B)
void core_exec_console_cmd_140280380(u32 cmd_id, const char* cmd_str, u8 flag) {
    char buf[0x80]{};
    auto* node = static_cast<CoreCmdNode*>(core_cmd_parse_140281ee0(cmd_str, buf, 0x80u));
    if (node == nullptr) {
        return;
    }
    g_core_cmd_running_142ca8c10 = 1u;
    g_core_cmd_id_142ca92f0 = cmd_id;
    u32 mask = core_cmd_flag_mask_1408d8310(buf, 0u);
    if (mask != 0u) {
        g_core_cmd_id_142ca92f0 &= ~mask;
    }
    const char* pad_pos = core_strstr_140500a60(buf, "PAD");
    g_core_cmd_is_pad_142ca8c12 = (pad_pos != nullptr && (pad_pos == buf || pad_pos[-1] == '-')) ? 1u : 0u;
    g_core_console_ctx_142d1f320->busy = 1u;
    core_cmd_exec_140280820(node->handler, flag, 0u);
    g_core_console_ctx_142d1f320->busy = 0u;
    g_core_cmd_id_142ca92f0 = 0u;
    g_core_cmd_running_142ca8c10 = 0u;
    g_core_cmd_is_pad_142ca8c12 = 0u;
}
