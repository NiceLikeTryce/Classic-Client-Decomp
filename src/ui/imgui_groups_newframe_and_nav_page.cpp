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

struct ImRect {
    float min_x;
    float min_y;
    float max_x;
    float max_y;
};
static_assert(sizeof(ImRect) == 16, "ImRect size mismatch");

template <typename T>
struct ImVector {
    std::int32_t size;
    std::int32_t capacity;
    T* data;
};
static_assert(sizeof(ImVector<void*>) == 16, "ImVector size mismatch");

struct ImGuiGroupItemRect {
    std::uint32_t has_fixed_h;  // +0x00
    std::uint32_t pad04;        // +0x04
    ImRect rect;                // +0x08..+0x17
    float fixed_extent;         // +0x18
    std::uint8_t pad1C[0x14];   // +0x1C..+0x2F
};
static_assert(sizeof(ImGuiGroupItemRect) == 48, "ImGuiGroupItemRect size mismatch");

struct ImGuiLayoutData {
    std::uint32_t pad00;        // +0x00
    std::int32_t type;          // +0x04 (0=vertical, 1=horizontal)
    std::uint32_t pad08;        // +0x08
    ImVec2 size_arg;            // +0x0C..+0x13
    ImVec2 size_auto;           // +0x14..+0x1B
    ImVec2 size_content;        // +0x1C..+0x23
    std::uint8_t pad24[0x0C];   // +0x24..+0x2F
    ImVector<ImGuiGroupItemRect> items; // +0x30..+0x3F
    std::int32_t item_count;    // +0x40
    std::uint32_t pad44;        // +0x44
    ImGuiLayoutData* parent;    // +0x48
    std::uint8_t pad50[0x18];   // +0x50..+0x67
    ImVec2 backup_pos;          // +0x68..+0x6F
    ImVec2 backup_cursor_max;   // +0x70..+0x77
};
static_assert(offsetof(ImGuiLayoutData, items) == 0x30, "layout items offset");
static_assert(offsetof(ImGuiLayoutData, parent) == 0x48, "layout parent offset");
static_assert(offsetof(ImGuiLayoutData, backup_pos) == 0x68, "layout backup_pos offset");

struct ImGuiFrameNavHooks {
    void (*layout_flush)(ImGuiLayoutData*);
    void (*reserve_items)(ImVector<ImGuiGroupItemRect>*, int);
    void (*layout_finalize_h)();
    void (*layout_finalize_w)(ImGuiLayoutData*);
    void (*layout_merge)(ImGuiLayoutData*, bool);
    void (*item_size)(const ImVec2*);
    bool (*item_add)(const ImRect*, std::uint32_t, const ImRect*, std::uint32_t);
    void (*add_layout_hook)(ImGuiLayoutData*);
    void (*call_ctx_hooks)(void*, int);
    void (*end_window)();
    void (*end_frame_cleanup)();
    void (*update_viewports)();
    void (*close_popups)();
    void (*set_tooltip)(const char*, ...);
    bool (*is_mouse_clicked)(int, int);
    void* (*get_topmost_window)();
    bool (*is_window_within)(void*, void*);
    void (*focus_window)(void*, bool);
    void (*bring_window_front)(void*);
    ImRect (*get_window_rect)(void*, ImRect*);
    void (*clear_focus)();
    void (*reserve_ptrs)(ImVector<void*>*, int);
    void (*add_window_sort)(void*, void*);
    void (*reserve_u16)(void*, int);
    bool (*is_key_pressed)(int, bool);
    float (*calc_page_scroll)(void*);
};

// 0x141FE6BC0 (905B) - ImGui::EndLayoutGroup
void imgui_end_layout_group(std::uint8_t* ctx, const ImGuiFrameNavHooks& hooks) {
    std::uint8_t* win = nullptr;
    std::memcpy(&win, ctx + 931 * 8, sizeof(win));
    win[209] = 1;

    ImGuiLayoutData* lay = nullptr;
    std::memcpy(&lay, win + 64 * 8, sizeof(lay));
    hooks.layout_flush(lay);

    if (lay->item_count < lay->items.size) {
        if (lay->item_count > lay->items.capacity) {
            int cap = lay->items.capacity ? (lay->items.capacity + lay->items.capacity / 2) : 8;
            hooks.reserve_items(&lay->items, std::max(cap, lay->item_count));
        }
        lay->items.size = lay->item_count;
    }

    if (lay->type == 1) {
        hooks.layout_finalize_h();
    }
    hooks.layout_finalize_w(lay);

    ImVec2 sz{
        lay->size_arg.x > 0.0f ? lay->size_arg.x : lay->size_auto.x,
        lay->size_arg.y > 0.0f ? lay->size_arg.y : lay->size_auto.y
    };

    float sum_w = 0.0f;
    float sum_h = 0.0f;
    for (std::int32_t i = 0; i < lay->items.size; ++i) {
        const ImGuiGroupItemRect& it = lay->items.data[i];
        if (lay->type == 1) {
            if (it.has_fixed_h != 0) {
                sum_h += static_cast<float>(static_cast<int>(it.fixed_extent));
            } else {
                sum_w = std::max(sum_w, it.rect.max_y - it.rect.min_y);
                sum_h += (it.rect.max_x - it.rect.min_x);
            }
        } else {
            if (it.has_fixed_h != 0) {
                sum_w += static_cast<float>(static_cast<int>(it.fixed_extent));
            } else {
                sum_h = std::max(sum_h, it.rect.max_x - it.rect.min_x);
                sum_w += (it.rect.max_y - it.rect.min_y);
            }
        }
    }

    if (sum_w != lay->size_content.x || sum_h != lay->size_content.y) {
        lay->size_content.x = sum_w;
        lay->size_content.y = sum_h;
        if (lay->size_arg.x <= 0.0f) sz.x = sum_w;
        if (lay->size_arg.y <= 0.0f) sz.y = sum_h;
    }
    if (lay->size_arg.x > 0.0f) sz.x = lay->size_arg.x;
    if (lay->size_arg.y > 0.0f) sz.y = lay->size_arg.y;
    lay->size_auto = sz;

    ImVec2 out_sz = sz;
    if ((lay->size_arg.x <= 0.0f || lay->size_arg.y <= 0.0f) && lay->parent != nullptr) {
        if (lay->type == 0 && lay->size_arg.x <= 0.0f && lay->parent->size_auto.x > 0.0f) {
            lay->size_auto.x = lay->parent->size_auto.x;
        } else if (lay->type == 1 && lay->size_arg.y <= 0.0f && lay->parent->size_auto.y > 0.0f) {
            lay->size_auto.y = lay->parent->size_auto.y;
        }
        hooks.layout_merge(lay, lay->size_arg.y <= 0.0f);
        out_sz = lay->size_auto;
    }

    lay->size_auto = sz;
    std::int32_t stack_sz = 0;
    std::memcpy(&stack_sz, win + 264, sizeof(stack_sz));
    --stack_sz;
    std::memcpy(win + 264, &stack_sz, sizeof(stack_sz));

    ImGuiLayoutData* parent_lay = nullptr;
    std::memcpy(&parent_lay, win + 65 * 8, sizeof(parent_lay));
    float max_x = 0.0f;
    float max_y = 0.0f;
    if (parent_lay != nullptr) {
        max_x = std::max(lay->backup_pos.x + sz.x, parent_lay->size_arg.x);
        max_y = std::max(lay->backup_pos.y + sz.y, parent_lay->size_arg.y);
    }

    std::memcpy(win + 35 * 8, &lay->backup_pos, sizeof(ImVec2));
    std::memcpy(win + 38 * 8, &lay->backup_cursor_max, sizeof(ImVec2));
    hooks.item_size(&sz);
    ImRect bb{ lay->backup_pos.x, lay->backup_pos.y, lay->backup_pos.x + out_sz.x, lay->backup_pos.y + out_sz.y };
    hooks.item_add(&bb, 0, nullptr, 0);

    if (parent_lay != nullptr) {
        parent_lay->size_arg.x = max_x;
        parent_lay->size_arg.y = max_y;
    }
    if (lay->parent == nullptr) {
        hooks.add_layout_hook(lay);
    }
}

// 0x141FE6140 (863B) - ImGui::NewFrameFinalize
void imgui_new_frame_finalize(std::uint8_t* ctx, const ImGuiFrameNavHooks& hooks) {
    std::int32_t frame = 0;
    std::int32_t frame_ended = 0;
    std::memcpy(&frame, ctx + 1828 * 4, sizeof(frame));
    std::memcpy(&frame_ended, ctx + 1829 * 4, sizeof(frame_ended));
    if (frame_ended == frame) {
        return;
    }

    hooks.call_ctx_hooks(ctx, 2);
    std::int32_t win_stack = 0;
    std::memcpy(&win_stack, ctx + 1850 * 4, sizeof(win_stack));
    while (win_stack >= 2) {
        hooks.end_window();
        std::memcpy(&win_stack, ctx + 1850 * 4, sizeof(win_stack));
    }

    void (*post_cb)(void*, void*) = nullptr;
    std::memcpy(&post_cb, ctx + 700 * 8, sizeof(post_cb));
    if (post_cb != nullptr) {
        float last_x = 0.0f;
        float last_y = 0.0f;
        float cur_x = 0.0f;
        float cur_y = 0.0f;
        std::memcpy(&last_x, ctx + 3218 * 4, sizeof(last_x));
        std::memcpy(&last_y, ctx + 3219 * 4, sizeof(last_y));
        std::memcpy(&cur_x, ctx + 3220 * 4, sizeof(cur_x));
        std::memcpy(&cur_y, ctx + 3221 * 4, sizeof(cur_y));
        float dx = last_y - cur_y;
        float dy = last_x - cur_x;
        if (cur_x == FLT_MAX || (dx * dx + dy * dy) > 0.0001f) {
            std::uint8_t* target = nullptr;
            std::memcpy(&target, ctx + 1611 * 8, sizeof(target));
            if (target != nullptr && target[130] != 0) {
                std::uint64_t pos_pair = 0;
                std::memcpy(&pos_pair, ctx + 1609 * 8, sizeof(pos_pair));
                post_cb(target, &pos_pair);
                std::memcpy(ctx + 805 * 16, &pos_pair, sizeof(pos_pair));
            }
        }
    }

    std::uint8_t* cur_win = nullptr;
    std::memcpy(&cur_win, ctx + 931 * 8, sizeof(cur_win));
    ctx[7329] = 0;
    if (cur_win != nullptr && cur_win[209] == 0) {
        cur_win[207] = 0;
    }

    hooks.end_window();
    hooks.end_frame_cleanup();
    hooks.update_viewports();

    float one = 1.0f;
    void* drag_src = nullptr;
    std::memcpy(&drag_src, ctx + 994 * 8, sizeof(drag_src));
    if (drag_src != nullptr) {
        std::memcpy(ctx + 1986 * 4, &one, sizeof(one));
        std::memset(ctx + 994 * 8, 0, sizeof(void*));
    }

    if (ctx[8516] != 0) {
        std::int32_t last_frame = 0;
        std::uint64_t flags = 0;
        std::int32_t btn = 0;
        std::memcpy(&last_frame, ctx + 2139 * 4, sizeof(last_frame));
        std::memcpy(&flags, ctx + 1065 * 8, sizeof(flags));
        std::memcpy(&btn, ctx + 2132 * 4, sizeof(btn));
        bool expired = (last_frame + 1 < frame) && ((flags & 0x20u) != 0 || ctx[btn + 296] == 0);
        if ((ctx[8594] == 0 && !expired) || (hooks.close_popups(), ctx[8516] != 0)) {
            std::int32_t start_frame = 0;
            std::memcpy(&start_frame, ctx + 2131 * 4, sizeof(start_frame));
            if (start_frame < frame && (flags & 1u) == 0) {
                ctx[8517] = 1;
                hooks.set_tooltip("...");
                ctx[8517] = 0;
            }
        }
    }

    std::memcpy(ctx + 1829 * 4, &frame, sizeof(frame));
    ctx[7328] = 0;

    std::uint32_t active_id = 0;
    std::uint32_t hovered_id = 0;
    std::memcpy(&active_id, ctx + 1883 * 4, sizeof(active_id));
    std::memcpy(&hovered_id, ctx + 1878 * 4, sizeof(hovered_id));
    if (active_id == 0 && hovered_id == 0) {
        std::uint8_t* nav_win = nullptr;
        std::memcpy(&nav_win, ctx + 1003 * 8, sizeof(nav_win));
        if (nav_win == nullptr || nav_win[213] == 0) {
            if (ctx[1048] != 0) {
                std::uint8_t* hov_win = nullptr;
                std::memcpy(&hov_win, ctx + 932 * 8, sizeof(hov_win));
                std::uint8_t* root = nullptr;
                if (hov_win != nullptr) {
                    std::memcpy(&root, hov_win + 1024, sizeof(root));
                }
                if (root == nullptr) {
                    if (nav_win != nullptr && hooks.get_topmost_window() == nullptr) {
                        hooks.bring_window_front(nullptr);
                    }
                } else {
                    std::uint32_t rflags = 0;
                    std::memcpy(&rflags, root + 12, sizeof(rflags));
                    if ((rflags & 0x04000000u) == 0 || hooks.is_mouse_clicked(0, 256)) {
                        hooks.clear_focus();
                        if (ctx[212] != 0 && ((rflags & 1u) == 0 || (root[1113] & 1u) != 0)) {
                            ImRect r{};
                            hooks.get_window_rect(root, &r);
                            float mx = 0.0f;
                            float my = 0.0f;
                            std::memcpy(&mx, ctx + 242 * 4, sizeof(mx));
                            std::memcpy(&my, ctx + 243 * 4, sizeof(my));
                            if (mx < r.min_x || my < r.min_y || mx >= r.max_x || my >= r.max_y) {
                                std::memset(ctx + 935 * 8, 0, sizeof(void*));
                            }
                        }
                        if (ctx[7523] != 0) {
                            std::memset(ctx + 935 * 8, 0, sizeof(void*));
                        }
                    }
                }
            }
            if (ctx[1049] != 0) {
                void* top = hooks.get_topmost_window();
                std::uint8_t* hov = nullptr;
                std::memcpy(&hov, ctx + 932 * 8, sizeof(hov));
                if (hov == nullptr || !hooks.is_window_within(hov, top)) {
                    hov = static_cast<std::uint8_t*>(top);
                }
                hooks.focus_window(hov, true);
            }
        }
    }

    auto* sorted_vp = reinterpret_cast<ImVector<void*>*>(ctx + 5672);
    sorted_vp->size = 0;
    std::int32_t vp_count = 0;
    void** vps = nullptr;
    std::memcpy(&vp_count, ctx + 1982 * 4, sizeof(vp_count));
    std::memcpy(&vps, ctx + 992 * 8, sizeof(vps));
    for (std::int32_t i = 0; i < vp_count; ++i) {
        auto* vp = static_cast<std::uint8_t*>(vps[i]);
        std::memcpy(vp + 112, vp + 8, sizeof(ImVec2));
        std::int32_t vp_frame = 0;
        float vp_w = 0.0f;
        float vp_h = 0.0f;
        std::memcpy(&vp_frame, vp + 100, sizeof(vp_frame));
        std::memcpy(&vp_w, vp + 16, sizeof(vp_w));
        std::memcpy(&vp_h, vp + 20, sizeof(vp_h));
        if ((vp_frame >= frame && vp_w > 0.0f && vp_h > 0.0f) || i <= 0) {
            std::uint8_t* owner = nullptr;
            std::memcpy(&owner, vp + 136, sizeof(owner));
            if (owner == nullptr || (owner[207] != 0 && owner[214] == 0)) {
                if (sorted_vp->size == sorted_vp->capacity) {
                    int cap = sorted_vp->capacity ? (sorted_vp->capacity + sorted_vp->capacity / 2) : 8;
                    hooks.reserve_ptrs(sorted_vp, std::max(cap, sorted_vp->size + 1));
                }
                sorted_vp->data[sorted_vp->size++] = vp;
            }
        }
    }

    auto* main_vp = static_cast<std::uint8_t*>(vps[0]);
    std::memset(main_vp + 88, 0, 3);

    auto* sort_buf = reinterpret_cast<ImVector<void*>*>(ctx + 923 * 8);
    auto* windows = reinterpret_cast<ImVector<void*>*>(ctx + 920 * 8);
    sort_buf->size = 0;
    hooks.reserve_ptrs(sort_buf, windows->size);
    for (std::int32_t i = 0; i < windows->size; ++i) {
        auto* w = static_cast<std::uint8_t*>(windows->data[i]);
        std::uint32_t wf = 0;
        std::memcpy(&wf, w + 12, sizeof(wf));
        if (w[207] == 0 || (wf & 0x01000000u) == 0) {
            hooks.add_window_sort(sort_buf, w);
        }
    }
    std::swap(*windows, *sort_buf);

    std::memcpy(ctx + 235 * 4, ctx + 1858 * 4, sizeof(std::uint32_t));
    std::uint8_t* io_buf = nullptr;
    std::memcpy(&io_buf, ctx + 21 * 8, sizeof(io_buf));
    io_buf[24] = 0;
    std::memset(ctx + 38 * 8, 0, sizeof(void*));
    hooks.reserve_u16(ctx + 681 * 8, 0);
    std::memset(ctx + 1362 * 4, 0, sizeof(std::uint32_t));
    std::memset(ctx + 52 * 16, 0, 80);
    std::memset(ctx + 228 * 4, 0, sizeof(std::uint32_t));

    std::int32_t hook_count = 0;
    std::uint8_t* hook_data = nullptr;
    std::memcpy(&hook_count, ctx + 3258 * 4, sizeof(hook_count));
    std::memcpy(&hook_data, ctx + 1630 * 8, sizeof(hook_data));
    for (std::int32_t i = 0; i < hook_count; ++i) {
        auto* entry = hook_data + static_cast<std::size_t>(i) * 32;
        std::int32_t kind = 0;
        std::memcpy(&kind, entry + 4, sizeof(kind));
        if (kind == 3) {
            void (*cb)(void*, void*) = nullptr;
            std::memcpy(&cb, entry + 16, sizeof(cb));
            cb(ctx, entry);
        }
    }
}

// 0x141FF22C4 (828B) - ImGui::NavUpdatePageUpPageDown
float imgui_nav_update_page_up_down(std::uint8_t* ctx, const ImGuiFrameNavHooks& hooks) {
    std::int32_t move_dir = 0;
    std::memcpy(&move_dir, ctx + 2039 * 4, sizeof(move_dir));
    if (move_dir != -1) {
        return 0.0f;
    }

    std::uint8_t* win = nullptr;
    void* nav_win_target = nullptr;
    std::int32_t nav_layer = 0;
    std::memcpy(&win, ctx + 1003 * 8, sizeof(win));
    std::memcpy(&nav_win_target, ctx + 1041 * 8, sizeof(nav_win_target));
    std::memcpy(&nav_layer, ctx + 2026 * 4, sizeof(nav_layer));
    if (win == nullptr || nav_win_target != nullptr || nav_layer != 0) {
        return 0.0f;
    }
    std::uint32_t wf = 0;
    std::memcpy(&wf, win + 12, sizeof(wf));
    if ((wf & 0x40000u) != 0) {
        return 0.0f;
    }

    std::int32_t k_pgup = 0;
    std::int32_t k_pgdn = 0;
    std::int32_t k_home = 0;
    std::int32_t k_end = 0;
    std::uint32_t nav_flags = 0;
    std::memcpy(&k_pgup, ctx + 20 * 4, sizeof(k_pgup));
    std::memcpy(&k_pgdn, ctx + 21 * 4, sizeof(k_pgdn));
    std::memcpy(&k_home, ctx + 22 * 4, sizeof(k_home));
    std::memcpy(&k_end, ctx + 23 * 4, sizeof(k_end));
    std::memcpy(&nav_flags, ctx + 1890 * 4, sizeof(nav_flags));

    bool pgup = (k_pgup >= 0 && ctx[k_pgup + 320] != 0 && (nav_flags & 0x20u) == 0);
    bool pgdn = (k_pgdn >= 0 && ctx[k_pgdn + 320] != 0 && (nav_flags & 0x40u) == 0);
    bool home = hooks.is_key_pressed(k_home, true) && (nav_flags & 0x80u) == 0;
    bool end = hooks.is_key_pressed(k_end, true) && (nav_flags & 0x100u) == 0;
    if (pgup == pgdn && home == end) {
        return 0.0f;
    }

    std::uint16_t win_flags_lo = 0;
    std::memcpy(&win_flags_lo, win + 400, sizeof(win_flags_lo));
    if (win_flags_lo == 0 && win[409] != 0) {
        float scroll_y = 0.0f;
        float max_y = 0.0f;
        float inner_h = 0.0f;
        float inner_min = 0.0f;
        float inner_max = 0.0f;
        std::memcpy(&scroll_y, win + 160, sizeof(scroll_y));
        std::memcpy(&max_y, win + 168, sizeof(max_y));
        std::memcpy(&inner_min, win + 644, sizeof(inner_min));
        std::memcpy(&inner_max, win + 652, sizeof(inner_max));
        inner_h = inner_max - inner_min;

        float target = 0.0f;
        if (hooks.is_key_pressed(k_pgup, true)) {
            target = scroll_y - inner_h;
        } else if (hooks.is_key_pressed(k_pgdn, true)) {
            target = scroll_y + inner_h;
        } else if (home) {
            target = 0.0f;
        } else if (end) {
            target = max_y;
        } else {
            return 0.0f;
        }
        std::memcpy(win + 176, &target, sizeof(target));
        std::memset(win + 184, 0, sizeof(float));
        std::memset(win + 192, 0, sizeof(float));
        return 0.0f;
    }

    float inner_min = 0.0f;
    float inner_max = 0.0f;
    float r_min = 0.0f;
    float r_max = 0.0f;
    std::memcpy(&inner_min, win + 644, sizeof(inner_min));
    std::memcpy(&inner_max, win + 652, sizeof(inner_max));
    std::memcpy(&r_min, win + 1076, sizeof(r_min));
    std::memcpy(&r_max, win + 1084, sizeof(r_max));
    float page_step = std::max(((inner_max - inner_min) - hooks.calc_page_scroll(win)) + (r_max - r_min), 0.0f);

    if (hooks.is_key_pressed(k_pgup, true)) {
        std::int32_t d = 3;
        std::int32_t cd = 2;
        std::int32_t mf = 48;
        std::memcpy(ctx + 2039 * 4, &d, sizeof(d));
        std::memcpy(ctx + 2041 * 4, &cd, sizeof(cd));
        std::memcpy(ctx + 2036 * 4, &mf, sizeof(mf));
        return -page_step;
    }
    if (hooks.is_key_pressed(k_pgdn, true)) {
        std::int32_t d = 2;
        std::int32_t cd = 3;
        std::int32_t mf = 48;
        std::memcpy(ctx + 2039 * 4, &d, sizeof(d));
        std::memcpy(ctx + 2041 * 4, &cd, sizeof(cd));
        std::memcpy(ctx + 2036 * 4, &mf, sizeof(mf));
        return page_step;
    }
    if (home || end) {
        float scroll_y = 0.0f;
        float max_y = 0.0f;
        float sz_y = 0.0f;
        std::memcpy(&scroll_y, win + 160, sizeof(scroll_y));
        std::memcpy(&max_y, win + 168, sizeof(max_y));
        std::memcpy(&sz_y, win + 100, sizeof(sz_y));
        float anchor = home ? -scroll_y : ((max_y + sz_y) - scroll_y);
        std::memcpy(win + 1076, &anchor, sizeof(anchor));
        std::memcpy(win + 1084, &anchor, sizeof(anchor));
        float rx0 = 0.0f;
        float rx1 = 0.0f;
        std::memcpy(&rx0, win + 1072, sizeof(rx0));
        std::memcpy(&rx1, win + 1080, sizeof(rx1));
        if (rx1 < rx0) {
            std::memset(win + 1072, 0, sizeof(float));
            std::memset(win + 1080, 0, sizeof(float));
        }
        std::int32_t d = home ? 3 : 2;
        std::int32_t mf = 80;
        std::memcpy(ctx + 2039 * 4, &d, sizeof(d));
        std::memcpy(ctx + 2036 * 4, &mf, sizeof(mf));
    }
    return 0.0f;
}

} // namespace

} // namespace wow::ui
