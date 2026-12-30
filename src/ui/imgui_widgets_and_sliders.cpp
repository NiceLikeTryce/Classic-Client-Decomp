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

struct ImRect {
    float min_x;
    float min_y;
    float max_x;
    float max_y;
};
static_assert(sizeof(ImRect) == 16, "ImRect size mismatch");

struct ImVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(ImVec4) == 16, "ImVec4 size mismatch");

struct ImFontGlyph {
    std::uint8_t pad0[0x08];
    float x0;
    float y0;
    float x1;
    float advance_x;
};

struct ImFont {
    std::uint8_t pad0[0x14];
    float font_size;            // +0x14
    std::uint8_t pad18[0x3C];
    std::uint16_t ellipsis_char;// +0x54
};
static_assert(offsetof(ImFont, font_size) == 0x14, "ImFont::font_size offset");
static_assert(offsetof(ImFont, ellipsis_char) == 0x54, "ImFont::ellipsis_char offset");

struct ImDrawList {
    std::uint8_t pad0[0x38];
    struct Data {
        ImFont* font;
        float font_size;
    }* data;
};

struct ImGuiWindow {
    std::uint8_t pad0[0xD1];
    std::uint8_t dc_current_line_dirty; // +0xD1
    std::uint16_t padD2;
    std::uint8_t skip_items;            // +0xD4
    std::uint8_t padD5[0x43];
    ImVec2 cursor_pos;                  // +0x118
    std::uint8_t pad120[0x150];
    ImRect clip_rect;                   // +0x270 (624)
    std::uint8_t pad280[0xA8];
    ImDrawList* draw_list;              // +0x328 (808)
    std::uint8_t pad330[0x50];
    std::int32_t tree_depth;            // +0x380 - adjusted via helper
};
static_assert(offsetof(ImGuiWindow, cursor_pos) == 0x118, "win cursor_pos offset");
static_assert(offsetof(ImGuiWindow, clip_rect) == 0x270, "win clip_rect offset");
static_assert(offsetof(ImGuiWindow, draw_list) == 0x328, "win draw_list offset");

struct ImGuiWidgetHooks {
    std::uint32_t (*get_id)(ImGuiWindow*, const char*, const char*);
    void (*item_size)(const ImVec2*);
    bool (*item_add)(const ImRect*, std::uint32_t, const ImRect*, std::uint32_t);
    bool (*button_behavior)(const ImRect*, std::uint32_t, bool*, bool*, std::uint32_t);
    std::uint32_t (*get_color_u32)(std::uint32_t);
    void (*render_nav_highlight)(const ImRect*, std::uint32_t, std::uint32_t);
    void (*render_frame)(ImVec2, ImVec2, std::uint32_t, bool, float);
    void (*render_arrow)(ImDrawList*, ImVec2, std::uint32_t, std::uint32_t, float);
    void (*add_circle_filled)(ImDrawList*, const ImVec2*, float, std::uint32_t, int);
    void (*add_line)(ImDrawList*, const ImVec2*, const ImVec2*, std::uint32_t, float);
    int (*parse_format_precision)(const char*, int);
    ImVec2 (*get_nav_dir)(int, int, int, int);
    void (*clear_active_id)();
    float (*scale_ratio_f32)(int, float, float, float, bool, float, float);
    float (*scale_value_f32)(int, float, float, float, bool, float, float);
    float (*round_f32)(const char*, int, float);
    float (*scale_ratio_u32)(int, std::uint32_t, std::uint32_t, std::uint32_t, bool, float, float);
    std::uint32_t (*scale_value_u32)(int, float, std::uint32_t, std::uint32_t, bool, float, float);
    std::uint32_t (*round_u32)(const char*, int, std::uint32_t);
    ImVec2 (*calc_text_size)(ImFont*, float, float, float, const char*, const char*, const char**);
    const ImFontGlyph* (*find_glyph)(ImFont*, std::uint16_t);
    int (*utf8_from_str)(std::uint32_t*, const char*, const char*);
    void (*render_char)(ImFont*, ImDrawList*, float, ImVec2, std::uint32_t, std::uint16_t);
    void (*render_text_clipped_inner)(ImVec2, ImVec2, std::uint32_t, bool, float);
    void (*log_text)(const char*, ...);
    void (*log_range)(const char*, const char*);
};

static ImRect get_win_clip(const std::uint8_t* win) {
    ImRect r{};
    std::memcpy(&r, win + 624, sizeof(r));
    return r;
}

static ImDrawList* get_win_dl(const std::uint8_t* win) {
    ImDrawList* dl = nullptr;
    std::memcpy(&dl, win + 808, sizeof(dl));
    return dl;
}

static ImVec2 get_win_cursor(const std::uint8_t* win) {
    ImVec2 p{};
    std::memcpy(&p, win + 280, sizeof(p));
    return p;
}

// 0x14200B9F0 (1888B) - ImGui::ArrowButtonEx
bool imgui_arrow_button_ex(std::uint8_t* ctx, const char* str_id, std::uint32_t dir, ImVec2 size_arg, std::uint32_t flags, const ImGuiWidgetHooks& hooks) {
    std::uint8_t* win = nullptr;
    std::memcpy(&win, ctx + 931 * 8, sizeof(win));
    win[209] = 1;
    if (win[212] != 0) {
        return false;
    }

    std::uint32_t id = hooks.get_id(reinterpret_cast<ImGuiWindow*>(win), str_id, nullptr);
    ImVec2 cur = get_win_cursor(win);
    ImRect bb{ cur.x, cur.y, cur.x + size_arg.x, cur.y + size_arg.y };
    hooks.item_size(&size_arg);
    if (!hooks.item_add(&bb, id, nullptr, 0)) {
        return false;
    }

    std::uint32_t item_flags = 0;
    std::memcpy(&item_flags, ctx + 1877 * 4, sizeof(item_flags));
    std::uint32_t btn_flags = (item_flags & 2u) ? (flags | 0x400u) : flags;
    bool hovered = false;
    bool held = false;
    bool pressed = hooks.button_behavior(&bb, id, &hovered, &held, btn_flags);

    std::uint32_t bg_idx = (hovered && held) ? 23u : (hovered ? 22u : 21u);
    std::uint32_t bg_col = hooks.get_color_u32(bg_idx);
    std::uint32_t text_col = hooks.get_color_u32(0u);
    float frame_rounding = 0.0f;
    std::memcpy(&frame_rounding, ctx + 1438 * 4, sizeof(frame_rounding));
    hooks.render_nav_highlight(&bb, id, 1u);
    hooks.render_frame(ImVec2{ bb.min_x, bb.min_y }, ImVec2{ bb.max_x, bb.max_y }, bg_col, true, frame_rounding);

    float font_size = 0.0f;
    std::memcpy(&font_size, ctx + 1696 * 4, sizeof(font_size));
    ImVec2 arrow_pos{
        bb.min_x + std::max((size_arg.x - font_size) * 0.5f, 0.0f),
        bb.min_y + std::max((size_arg.y - font_size) * 0.5f, 0.0f)
    };
    hooks.render_arrow(get_win_dl(win), arrow_pos, text_col, dir, 1.0f);
    return pressed;
}

// 0x14200ECC2 (1476B) - ImGui::CloseButton
bool imgui_close_button(std::uint8_t* ctx, std::uint32_t id, ImVec2 pos, const ImGuiWidgetHooks& hooks) {
    std::uint8_t* win = nullptr;
    std::memcpy(&win, ctx + 931 * 8, sizeof(win));
    float font_size = 0.0f;
    float pad_x = 0.0f;
    float pad_y = 0.0f;
    std::memcpy(&font_size, ctx + 1696 * 4, sizeof(font_size));
    std::memcpy(&pad_x, ctx + 1436 * 4, sizeof(pad_x));
    std::memcpy(&pad_y, ctx + 1437 * 4, sizeof(pad_y));

    ImRect bb{ pos.x, pos.y, pos.x + font_size + pad_x * 2.0f, pos.y + font_size + pad_y * 2.0f };
    ImRect clip = get_win_clip(win);
    float bb_area = (bb.max_y - bb.min_y) * (bb.max_x - bb.min_x);
    float clip_area = (clip.max_y - clip.min_y) * (clip.max_x - clip.min_x);
    if (clip_area / bb_area < 1.5f) {
        float exp_x = static_cast<float>(static_cast<int>((bb.max_x - bb.min_x) * -0.25f));
        float exp_y = static_cast<float>(static_cast<int>((bb.max_y - bb.min_y) * -0.25f));
        bb.min_x -= exp_x;
        bb.max_x += exp_x;
        bb.min_y -= exp_y;
        bb.max_y += exp_y;
    }

    bool visible = hooks.item_add(&bb, id, nullptr, 0);
    bool hovered = false;
    bool held = false;
    bool pressed = hooks.button_behavior(&bb, id, &hovered, &held, 0);
    if (!visible) {
        return pressed;
    }

    std::uint32_t bg_col = hooks.get_color_u32(held ? 23u : 22u);
    ImVec2 center{ (bb.min_x + bb.max_x) * 0.5f, (bb.min_y + bb.max_y) * 0.5f };
    ImDrawList* dl = get_win_dl(win);
    if (hovered) {
        hooks.add_circle_filled(dl, &center, std::max(font_size * 0.5f, 4.0f), bg_col, 12);
    }

    float cross_ext = (font_size * 0.35355f) - 1.0f;
    std::uint32_t text_col = hooks.get_color_u32(0u);
    center.x -= 0.5f;
    center.y -= 0.5f;
    ImVec2 a{ center.x - cross_ext, center.y - cross_ext };
    ImVec2 b{ center.x + cross_ext, center.y + cross_ext };
    hooks.add_line(dl, &b, &a, text_col, 1.0f);
    a.y = center.y + cross_ext;
    b.y = center.y - cross_ext;
    hooks.add_line(dl, &b, &a, text_col, 1.0f);
    return pressed;
}

// 0x142009DE0 (1634B) - ImGui::SliderBehaviorT<float>
bool imgui_slider_behavior_f32(std::uint8_t* ctx, const float* bb, std::uint32_t id, std::int32_t data_type,
                               float* value, float v_min, float v_max, const char* format, std::uint32_t flags,
                               float* out_grab_bb, const ImGuiWidgetHooks& hooks) {
    int axis = (flags >> 20) & 1u;
    bool is_log = (flags & 0x20u) != 0;
    bool is_float = (data_type == 8 || data_type == 9);

    float grab_sz = 0.0f;
    float grab_pad = 0.0f;
    std::memcpy(&grab_sz, ctx + 1452 * 4, sizeof(grab_sz));
    std::memcpy(&grab_pad, ctx + 1455 * 4, sizeof(grab_pad));

    float slider_sz = (bb[axis + 2] - bb[axis]) - 4.0f;
    float v_range = (v_min >= v_max) ? (v_min - v_max) : (v_max - v_min);
    if (!is_float && v_range >= 0.0f) {
        grab_sz = std::max(slider_sz / (v_range + 1.0f), grab_sz);
    }
    grab_sz = std::min(slider_sz, grab_sz);
    float slider_usable_sz = slider_sz - grab_sz;
    float half_grab = grab_sz * 0.5f;
    float grab_min = bb[axis] + 2.0f + half_grab;
    float grab_max = bb[axis + 2] - 2.0f - half_grab;

    float log_zero_deadzone = 0.0f;
    float log_scale = 0.0f;
    if (is_log) {
        int prec = is_float ? hooks.parse_format_precision(format, 3) : 1;
        log_scale = std::pow(0.1f, static_cast<float>(prec));
        log_zero_deadzone = (grab_pad * 0.5f) / std::max(slider_usable_sz, 1.0f);
    }

    bool changed = false;
    std::uint32_t active_id = 0;
    std::memcpy(&active_id, ctx + 1883 * 4, sizeof(active_id));
    if (active_id == id) {
        std::int32_t input_src = 0;
        std::memcpy(&input_src, ctx + 1896 * 4, sizeof(input_src));
        if (input_src == 1) {
            if (ctx[296] == 0) {
                hooks.clear_active_id();
            } else {
                float mouse_pos = 0.0f;
                std::memcpy(&mouse_pos, ctx + (axis + 72) * 4, sizeof(mouse_pos));
                float t = (slider_usable_sz > 0.0f) ? std::clamp((mouse_pos - grab_min) / slider_usable_sz, 0.0f, 1.0f) : 0.0f;
                if (axis != 0) {
                    t = 1.0f - t;
                }
                float next_val = hooks.scale_value_f32(data_type, t, v_min, v_max, is_log, log_scale, log_zero_deadzone);
                if ((flags & 0x40u) == 0) {
                    next_val = hooks.round_f32(format, data_type, next_val);
                }
                if (next_val != *value) {
                    *value = next_val;
                    changed = true;
                }
            }
        } else if (input_src == 4) {
            if (ctx[7544] != 0) {
                float zero = 0.0f;
                std::memcpy(ctx + 3203 * 4, &zero, sizeof(zero));
                ctx[12816] = 0;
            }
            ImVec2 delta = hooks.get_nav_dir(3, 5, 0, 0);
            float step = axis ? -delta.y : delta.x;
            float accum = 0.0f;
            std::memcpy(&accum, ctx + 3203 * 4, sizeof(accum));
            if (step != 0.0f) {
                float speed = 0.01f * step;
                float slow = 0.0f;
                float fast = 0.0f;
                std::memcpy(&slow, ctx + 222 * 4, sizeof(slow));
                std::memcpy(&fast, ctx + 223 * 4, sizeof(fast));
                if (!is_float || hooks.parse_format_precision(format, 3) <= 0) {
                    if ((v_range < -100.0f || v_range > 100.0f) && slow <= 0.0f) {
                        speed = step * 0.01f;
                    } else {
                        speed = (step >= 0.0f ? 1.0f : -1.0f) / v_range;
                    }
                } else if (slow > 0.0f) {
                    speed *= 0.1f;
                }
                if (fast > 0.0f) {
                    speed *= 10.0f;
                }
                accum += speed;
                std::memcpy(ctx + 3203 * 4, &accum, sizeof(accum));
                ctx[12816] = 1;
            }
            std::uint32_t deactivate_id = 0;
            std::memcpy(&deactivate_id, ctx + 2012 * 4, sizeof(deactivate_id));
            if (deactivate_id == id && ctx[7544] == 0) {
                hooks.clear_active_id();
            } else if (ctx[12816] != 0) {
                float cur_t = hooks.scale_ratio_f32(data_type, *value, v_min, v_max, is_log, log_scale, log_zero_deadzone);
                bool at_bound = (cur_t >= 1.0f && accum > 0.0f) || (cur_t <= 0.0f && accum < 0.0f);
                if (at_bound) {
                    float zero = 0.0f;
                    std::memcpy(ctx + 3203 * 4, &zero, sizeof(zero));
                    ctx[12816] = 0;
                } else {
                    float cand = hooks.scale_value_f32(data_type, std::clamp(cur_t + accum, 0.0f, 1.0f), v_min, v_max, is_log, log_scale, log_zero_deadzone);
                    if ((flags & 0x40u) == 0) {
                        cand = hooks.round_f32(format, data_type, cand);
                    }
                    float applied = hooks.scale_ratio_f32(data_type, cand, v_min, v_max, is_log, log_scale, log_zero_deadzone) - cur_t;
                    float used = (accum <= 0.0f) ? std::max(applied, accum) : std::min(applied, accum);
                    accum -= used;
                    std::memcpy(ctx + 3203 * 4, &accum, sizeof(accum));
                    ctx[12816] = 0;
                    if (cand != *value) {
                        *value = cand;
                        changed = true;
                    }
                }
            }
        }
    }

    if (slider_sz >= 1.0f) {
        float t = hooks.scale_ratio_f32(data_type, *value, v_min, v_max, is_log, log_scale, log_zero_deadzone);
        if (axis != 0) {
            t = 1.0f - t;
        }
        float center = grab_min + (grab_max - grab_min) * t;
        if (axis != 0) {
            out_grab_bb[0] = bb[0] + 2.0f;
            out_grab_bb[1] = center - half_grab;
            out_grab_bb[2] = bb[2] - 2.0f;
            out_grab_bb[3] = center + half_grab;
        } else {
            out_grab_bb[0] = center - half_grab;
            out_grab_bb[1] = bb[1] + 2.0f;
            out_grab_bb[2] = center + half_grab;
            out_grab_bb[3] = bb[3] - 2.0f;
        }
    } else {
        out_grab_bb[0] = bb[0];
        out_grab_bb[1] = bb[1];
        out_grab_bb[2] = bb[0];
        out_grab_bb[3] = bb[1];
    }
    return changed;
}

// 0x1420097A5 (1301B) - ImGui::SliderBehaviorT<unsigned int>
bool imgui_slider_behavior_u32(std::uint8_t* ctx, const float* bb, std::uint32_t id, std::uint32_t data_type,
                               std::uint32_t* value, std::uint32_t v_min, std::uint32_t v_max, const char* format,
                               std::uint32_t flags, float* out_grab_bb, const ImGuiWidgetHooks& hooks) {
    int axis = (flags >> 20) & 1u;
    bool is_log = (flags & 0x20u) != 0;
    bool is_float = (data_type - 8u <= 1u);

    float grab_sz = 0.0f;
    float grab_pad = 0.0f;
    std::memcpy(&grab_sz, ctx + 1452 * 4, sizeof(grab_sz));
    std::memcpy(&grab_pad, ctx + 1455 * 4, sizeof(grab_pad));

    float slider_sz = (bb[axis + 2] - bb[axis]) - 4.0f;
    std::int32_t v_range = (v_min >= v_max) ? static_cast<std::int32_t>(v_min - v_max) : static_cast<std::int32_t>(v_max - v_min);
    if (!is_float && v_range >= 0) {
        grab_sz = std::max(slider_sz / static_cast<float>(v_range + 1), grab_sz);
    }
    grab_sz = std::min(slider_sz, grab_sz);
    float slider_usable_sz = slider_sz - grab_sz;
    float half_grab = grab_sz * 0.5f;
    float grab_min = bb[axis] + 2.0f + half_grab;
    float grab_max = bb[axis + 2] - 2.0f - half_grab;

    float log_zero_deadzone = 0.0f;
    float log_scale = 0.0f;
    if (is_log) {
        int prec = is_float ? hooks.parse_format_precision(format, 3) : 1;
        log_scale = std::pow(0.1f, static_cast<float>(prec));
        log_zero_deadzone = (grab_pad * 0.5f) / std::max(slider_usable_sz, 1.0f);
    }

    bool changed = false;
    std::uint32_t active_id = 0;
    std::memcpy(&active_id, ctx + 1883 * 4, sizeof(active_id));
    if (active_id == id) {
        std::int32_t input_src = 0;
        std::memcpy(&input_src, ctx + 1896 * 4, sizeof(input_src));
        if (input_src == 1) {
            if (ctx[296] == 0) {
                hooks.clear_active_id();
            } else {
                float mouse_pos = 0.0f;
                std::memcpy(&mouse_pos, ctx + (axis + 72) * 4, sizeof(mouse_pos));
                float t = (slider_usable_sz > 0.0f) ? std::clamp((mouse_pos - grab_min) / slider_usable_sz, 0.0f, 1.0f) : 0.0f;
                if (axis != 0) {
                    t = 1.0f - t;
                }
                std::uint32_t next_val = hooks.scale_value_u32(static_cast<int>(data_type), t, v_min, v_max, is_log, log_scale, log_zero_deadzone);
                if ((flags & 0x40u) == 0) {
                    next_val = hooks.round_u32(format, static_cast<int>(data_type), next_val);
                }
                if (next_val != *value) {
                    *value = next_val;
                    changed = true;
                }
            }
        } else if (input_src == 4) {
            if (ctx[7544] != 0) {
                float zero = 0.0f;
                std::memcpy(ctx + 3203 * 4, &zero, sizeof(zero));
                ctx[12816] = 0;
            }
            ImVec2 delta = hooks.get_nav_dir(3, 5, 0, 0);
            float step = axis ? -delta.y : delta.x;
            float accum = 0.0f;
            std::memcpy(&accum, ctx + 3203 * 4, sizeof(accum));
            if (step != 0.0f) {
                float rf = static_cast<float>(v_range);
                float slow = 0.0f;
                float fast = 0.0f;
                std::memcpy(&slow, ctx + 222 * 4, sizeof(slow));
                std::memcpy(&fast, ctx + 223 * 4, sizeof(fast));
                float speed = (!is_float || hooks.parse_format_precision(format, 3) <= 0)
                    ? (((rf < -100.0f || rf > 100.0f) && slow <= 0.0f) ? step * 0.01f : (step >= 0.0f ? 1.0f : -1.0f) / rf)
                    : (slow > 0.0f ? step * 0.001f : step * 0.01f);
                if (fast > 0.0f) {
                    speed *= 10.0f;
                }
                accum += speed;
                std::memcpy(ctx + 3203 * 4, &accum, sizeof(accum));
                ctx[12816] = 1;
            }
            std::uint32_t deactivate_id = 0;
            std::memcpy(&deactivate_id, ctx + 2012 * 4, sizeof(deactivate_id));
            if (deactivate_id == id && ctx[7544] == 0) {
                hooks.clear_active_id();
            } else if (ctx[12816] != 0) {
                float cur_t = hooks.scale_ratio_u32(static_cast<int>(data_type), *value, v_min, v_max, is_log, log_scale, log_zero_deadzone);
                bool at_bound = (cur_t >= 1.0f && accum > 0.0f) || (cur_t <= 0.0f && accum < 0.0f);
                if (at_bound) {
                    float zero = 0.0f;
                    std::memcpy(ctx + 3203 * 4, &zero, sizeof(zero));
                    ctx[12816] = 0;
                } else {
                    std::uint32_t cand = hooks.scale_value_u32(static_cast<int>(data_type), std::clamp(cur_t + accum, 0.0f, 1.0f), v_min, v_max, is_log, log_scale, log_zero_deadzone);
                    if ((flags & 0x40u) == 0) {
                        cand = hooks.round_u32(format, static_cast<int>(data_type), cand);
                    }
                    float applied = hooks.scale_ratio_u32(static_cast<int>(data_type), cand, v_min, v_max, is_log, log_scale, log_zero_deadzone) - cur_t;
                    float used = (accum <= 0.0f) ? std::max(applied, accum) : std::min(applied, accum);
                    accum -= used;
                    std::memcpy(ctx + 3203 * 4, &accum, sizeof(accum));
                    ctx[12816] = 0;
                    if (cand != *value) {
                        *value = cand;
                        changed = true;
                    }
                }
            }
        }
    }

    if (slider_sz >= 1.0f) {
        float t = hooks.scale_ratio_u32(static_cast<int>(data_type), *value, v_min, v_max, is_log, log_scale, log_zero_deadzone);
        if (axis != 0) {
            t = 1.0f - t;
        }
        float center = grab_min + (grab_max - grab_min) * t;
        if (axis != 0) {
            out_grab_bb[0] = bb[0] + 2.0f;
            out_grab_bb[1] = center - half_grab;
            out_grab_bb[2] = bb[2] - 2.0f;
            out_grab_bb[3] = center + half_grab;
        } else {
            out_grab_bb[0] = center - half_grab;
            out_grab_bb[1] = bb[1] + 2.0f;
            out_grab_bb[2] = center + half_grab;
            out_grab_bb[3] = bb[3] - 2.0f;
        }
    } else {
        out_grab_bb[0] = bb[0];
        out_grab_bb[1] = bb[1];
        out_grab_bb[2] = bb[0];
        out_grab_bb[3] = bb[1];
    }
    return changed;
}

static std::uint32_t color_f4_to_u32(const ImVec4& c, float alpha_mul) {
    auto ch = [](float v) -> std::uint32_t {
        float cl = std::clamp(v, 0.0f, 1.0f);
        return static_cast<std::uint32_t>(static_cast<int>(cl * 255.0f + 0.5f));
    };
    return ch(c.x) | (ch(c.y) << 8) | (ch(c.z) << 16) | (ch(c.w * alpha_mul) << 24);
}

// 0x141FF799F (1548B) - ImGui::RenderTextEllipsis
void imgui_render_text_ellipsis(std::uint8_t* ctx, ImDrawList* dl, const ImVec2* pos_min, const ImVec2* pos_max,
                                float ellipsis_max_x, const char* text, const char* text_end, const ImVec2* text_size_opt,
                                const ImGuiWidgetHooks& hooks) {
    if (text_end == nullptr) {
        text_end = text;
        while (*text_end != '\0' && !(text_end[0] == '#' && text_end[1] == '#')) {
            ++text_end;
        }
    }

    ImFont* cur_font = nullptr;
    float font_size = 0.0f;
    std::memcpy(&cur_font, ctx + 847 * 8, sizeof(cur_font));
    std::memcpy(&font_size, ctx + 1696 * 4, sizeof(font_size));

    ImVec2 text_size{};
    if (text_size_opt != nullptr) {
        text_size = *text_size_opt;
    } else if (text == text_end) {
        text_size = ImVec2{ 0.0f, font_size };
    } else {
        text_size = hooks.calc_text_size(cur_font, font_size, 0.0f, 0.0f, text, text_end, nullptr);
        text_size.x = static_cast<float>(static_cast<int>(text_size.x + 0.99999f));
    }

    float avail_w = pos_max->x - pos_min->x;
    if (text_size.x <= avail_w) {
        hooks.render_text_clipped_inner(*pos_min, *pos_max, 0u, false, 0.0f);
    } else {
        ImFont* font = dl->data->font;
        std::uint16_t ellipsis_ch = font->ellipsis_char;
        int dot_count = 1;
        float dot_adv = 0.0f;
        float ellipsis_w = 0.0f;
        if (ellipsis_ch == 0xFFFFu) {
            ellipsis_ch = '.';
            const ImFontGlyph* g = hooks.find_glyph(font, '.');
            float dot_spacing = dl->data->font_size / font->font_size;
            dot_adv = (g->x1 - g->x0) + dot_spacing;
            ellipsis_w = dot_adv * 3.0f - dot_spacing;
            dot_count = 3;
        } else {
            dot_adv = hooks.find_glyph(font, ellipsis_ch)->advance_x;
            ellipsis_w = dot_adv;
        }

        const char* cut = text;
        ImVec2 fit = hooks.calc_text_size(font, dl->data->font_size, 0.0f, 0.0f, text, text_end, &cut);
        if (cut == text && cut < text_end) {
            std::uint32_t cp = 0;
            int step = hooks.utf8_from_str(&cp, text, text_end);
            cut = text + step;
            fit = hooks.calc_text_size(font, dl->data->font_size, 0.0f, 0.0f, text, cut, nullptr);
        }
        while (cut > text && (cut[-1] == ' ' || cut[-1] == '\t')) {
            --cut;
            ImVec2 ch_sz = hooks.calc_text_size(font, dl->data->font_size, 0.0f, 0.0f, cut, cut + 1, nullptr);
            fit.x -= ch_sz.x;
        }

        hooks.render_text_clipped_inner(*pos_min, *pos_max, 0u, false, 0.0f);
        float draw_x = pos_min->x + fit.x;
        if (draw_x + ellipsis_w <= ellipsis_max_x) {
            ImVec4 text_col{};
            float alpha = 1.0f;
            std::memcpy(&text_col, ctx + 368 * 16, sizeof(text_col));
            std::memcpy(&alpha, ctx + 1422 * 4, sizeof(alpha));
            std::uint32_t col_u32 = color_f4_to_u32(text_col, alpha);
            for (int i = 0; i < dot_count; ++i) {
                hooks.render_char(font, dl, dl->data->font_size, ImVec2{ draw_x, pos_min->y }, col_u32, ellipsis_ch);
                draw_x += dot_adv;
            }
        }
    }

    if (ctx[13052] != 0) {
        const char* prefix = nullptr;
        const char* suffix = nullptr;
        std::memcpy(&prefix, ctx + 1636 * 8, sizeof(prefix));
        std::memcpy(&suffix, ctx + 1637 * 8, sizeof(suffix));
        std::memset(ctx + 1636 * 8, 0, sizeof(const char*) * 2);

        float item_spacing_y = 0.0f;
        float log_line_y = 0.0f;
        std::memcpy(&item_spacing_y, ctx + 1437 * 4, sizeof(item_spacing_y));
        std::memcpy(&log_line_y, ctx + 3276 * 4, sizeof(log_line_y));
        float prev_end = log_line_y + item_spacing_y;
        std::memcpy(ctx + 3276 * 4, &pos_min->y, sizeof(float));
        if (pos_min->y > prev_end + 1.0f) {
            hooks.log_text("\r\n");
            ctx[13108] = 1;
        }
        if (prefix != nullptr) {
            hooks.log_range(prefix, prefix + std::strlen(prefix));
        }

        const char* p = text;
        while (p < text_end) {
            const char* nl = static_cast<const char*>(std::memchr(p, '\n', static_cast<std::size_t>(text_end - p)));
            const char* seg_end = (nl != nullptr) ? nl : text_end;
            if (p == seg_end && seg_end == text_end) {
                break;
            }
            hooks.log_text("%*s%.*s", ctx[13108] ? 4 : 1, "", static_cast<int>(seg_end - p), p);
            ctx[13108] = 0;
            if (seg_end < text_end && *seg_end == '\n') {
                hooks.log_text("\r\n");
                ctx[13108] = 1;
            }
            if (seg_end == text_end) {
                break;
            }
            p = seg_end + 1;
        }
        if (suffix != nullptr) {
            hooks.log_range(suffix, suffix + std::strlen(suffix));
        }
    }
}

} // namespace

} // namespace wow::ui
