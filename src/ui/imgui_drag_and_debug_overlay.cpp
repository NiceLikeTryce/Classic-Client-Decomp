#include "wow/ui.h"
#include <algorithm>
#include <cfloat>
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow::ui {

namespace {

struct ImVec2 {
    float x;
    float y;
};
static_assert(sizeof(ImVec2) == 8, "ImVec2 size mismatch");

struct ImVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(ImVec4) == 16, "ImVec4 size mismatch");

struct ImRect {
    float min_x;
    float min_y;
    float max_x;
    float max_y;
};
static_assert(sizeof(ImRect) == 16, "ImRect size mismatch");

struct ImDrawCmd {
    ImRect clip_rect;           // +0x00
    std::uint64_t texture_id;   // +0x10
    std::uint32_t vtx_offset;   // +0x18
    std::uint32_t idx_offset;   // +0x1C
    std::uint32_t elem_count;   // +0x20
};
static_assert(offsetof(ImDrawCmd, vtx_offset) == 0x18, "cmd vtx_offset");
static_assert(offsetof(ImDrawCmd, idx_offset) == 0x1C, "cmd idx_offset");
static_assert(offsetof(ImDrawCmd, elem_count) == 0x20, "cmd elem_count");

struct ImDrawListMesh {
    std::uint8_t pad0[0x10];
    std::int32_t idx_count;     // +0x10
    std::uint32_t pad14;
    std::uint32_t* idx_buf;     // +0x18
    std::uint8_t pad20[0x08];
    std::uint8_t* vtx_buf;      // +0x28
    std::uint32_t flags;        // +0x30
};
static_assert(offsetof(ImDrawListMesh, idx_buf) == 0x18, "dl idx_buf");
static_assert(offsetof(ImDrawListMesh, vtx_buf) == 0x28, "dl vtx_buf");
static_assert(offsetof(ImDrawListMesh, flags) == 0x30, "dl flags");

struct ImGuiDragDebugHooks {
    void (*add_polyline)(ImDrawListMesh*, const ImVec2*, int, std::uint32_t, int, float);
    void (*add_rect)(ImDrawListMesh*, const ImVec2*, const ImVec2*, std::uint32_t, float, int, float);
    void (*add_rect_filled)(ImDrawListMesh*, const ImVec2*, const ImVec2*, std::uint32_t, float, int);
    ImDrawListMesh* (*get_viewport_dl)(void*, int, const char*);
    void* (*get_root_window)(void*);
    void (*push_clip_fullscreen)(ImDrawListMesh*);
    void (*pop_clip)(ImDrawListMesh*);
    void (*render_rect_hole)(ImDrawListMesh*, const ImRect*, const ImRect*, std::uint32_t, float);
    std::uint32_t (*color_to_u32)(const ImVec4*);
    bool (*is_mouse_pos_valid)(const ImVec2*);
    bool (*is_mouse_drag_past_threshold)(int, float);
    int (*parse_format_precision)(const char*, int);
    ImVec2 (*get_nav_dir)(int, int, int, float);
    float (*scale_ratio_f32)(int, float, float, float, bool, float, float);
    float (*scale_value_f32)(int, float, float, float, bool, float, float);
    float (*round_f32)(const char*, int, float);
    float (*scale_ratio_i32)(int, std::int32_t, std::int32_t, std::int32_t, bool, float, float);
    std::int32_t (*scale_value_i32)(int, float, std::int32_t, std::int32_t, bool, float, float);
    std::int32_t (*round_i32)(const char*, int, std::int32_t);
    bool (*is_mouse_hovering_rect)(const ImVec2*, const ImVec2*, bool);
    bool (*is_drag_source_compatible)(void*, void*);
    bool (*begin_drag_target)(const char*, std::uint32_t);
    void* (*find_dock_node_at)(void*, const ImVec2*);
    void* (*find_leaf_node)(void*);
    void (*init_drop_preview)(void*);
    void (*calc_drop_preview)(void*, void*, void*, void*, bool, int);
    void (*apply_drop_preview)(void*, void*, void*, void*);
    void (*push_dock_request)(void*, const void*);
    void (*free_drop_preview)(void*);
};

static std::uint32_t pack_color(const ImVec4& c, float alpha_mul) {
    auto ch = [](float v) -> std::uint32_t {
        float cl = std::clamp(v, 0.0f, 1.0f);
        return static_cast<std::uint32_t>(static_cast<int>(cl * 255.0f + 0.5f));
    };
    return ch(c.x) | (ch(c.y) << 8) | (ch(c.z) << 16) | (ch(c.w * alpha_mul) << 24);
}

// 0x141FD8884 (822B) - ImGui::DebugNodeDrawCmdShowMeshAndBoundingBox
void imgui_debug_show_mesh_and_bbox(ImDrawListMesh* overlay, const ImDrawListMesh* src_dl,
                                    const ImDrawCmd* cmd, bool show_mesh, bool show_aabb,
                                    const ImGuiDragDebugHooks& hooks) {
    const std::uint32_t* idx = (src_dl->idx_count > 0) ? src_dl->idx_buf : nullptr;
    const std::uint8_t* vtx_base = src_dl->vtx_buf + static_cast<std::size_t>(cmd->vtx_offset) * 20;
    std::uint32_t saved_flags = overlay->flags;
    overlay->flags &= ~1u;

    float min_x = FLT_MAX;
    float min_y = FLT_MAX;
    float max_x = -FLT_MAX;
    float max_y = -FLT_MAX;

    std::uint32_t end_idx = cmd->idx_offset + cmd->elem_count;
    for (std::uint32_t i = cmd->idx_offset; i < end_idx; i += 3) {
        ImVec2 tri[3]{};
        for (int k = 0; k < 3; ++k) {
            std::uint32_t vi = (idx != nullptr) ? idx[i + k] : (i + k);
            std::memcpy(&tri[k], vtx_base + static_cast<std::size_t>(vi) * 20, sizeof(ImVec2));
            min_x = std::min(min_x, tri[k].x);
            min_y = std::min(min_y, tri[k].y);
            max_x = std::max(max_x, tri[k].x);
            max_y = std::max(max_y, tri[k].y);
        }
        if (show_mesh) {
            hooks.add_polyline(overlay, tri, 3, 0xFF00FF00u, 1, 1.0f);
        }
    }

    if (show_aabb) {
        ImVec2 c0{ static_cast<float>(static_cast<int>(cmd->clip_rect.min_x)), static_cast<float>(static_cast<int>(cmd->clip_rect.min_y)) };
        ImVec2 c1{ static_cast<float>(static_cast<int>(cmd->clip_rect.max_x)), static_cast<float>(static_cast<int>(cmd->clip_rect.max_y)) };
        hooks.add_rect(overlay, &c0, &c1, 0xFFFF00FFu, 0.0f, 0, 1.0f);
        ImVec2 b0{ static_cast<float>(static_cast<int>(min_x)), static_cast<float>(static_cast<int>(min_y)) };
        ImVec2 b1{ static_cast<float>(static_cast<int>(max_x)), static_cast<float>(static_cast<int>(max_y)) };
        hooks.add_rect(overlay, &b0, &b1, 0xFFFFFF00u, 0.0f, 0, 1.0f);
    }
    overlay->flags = saved_flags;
}

// 0x141FE6569 (806B) - ImGui::RenderDimmedBackgroundBehindWindow
void imgui_render_dimmed_background(std::uint8_t* ctx, const ImGuiDragDebugHooks& hooks) {
    std::int32_t popup_cnt = 0;
    std::memcpy(&popup_cnt, ctx + 1974 * 4, sizeof(popup_cnt));
    std::uint8_t* modal = nullptr;
    if (popup_cnt > 0) {
        const std::uint8_t* popups = nullptr;
        std::memcpy(&popups, ctx + 988 * 8, sizeof(popups));
        for (std::int32_t i = popup_cnt - 1; i >= 0; --i) {
            std::uint8_t* pw = nullptr;
            std::memcpy(&pw, popups + static_cast<std::size_t>(i) * 48 + 8, sizeof(pw));
            if (pw != nullptr) {
                std::uint32_t pf = 0;
                std::memcpy(&pf, pw + 12, sizeof(pf));
                if ((pf & 0x08000000u) != 0) {
                    modal = pw;
                    break;
                }
            }
        }
    }

    std::uint8_t* nav_target = nullptr;
    std::memcpy(&nav_target, ctx + 1042 * 8, sizeof(nav_target));
    if (modal == nullptr && nav_target == nullptr) {
        return;
    }

    std::uint8_t* nav_list_win = nullptr;
    std::memcpy(&nav_list_win, ctx + 1043 * 8, sizeof(nav_list_win));
    void* modal_vp = nullptr;
    void* list_vp = nullptr;
    void* target_vp = nullptr;
    if (modal != nullptr) std::memcpy(&modal_vp, modal + 56, sizeof(modal_vp));
    if (nav_list_win != nullptr) std::memcpy(&list_vp, nav_list_win + 56, sizeof(list_vp));
    if (nav_target != nullptr) std::memcpy(&target_vp, nav_target + 56, sizeof(target_vp));

    std::int32_t vp_cnt = 0;
    void** vps = nullptr;
    std::memcpy(&vp_cnt, ctx + 1982 * 4, sizeof(vp_cnt));
    std::memcpy(&vps, ctx + 992 * 8, sizeof(vps));
    std::int32_t win_cnt = 0;
    void** wins = nullptr;
    std::memcpy(&win_cnt, ctx + 1838 * 4, sizeof(win_cnt));
    std::memcpy(&wins, ctx + 920 * 8, sizeof(wins));

    float global_alpha = 1.0f;
    float dim_alpha = 0.0f;
    std::memcpy(&global_alpha, ctx + 1422 * 4, sizeof(global_alpha));
    std::memcpy(&dim_alpha, ctx + 2127 * 4, sizeof(dim_alpha));

    for (std::int32_t i = 0; i < vp_cnt; ++i) {
        auto* vp = static_cast<std::uint8_t*>(vps[i]);
        if (vp == modal_vp || vp == list_vp || vp == target_vp) {
            continue;
        }
        void* vp_win = nullptr;
        std::memcpy(&vp_win, vp + 136, sizeof(vp_win));
        bool skip = false;
        if (vp_win != nullptr && modal != nullptr) {
            for (std::int32_t j = win_cnt - 1; j >= 0; --j) {
                if (wins[j] == modal) break;
                if (wins[j] == vp_win) { skip = true; break; }
            }
        }
        if (skip) continue;

        ImDrawListMesh* dl = hooks.get_viewport_dl(vp, 1, "##Foreground");
        ImVec4 col{};
        std::memcpy(&col, ctx + 5688 + (modal != nullptr ? 1064 : 1048), sizeof(col));
        ImVec2 pmin{};
        ImVec2 psize{};
        std::memcpy(&pmin, vp + 8, sizeof(pmin));
        std::memcpy(&psize, vp + 16, sizeof(psize));
        ImVec2 pmax{ pmin.x + psize.x, pmin.y + psize.y };
        hooks.add_rect_filled(dl, &pmin, &pmax, pack_color(col, global_alpha * dim_alpha), 0.0f, 0);
    }

    if (nav_target == nullptr || nav_target[207] == 0) {
        return;
    }
    std::uint8_t* host = nullptr;
    std::memcpy(&host, nav_target + 1032, sizeof(host));
    std::int32_t child_cnt = 0;
    void** children = nullptr;
    std::memcpy(&child_cnt, host + 464, sizeof(child_cnt));
    std::memcpy(&children, host + 472, sizeof(children));
    for (std::int32_t i = child_cnt - 1; i >= 0; --i) {
        auto* c = static_cast<std::uint8_t*>(children[i]);
        if (c[207] != 0 && c[214] == 0) {
            host = static_cast<std::uint8_t*>(hooks.get_root_window(c));
            break;
        }
    }
    ImDrawListMesh* dl = nullptr;
    std::memcpy(&dl, host + 808, sizeof(dl));
    hooks.push_clip_fullscreen(dl);

    std::uint8_t* root = nullptr;
    std::memcpy(&root, nav_target + 1024, sizeof(root));
    float win_round = 0.0f;
    std::memcpy(&win_round, ctx + 1425 * 4, sizeof(win_round));
    if ((root[1113] & 1u) != 0) {
        std::uint8_t* dock_host = nullptr;
        std::memcpy(&dock_host, nav_target + 1032, sizeof(dock_host));
        if (dock_host != root) {
            ImVec2 hp{};
            ImVec2 hs{};
            ImVec2 rp{};
            ImVec2 rs{};
            std::memcpy(&hp, dock_host + 80, sizeof(hp));
            std::memcpy(&hs, dock_host + 88, sizeof(hs));
            std::memcpy(&rp, root + 80, sizeof(rp));
            std::memcpy(&rs, root + 88, sizeof(rs));
            ImRect outer{ hp.x, hp.y, hp.x + hs.x, hp.y + hs.y };
            ImRect hole{ rp.x, rp.y, rp.x + rs.x, rp.y + rs.y };
            ImVec4 hcol{};
            std::memcpy(&hcol, ctx + 421 * 16, sizeof(hcol));
            hcol.w *= dim_alpha * global_alpha;
            hooks.render_rect_hole(dl, &outer, &hole, hooks.color_to_u32(&hcol), win_round);
        }
    }

    ImVec2 tp{};
    ImVec2 ts{};
    float t_round = 0.0f;
    float nav_pad = 0.0f;
    std::memcpy(&tp, nav_target + 80, sizeof(tp));
    std::memcpy(&ts, nav_target + 88, sizeof(ts));
    std::memcpy(&t_round, nav_target + 136, sizeof(t_round));
    std::memcpy(&nav_pad, ctx + 1696 * 4, sizeof(nav_pad));
    ImVec2 rmin{ tp.x - nav_pad, tp.y - nav_pad };
    ImVec2 rmax{ tp.x + ts.x + nav_pad, tp.y + ts.y + nav_pad };
    float rounding = std::max(win_round, t_round);
    const float* vp_bounds = nullptr;
    std::memcpy(&vp_bounds, nav_target + 56, sizeof(vp_bounds));
    if (vp_bounds[2] >= rmin.x && vp_bounds[3] >= rmin.y
        && vp_bounds[2] + vp_bounds[4] <= rmax.x && vp_bounds[3] + vp_bounds[5] <= rmax.y) {
        float shrink = -nav_pad - 1.0f;
        rmin.x -= shrink;
        rmin.y -= shrink;
        rmax.x += shrink;
        rmax.y += shrink;
        rounding = t_round;
    }
    ImVec4 hl_col{};
    float hl_alpha = 0.0f;
    std::memcpy(&hl_col, ctx + 420 * 16, sizeof(hl_col));
    std::memcpy(&hl_alpha, ctx + 2089 * 4, sizeof(hl_alpha));
    hl_col.w *= hl_alpha * global_alpha;
    hooks.add_rect(dl, &rmin, &rmax, hooks.color_to_u32(&hl_col), rounding, 0, 3.0f);
    hooks.pop_clip(dl);
}

// 0x141FD3D60 (801B) - ImGui::BeginDragDropTargetDockWindow
void imgui_begin_drag_drop_dock_window(std::uint8_t* ctx, std::uint8_t* win, const ImGuiDragDebugHooks& hooks) {
    if (ctx[8516] == 0) {
        return;
    }
    void* drag_win = nullptr;
    std::memcpy(&drag_win, ctx + 933 * 8, sizeof(drag_win));
    if (drag_win == nullptr) {
        return;
    }
    std::uint8_t* cur_win = nullptr;
    std::memcpy(&cur_win, ctx + 931 * 8, sizeof(cur_win));
    void* cur_host = nullptr;
    void* drag_host = nullptr;
    std::memcpy(&cur_host, cur_win + 1032, sizeof(cur_host));
    std::memcpy(&drag_host, static_cast<std::uint8_t*>(drag_win) + 1032, sizeof(drag_host));
    if (cur_host != drag_host || cur_win[212] != 0) {
        return;
    }

    ImVec2 wp{};
    ImVec2 ws{};
    std::uint32_t wid = 0;
    std::memcpy(&wp, win + 80, sizeof(wp));
    std::memcpy(&ws, win + 88, sizeof(ws));
    std::memcpy(&wid, win + 8, sizeof(wid));
    ImVec2 wmax{ wp.x + ws.x, wp.y + ws.y };
    if (!hooks.is_mouse_hovering_rect(&wp, &wmax, true)) {
        return;
    }
    std::uint32_t payload_id = 0;
    std::memcpy(&payload_id, ctx + 2137 * 4, sizeof(payload_id));
    if (wid == payload_id) {
        return;
    }

    std::memcpy(ctx + 2154 * 4, &wid, sizeof(wid));
    ctx[8518] = 1;
    std::memcpy(ctx + 8600, &wp, sizeof(ImVec2));
    std::memcpy(ctx + 8608, &wmax, sizeof(ImVec2));

    std::int32_t payload_frames = 0;
    std::memcpy(&payload_frames, ctx + 2139 * 4, sizeof(payload_frames));
    void* src_win = nullptr;
    void** src_ptr = nullptr;
    std::memcpy(&src_ptr, ctx + 1067 * 8, sizeof(src_ptr));
    if (payload_frames != -1 && std::strcmp("_IMWINDOW", reinterpret_cast<const char*>(ctx + 8560)) == 0
        && (src_win = *src_ptr, hooks.is_drag_source_compatible(win, src_win))
        && hooks.begin_drag_target("_IMWINDOW", 3072u)) {
        void* dock_space = nullptr;
        void* dock_node = nullptr;
        std::memcpy(&dock_space, win + 1152, sizeof(dock_space));
        std::memcpy(&dock_node, win + 1144, sizeof(dock_node));
        if (dock_space != nullptr) {
            void* hit = hooks.find_dock_node_at(dock_space, reinterpret_cast<const ImVec2*>(ctx + 288));
            if (hit != nullptr) {
                std::uint32_t hf = 0;
                void* parent = nullptr;
                std::memcpy(&hf, static_cast<std::uint8_t*>(hit) + 8, sizeof(hf));
                std::memcpy(&parent, static_cast<std::uint8_t*>(hit) + 16, sizeof(parent));
                if ((hf & 0x400u) != 0 && parent == nullptr) {
                    void* c0 = nullptr;
                    void* c1 = nullptr;
                    std::memcpy(&c0, static_cast<std::uint8_t*>(hit) + 24, sizeof(c0));
                    std::memcpy(&c1, static_cast<std::uint8_t*>(hit) + 32, sizeof(c1));
                    void* leaf = nullptr;
                    if (c0 != nullptr) {
                        leaf = hooks.find_leaf_node(c0);
                        if (leaf == nullptr) leaf = hooks.find_leaf_node(c1);
                    } else {
                        std::memcpy(&leaf, static_cast<std::uint8_t*>(hit) + 144, sizeof(leaf));
                    }
                    hit = leaf;
                }
                dock_node = hit;
            }
        }

        if (ctx[8593] != 0 || ctx[8594] != 0) {
            std::uint8_t prev0[296]{};
            std::uint8_t prev1[304]{};
            hooks.init_drop_preview(prev0);
            hooks.init_drop_preview(prev1);
            hooks.calc_drop_preview(win, dock_node, src_win, prev0, false, 0);
            hooks.apply_drop_preview(win, dock_node, src_win, prev0);
            if (prev0[192] != 0 && ctx[8594] != 0) {
                std::uint64_t req[8]{};
                req[0] = 1;
                std::memcpy(&req[1], &win, sizeof(void*));
                std::memcpy(&req[2], prev0 + 200, sizeof(void*));
                std::memcpy(&req[3], &src_win, sizeof(void*));
                std::memcpy(&req[4], prev0 + 208, sizeof(std::uint64_t));
                hooks.push_dock_request(ctx + 12920, req);
            }
            hooks.free_drop_preview(prev1);
            hooks.free_drop_preview(prev0);
        }
    }
    ctx[8518] = 0;
}

static float drag_min_step(int prec) {
    static const float kPow10[10] = { 1.0f, 0.1f, 0.01f, 0.001f, 1e-4f, 1e-5f, 1e-6f, 1e-7f, 1e-8f, 1e-9f };
    if (prec < 0) return FLT_MIN;
    return (prec < 10) ? kPow10[prec] : std::pow(10.0f, static_cast<float>(-prec));
}

// 0x1420050E0 (753B) - ImGui::DragBehaviorT<float>
bool imgui_drag_behavior_f32(std::uint8_t* ctx, std::uint32_t data_type, float* v, float v_speed,
                             float v_min, float v_max, const char* format, std::uint32_t flags,
                             const ImGuiDragDebugHooks& hooks) {
    int axis = (flags >> 20) & 1u;
    bool is_log = (flags & 0x20u) != 0;
    bool is_float = (data_type - 8u <= 1u);

    if (v_speed == 0.0f && v_max > v_min && (v_max - v_min) < FLT_MAX) {
        float def_speed = 0.0f;
        std::memcpy(&def_speed, ctx + 3206 * 4, sizeof(def_speed));
        v_speed = (v_max - v_min) * def_speed;
    }

    float delta = 0.0f;
    std::int32_t input_src = 0;
    std::memcpy(&input_src, ctx + 1896 * 4, sizeof(input_src));
    if (input_src == 1 && hooks.is_mouse_pos_valid(nullptr) && hooks.is_mouse_drag_past_threshold(0, v_speed)) {
        std::memcpy(&delta, ctx + (axis + 237) * 4, sizeof(delta));
        if (ctx[318] != 0) delta *= 0.01f;
        if (ctx[317] != 0) delta *= 10.0f;
    } else if (input_src == 4) {
        int prec = is_float ? hooks.parse_format_precision(format, 3) : 0;
        ImVec2 dir = hooks.get_nav_dir(3, 5, 0, 10.0f);
        delta = axis ? dir.y : dir.x;
        v_speed = std::max(drag_min_step(prec), v_speed);
    }

    float scaled = delta * v_speed;
    if (axis != 0) scaled = -scaled;
    if (is_log && (v_max - v_min) < FLT_MAX && (v_max - v_min) > 0.000001f) {
        scaled /= (v_max - v_min);
    }

    bool at_edge = (v_max > v_min) && ((*v >= v_max && scaled > 0.0f) || (*v <= v_min && scaled < 0.0f));
    float accum = 0.0f;
    std::memcpy(&accum, ctx + 3205 * 4, sizeof(accum));
    if (ctx[7544] != 0 || at_edge) {
        accum = 0.0f;
        ctx[12817] = 0;
    } else if (scaled != 0.0f) {
        accum += scaled;
        ctx[12817] = 1;
    }
    std::memcpy(ctx + 3205 * 4, &accum, sizeof(accum));
    if (ctx[12817] == 0) {
        return false;
    }

    float old_ratio = 0.0f;
    float log_scale = 0.0f;
    float next_val = *v + accum;
    if (is_log) {
        int prec = is_float ? hooks.parse_format_precision(format, 3) : 1;
        log_scale = std::pow(0.1f, static_cast<float>(prec));
        old_ratio = hooks.scale_ratio_f32(static_cast<int>(data_type), *v, v_min, v_max, true, log_scale, 0.0f);
        next_val = hooks.scale_value_f32(static_cast<int>(data_type), std::clamp(old_ratio + accum, 0.0f, 1.0f), v_min, v_max, true, log_scale, 0.0f);
    }
    if ((flags & 0x40u) == 0) {
        next_val = hooks.round_f32(format, static_cast<int>(data_type), next_val);
    }
    ctx[12817] = 0;
    float used = is_log
        ? (hooks.scale_ratio_f32(static_cast<int>(data_type), next_val, v_min, v_max, true, log_scale, 0.0f) - old_ratio)
        : (next_val - *v);
    accum -= used;
    std::memcpy(ctx + 3205 * 4, &accum, sizeof(accum));
    if (next_val == 0.0f) next_val = 0.0f;
    if (*v == next_val) return false;
    if (v_max > v_min) {
        if (next_val < v_min || (next_val > *v && scaled < 0.0f && !is_float)) next_val = v_min;
        if (next_val > v_max || (next_val < *v && scaled > 0.0f && !is_float)) next_val = v_max;
        if (*v == next_val) return false;
    }
    *v = next_val;
    return true;
}

// 0x142004870 (751B) - ImGui::DragBehaviorT<int>
bool imgui_drag_behavior_i32(std::uint8_t* ctx, std::uint32_t data_type, std::int32_t* v, float v_speed,
                             std::int32_t v_min, std::int32_t v_max, const char* format, std::uint32_t flags,
                             const ImGuiDragDebugHooks& hooks) {
    int axis = (flags >> 20) & 1u;
    bool is_log = (flags & 0x20u) != 0;
    bool is_float = (data_type - 8u <= 1u);

    if (v_speed == 0.0f && v_min < v_max) {
        float span = static_cast<float>(v_max - v_min);
        if (span < FLT_MAX) {
            float def_speed = 0.0f;
            std::memcpy(&def_speed, ctx + 3206 * 4, sizeof(def_speed));
            v_speed = span * def_speed;
        }
    }

    float delta = 0.0f;
    std::int32_t input_src = 0;
    std::memcpy(&input_src, ctx + 1896 * 4, sizeof(input_src));
    if (input_src == 1 && hooks.is_mouse_pos_valid(nullptr) && hooks.is_mouse_drag_past_threshold(0, v_speed)) {
        std::memcpy(&delta, ctx + (axis + 237) * 4, sizeof(delta));
        if (ctx[318] != 0) delta *= 0.01f;
        if (ctx[317] != 0) delta *= 10.0f;
    } else if (input_src == 4) {
        int prec = is_float ? hooks.parse_format_precision(format, 3) : 0;
        ImVec2 dir = hooks.get_nav_dir(3, 5, 0, 10.0f);
        delta = axis ? dir.y : dir.x;
        v_speed = std::max(drag_min_step(prec), v_speed);
    }

    float scaled = delta * v_speed;
    if (axis != 0) scaled = -scaled;
    if (is_log) {
        float span = static_cast<float>(v_max - v_min);
        if (span < FLT_MAX && span > 0.000001f) {
            scaled /= span;
        }
    }

    bool at_edge = (v_min < v_max) && ((*v >= v_max && scaled > 0.0f) || (*v <= v_min && scaled < 0.0f));
    float accum = 0.0f;
    std::memcpy(&accum, ctx + 3205 * 4, sizeof(accum));
    if (ctx[7544] != 0 || at_edge) {
        accum = 0.0f;
        ctx[12817] = 0;
    } else if (scaled != 0.0f) {
        accum += scaled;
        ctx[12817] = 1;
    }
    std::memcpy(ctx + 3205 * 4, &accum, sizeof(accum));
    if (ctx[12817] == 0) {
        return false;
    }

    std::int32_t old_val = *v;
    std::int32_t next_val = old_val;
    float old_ratio = 0.0f;
    float log_scale = 0.0f;
    if (is_log) {
        int prec = is_float ? hooks.parse_format_precision(format, 3) : 1;
        log_scale = std::pow(0.1f, static_cast<float>(prec));
        old_ratio = hooks.scale_ratio_i32(static_cast<int>(data_type), old_val, v_min, v_max, true, log_scale, 0.0f);
        next_val = hooks.scale_value_i32(static_cast<int>(data_type), std::clamp(old_ratio + accum, 0.0f, 1.0f), v_min, v_max, true, log_scale, 0.0f);
    } else {
        next_val = static_cast<std::int32_t>(accum) + old_val;
    }
    if ((flags & 0x40u) == 0) {
        next_val = hooks.round_i32(format, static_cast<int>(data_type), next_val);
    }
    ctx[12817] = 0;
    float used = is_log
        ? (hooks.scale_ratio_i32(static_cast<int>(data_type), next_val, v_min, v_max, true, log_scale, 0.0f) - old_ratio)
        : static_cast<float>(next_val - old_val);
    accum -= used;
    std::memcpy(ctx + 3205 * 4, &accum, sizeof(accum));
    if (next_val == old_val) return false;
    if (v_min < v_max) {
        if (next_val < v_min || (next_val > old_val && scaled < 0.0f && !is_float)) next_val = v_min;
        if (next_val > v_max || (next_val < old_val && scaled > 0.0f && !is_float)) next_val = v_max;
        if (next_val == old_val) return false;
    }
    *v = next_val;
    return true;
}

} // namespace

} // namespace wow::ui
