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

struct ImFontGlyph {
    std::uint32_t colored_visible;  // +0x00 (bit0=colored, bit1=visible)
    float advance_x;                // +0x04
    float x0;                       // +0x08
    float y0;                       // +0x0C
    float x1;                       // +0x10
    float y1;                       // +0x14
    float u0;                       // +0x18
    float v0;                       // +0x1C
    float u1;                       // +0x20
    float v1;                       // +0x24
};
static_assert(sizeof(ImFontGlyph) == 40, "ImFontGlyph size mismatch");

struct ImFont {
    std::uint8_t pad0[0x14];
    float font_size;                // +0x14
    std::int32_t index_lookup_size; // +0x18
    std::uint32_t pad1C;
    std::uint16_t* index_lookup;    // +0x20
    std::uint8_t pad28[0x08];
    ImFontGlyph* glyphs;            // +0x30
    ImFontGlyph* fallback_glyph;    // +0x38
};
static_assert(offsetof(ImFont, font_size) == 0x14, "ImFont::font_size offset");
static_assert(offsetof(ImFont, glyphs) == 0x30, "ImFont::glyphs offset");
static_assert(offsetof(ImFont, fallback_glyph) == 0x38, "ImFont::fallback_glyph offset");

struct ImDrawCmd {
    std::uint8_t pad0[0x20];
    std::uint32_t elem_count;       // +0x20
    std::uint8_t pad24[0x14];
};
static_assert(sizeof(ImDrawCmd) == 56, "ImDrawCmd size mismatch");

struct ImDrawList {
    std::int32_t cmd_count;         // +0x00
    std::int32_t pad04;
    ImDrawCmd* cmds;                // +0x08
    std::int32_t idx_count;         // +0x10
    std::int32_t pad14;
    std::uint32_t* idx_buf;         // +0x18
    std::int32_t vtx_count;         // +0x20
    std::uint32_t pad24;
    ImDrawVert* vtx_buf;            // +0x28
    std::uint32_t pad30;
    std::uint32_t vtx_current_idx;  // +0x34
    std::uint8_t pad38[0x10];
    ImDrawVert* vtx_write_ptr;      // +0x48
    std::uint32_t* idx_write_ptr;   // +0x50
};
static_assert(offsetof(ImDrawList, cmd_count) == 0x00, "dl cmd_count");
static_assert(offsetof(ImDrawList, vtx_write_ptr) == 0x48, "dl vtx_write_ptr");
static_assert(offsetof(ImDrawList, idx_write_ptr) == 0x50, "dl idx_write_ptr");

struct ImGuiNavMoveResult {
    std::uint8_t pad0[0x20];
    float dist_box;                 // +0x20
    float dist_center;              // +0x24
    float dist_axial;               // +0x28
};
static_assert(offsetof(ImGuiNavMoveResult, dist_box) == 0x20, "nav res dist_box");

struct ImGuiNavWheelHooks {
    void (*clip_with_full)(ImRect*, const ImRect*);
    void* (*get_scrollable_ancestor)(void*);
    float (*calc_scroll_step)(void*);
    void (*set_window_pos)(void*, const ImVec2*, int);
    void (*prim_reserve)(ImDrawList*, int, int);
    const char* (*word_wrap_pos)(ImFont*, float, const char*, const char*, float);
    int (*utf8_from_str)(std::uint32_t*, const char*, const char*);
    bool (*is_mouse_pos_valid)(const ImVec2*);
    bool (*is_mouse_drag_past_threshold)(int, float);
    int (*parse_format_precision)(const char*, int);
    ImVec2 (*get_nav_dir)(int, int, int, float);
    float (*scale_ratio_u32)(int, std::uint32_t, std::uint32_t, std::uint32_t, bool, float, float);
    std::uint32_t (*scale_value_u32)(int, float, std::uint32_t, std::uint32_t, bool, float, float);
    std::uint32_t (*round_u32)(const char*, int, std::uint32_t);
};

// 0x141FF0761 (1085B) - ImGui::NavScoreItem
bool imgui_nav_score_item(std::uint8_t* ctx, ImGuiNavMoveResult* res, ImRect* cand, const ImGuiNavWheelHooks& hooks) {
    std::uint8_t* win = nullptr;
    std::memcpy(&win, ctx + 931 * 8, sizeof(win));

    std::int32_t nav_layer = 0;
    std::int32_t win_layer = 0;
    std::memcpy(&nav_layer, ctx + 2026 * 4, sizeof(nav_layer));
    std::memcpy(&win_layer, win + 396, sizeof(win_layer));
    if (nav_layer != win_layer) {
        return false;
    }

    std::int32_t visited = 0;
    std::memcpy(&visited, ctx + 2025 * 4, sizeof(visited));
    ++visited;
    std::memcpy(ctx + 2025 * 4, &visited, sizeof(visited));

    std::uint8_t* parent = nullptr;
    std::uint8_t* nav_win = nullptr;
    std::memcpy(&parent, win + 1016, sizeof(parent));
    std::memcpy(&nav_win, ctx + 1003 * 8, sizeof(nav_win));
    ImRect clip{};
    std::memcpy(&clip, win + 704, sizeof(clip));
    if (parent == nav_win) {
        if (clip.max_y > cand->min_y && clip.min_y < cand->max_y && clip.max_x > cand->min_x && clip.min_x < cand->max_x) {
            hooks.clip_with_full(cand, &clip);
        } else {
            return false;
        }
    }

    std::uint32_t move_dir = 0;
    std::memcpy(&move_dir, ctx + 2041 * 4, sizeof(move_dir));
    float cx0 = cand->min_x;
    float cx1 = cand->max_x;
    if (move_dir <= 1u) {
        cand->min_y = std::clamp(cand->min_y, clip.min_y, clip.max_y);
        cand->max_y = std::clamp(cand->max_y, clip.min_y, clip.max_y);
    } else {
        cx0 = std::clamp(cand->min_x, clip.min_x, clip.max_x);
        cx1 = std::clamp(cand->max_x, clip.min_x, clip.max_x);
    }

    ImRect ref{};
    std::memcpy(&ref, ctx + 2021 * 4, sizeof(ref));
    float dx = (cx1 < ref.min_x) ? (cx1 - ref.min_x) : ((cx0 > ref.max_x) ? (cx0 - ref.max_x) : 0.0f);
    float ref_h = ref.max_y - ref.min_y;
    float cand_h = cand->max_y - cand->min_y;
    float ry0 = ref.min_y + ref_h * 0.2f;
    float ry1 = ref.min_y + ref_h * 0.8f;
    float cy0 = cand->min_y + cand_h * 0.2f;
    float cy1 = cand->min_y + cand_h * 0.8f;
    float dy = (cy1 < ry0) ? (cy1 - ry0) : ((cy0 > ry1) ? (cy0 - ry1) : 0.0f);
    if (dy != 0.0f && dx != 0.0f) {
        dx = dx * 0.001f + (dx <= 0.0f ? -1.0f : 1.0f);
    }

    float abs_x = std::fabs(dx);
    float abs_y = std::fabs(dy);
    float dist_box = abs_x + abs_y;
    float dcx = (cx0 + cx1) - (ref.min_x + ref.max_x);
    float dcy = (cand->min_y + cand->max_y) - (ref.min_y + ref.max_y);
    float dist_center = std::fabs(dcx) + std::fabs(dcy);

    int quad = 0;
    float axial_dx = 0.0f;
    float axial_dy = 0.0f;
    float dist_axial = 0.0f;
    if (dx == 0.0f && dy == 0.0f) {
        if (dcx == 0.0f && dcy == 0.0f) {
            std::int32_t win_idx = 0;
            std::int32_t ref_idx = 0;
            std::memcpy(&win_idx, win + 356, sizeof(win_idx));
            std::memcpy(&ref_idx, ctx + 2008 * 4, sizeof(ref_idx));
            quad = (win_idx >= ref_idx) ? 1 : 0;
        } else {
            axial_dx = dcx;
            axial_dy = dcy;
            dist_axial = dist_center;
            quad = (std::fabs(dcx) > std::fabs(dcy)) ? (dcx > 0.0f ? 1 : 0) : (dcy > 0.0f ? 3 : 2);
        }
    } else {
        axial_dx = dx;
        axial_dy = dy;
        dist_axial = dist_box;
        quad = (abs_x > abs_y) ? (dx > 0.0f ? 1 : 0) : (dy > 0.0f ? 3 : 2);
    }

    std::int32_t req_dir = 0;
    std::memcpy(&req_dir, ctx + 2039 * 4, sizeof(req_dir));
    bool better = false;
    if (quad == req_dir) {
        if (dist_box < res->dist_box) {
            res->dist_box = dist_box;
            res->dist_center = dist_center;
            return true;
        }
        if (dist_box == res->dist_box) {
            if (dist_center < res->dist_center) {
                res->dist_center = dist_center;
                better = true;
            } else if (dist_center == res->dist_center) {
                float tie = (req_dir == 2 || req_dir == 3) ? dy : dx;
                better = (tie < 0.0f);
            }
        }
    }

    std::uint32_t nav_flags = 0;
    if (nav_win != nullptr) {
        std::memcpy(&nav_flags, nav_win + 12, sizeof(nav_flags));
    }
    if (res->dist_box == FLT_MAX && dist_axial < res->dist_axial && nav_layer == 1 && (nav_flags & 0x10000000u) == 0) {
        bool fwd = (req_dir == 0 && axial_dx < 0.0f)
            || (req_dir == 1 && axial_dx > 0.0f)
            || (req_dir == 2 && axial_dy < 0.0f)
            || (req_dir == 3 && axial_dy > 0.0f);
        if (fwd) {
            res->dist_axial = dist_axial;
            return true;
        }
    }
    return better;
}

// 0x142000A04 (1060B) - ImGui::UpdateMouseWheel
void imgui_update_mouse_wheel(std::uint8_t* ctx, const ImGuiNavWheelHooks& hooks) {
    std::uint8_t* wheel_win = nullptr;
    std::memcpy(&wheel_win, ctx + 936 * 8, sizeof(wheel_win));
    if (wheel_win != nullptr) {
        float timer = 0.0f;
        float dt = 0.0f;
        std::memcpy(&timer, ctx + 1876 * 4, sizeof(timer));
        std::memcpy(&dt, ctx + 6 * 4, sizeof(dt));
        timer -= dt;
        std::memcpy(ctx + 1876 * 4, &timer, sizeof(timer));

        ImVec2 mp{};
        ImVec2 prev{};
        float thresh = 0.0f;
        std::memcpy(&mp, ctx + 72 * 4, sizeof(mp));
        std::memcpy(&prev, ctx + 1874 * 4, sizeof(prev));
        std::memcpy(&thresh, ctx + 14 * 4, sizeof(thresh));
        float dx = mp.x - prev.x;
        float dy = mp.y - prev.y;
        bool moved = (mp.x >= -256000.0f && mp.y >= -256000.0f && (dx * dx + dy * dy) > (thresh * thresh));
        if (moved || timer <= 0.0f) {
            wheel_win = nullptr;
            std::memset(ctx + 936 * 8, 0, sizeof(void*));
            std::memset(ctx + 1876 * 4, 0, sizeof(float));
        }
    }

    float wy = 0.0f;
    float wx = 0.0f;
    std::memcpy(&wy, ctx + 76 * 4, sizeof(wy));
    std::memcpy(&wx, ctx + 77 * 4, sizeof(wx));
    if (wy == 0.0f && wx == 0.0f) {
        return;
    }

    std::uint32_t active_id = 0;
    std::uint32_t hovered_id = 0;
    std::memcpy(&active_id, ctx + 1883 * 4, sizeof(active_id));
    std::memcpy(&hovered_id, ctx + 1879 * 4, sizeof(hovered_id));
    if ((active_id != 0 && ctx[7550] != 0) || (hovered_id != 0 && ctx[7522] != 0)) {
        return;
    }

    std::uint8_t* win = wheel_win;
    if (win == nullptr) {
        std::memcpy(&win, ctx + 932 * 8, sizeof(win));
    }
    if (win == nullptr || win[210] != 0) {
        return;
    }

    if (wy != 0.0f && ctx[316] != 0) {
        if (ctx[180] != 0) {
            win = static_cast<std::uint8_t*>(hooks.get_scrollable_ancestor(win));
            float scale = 1.0f;
            std::memcpy(&scale, win + 792, sizeof(scale));
            float next_scale = std::clamp(scale + wy * 0.1f, 0.5f, 2.5f);
            std::memcpy(win + 792, &next_scale, sizeof(next_scale));
            float ratio = next_scale / scale;
            std::uint8_t* root = nullptr;
            std::memcpy(&root, win + 1024, sizeof(root));
            if (win == root) {
                ImVec2 pos{};
                ImVec2 sz{};
                ImVec2 sz_full{};
                ImVec2 mp{};
                std::memcpy(&pos, win + 80, sizeof(pos));
                std::memcpy(&sz, win + 88, sizeof(sz));
                std::memcpy(&sz_full, win + 96, sizeof(sz_full));
                std::memcpy(&mp, ctx + 72 * 4, sizeof(mp));
                ImVec2 new_pos{
                    pos.x + ((mp.x - pos.x) * (sz.x * (1.0f - ratio))) / sz.x,
                    pos.y + ((mp.y - pos.y) * (sz.y * (1.0f - ratio))) / sz.y
                };
                hooks.set_window_pos(win, &new_pos, 0);
                sz.x = static_cast<float>(static_cast<int>(sz.x * ratio));
                sz.y = static_cast<float>(static_cast<int>(sz.y * ratio));
                sz_full.x = static_cast<float>(static_cast<int>(sz_full.x * ratio));
                sz_full.y = static_cast<float>(static_cast<int>(sz_full.y * ratio));
                std::memcpy(win + 88, &sz, sizeof(sz));
                std::memcpy(win + 96, &sz_full, sizeof(sz_full));
            }
        }
        return;
    }

    auto scroll_axis = [&](int axis, float amount) {
        if (amount == 0.0f) {
            return;
        }
        win = static_cast<std::uint8_t*>(hooks.get_scrollable_ancestor(win));
        while (true) {
            std::uint32_t wf = 0;
            std::memcpy(&wf, win + 12, sizeof(wf));
            if ((wf & 0x01000000u) == 0) {
                break;
            }
            float max_s = 0.0f;
            std::memcpy(&max_s, win + (axis ? 164 : 168), sizeof(max_s));
            if (max_s != 0.0f && (wf & 0x210u) != 16u) {
                break;
            }
            std::memcpy(&win, win + 1016, sizeof(win));
        }
        std::uint32_t wf = 0;
        std::memcpy(&wf, win + 12, sizeof(wf));
        if ((wf & 0x210u) == 0) {
            float line_h = hooks.calc_scroll_step(win);
            float min_r = 0.0f;
            float max_r = 0.0f;
            std::memcpy(&min_r, win + (axis ? 640 : 644), sizeof(min_r));
            std::memcpy(&max_r, win + (axis ? 648 : 652), sizeof(max_r));
            float step = std::min(line_h * (axis ? 2.0f : 5.0f), (max_r - min_r) * 0.67f);
            float cur = 0.0f;
            std::memcpy(&cur, win + (axis ? 156 : 160), sizeof(cur));
            float target = cur - static_cast<float>(static_cast<int>(step)) * amount;
            std::memset(win + (axis ? 180 : 184), 0, sizeof(float));
            std::memset(win + (axis ? 188 : 192), 0, sizeof(float));
            std::memcpy(win + (axis ? 172 : 176), &target, sizeof(target));
        }
    };

    if (wy != 0.0f && (ctx[317] == 0 || ctx[208] != 0)) {
        scroll_axis(0, wy);
    }
    if (wx != 0.0f) {
        scroll_axis(1, wx);
    }
}

// 0x1420395B0 (1059B) - ImFont::RenderText
void imgui_font_render_text(const ImFont* font, ImDrawList* dl, float size, ImVec2 pos, std::uint32_t col,
                            const float* clip_rect, const char* text_begin, const char* text_end,
                            float wrap_width, bool cpu_fine_clip) {
    if (text_end == nullptr) {
        text_end = text_begin + std::strlen(text_begin);
    }
    float x = static_cast<float>(static_cast<int>(pos.x));
    float y = static_cast<float>(static_cast<int>(pos.y));
    if (y > clip_rect[3]) {
        return;
    }

    float scale = size / font->font_size;
    float line_h = font->font_size * scale;
    const char* s = text_begin;
    if (y + line_h < clip_rect[1] && wrap_width <= 0.0f) {
        while (s < text_end && y + line_h < clip_rect[1]) {
            const char* nl = static_cast<const char*>(std::memchr(s, '\n', static_cast<std::size_t>(text_end - s)));
            s = (nl != nullptr) ? (nl + 1) : text_end;
            y += line_h;
        }
    }
    if (text_end - s > 10000 && wrap_width <= 0.0f) {
        const char* scan = s;
        float sy = y;
        while (scan < text_end && sy < clip_rect[3]) {
            const char* nl = static_cast<const char*>(std::memchr(scan, '\n', static_cast<std::size_t>(text_end - scan)));
            scan = (nl != nullptr) ? (nl + 1) : text_end;
            sy += line_h;
        }
        text_end = scan;
    }
    if (s == text_end) {
        return;
    }

    int char_count = static_cast<int>(text_end - s);
    int idx_before = dl->idx_count;
    int vtx_idx = static_cast<int>(dl->vtx_current_idx);
    ImDrawVert* vtx = dl->vtx_write_ptr;
    std::uint32_t* idx = dl->idx_write_ptr;
    std::uint32_t white_col = col | 0x00FFFFFFu;

    float cur_x = x;
    while (s < text_end) {
        unsigned char c = static_cast<unsigned char>(*s);
        if (c == '\n') {
            y += line_h;
            cur_x = x;
            ++s;
            if (y > clip_rect[3]) {
                break;
            }
            continue;
        }
        if (c == '\r') {
            ++s;
            continue;
        }
        ++s;

        const ImFontGlyph* glyph = font->fallback_glyph;
        if (c < static_cast<unsigned int>(font->index_lookup_size)) {
            std::uint16_t gi = font->index_lookup[c];
            if (gi != 0xFFFFu) {
                glyph = &font->glyphs[gi];
            }
        }
        if (glyph == nullptr) {
            continue;
        }

        float adv = glyph->advance_x * scale;
        if ((glyph->colored_visible & 2u) != 0) {
            float x1 = cur_x + glyph->x0 * scale;
            float y1 = y + glyph->y0 * scale;
            float x2 = cur_x + glyph->x1 * scale;
            float y2 = y + glyph->y1 * scale;
            if (x1 <= clip_rect[2] && x2 >= clip_rect[0]) {
                float u1 = glyph->u0;
                float v1 = glyph->v0;
                float u2 = glyph->u1;
                float v2 = glyph->v1;
                bool draw = true;
                if (cpu_fine_clip) {
                    if (x1 < clip_rect[0]) {
                        u1 += (1.0f - (x2 - clip_rect[0]) / (x2 - x1)) * (u2 - u1);
                        x1 = clip_rect[0];
                    }
                    if (y1 < clip_rect[1]) {
                        v1 += (1.0f - (y2 - clip_rect[1]) / (y2 - y1)) * (v2 - v1);
                        y1 = clip_rect[1];
                    }
                    if (x2 > clip_rect[2]) {
                        u2 = u1 + ((clip_rect[2] - x1) / (x2 - x1)) * (u2 - u1);
                        x2 = clip_rect[2];
                    }
                    if (y2 > clip_rect[3]) {
                        v2 = v1 + ((clip_rect[3] - y1) / (y2 - y1)) * (v2 - v1);
                        y2 = clip_rect[3];
                    }
                    draw = (y1 < y2);
                }
                if (draw && char_count > 0) {
                    std::uint32_t vc = (glyph->colored_visible & 1u) ? white_col : col;
                    idx[0] = static_cast<std::uint32_t>(vtx_idx);
                    idx[1] = static_cast<std::uint32_t>(vtx_idx + 1);
                    idx[2] = static_cast<std::uint32_t>(vtx_idx + 2);
                    idx[3] = static_cast<std::uint32_t>(vtx_idx);
                    idx[4] = static_cast<std::uint32_t>(vtx_idx + 2);
                    idx[5] = static_cast<std::uint32_t>(vtx_idx + 3);
                    vtx[0] = ImDrawVert{ { x1, y1 }, { u1, v1 }, vc };
                    vtx[1] = ImDrawVert{ { x2, y1 }, { u2, v1 }, vc };
                    vtx[2] = ImDrawVert{ { x2, y2 }, { u2, v2 }, vc };
                    vtx[3] = ImDrawVert{ { x1, y2 }, { u1, v2 }, vc };
                    vtx += 4;
                    idx += 6;
                    vtx_idx += 4;
                }
            }
        }
        cur_x += adv;
    }

    dl->vtx_count = static_cast<std::int32_t>(vtx - dl->vtx_buf);
    dl->idx_count = static_cast<std::int32_t>(idx - dl->idx_buf);
    dl->cmds[dl->cmd_count - 1].elem_count += static_cast<std::uint32_t>(dl->idx_count - idx_before);
    dl->vtx_write_ptr = vtx;
    dl->idx_write_ptr = idx;
    dl->vtx_current_idx = static_cast<std::uint32_t>(vtx_idx);
}

// 0x142004B60 (1023B) - ImGui::DragBehaviorT<unsigned int>
bool imgui_drag_behavior_u32(std::uint8_t* ctx, std::uint32_t data_type, std::uint32_t* v, float v_speed,
                             std::uint32_t v_min, std::uint32_t v_max, const char* format, std::uint32_t flags,
                             const ImGuiNavWheelHooks& hooks) {
    int axis = (flags >> 20) & 1u;
    bool is_log = (flags & 0x20u) != 0;
    bool is_float = (data_type - 8u <= 1u);

    if (v_speed == 0.0f && v_min < v_max) {
        float span = static_cast<float>(static_cast<std::int32_t>(v_max - v_min));
        if (span < FLT_MAX) {
            float default_speed = 0.0f;
            std::memcpy(&default_speed, ctx + 3206 * 4, sizeof(default_speed));
            v_speed = span * default_speed;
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
        float min_step = (prec < 0) ? 1.1754944e-38f : std::pow(10.0f, static_cast<float>(-prec));
        v_speed = std::max(min_step, v_speed);
    }

    float scaled = delta * v_speed;
    if (axis != 0) {
        scaled = -scaled;
    }
    if (is_log) {
        float span = static_cast<float>(static_cast<std::int32_t>(v_max - v_min));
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

    std::uint32_t old_val = *v;
    std::uint32_t next_val = old_val;
    float old_ratio = 0.0f;
    float log_scale = 0.0f;
    if (is_log) {
        int prec = is_float ? hooks.parse_format_precision(format, 3) : 1;
        log_scale = std::pow(0.1f, static_cast<float>(prec));
        old_ratio = hooks.scale_ratio_u32(static_cast<int>(data_type), old_val, v_min, v_max, true, log_scale, 0.0f);
        next_val = hooks.scale_value_u32(static_cast<int>(data_type), std::clamp(old_ratio + accum, 0.0f, 1.0f), v_min, v_max, true, log_scale, 0.0f);
    } else {
        next_val = static_cast<std::uint32_t>(static_cast<std::int32_t>(old_val) + static_cast<std::int32_t>(accum));
    }

    if ((flags & 0x40u) == 0) {
        next_val = hooks.round_u32(format, static_cast<int>(data_type), next_val);
    }
    ctx[12817] = 0;
    float used = is_log
        ? (hooks.scale_ratio_u32(static_cast<int>(data_type), next_val, v_min, v_max, true, log_scale, 0.0f) - old_ratio)
        : static_cast<float>(static_cast<std::int32_t>(next_val - old_val));
    accum -= used;
    std::memcpy(ctx + 3205 * 4, &accum, sizeof(accum));

    if (next_val == old_val) {
        return false;
    }
    if (v_min < v_max) {
        if (next_val < v_min || (next_val > old_val && scaled < 0.0f && !is_float)) {
            next_val = v_min;
        } else if (next_val > v_max || (next_val < old_val && scaled > 0.0f && !is_float)) {
            next_val = v_max;
        }
    }
    if (next_val == old_val) {
        return false;
    }
    *v = next_val;
    return true;
}

} // namespace

} // namespace wow::ui
