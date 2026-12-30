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

struct ImGuiDockNodeLayout {
    std::uint8_t pad0[0x08];
    std::uint32_t local_flags;       // +0x08
    std::uint8_t pad0C[0x0C];
    ImGuiDockNodeLayout* children[2];// +0x18..+0x27
    std::uint8_t pad28[0x18];
    ImVec2 pos;                      // +0x40
    ImVec2 size;                     // +0x48
    ImVec2 size_ref;                 // +0x50
    std::int32_t split_axis;         // +0x58
    std::uint8_t pad5C[0x60];
    std::uint8_t node_flags_bc;      // +0xBC
    std::uint8_t node_flags_bd;      // +0xBD
    std::uint16_t padBE;
};
static_assert(offsetof(ImGuiDockNodeLayout, children) == 0x18, "dock layout children offset");
static_assert(offsetof(ImGuiDockNodeLayout, pos) == 0x40, "dock layout pos offset");
static_assert(offsetof(ImGuiDockNodeLayout, split_axis) == 0x58, "dock layout split_axis offset");
static_assert(offsetof(ImGuiDockNodeLayout, node_flags_bc) == 0xBC, "dock layout flags offset");

struct ImGuiSliderLayoutHooks {
    int (*parse_format_precision)(const char*, int);
    ImVec2 (*get_nav_dir)(int, int, int, int);
    void (*clear_active_id)();
    float (*scale_ratio_i32)(int, std::int32_t, std::int32_t, std::int32_t, bool, float, float);
    std::int32_t (*scale_value_i32)(int, float, std::int32_t, std::int32_t, bool, float, float);
    std::int32_t (*round_i32)(const char*, int, std::int32_t);
    float (*scale_ratio_f64)(int, double, double, double, bool, float, float);
    double (*scale_value_f64)(int, float, double, double, bool, float, float);
    double (*round_f64)(const char*, int, double);
    std::uint32_t (*get_id)(void*, const char*, const char*);
    ImVec2 (*calc_label_size)(const char*, const char*, bool, float);
    void (*item_size)(const ImVec2*);
    bool (*item_add)(const ImRect*, std::uint32_t, const ImRect*, std::uint32_t);
    bool (*button_behavior)(const ImRect*, std::uint32_t, bool*, bool*, std::uint32_t);
    void (*nav_move_submitted)(std::uint32_t, std::uint32_t, std::uint32_t, const ImRect*);
    void (*mark_item_edited)(std::uint32_t);
    void (*set_next_frame_want_capture)();
    std::uint32_t (*get_color_u32)(std::uint32_t);
    const ImVec4* (*get_style_color)(std::uint32_t);
    std::uint32_t (*pack_color)(const ImVec4*);
    void (*render_frame)(ImVec2, ImVec2, std::uint32_t, bool, float);
    void (*render_nav_highlight)(const ImRect*, std::uint32_t, std::uint32_t);
    void (*push_clip_rect)(const ImVec2*, const ImVec2*);
    void (*pop_clip_rect)(int);
    void (*render_text_clipped)(const ImVec2*, const ImVec2*, const char*, const char*, const ImVec2*, const ImVec2*, const ImRect*);
    void (*tree_push_or_col)(bool);
    void (*tree_pop)(bool);
    void (*popup_context_close)();
};

// 0x142009104 (1298B) - ImGui::SliderBehaviorT<int>
bool imgui_slider_behavior_i32(std::uint8_t* ctx, const float* bb, std::uint32_t id, std::int32_t data_type,
                               std::int32_t* value, std::int32_t v_min, std::int32_t v_max, const char* format,
                               std::uint32_t flags, float* out_grab_bb, const ImGuiSliderLayoutHooks& hooks) {
    int axis = (flags >> 20) & 1u;
    bool is_log = (flags & 0x20u) != 0;
    bool is_float = (static_cast<std::uint32_t>(data_type) - 8u <= 1u);

    float grab_sz = 0.0f;
    float grab_pad = 0.0f;
    std::memcpy(&grab_sz, ctx + 1452 * 4, sizeof(grab_sz));
    std::memcpy(&grab_pad, ctx + 1455 * 4, sizeof(grab_pad));

    float slider_sz = (bb[axis + 2] - bb[axis]) - 4.0f;
    std::int32_t v_range = (v_min >= v_max) ? (v_min - v_max) : (v_max - v_min);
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
                std::int32_t next_val = hooks.scale_value_i32(data_type, t, v_min, v_max, is_log, log_scale, log_zero_deadzone);
                if ((flags & 0x40u) == 0) {
                    next_val = hooks.round_i32(format, data_type, next_val);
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
                float cur_t = hooks.scale_ratio_i32(data_type, *value, v_min, v_max, is_log, log_scale, log_zero_deadzone);
                bool at_bound = (cur_t >= 1.0f && accum > 0.0f) || (cur_t <= 0.0f && accum < 0.0f);
                if (at_bound) {
                    float zero = 0.0f;
                    std::memcpy(ctx + 3203 * 4, &zero, sizeof(zero));
                    ctx[12816] = 0;
                } else {
                    std::int32_t cand = hooks.scale_value_i32(data_type, std::clamp(cur_t + accum, 0.0f, 1.0f), v_min, v_max, is_log, log_scale, log_zero_deadzone);
                    if ((flags & 0x40u) == 0) {
                        cand = hooks.round_i32(format, data_type, cand);
                    }
                    float applied = hooks.scale_ratio_i32(data_type, cand, v_min, v_max, is_log, log_scale, log_zero_deadzone) - cur_t;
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
        float t = hooks.scale_ratio_i32(data_type, *value, v_min, v_max, is_log, log_scale, log_zero_deadzone);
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

// 0x14200A450 (1158B) - ImGui::SliderBehaviorT<double>
bool imgui_slider_behavior_f64(std::uint8_t* ctx, const float* bb, std::uint32_t id, std::int32_t data_type,
                               double* value, double v_min, double v_max, const char* format, std::uint32_t flags,
                               float* out_grab_bb, const ImGuiSliderLayoutHooks& hooks) {
    int axis = (flags >> 20) & 1u;
    bool is_log = (flags & 0x20u) != 0;
    bool is_float = (static_cast<std::uint32_t>(data_type) - 8u <= 1u);

    float grab_sz = 0.0f;
    float grab_pad = 0.0f;
    std::memcpy(&grab_sz, ctx + 1452 * 4, sizeof(grab_sz));
    std::memcpy(&grab_pad, ctx + 1455 * 4, sizeof(grab_pad));

    float slider_sz = (bb[axis + 2] - bb[axis]) - 4.0f;
    double v_range = (v_min >= v_max) ? (v_min - v_max) : (v_max - v_min);
    if (!is_float && v_range >= 0.0) {
        grab_sz = std::max(static_cast<float>(slider_sz / (v_range + 1.0)), grab_sz);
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
                double next_val = hooks.scale_value_f64(data_type, t, v_min, v_max, is_log, log_scale, log_zero_deadzone);
                if ((flags & 0x40u) == 0) {
                    next_val = hooks.round_f64(format, data_type, next_val);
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
                float slow = 0.0f;
                float fast = 0.0f;
                std::memcpy(&slow, ctx + 222 * 4, sizeof(slow));
                std::memcpy(&fast, ctx + 223 * 4, sizeof(fast));
                float speed = (is_float && hooks.parse_format_precision(format, 3) > 0)
                    ? (slow > 0.0f ? step * 0.001f : step * 0.01f)
                    : (((v_range < -100.0 || v_range > 100.0) && slow <= 0.0f)
                        ? step * 0.01f
                        : static_cast<float>((step >= 0.0f ? 1.0 : -1.0) / v_range));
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
                float cur_t = hooks.scale_ratio_f64(data_type, *value, v_min, v_max, is_log, log_scale, log_zero_deadzone);
                bool at_bound = (cur_t >= 1.0f && accum > 0.0f) || (cur_t <= 0.0f && accum < 0.0f);
                if (at_bound) {
                    float zero = 0.0f;
                    std::memcpy(ctx + 3203 * 4, &zero, sizeof(zero));
                    ctx[12816] = 0;
                } else {
                    double cand = hooks.scale_value_f64(data_type, std::clamp(cur_t + accum, 0.0f, 1.0f), v_min, v_max, is_log, log_scale, log_zero_deadzone);
                    if ((flags & 0x40u) == 0) {
                        cand = hooks.round_f64(format, data_type, cand);
                    }
                    float applied = hooks.scale_ratio_f64(data_type, cand, v_min, v_max, is_log, log_scale, log_zero_deadzone) - cur_t;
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
        float t = hooks.scale_ratio_f64(data_type, *value, v_min, v_max, is_log, log_scale, log_zero_deadzone);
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

// 0x141FE1AE1 (1129B) - ImGui::DockNodeUpdateLayout
void imgui_dock_node_update_layout(std::uint8_t* ctx, ImGuiDockNodeLayout* node, ImVec2 pos, ImVec2 size, bool only_marked) {
    while (node != nullptr) {
        if (!only_marked || (node->node_flags_bd & 2u) != 0) {
            node->pos = pos;
            node->size = size;
        }
        ImGuiDockNodeLayout* c0 = node->children[0];
        if (c0 == nullptr) {
            return;
        }
        ImGuiDockNodeLayout* c1 = node->children[1];
        ImVec2 pos1 = pos;
        ImVec2 size0 = size;
        ImVec2 size1 = size;

        if ((c0->node_flags_bc & 1u) != 0 && (c1->node_flags_bc & 1u) != 0) {
            int axis = node->split_axis;
            float* s0 = (axis == 0) ? &size0.x : &size0.y;
            float* s1 = (axis == 0) ? &size1.x : &size1.y;
            float* p1 = (axis == 0) ? &pos1.x : &pos1.y;
            float* c0_sz = (axis == 0) ? &c0->size.x : &c0->size.y;
            float* c1_sz = (axis == 0) ? &c1->size.x : &c1->size.y;
            float* c0_ref = (axis == 0) ? &c0->size_ref.x : &c0->size_ref.y;
            float* c1_ref = (axis == 0) ? &c1->size_ref.x : &c1->size_ref.y;

            float win_min_axis = 0.0f;
            std::memcpy(&win_min_axis, ctx + (axis + 1427) * 4, sizeof(win_min_axis));
            float avail = std::max(((axis == 0) ? size.x : size.y) - 2.0f, 0.0f);
            float min_sz = static_cast<float>(static_cast<int>(std::min(win_min_axis * 2.0f, avail) * 0.5f));

            bool c0_fixed = (c0->node_flags_bc & 0x20u) != 0;
            bool c1_fixed = (c1->node_flags_bc & 0x20u) != 0;
            float split0 = 0.0f;

            if (c0_fixed && !c1_fixed) {
                split0 = std::min(*c0_sz, avail - 1.0f);
                *c0_ref = split0;
                *c1_ref = avail - split0;
                *s1 = avail - split0;
            } else if (c1_fixed && !c0_fixed) {
                float split1 = std::min(*c1_sz, avail - 1.0f);
                split0 = avail - split1;
                *c1_ref = split1;
                *c0_ref = split0;
                *s1 = split1;
            } else if (c0_fixed && c1_fixed) {
                float total = *s0 + *s1;
                split0 = static_cast<float>(static_cast<int>((*s0 / total) * avail));
                *c0_ref = split0;
                *c1_ref = avail - split0;
                *s1 = avail - split0;
            } else if ((c1->local_flags & 0x800u) != 0 && *c0_ref != 0.0f) {
                split0 = std::min(avail - min_sz, *c0_ref);
                *s1 = avail - split0;
            } else if ((c0->local_flags & 0x800u) != 0 && *c1_ref != 0.0f) {
                float split1 = std::min(avail - min_sz, *c1_ref);
                split0 = avail - split1;
                *s1 = split1;
            } else {
                float total = *c0_ref + *c1_ref;
                split0 = std::max(static_cast<float>(static_cast<int>((*c0_ref / total) * avail + 0.5f)), min_sz);
                *s1 = avail - split0;
            }
            *s0 = split0;
            *p1 += split0 + 2.0f;
        }

        c1->node_flags_bc &= ~0x20u;
        c0->node_flags_bc &= ~0x20u;
        if ((c0->node_flags_bc & 1u) != 0) {
            imgui_dock_node_update_layout(ctx, c0, pos, size0, false);
        }
        if ((c1->node_flags_bc & 1u) == 0) {
            return;
        }
        only_marked = false;
        node = c1;
        pos = pos1;
        size = size1;
    }
}

// 0x14201C9F0 (1110B) - ImGui::Selectable
bool imgui_selectable(std::uint8_t* ctx, const char* label, bool selected, std::uint32_t flags, const ImVec2* size_arg,
                      const ImGuiSliderLayoutHooks& hooks) {
    std::uint8_t* win = nullptr;
    std::memcpy(&win, ctx + 931 * 8, sizeof(win));
    win[209] = 1;
    if (win[212] != 0) {
        return false;
    }

    std::uint32_t id = hooks.get_id(win, label, nullptr);
    ImVec2 label_sz = hooks.calc_label_size(label, nullptr, true, -1.0f);
    ImVec2 size{ size_arg->x != 0.0f ? size_arg->x : label_sz.x, size_arg->y != 0.0f ? size_arg->y : label_sz.y };

    ImVec2 pos{};
    float indent = 0.0f;
    std::memcpy(&pos, win + 280, sizeof(pos));
    std::memcpy(&indent, win + 336, sizeof(indent));
    pos.y += indent;
    hooks.item_size(&size);

    bool span_all = (flags & 0x02u) != 0;
    float max_x = 0.0f;
    if (span_all) {
        std::memcpy(&pos.x, win + 688, sizeof(float));
        std::memcpy(&max_x, win + 696, sizeof(float));
    } else {
        std::memcpy(&max_x, win + 680, sizeof(float));
    }
    if (size_arg->x == 0.0f || (flags & 0x01000000u) != 0) {
        size.x = std::max(max_x - pos.x, label_sz.x);
    }

    ImRect bb{ pos.x, pos.y, pos.x + size.x, pos.y + size.y };
    ImRect bb_hit = bb;
    if ((flags & 0x08000000u) == 0) {
        float sp_x = 0.0f;
        float sp_y = 0.0f;
        if (!span_all) {
            std::memcpy(&sp_x, ctx + 1440 * 4, sizeof(sp_x));
        }
        std::memcpy(&sp_y, ctx + 1441 * 4, sizeof(sp_y));
        float hx = static_cast<float>(static_cast<int>(sp_x * 0.5f));
        float hy = static_cast<float>(static_cast<int>(sp_y * 0.5f));
        bb_hit.min_x -= hx;
        bb_hit.max_x += sp_x - hx;
        bb_hit.min_y -= hy;
        bb_hit.max_y += sp_y - hy;
    }

    bool disabled = (flags & 0x08u) != 0;
    std::uint32_t saved_item_flags = 0;
    std::memcpy(&saved_item_flags, ctx + 1877 * 4, sizeof(saved_item_flags));
    if (disabled) {
        std::uint32_t df = saved_item_flags | 0x14u;
        std::memcpy(ctx + 1877 * 4, &df, sizeof(df));
    }
    bool added = hooks.item_add(&bb_hit, id, nullptr, 0);
    if (disabled) {
        std::memcpy(ctx + 1877 * 4, &saved_item_flags, sizeof(saved_item_flags));
    }
    if (!added) {
        return false;
    }

    if (span_all) {
        hooks.tree_push_or_col(true);
    }

    std::uint32_t bflags = ((flags >> 3) & 0x20000u)
        | ((flags & 0x400000u) ? 0x10u : 0u)
        | ((flags & 0x800000u) ? 0x80u : 0u)
        | ((flags & 0x08u) ? 0x4000u : 0u)
        | ((flags & 0x04u) ? 0x120u : 0u)
        | ((flags & 0x10u) ? 0x1000u : 0u);
    bool hovered = false;
    bool held = false;
    bool pressed = hooks.button_behavior(&bb_hit, id, &hovered, &held, bflags);

    if ((flags & 0x10u) != 0) {
        hooks.set_next_frame_want_capture();
    }
    if (selected != false && (flags & 0x08u) == 0) {
        std::uint32_t win_flags = 0;
        std::memcpy(&win_flags, win + 360, sizeof(win_flags));
        win_flags |= 8u;
        std::memcpy(win + 360, &win_flags, sizeof(win_flags));
    }

    if (pressed || (hovered && (flags & 0x04000000u) != 0)) {
        std::uint8_t* nav_win = nullptr;
        std::memcpy(&nav_win, ctx + 1003 * 8, sizeof(nav_win));
        if (ctx[8115] == 0 && nav_win == win) {
            std::uint32_t layer = 0;
            std::uint32_t win_layer = 0;
            std::uint32_t scope = 0;
            std::memcpy(&layer, ctx + 2026 * 4, sizeof(layer));
            std::memcpy(&win_layer, win + 396, sizeof(win_layer));
            std::memcpy(&scope, win + 404, sizeof(scope));
            if (layer == win_layer) {
                ImVec2 win_pos{};
                std::memcpy(&win_pos, win + 80, sizeof(win_pos));
                ImRect rel{ bb_hit.min_x - win_pos.x, bb_hit.min_y - win_pos.y, bb_hit.max_x - win_pos.x, bb_hit.max_y - win_pos.y };
                hooks.nav_move_submitted(id, win_layer, scope, &rel);
                ctx[8114] = 1;
            }
        }
        if (pressed) {
            hooks.mark_item_edited(id);
        }
    }

    if (held || hovered || selected) {
        std::uint32_t col = 0;
        if (held) {
            col = hooks.get_color_u32(26u);
        } else if (hovered) {
            col = hooks.get_color_u32(25u);
        } else {
            const ImVec4* c25 = hooks.get_style_color(25u);
            const ImVec4* c24 = hooks.get_style_color(24u);
            ImVec4 blend{
                c24->x + (c25->x - c24->x) * 0.5f,
                c24->y + (c25->y - c24->y) * 0.5f,
                c24->z + (c25->z - c24->z) * 0.5f,
                c24->w + (c25->w - c24->w) * 0.5f
            };
            col = hooks.pack_color(&blend);
        }
        hooks.render_frame(ImVec2{ bb_hit.min_x, bb_hit.min_y }, ImVec2{ bb_hit.max_x, bb_hit.max_y }, col, false, 0.0f);
    }
    hooks.render_nav_highlight(&bb_hit, id, 10u);

    if (span_all) {
        hooks.tree_pop(true);
    }
    if (disabled) {
        hooks.push_clip_rect(nullptr, nullptr);
    }
    ImVec2 clip_max{ bb.max_x, bb.max_y };
    hooks.render_text_clipped(&pos, &clip_max, label, nullptr, &label_sz, nullptr, nullptr);
    if (disabled) {
        hooks.pop_clip_rect(1);
    }

    std::uint32_t win_flags = 0;
    std::memcpy(&win_flags, win + 12, sizeof(win_flags));
    if (pressed && (win_flags & 0x04000000u) != 0 && (flags & 1u) == 0 && (saved_item_flags & 0x20u) == 0) {
        hooks.popup_context_close();
    }
    return pressed;
}

} // namespace

} // namespace wow::ui
