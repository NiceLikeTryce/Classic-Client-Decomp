#include "wow/ui.h"
#include <algorithm>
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

struct ImDrawVert {
    ImVec2 pos;
    ImVec2 uv;
    std::uint32_t col;
};
static_assert(sizeof(ImDrawVert) == 20, "ImDrawVert size mismatch");

struct ImDrawListPoly {
    std::uint8_t pad00[0x30];     // +0x00..+0x2F
    std::uint32_t flags;          // +0x30 (48)
    std::uint32_t vtx_current_idx;// +0x34 (52)
    ImVec2* white_pixel_uv;       // +0x38 (56)
    std::uint8_t pad40[0x08];     // +0x40..+0x47
    ImDrawVert* vtx_write_ptr;    // +0x48 (72)
    std::uint32_t* idx_write_ptr; // +0x50 (80)
    std::uint8_t pad58[0x68];     // +0x58..+0xBF
    float fringe_scale;           // +0xC0 (192)
};
static_assert(offsetof(ImDrawListPoly, flags) == 0x30, "flags offset");
static_assert(offsetof(ImDrawListPoly, vtx_write_ptr) == 0x48, "vtx_write_ptr offset");
static_assert(offsetof(ImDrawListPoly, idx_write_ptr) == 0x50, "idx_write_ptr offset");
static_assert(offsetof(ImDrawListPoly, fringe_scale) == 0xC0, "fringe_scale offset");

struct ImGuiListClipper {
    std::int32_t display_start;   // +0x00
    std::int32_t display_end;     // +0x04
    std::int32_t items_count;     // +0x08
    std::int32_t step_no;         // +0x0C
    std::int32_t items_frozen;    // +0x10
    float items_height;           // +0x14
    float start_pos_y;            // +0x18
};
static_assert(sizeof(ImGuiListClipper) == 28, "ImGuiListClipper size mismatch");

struct ImGuiGroupBackup {
    ImVec2 backup_cursor_pos;     // +0x00 (12764)
    ImVec2 backup_cursor_max;     // +0x08
    ImVec2 backup_cursor_prev;    // +0x10
    ImVec2 backup_prev_line_sz;   // +0x18
    ImVec2 backup_curr_line_sz;   // +0x20
    float backup_baseline;        // +0x28
    float backup_indent;          // +0x2C
};

struct ImGuiClipperPolyHooks {
    void (*table_flush_row)(void*);
    void (*clipper_end)();
    void (*begin_group_push)(void*, const void*, bool);
    void (*prim_reserve)(ImDrawListPoly*, int, int);
    std::uint32_t (*color_to_u32)(const ImVec4*);
    void (*add_rect_filled)(void*, const ImVec2*, const ImVec2*, std::uint32_t, float, int);
    void (*add_rect)(void*, const ImVec2*, const ImVec2*, std::uint32_t, float, int, float);
    void (*add_text)(void*, void*, float, const ImVec2*, std::uint32_t, const char*, const char*);
    void* (*get_void_ptr)(void*, std::uint32_t);
    std::uint32_t (*hash_str)(const char*, std::size_t, std::uint32_t);
    void (*push_style_vec2)(void*, const void*);
    void (*pop_style_var)(int);
    void (*begin_win)(const char*, bool*, std::uint32_t);
    void (*end_win)();
    void (*selectable)(const char*, bool, std::uint32_t, const ImVec2*);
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

// 0x141FFF440 (576B) - ImGuiListClipper::Step
bool imgui_list_clipper_step(std::uint8_t* ctx, ImGuiListClipper* clipper, const ImGuiClipperPolyHooks& hooks) {
    std::uint8_t* table = rd<std::uint8_t*>(ctx, 1085 * 8);
    std::uint8_t* win = rd<std::uint8_t*>(ctx, 931 * 8);
    if (table != nullptr && table[506] != 0) {
        hooks.table_flush_row(table);
    }

    bool skip_items = table ? (table[519] != 0) : (win[212] != 0);
    if (clipper->items_count == 0 || skip_items) {
        if (clipper->items_count < 0) {
            return false;
        }
        if (clipper->items_count == 0x7FFFFFFF) {
            clipper->step_no = 3;
            clipper->items_count = -1;
            return false;
        }
        if (clipper->display_start >= 0) {
            hooks.clipper_end();
        }
        clipper->step_no = 3;
        clipper->items_count = -1;
        return false;
    }

    if (clipper->step_no == 0) {
        if (table != nullptr && table[516] == 0) {
            clipper->display_start = clipper->items_frozen;
            clipper->display_end = clipper->items_frozen + 1;
            clipper->items_frozen += 1;
            return true;
        }
        clipper->start_pos_y = rd<float>(win, 284);
        if (clipper->items_height <= 0.0f) {
            clipper->display_start = clipper->items_frozen;
            clipper->display_end = clipper->items_frozen + 1;
            clipper->step_no = 1;
            return true;
        }
        clipper->display_start = clipper->display_end;
        clipper->step_no = 2;
    } else if (clipper->step_no == 1) {
        if (table != nullptr) {
            float row_max = rd<float>(table, 136);
            float row_min = rd<float>(table, 132);
            clipper->items_height = row_max - row_min;
            wr(win, 284, row_max);
        } else {
            clipper->items_height = rd<float>(win, 284) - clipper->start_pos_y;
        }
        clipper->step_no = 2;
    }

    if (clipper->display_end >= clipper->items_count) {
        clipper->step_no = 3;
        clipper->items_count = -1;
        return false;
    }
    if (clipper->step_no != 2) {
        if (clipper->step_no == 3) {
            if (clipper->items_count != 0x7FFFFFFF) {
                hooks.clipper_end();
            }
            clipper->items_count = -1;
        }
        return false;
    }

    int rem = clipper->items_count - clipper->display_end;
    int d_start = 0;
    int d_end = rem;
    if (ctx[13052] == 0) {
        float clip_min = rd<float>(win, 708);
        float clip_max = rd<float>(win, 716);
        bool nav_scoring = (ctx[8140] != 0);
        if (nav_scoring) {
            clip_min = std::min(clip_min, rd<float>(ctx, 2022 * 4));
            clip_max = std::max(clip_max, rd<float>(ctx, 2024 * 4));
        }
        std::uint32_t focus_id = rd<std::uint32_t>(ctx, 2015 * 4);
        if (focus_id != 0 && rd<std::uint32_t>(win, 1064) == focus_id) {
            float wy = rd<float>(win, 84);
            clip_min = std::min(clip_min, wy + rd<float>(win, 1076));
            clip_max = std::max(clip_max, wy + rd<float>(win, 1084));
        }
        float cur_y = rd<float>(win, 284);
        float inv_h = 1.0f / clipper->items_height;
        d_start = static_cast<int>((clip_min - cur_y) * inv_h);
        int raw_end = static_cast<int>((clip_max - cur_y) * inv_h);
        if (nav_scoring) {
            std::int32_t dir = rd<std::int32_t>(ctx, 2041 * 4);
            if (dir == 2) --d_start;
            else if (dir == 3) ++raw_end;
        }
        d_start = std::clamp(d_start, 0, rem);
        d_end = std::clamp(raw_end + 1, d_start, rem);
    }

    clipper->display_start = d_start + clipper->display_end;
    clipper->display_end = d_end + clipper->display_end;
    if (clipper->display_start > clipper->display_end - (d_end - d_start)) {
        hooks.clipper_end();
    }
    clipper->step_no = 3;
    return true;
}

// 0x14200C2CC (561B) - ImGui::BeginColumnsClipGroup
bool imgui_begin_columns_clip_group(std::uint8_t* ctx, const ImGuiClipperPolyHooks& hooks) {
    std::uint8_t* win = rd<std::uint8_t*>(ctx, 931 * 8);
    if (win[212] != 0) {
        return false;
    }
    ImRect clip = rd<ImRect>(win, 704);
    ImVec2 bmin = rd<ImVec2>(win, 364);
    ImVec2 bmax = rd<ImVec2>(win, 372);
    if (clip.max_y <= bmin.y || clip.min_y >= bmax.y || clip.max_x <= bmin.x || clip.min_x >= bmax.x) {
        return false;
    }
    ImRect target = rd<ImRect>(ctx, 12764);
    if (clip.min_x > target.min_x || target.min_y < clip.min_y || clip.max_x < target.max_x || clip.max_y < target.max_y) {
        return false;
    }

    auto* bak = reinterpret_cast<ImGuiGroupBackup*>(ctx + 12780);
    bak->backup_cursor_pos = rd<ImVec2>(win, 280);
    bak->backup_cursor_prev = rd<ImVec2>(win, 304);
    bak->backup_cursor_max = rd<ImVec2>(win, 288);
    bak->backup_baseline = rd<float>(win, 340);
    bak->backup_indent = rd<float>(win, 500);

    float pad_x = rd<float>(ctx, 1436 * 4);
    float pad_y = rd<float>(ctx, 1437 * 4);
    ImVec2 next_pos{ target.min_x + pad_x, target.min_y + pad_y };
    float zero = 0.0f;
    wr(win, 500, zero);
    wr(win, 280, next_pos);
    wr(win, 304, next_pos);
    hooks.begin_group_push(ctx + 12764, ctx + 12772, true);
    return true;
}

// 0x14202F78E (557B) - ImDrawList::AddConvexPolyFilled
void imgui_draw_list_add_convex_poly_filled(ImDrawListPoly* dl, const ImVec2* points, int count,
                                            std::uint32_t col, const ImGuiClipperPolyHooks& hooks) {
    if (count < 3) {
        return;
    }
    ImVec2 uv = *dl->white_pixel_uv;
    if ((dl->flags & 4u) == 0) {
        hooks.prim_reserve(dl, 3 * (count - 2), count);
        for (int i = 0; i < count; ++i) {
            dl->vtx_write_ptr->pos = points[i];
            dl->vtx_write_ptr->uv = uv;
            dl->vtx_write_ptr->col = col;
            ++dl->vtx_write_ptr;
        }
        std::uint32_t base = dl->vtx_current_idx;
        for (int i = 2; i < count; ++i) {
            dl->idx_write_ptr[0] = base;
            dl->idx_write_ptr[1] = base + static_cast<std::uint32_t>(i - 1);
            dl->idx_write_ptr[2] = base + static_cast<std::uint32_t>(i);
            dl->idx_write_ptr += 3;
        }
        dl->vtx_current_idx += static_cast<std::uint32_t>(count);
        return;
    }

    std::uint32_t col_trans = col & 0x00FFFFFFu;
    float half_fringe = dl->fringe_scale * 0.5f;
    hooks.prim_reserve(dl, 9 * count - 6, 2 * count);
    std::uint32_t base = dl->vtx_current_idx;
    for (int i = 2; i < count; ++i) {
        dl->idx_write_ptr[0] = base;
        dl->idx_write_ptr[1] = base + static_cast<std::uint32_t>(2 * (i - 1));
        dl->idx_write_ptr[2] = base + static_cast<std::uint32_t>(2 * i);
        dl->idx_write_ptr += 3;
    }

    ImVec2 normals[256]{};
    int n_cap = std::min(count, 256);
    for (int i = 0, prev = n_cap - 1; i < n_cap; prev = i++) {
        float dx = points[i].x - points[prev].x;
        float dy = points[i].y - points[prev].y;
        float d2 = dx * dx + dy * dy;
        if (d2 > 0.0f) {
            float inv = 1.0f / std::sqrt(d2);
            dx *= inv;
            dy *= inv;
        }
        normals[prev] = ImVec2{ dy, -dx };
    }

    for (int i = 0, prev = n_cap - 1; i < n_cap; prev = i++) {
        float nx = (normals[prev].x + normals[i].x) * 0.5f;
        float ny = (normals[prev].y + normals[i].y) * 0.5f;
        float d2 = nx * nx + ny * ny;
        if (d2 > 0.000001f) {
            float s = std::min(1.0f / d2, 100.0f);
            nx *= s;
            ny *= s;
        }
        float ox = nx * half_fringe;
        float oy = ny * half_fringe;
        dl->vtx_write_ptr[0] = ImDrawVert{ { points[i].x - ox, points[i].y - oy }, uv, col };
        dl->vtx_write_ptr[1] = ImDrawVert{ { points[i].x + ox, points[i].y + oy }, uv, col_trans };
        dl->vtx_write_ptr += 2;

        std::uint32_t idx0 = base + static_cast<std::uint32_t>(2 * i);
        std::uint32_t idx1 = base + static_cast<std::uint32_t>(2 * prev);
        dl->idx_write_ptr[0] = idx0;
        dl->idx_write_ptr[1] = idx1;
        dl->idx_write_ptr[2] = idx1 + 1;
        dl->idx_write_ptr[3] = idx1 + 1;
        dl->idx_write_ptr[4] = idx0 + 1;
        dl->idx_write_ptr[5] = idx0;
        dl->idx_write_ptr += 6;
    }
    dl->vtx_current_idx += static_cast<std::uint32_t>(2 * count);
}

// 0x141FDB6A0 (557B) - ImGui::DebugRenderViewportThumbnail
void imgui_debug_render_viewport_thumbnail(std::uint8_t* ctx, void* dl, const std::uint8_t* vp,
                                           const ImRect* bb, const ImGuiClipperPolyHooks& hooks) {
    ImVec2 vp_pos = rd<ImVec2>(vp, 8);
    ImVec2 vp_sz = rd<ImVec2>(vp, 16);
    float sx = (bb->max_x - bb->min_x) / vp_sz.x;
    float sy = (bb->max_y - bb->min_y) / vp_sz.y;
    float ox = bb->min_x - sx * vp_pos.x;
    float oy = bb->min_y - sy * vp_pos.y;
    float alpha_mul = ((rd<std::uint32_t>(vp, 4) & 0x400u) != 0) ? 0.3f : 1.0f;
    float global_alpha = rd<float>(ctx, 1422 * 4);

    ImVec4 bg = rd<ImVec4>(ctx, 373 * 16);
    bg.w *= alpha_mul * 0.4f * global_alpha;
    ImVec2 b0{ bb->min_x, bb->min_y };
    ImVec2 b1{ bb->max_x, bb->max_y };
    hooks.add_rect_filled(dl, &b0, &b1, hooks.color_to_u32(&bg), 0.0f, 0);

    std::int32_t win_cnt = rd<std::int32_t>(ctx, 1838 * 4);
    auto** wins = rd<std::uint8_t**>(ctx, 920 * 8);
    void* cur_win = rd<void*>(ctx, 931 * 8);
    void* cur_dl = rd<void*>(cur_win, 808);
    void* nav_win = rd<void*>(ctx, 1003 * 8);
    void* font = rd<void*>(ctx, 847 * 8);

    for (std::int32_t i = 0; i < win_cnt; ++i) {
        std::uint8_t* w = wins[i];
        if (w[208] == 0 || (rd<std::uint32_t>(w, 12) & 0x01000000u) != 0 || rd<const void*>(w, 56) != vp) {
            continue;
        }
        ImVec2 wp = rd<ImVec2>(w, 80);
        ImVec2 ws = rd<ImVec2>(w, 88);
        float title_h = rd<float>(w, 96);
        ImVec2 r0{
            std::clamp(static_cast<float>(static_cast<int>(wp.x * sx + ox)), bb->min_x, bb->max_x),
            std::clamp(static_cast<float>(static_cast<int>(wp.y * sy + oy)), bb->min_y, bb->max_y)
        };
        ImVec2 r1{
            std::clamp(static_cast<float>(static_cast<int>((wp.x + ws.x) * sx + ox)), bb->min_x, bb->max_x),
            std::clamp(static_cast<float>(static_cast<int>((wp.y + ws.y) * sy + oy)), bb->min_y, bb->max_y)
        };
        ImVec2 t1{
            std::clamp(static_cast<float>(static_cast<int>((wp.x + title_h) * sx + ox)), bb->min_x, bb->max_x),
            std::clamp(static_cast<float>(static_cast<int>(wp.y * sy + oy) + 5.0f), bb->min_y, bb->max_y)
        };

        ImVec4 wcol = rd<ImVec4>(ctx, 370 * 16);
        wcol.w *= alpha_mul * global_alpha;
        hooks.add_rect_filled(cur_dl, &r0, &r1, hooks.color_to_u32(&wcol), 0.0f, 0);

        bool active = (nav_win != nullptr && rd<void*>(w, 1040) == rd<void*>(nav_win, 1040));
        ImVec4 tcol = rd<ImVec4>(ctx, 5688 + (active ? 376 : 360));
        tcol.w *= alpha_mul * global_alpha;
        hooks.add_rect_filled(cur_dl, &r0, &t1, hooks.color_to_u32(&tcol), 0.0f, 0);

        ImVec4 bcol = rd<ImVec4>(ctx, 373 * 16);
        bcol.w *= alpha_mul * global_alpha;
        hooks.add_rect(cur_dl, &r0, &r1, hooks.color_to_u32(&bcol), 0.0f, 0, 1.0f);

        const char* name = rd<const char*>(w, 0);
        const char* end = name;
        while (*end != '\0' && !(end[0] == '#' && end[1] == '#')) ++end;
        ImVec4 fcol = rd<ImVec4>(ctx, 368 * 16);
        fcol.w *= alpha_mul * global_alpha;
        hooks.add_text(cur_dl, font, 0.0f, &r0, hooks.color_to_u32(&fcol), name, end);
    }

    ImVec4 frame_col = rd<ImVec4>(ctx, 373 * 16);
    frame_col.w *= alpha_mul * global_alpha;
    hooks.add_rect(dl, &b0, &b1, hooks.color_to_u32(&frame_col), 0.0f, 0, 1.0f);
}

// 0x141FF2C8D (551B) - ImGui::NavUpdateWindowingOverlay
void imgui_nav_update_windowing_overlay(std::uint8_t* ctx, const ImGuiClipperPolyHooks& hooks) {
    if (rd<float>(ctx, 2088 * 4) < 0.15f) {
        return;
    }
    if (rd<void*>(ctx, 1043 * 8) == nullptr) {
        std::uint32_t id = hooks.hash_str("##NavWindowingList", 0, 0);
        void* win = hooks.get_void_ptr(ctx + 7416, id);
        wr(ctx, 1043 * 8, win);
    }
    void* main_vp = *rd<void**>(ctx, 496 * 8);
    ImVec2 vp_pos = rd<ImVec2>(main_vp, 8);
    ImVec2 vp_sz = rd<ImVec2>(main_vp, 16);

    ImVec2 min_sz{ vp_sz.x * 0.2f, vp_sz.y * 0.2f };
    wr(ctx, 476 * 16, rd<std::uint32_t>(ctx, 476 * 16) | 0x10u);
    wr(ctx, 480 * 16, min_sz);
    wr(ctx, 480 * 16 + 8, ImVec2{ 3.4028234e38f, 3.4028234e38f });
    wr(ctx, 1904 * 4, rd<std::uint32_t>(ctx, 1904 * 4) | 1u);
    wr(ctx, 1909 * 4, ImVec2{ vp_pos.x + vp_sz.x * 0.5f, vp_pos.y + vp_sz.y * 0.5f });
    wr(ctx, 1911 * 4, ImVec2{ 0.5f, 0.5f });
    wr(ctx, 1905 * 4, 1);
    ctx[7676] = 1;

    ImVec2 saved_pad = rd<ImVec2>(ctx, 1423 * 4);
    hooks.push_style_vec2(ctx + 7816, &saved_pad);
    wr(ctx, 1423 * 4, ImVec2{ saved_pad.x * 2.0f, saved_pad.y * 2.0f });

    hooks.begin_win("###NavWindowingList", nullptr, 0xC1347u);
    std::int32_t cnt = rd<std::int32_t>(ctx, 1842 * 4);
    auto** wins = rd<std::uint8_t**>(ctx, 922 * 8);
    void* target = rd<void*>(ctx, 1041 * 8);

    for (std::int32_t i = cnt - 1; i >= 0; --i) {
        std::uint8_t* w = wins[i];
        if (w[208] == 0 || w != rd<std::uint8_t*>(w, 1024)) continue;
        std::uint32_t wf = rd<std::uint32_t>(w, 12);
        if ((wf & 0x80000u) != 0) continue;

        const char* name = rd<const char*>(w, 0);
        const char* end = name;
        while (*end != '\0' && !(end[0] == '#' && end[1] == '#')) ++end;
        if (end == name) {
            if ((wf & 0x04000000u) != 0) name = "(Popup)";
            else if ((wf & 0x400u) != 0 && std::strcmp(name, "##MainMenuBar") == 0) name = "(Main menu bar)";
            else name = (rd<void*>(w, 1152) != nullptr) ? "(Dock node)" : "(Untitled)";
        }
        ImVec2 zero{ 0.0f, 0.0f };
        hooks.selectable(name, target == w, 0, &zero);
    }

    hooks.end_win();
    hooks.pop_style_var(1);
}

} // namespace

} // namespace wow::ui
