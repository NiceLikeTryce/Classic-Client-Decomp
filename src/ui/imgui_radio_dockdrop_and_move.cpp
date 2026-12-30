#include "wow/ui.h"
#include <algorithm>
#include <cstdint>
#include <cstring>

namespace wow::ui {

namespace {

struct ImVec2 {
    float x;
    float y;
};
static_assert(sizeof(ImVec2) == 8, "ImVec2 size mismatch");

struct ImRect {
    float min_x;
    float min_y;
    float max_x;
    float max_y;
};
static_assert(sizeof(ImRect) == 16, "ImRect size mismatch");

struct ImGuiDockDropState {
    std::uint8_t pad00[0x40];      // +0x00..+0x3F
    ImVec2 pos;                    // +0x40
    ImVec2 size;                   // +0x48
    std::uint8_t pad50[0x6C];      // +0x50..+0xBB
    std::uint8_t drop_flags;       // +0xBC
    std::uint8_t padBD[0x03];      // +0xBD..+0xBF
    std::uint8_t has_drop;         // +0xC0 (192)
    std::uint8_t allow_center;     // +0xC1 (193)
    std::uint8_t allow_split;      // +0xC2 (194)
    std::uint8_t hit_zone;         // +0xC3 (195)
    std::uint32_t padC4;           // +0xC4
    void* target_node;             // +0xC8 (200)
    std::int32_t split_dir;        // +0xD0 (208)
    float split_ratio;             // +0xD4 (212)
    ImRect drop_rects[5];          // +0xD8..+0x127 (216)
};
static_assert(offsetof(ImGuiDockDropState, pos) == 0x40, "drop pos");
static_assert(offsetof(ImGuiDockDropState, has_drop) == 0xC0, "drop has_drop");
static_assert(offsetof(ImGuiDockDropState, target_node) == 0xC8, "drop target_node");
static_assert(offsetof(ImGuiDockDropState, split_dir) == 0xD0, "drop split_dir");
static_assert(offsetof(ImGuiDockDropState, drop_rects) == 0xD8, "drop rects");

struct ImGuiRadioHooks {
    std::uint32_t (*get_id)(void*, const char*, const char*);
    ImVec2 (*calc_label_size)(const char*, const char*, bool, float);
    float (*get_frame_height)();
    void (*item_size)(const ImRect*, float);
    bool (*item_add)(const ImRect*, std::uint32_t, const ImRect*, std::uint32_t);
    bool (*button_behavior)(const ImRect*, std::uint32_t, bool*, bool*, std::uint32_t);
    void (*mark_item_edited)(std::uint32_t);
    void (*render_nav_hl)(const ImRect*, std::uint32_t, std::uint32_t);
    std::uint32_t (*get_col_u32)(std::uint32_t);
    void (*add_circle_filled)(void*, const ImVec2*, float, std::uint32_t, int);
    void (*add_circle)(void*, const ImVec2*, float, std::uint32_t, int, float);
    void (*log_rendered_text)(const ImVec2*, const char*, const char*);
    void (*render_text)(ImVec2, const char*, const char*, bool);
    bool (*hit_test_dock_zone)(const ImRect*, int, ImRect*, bool, const ImVec2*);
    void (*focus_window)(void*);
    void (*bring_to_front)(std::uint32_t, void*);
};

template <typename T>
static inline T rd(const void* base, std::size_t off) {
    T v{};
    std::memcpy(&v, static_cast<const std::uint8_t*>(base) + off, sizeof(T));
    return v;
}

template <typename T>
static inline void wr(void* base, std::size_t off, const T& v) {
    std::memcpy(static_cast<std::uint8_t*>(base) + off, &v, sizeof(T));
}

// 0x14201B950 (613B) - ImGui::RadioButton
bool imgui_radio_button(std::uint8_t* ctx, const char* label, bool active, float pad_y_arg, const ImGuiRadioHooks& hooks) {
    std::uint8_t* win = rd<std::uint8_t*>(ctx, 931 * 8);
    win[209] = 1;
    if (win[212] != 0) return false;

    std::uint32_t id = hooks.get_id(win, label, nullptr);
    ImVec2 label_sz = hooks.calc_label_size(label, nullptr, true, -1.0f);
    float sq_sz = hooks.get_frame_height();
    ImVec2 pos = rd<ImVec2>(win, 280);
    float pad_y = rd<float>(ctx, 1437 * 4);
    float inner_sp = rd<float>(ctx, 1442 * 4);
    float total_w = sq_sz + (label_sz.x > 0.0f ? (inner_sp + label_sz.x) : 0.0f);
    ImRect total_bb{ pos.x, pos.y, pos.x + total_w, pos.y + label_sz.y + pad_y * 2.0f };
    hooks.item_size(&total_bb, pad_y_arg);
    if (!hooks.item_add(&total_bb, id, nullptr, 0)) return false;

    ImVec2 center{
        static_cast<float>(static_cast<int>((pos.x + pos.x + sq_sz) * 0.5f + 0.5f)),
        static_cast<float>(static_cast<int>((pos.y + pos.y + sq_sz) * 0.5f + 0.5f))
    };
    float radius = sq_sz * 0.5f;
    bool hovered = false;
    bool held = false;
    bool pressed = hooks.button_behavior(&total_bb, id, &hovered, &held, 0);
    if (pressed) hooks.mark_item_edited(id);

    hooks.render_nav_hl(&total_bb, id, 1u);
    void* dl = rd<void*>(win, 808);
    std::uint32_t bg_idx = (hovered && held) ? 9u : (hovered ? 8u : 7u);
    hooks.add_circle_filled(dl, &center, radius, hooks.get_col_u32(bg_idx), 16);
    if (active) {
        hooks.add_circle_filled(dl, &center, std::max(radius - 4.0f, 1.0f), hooks.get_col_u32(18u), 16);
    }
    float border = rd<float>(ctx, 1439 * 4);
    if (border > 0.0f) {
        ImVec2 shadow_c{ center.x + 1.0f, center.y + 1.0f };
        hooks.add_circle(dl, &shadow_c, radius, hooks.get_col_u32(6u), 16, border);
        hooks.add_circle(dl, &center, radius, hooks.get_col_u32(5u), 16, border);
    }

    ImVec2 text_pos{ pos.x + sq_sz + inner_sp, pos.y + pad_y };
    if (ctx[13052] != 0) {
        hooks.log_rendered_text(&text_pos, active ? "(x)" : "( )", nullptr);
    }
    if (label_sz.x > 0.0f) {
        hooks.render_text(text_pos, label, nullptr, true);
    }
    return pressed;
}

// 0x141FE0729 (611B) - ImGui::DockNodeCalcDropBox
bool imgui_dock_node_calc_drop_box(std::uint8_t* ctx, std::uint8_t* target_win, std::uint8_t* node,
                                   std::uint8_t* payload_win, ImGuiDockDropState* out,
                                   bool allow_default, bool outer_split, const ImGuiRadioHooks& hooks) {
    std::uint8_t* central_node = rd<std::uint8_t*>(payload_win, 1152);
    std::uint8_t* root_node = node;
    if (node != nullptr && (node[188] & 1u) == 0) {
        while (rd<std::uint8_t*>(root_node, 16) != nullptr) {
            root_node = rd<std::uint8_t*>(root_node, 16);
        }
    }

    std::uint32_t payload_flags = central_node
        ? (rd<std::uint32_t>(central_node, 4) | rd<std::uint32_t>(central_node, 8))
        : rd<std::uint32_t>(payload_win, 40);
    std::uint32_t target_flags = node
        ? (rd<std::uint32_t>(node, 4) | rd<std::uint32_t>(node, 8))
        : rd<std::uint32_t>(target_win, 40);

    out->allow_center = 1;
    bool block_center = outer_split || (target_flags & 0x10000u) != 0;
    if (!block_center && node != nullptr) {
        if ((target_flags & 4u) != 0 && (rd<std::uint32_t>(node, 8) & 0x800u) != 0) {
            block_center = true;
        } else if (rd<void*>(node, 24) != nullptr || rd<std::int32_t>(node, 40) != 0) {
            block_center = (central_node != nullptr && rd<void*>(central_node, 24) != nullptr && rd<void*>(central_node, 152) == nullptr);
        }
    }
    if (!block_center && ((target_flags & 0x80000u) != 0 || (payload_flags & 0x100000u) != 0)) {
        block_center = true;
    }
    if (block_center) out->allow_center = 0;

    out->allow_split = 1;
    if ((target_flags & 0x10u) != 0 || ctx[200] != 0
        || (!outer_split && node != nullptr && rd<void*>(node, 16) == nullptr && (rd<std::uint32_t>(node, 8) & 0x800u) != 0)
        || (target_flags & 0x20000u) != 0 || (payload_flags & 0x40000u) != 0) {
        out->allow_split = 0;
    }

    bool no_tab = node ? ((node[188] & 4u) != 0) : (target_win[216] != 0);
    if (no_tab || payload_win[216] != 0) out->drop_flags |= 4u;
    else out->drop_flags &= ~4u;

    bool is_win = (node != nullptr) || ((rd<std::uint32_t>(target_win, 12) & 0x20u) == 0);
    out->drop_flags = static_cast<std::uint8_t>((out->drop_flags & ~8u) | (is_win ? 8u : 0u));

    out->pos = root_node ? rd<ImVec2>(root_node, 64) : rd<ImVec2>(target_win, 80);
    out->size = root_node ? rd<ImVec2>(root_node, 72) : rd<ImVec2>(target_win, 88);
    out->target_node = node;
    out->split_dir = -1;
    out->hit_zone = 0;

    ImVec2 mouse_pos = rd<ImVec2>(ctx, 288);
    if (target_win[210] == 0) {
        for (int dir = -1; dir < 4; ++dir) {
            bool allowed = (dir == -1) ? (out->allow_center != 0) : (out->allow_split != 0);
            if (!allowed) continue;
            ImRect bb{ out->pos.x, out->pos.y, out->pos.x + out->size.x, out->pos.y + out->size.y };
            if (hooks.hit_test_dock_zone(&bb, dir, &out->drop_rects[dir + 1], outer_split, &mouse_pos)) {
                out->split_dir = dir;
                out->hit_zone = 1;
            }
        }
    }

    out->has_drop = (out->split_dir != -1 || out->allow_center != 0) ? 1 : 0;
    if (!allow_default && out->hit_zone == 0) {
        out->has_drop = 0;
    }
    out->split_ratio = 0.0f;

    if (out->split_dir != -1) {
        int dir = out->split_dir;
        bool horiz = (dir <= 1);
        float win_dim = horiz ? rd<float>(payload_win, 88) : rd<float>(payload_win, 92);
        float avail = (horiz ? out->size.x : out->size.y) - rd<float>(ctx, 1442 * 4);
        float half = avail * 0.5f;
        float split_sz = (win_dim <= 0.0f || win_dim > half) ? static_cast<float>(static_cast<int>(half)) : win_dim;
        float rem = avail - split_sz;
        ImVec2 rpos = out->pos;
        ImVec2 rsize = out->size;
        if (horiz) {
            rsize.x = split_sz;
            if (dir == 1) rpos.x += static_cast<float>(static_cast<int>(rem)) + rd<float>(ctx, 1442 * 4);
        } else {
            rsize.y = split_sz;
            if (dir == 3) rpos.y += static_cast<float>(static_cast<int>(rem)) + rd<float>(ctx, 1442 * 4);
        }
        float ratio = std::clamp((horiz ? rsize.x : rsize.y) / (horiz ? out->size.x : out->size.y), 0.0f, 1.0f);
        if (dir == 1 || dir == 3) ratio = 1.0f - ratio;
        out->pos = rpos;
        out->size = rsize;
        out->split_ratio = ratio;
    }
    return out->has_drop != 0;
}

// 0x141FFF0B0 (607B) - ImGui::StartMouseMovingWindow
void imgui_start_mouse_moving_window(std::uint8_t* ctx, std::uint8_t* win, const ImGuiRadioHooks& hooks) {
    hooks.focus_window(win);
    hooks.bring_to_front(rd<std::uint32_t>(win, 148), win);
    ctx[8114] = 1;
    std::uint8_t* root = rd<std::uint8_t*>(win, 1032);
    ImVec2 click_pos = rd<ImVec2>(ctx, 242 * 4);
    ImVec2 root_pos = rd<ImVec2>(root, 80);
    ImVec2 offset{ click_pos.x - root_pos.x, click_pos.y - root_pos.y };
    ctx[7546] = 1;
    wr(ctx, 1892 * 4, offset);

    std::uint64_t neg = 0xFFFFFFFFFFFFFFFFULL;
    wr(ctx, 944 * 8, neg);
    wr(ctx, 945 * 8, neg);
    ctx[8140] = 0;
    ctx[8116] = (ctx[8117] != 0) ? 1 : 0;

    bool movable = (win[12] & 4u) == 0 && (root[12] & 4u) == 0;
    std::uint8_t* dock_node = rd<std::uint8_t*>(win, 1152);
    if (dock_node != nullptr) {
        std::uint8_t* host = rd<std::uint8_t*>(dock_node, 136);
        if (host != nullptr && (host[12] & 4u) != 0) {
            movable = false;
        }
    }
    if (movable) {
        wr(ctx, 935 * 8, win);
    }
}

} // namespace

} // namespace wow::ui
