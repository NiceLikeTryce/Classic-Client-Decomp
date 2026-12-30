#include "wow/ui.h"
#include <algorithm>
#include <cfloat>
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

struct ImGuiDragColorHooks {
    void (*clear_active_id)();
    bool (*drag_i32)(int, void*, float, std::int32_t, std::int32_t, const char*, std::uint32_t);
    bool (*drag_u32)(int, void*, float, std::uint32_t, std::uint32_t, const char*, std::uint32_t);
    bool (*drag_i64)(int, void*, float, std::int64_t, std::int64_t, const char*, std::uint32_t);
    bool (*drag_u64)(int, void*, float, std::uint64_t, std::uint64_t, const char*, std::uint32_t);
    bool (*drag_f32)(int, void*, float, float, float, const char*, std::uint32_t);
    bool (*drag_f64)(int, void*, float, double, double, const char*, std::uint32_t);
    std::uint32_t (*get_id)(void*, const char*, const char*);
    float (*get_frame_height)();
    void (*item_size)(const ImRect*, float);
    bool (*item_add)(const ImRect*, std::uint32_t, const ImRect*, std::uint32_t);
    bool (*button_behavior)(const ImRect*, std::uint32_t, bool*, bool*, std::uint32_t);
    void (*hsv_to_rgb)(float, float, float, float*, float*, float*);
    std::uint32_t (*pack_color)(const ImVec4*);
    std::uint32_t (*get_col_u32)(std::uint32_t);
    void (*render_checkerboard)(void*, ImVec2, ImVec2, std::uint32_t, float, ImVec2, float, int);
    void (*add_rect_filled)(void*, const ImVec2*, const ImVec2*, std::uint32_t, float, int);
    void (*render_nav_hl)(const ImRect*, std::uint32_t, std::uint32_t);
    void (*add_rect)(void*, const ImVec2*, const ImVec2*, std::uint32_t, float, int, float);
    void (*render_frame_border)(ImVec2, ImVec2, float);
    bool (*begin_drag_source)(std::uint32_t);
    void (*set_drag_payload)(const char*, const void*, std::size_t, std::uint32_t);
    void (*color_button_preview)(const char*, const ImVec4*, std::uint32_t, ImVec2);
    void (*same_line)();
    void (*text_unfmt)(const char*);
    void (*end_drag_source)();
    void (*color_tooltip)(const char*, const ImVec4*, std::uint32_t);
};

template <typename T>
static inline T rd(const void* base, std::size_t off) {
    T v{};
    std::memcpy(&v, static_cast<const std::uint8_t*>(base) + off, sizeof(T));
    return v;
}

// 0x142013A58 (524B) - ImGui::DragBehavior
bool imgui_drag_behavior(std::uint8_t* ctx, std::uint32_t id, std::int32_t data_type,
                         void* v, float v_speed, const void* p_min, const void* p_max,
                         const char* format, std::uint32_t flags, const ImGuiDragColorHooks& hooks) {
    if (rd<std::uint32_t>(ctx, 1883 * 4) == id) {
        std::int32_t src = rd<std::int32_t>(ctx, 1896 * 4);
        if ((src == 1 && ctx[296] == 0)
            || (src == 4 && rd<std::uint32_t>(ctx, 2012 * 4) == id && ctx[7544] == 0)) {
            hooks.clear_active_id();
        }
    }
    if (rd<std::uint32_t>(ctx, 1883 * 4) != id
        || (static_cast<std::int8_t>(ctx[7508]) < 0)
        || (flags & 0x00200000u) != 0) {
        return false;
    }

    switch (data_type) {
    case 0: {
        std::int32_t tmp = *static_cast<const std::int8_t*>(v);
        std::int32_t lo = p_min ? *static_cast<const std::int8_t*>(p_min) : -128;
        std::int32_t hi = p_max ? *static_cast<const std::int8_t*>(p_max) : 127;
        bool chg = hooks.drag_i32(4, &tmp, v_speed, lo, hi, format, flags);
        if (chg) *static_cast<std::int8_t*>(v) = static_cast<std::int8_t>(tmp);
        return chg;
    }
    case 1: {
        std::uint32_t tmp = *static_cast<const std::uint8_t*>(v);
        std::uint32_t lo = p_min ? *static_cast<const std::uint8_t*>(p_min) : 0u;
        std::uint32_t hi = p_max ? *static_cast<const std::uint8_t*>(p_max) : 255u;
        bool chg = hooks.drag_u32(5, &tmp, v_speed, lo, hi, format, flags);
        if (chg) *static_cast<std::uint8_t*>(v) = static_cast<std::uint8_t>(tmp);
        return chg;
    }
    case 2: {
        std::int32_t tmp = *static_cast<const std::int16_t*>(v);
        std::int32_t lo = p_min ? *static_cast<const std::int16_t*>(p_min) : -32768;
        std::int32_t hi = p_max ? *static_cast<const std::int16_t*>(p_max) : 32767;
        bool chg = hooks.drag_i32(4, &tmp, v_speed, lo, hi, format, flags);
        if (chg) *static_cast<std::int16_t*>(v) = static_cast<std::int16_t>(tmp);
        return chg;
    }
    case 3: {
        std::uint32_t tmp = *static_cast<const std::uint16_t*>(v);
        std::uint32_t lo = p_min ? *static_cast<const std::uint16_t*>(p_min) : 0u;
        std::uint32_t hi = p_max ? *static_cast<const std::uint16_t*>(p_max) : 65535u;
        bool chg = hooks.drag_u32(5, &tmp, v_speed, lo, hi, format, flags);
        if (chg) *static_cast<std::uint16_t*>(v) = static_cast<std::uint16_t>(tmp);
        return chg;
    }
    case 4:
        return hooks.drag_i32(4, v, v_speed,
            p_min ? *static_cast<const std::int32_t*>(p_min) : static_cast<std::int32_t>(0x80000000u),
            p_max ? *static_cast<const std::int32_t*>(p_max) : 0x7FFFFFFF, format, flags);
    case 5:
        return hooks.drag_u32(5, v, v_speed,
            p_min ? *static_cast<const std::uint32_t*>(p_min) : 0u,
            p_max ? *static_cast<const std::uint32_t*>(p_max) : 0xFFFFFFFFu, format, flags);
    case 6:
        return hooks.drag_i64(6, v, v_speed,
            p_min ? *static_cast<const std::int64_t*>(p_min) : 0LL,
            p_max ? *static_cast<const std::int64_t*>(p_max) : 0x7FFFFFFFFFFFFFFFLL, format, flags);
    case 7:
        return hooks.drag_u64(7, v, v_speed,
            p_min ? *static_cast<const std::uint64_t*>(p_min) : 0ULL,
            p_max ? *static_cast<const std::uint64_t*>(p_max) : 0xFFFFFFFFFFFFFFFFULL, format, flags);
    case 8:
        return hooks.drag_f32(8, v, v_speed,
            p_min ? *static_cast<const float*>(p_min) : -FLT_MAX,
            p_max ? *static_cast<const float*>(p_max) : FLT_MAX, format, flags);
    case 9:
        return hooks.drag_f64(9, v, v_speed,
            p_min ? *static_cast<const double*>(p_min) : -DBL_MAX,
            p_max ? *static_cast<const double*>(p_max) : DBL_MAX, format, flags);
    default:
        return false;
    }
}

// 0x14200F6C1 (522B) - ImGui::ColorButton
bool imgui_color_button(std::uint8_t* ctx, const char* desc_id, const ImVec4* col,
                        std::uint32_t flags, ImVec2 size_arg, const ImGuiDragColorHooks& hooks) {
    std::uint8_t* win = rd<std::uint8_t*>(ctx, 931 * 8);
    win[209] = 1;
    if (win[212] != 0) return false;

    std::uint32_t id = hooks.get_id(win, desc_id, nullptr);
    float def_sz = hooks.get_frame_height();
    ImVec2 sz{ size_arg.x == 0.0f ? def_sz : size_arg.x, size_arg.y == 0.0f ? def_sz : size_arg.y };
    ImVec2 pos = rd<ImVec2>(win, 280);
    ImRect bb{ pos.x, pos.y, pos.x + sz.x, pos.y + sz.y };
    hooks.item_size(&bb, 0.0f);
    if (!hooks.item_add(&bb, id, nullptr, 0)) return false;

    bool hovered = false;
    bool held = false;
    bool pressed = hooks.button_behavior(&bb, id, &hovered, &held, 0);

    std::uint32_t eff_flags = ((flags & 2u) != 0) ? (flags & 0xFFF9FFFFu) : flags;
    ImVec4 col_rgb = *col;
    if ((eff_flags & 0x10000000u) != 0) {
        hooks.hsv_to_rgb(col_rgb.x, col_rgb.y, col_rgb.z, &col_rgb.x, &col_rgb.y, &col_rgb.z);
    }
    ImVec4 col_no_alpha{ col_rgb.x, col_rgb.y, col_rgb.z, 1.0f };

    float grid_step = std::min(sz.x, sz.y) * 0.33444816f;
    float rounding = std::min(grid_step * 0.5f, rd<float>(ctx, 1438 * 4));
    bool no_border = (eff_flags & 0x400u) != 0;
    ImRect bb_inner = bb;
    float grid_off = 0.0f;
    if (!no_border) {
        bb_inner.min_x += 0.75f;
        bb_inner.min_y += 0.75f;
        bb_inner.max_x -= 0.75f;
        bb_inner.max_y -= 0.75f;
        grid_off = -0.75f;
    }

    void* dl = rd<void*>(win, 808);
    if ((eff_flags & 0x40000u) != 0 && col_rgb.w < 1.0f) {
        ImVec2 r_min{ bb_inner.min_x + grid_step, bb_inner.min_y };
        ImVec2 r_max{ bb_inner.max_x, bb_inner.max_y };
        hooks.render_checkerboard(dl, r_min, r_max, hooks.pack_color(&col_rgb), grid_step,
                                  ImVec2{ grid_off - grid_step, grid_off }, rounding, 160);
        ImVec2 mid{ static_cast<float>(static_cast<int>((bb_inner.min_x + bb_inner.max_x + 1.0f) * 0.5f)), bb_inner.max_y };
        ImVec2 left_min{ bb_inner.min_x, bb_inner.min_y };
        hooks.add_rect_filled(dl, &left_min, &mid, hooks.pack_color(&col_no_alpha), rounding, 80);
    } else {
        const ImVec4& show_col = ((eff_flags & 0x20000u) != 0) ? col_rgb : col_no_alpha;
        ImVec2 r_min{ bb_inner.min_x, bb_inner.min_y };
        ImVec2 r_max{ bb_inner.max_x, bb_inner.max_y };
        if (show_col.w >= 1.0f) {
            hooks.add_rect_filled(dl, &r_min, &r_max, hooks.pack_color(&show_col), rounding, 0);
        } else {
            hooks.render_checkerboard(dl, r_min, r_max, hooks.pack_color(&show_col), grid_step,
                                      ImVec2{ grid_off, grid_off }, rounding, 0);
        }
    }

    hooks.render_nav_hl(&bb, id, 1u);
    if (!no_border) {
        if (rd<float>(ctx, 1439 * 4) <= 0.0f) {
            ImVec2 b0{ bb.min_x, bb.min_y };
            ImVec2 b1{ bb.max_x, bb.max_y };
            hooks.add_rect(dl, &b0, &b1, hooks.get_col_u32(7u), rounding, 0, 1.0f);
        } else {
            hooks.render_frame_border(ImVec2{ bb.min_x, bb.min_y }, ImVec2{ bb.max_x, bb.max_y }, rounding);
        }
    }

    if (rd<std::uint32_t>(ctx, 1883 * 4) == id && (eff_flags & 0x200u) == 0 && hooks.begin_drag_source(0u)) {
        const char* tag = ((eff_flags & 2u) != 0) ? "_COL3F" : "_COL4F";
        hooks.set_drag_payload(tag, col, ((eff_flags & 2u) != 0) ? 12 : 16, 0);
        hooks.color_button_preview(desc_id, col, eff_flags, ImVec2{ 0.0f, 0.0f });
        hooks.same_line();
        hooks.text_unfmt("Color");
        hooks.end_drag_source();
    }
    if ((eff_flags & 0x40u) == 0 && hovered) {
        hooks.color_tooltip(desc_id, col, eff_flags);
    }
    return pressed;
}

} // namespace

} // namespace wow::ui
