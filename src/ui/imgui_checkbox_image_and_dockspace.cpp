#include "wow/ui.h"
#include <algorithm>
#include <cstdint>
#include <cstdio>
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

template <typename T>
struct ImVector {
    std::int32_t size;
    std::int32_t capacity;
    T* data;
};

struct ImGuiTabItemDebug {
    std::uint32_t id;           // +0x00
    std::uint32_t pad04;        // +0x04
    const char** win_name_ptr;  // +0x08
    std::uint8_t pad10[0x14];   // +0x10..+0x23
    std::int32_t name_offset;   // +0x24
    float width;                // +0x28
    float offset;               // +0x2C
};
static_assert(sizeof(ImGuiTabItemDebug) == 48, "ImGuiTabItemDebug size mismatch");

struct ImGuiTabBarDebug {
    ImVector<ImGuiTabItemDebug> tabs; // +0x00..+0x0F (size at +0, data at +8)
    std::uint32_t pad10;              // +0x10
    std::uint32_t id;                 // +0x14
    std::uint32_t selected_tab_id;    // +0x18
    std::uint32_t pad1C;              // +0x1C
    std::uint8_t pad20[0x08];         // +0x20..+0x27
    std::int32_t last_frame_visible;  // +0x28
    ImRect bar_rect;                  // +0x2C..+0x3B
    std::uint8_t pad3C[0x20];         // +0x3C..+0x5B
    float scroll_min_x;               // +0x5C
    float scroll_max_x;               // +0x60
    std::uint8_t pad64[0x2C];         // +0x64..+0x8F
    const char* name_buf;             // +0x90
};
static_assert(offsetof(ImGuiTabBarDebug, id) == 0x14, "tabbar id offset");
static_assert(offsetof(ImGuiTabBarDebug, selected_tab_id) == 0x18, "tabbar selected offset");
static_assert(offsetof(ImGuiTabBarDebug, last_frame_visible) == 0x28, "tabbar frame offset");
static_assert(offsetof(ImGuiTabBarDebug, bar_rect) == 0x2C, "tabbar rect offset");
static_assert(offsetof(ImGuiTabBarDebug, name_buf) == 0x90, "tabbar name_buf offset");

struct ImGuiDockNodeSplit {
    std::uint32_t id;                  // +0x00
    std::uint32_t shared_flags;        // +0x04
    std::uint32_t local_flags;         // +0x08
    std::uint32_t state;               // +0x0C
    ImGuiDockNodeSplit* parent;        // +0x10
    ImGuiDockNodeSplit* children[2];   // +0x18..+0x27
    ImVector<void*> windows;           // +0x28..+0x37
    ImGuiTabBarDebug* tab_bar;         // +0x38
    ImVec2 pos;                        // +0x40
    ImVec2 size;                       // +0x48
    ImVec2 size_ref;                   // +0x50
    std::int32_t split_axis;           // +0x58
    std::uint32_t pad5C;               // +0x5C
    std::uint8_t pad60[0x28];          // +0x60..+0x87
    void* visible_window;              // +0x88
    ImGuiDockNodeSplit* central_node;  // +0x90
    std::uint8_t pad98[0x08];          // +0x98..+0x9F
    std::int32_t last_frame_alive;     // +0xA0
    std::uint8_t padA4[0x14];          // +0xA4..+0xB7
    std::uint32_t merged_flags;        // +0xB8
    std::uint8_t byte_bc;              // +0xBC
    std::uint8_t padBD[0x03];          // +0xBD..+0xBF
};
static_assert(sizeof(ImGuiDockNodeSplit) == 0xC0, "ImGuiDockNodeSplit size mismatch");
static_assert(offsetof(ImGuiDockNodeSplit, children) == 0x18, "children offset");
static_assert(offsetof(ImGuiDockNodeSplit, tab_bar) == 0x38, "tab_bar offset");
static_assert(offsetof(ImGuiDockNodeSplit, pos) == 0x40, "pos offset");
static_assert(offsetof(ImGuiDockNodeSplit, split_axis) == 0x58, "split_axis offset");
static_assert(offsetof(ImGuiDockNodeSplit, last_frame_alive) == 0xA0, "frame_alive offset");

struct ImGuiBatch83Hooks {
    void (*dock_remove_invalid)(std::uint32_t);
    void (*dock_build_space)(std::uint32_t, const ImVec2*, std::uint32_t, void*);
    void* (*get_void_ptr)(void*, std::uint32_t);
    void (*set_void_ptr)(void*, std::uint32_t, void*);
    ImGuiDockNodeSplit* (*add_dock_node)(void*, std::uint32_t);
    std::uint32_t (*gen_dock_node_id)(void*);
    ImGuiDockNodeSplit* (*alloc_dock_node)(std::uint32_t);
    void (*mem_free)(void*);
    void (*dock_node_add_win)(ImGuiDockNodeSplit*, void*, bool);
    void (*dock_node_move_wins)(ImGuiDockNodeSplit*, ImGuiDockNodeSplit*);
    void (*dock_node_relink)(std::uint32_t, std::uint32_t);
    void (*dock_node_update)(ImGuiDockNodeSplit*, ImVec2, ImVec2, bool);
    void (*push_style_col)(void*, int, const ImVec4*);
    void (*pop_style_col)(void*);
    bool (*tree_node_fmt)(const char*, const char*, ...);
    void (*tree_pop)();
    void* (*get_vp_dl)(void*, int, const char*);
    void (*add_rect)(void*, const ImVec2*, const ImVec2*, std::uint32_t, float, int, float);
    void (*add_line)(void*, const ImVec2*, const ImVec2*, std::uint32_t, float);
    void (*push_id_ptr)(const void*);
    void (*pop_id)();
    bool (*small_button)(const char*);
    void (*tab_bar_move)(ImGuiTabBarDebug*, ImGuiTabItemDebug*, int);
    void (*same_line)();
    void (*text_fmt)(const char*, ...);
    void (*update_hovered_win)();
    std::uint32_t (*get_id)(void*, const char*, const char*);
    ImVec2 (*calc_label_size)(const char*, const char*, bool, float);
    float (*get_frame_height)();
    void (*item_size)(const ImRect*, float);
    bool (*item_add)(const ImRect*, std::uint32_t, const ImRect*, std::uint32_t);
    bool (*button_behavior)(const ImRect*, std::uint32_t, bool*, bool*, std::uint32_t);
    void (*mark_item_edited)(std::uint32_t);
    std::uint32_t (*get_col_u32)(std::uint32_t);
    std::uint32_t (*pack_col_u32)(const ImVec4*);
    void (*render_nav_hl)(const ImRect*, std::uint32_t, std::uint32_t);
    void (*render_frame)(ImVec2, ImVec2, std::uint32_t, bool, float);
    void (*add_rect_filled)(void*, const ImVec2*, const ImVec2*, std::uint32_t, float, int);
    void (*render_checkmark)(void*, ImVec2, std::uint32_t, float);
    void (*add_image)(void*, const void*, const ImVec2*, const ImVec2*, const ImVec2*, const ImVec2*, std::uint32_t);
    void (*log_rendered_text)(const ImVec2*, const char*, const char*);
    void (*render_text)(ImVec2, const char*, const char*, bool);
};

struct ImGuiWinLite {
    std::uint8_t pad0[0x08];
    std::uint32_t id;              // +0x08
    std::uint8_t pad0C[0x2C];
    void* viewport;                // +0x38
    std::uint8_t pad40[0x10];
    ImVec2 pos;                    // +0x50
    ImVec2 size;                   // +0x58
    std::uint8_t pad60[0x34];
    std::uint32_t active_id;       // +0x94
    std::uint8_t pad98[0x39];
    std::uint8_t dc_dirty;         // +0xD1
    std::uint8_t padD2[0x02];
    std::uint8_t skip_items;       // +0xD4
    std::uint8_t padD5[0x3F];
    std::uint8_t win_flags_114[4]; // +0x114
    ImVec2 cursor_pos;             // +0x118
    std::uint8_t pad120[0x44];
    std::uint32_t last_item_id;    // +0x164
    std::uint32_t last_item_flags; // +0x168
    std::uint8_t pad16C[0x1BC];
    void* draw_list;               // +0x328
    std::uint8_t pad330[0x89];
    std::uint8_t dock_bits;        // +0x459 - adjusted below
};

struct ImGuiWinTranslate {
    std::uint8_t pad0[0x38];
    void* viewport;                // +0x38
    std::uint8_t pad40[0x10];
    ImVec2 pos;                    // +0x50 (20)
    ImVec2 size;                   // +0x58 (22)
    std::uint8_t pad60[0xB8];
    ImVec2 dc_cursor;              // +0x118 (70)
    ImVec2 pad120;
    ImVec2 dc_cursor_prev;         // +0x128 (74)
    ImVec2 dc_cursor_max;          // +0x130 (76)
    std::uint8_t pad138[0x34];
    ImVec2 content_min;            // +0x16C (91)
    ImVec2 content_max;            // +0x174 (93)
    ImVec2 work_min;               // +0x17C (95)
    ImVec2 work_max;               // +0x184 (97)
    std::uint8_t pad18C[0xE4];
    ImRect inner_rect;             // +0x270 (156)
    ImRect inner_clip;             // +0x280 (160)
    std::uint8_t pad290[0x30];
    ImRect clip_rect;              // +0x2C0 (176)
};
static_assert(offsetof(ImGuiWinTranslate, pos) == 0x50, "pos");
static_assert(offsetof(ImGuiWinTranslate, dc_cursor) == 0x118, "dc_cursor");
static_assert(offsetof(ImGuiWinTranslate, inner_rect) == 0x270, "inner_rect");
static_assert(offsetof(ImGuiWinTranslate, clip_rect) == 0x2C0, "clip_rect");

struct ImGuiBatch83Ctx {
    std::uint8_t pad0000[0x0008];
    std::uint32_t config_flags;       // +0x0008 (2*4)
    std::uint8_t pad000C[0x011C];
    std::uint8_t mouse_down[5];       // +0x0128 (296)
    std::uint8_t pad012D[0x0267];
    std::uint8_t want_cap_mouse;      // +0x0394 (916)
    std::uint8_t want_cap_kbd;        // +0x0395 (917)
    std::uint8_t want_text_input;     // +0x0396 (918)
    std::uint8_t pad0397[0x0002];
    std::uint8_t want_cap_kbd_flag;   // +0x0399 (921)
    std::uint8_t pad039A[0x0016];
    std::int32_t alloc_count;         // +0x03B0 (944)
    std::uint8_t pad03B4[0x0064];
    std::uint8_t mouse_clicked[5];    // +0x0418 (1048)
    std::uint8_t pad041D[0x000A];
    std::uint8_t mouse_down_owned[5]; // +0x0427 (1063)
    std::uint8_t pad042C[0x03AC];
    double mouse_click_time[5];       // +0x07D8 (125*8=1000? check)
    std::uint8_t pad0800[0x0E30];
    float style_alpha;                // +0x1630 - via helper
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

// 0x141FDBF25 (706B) - ImGui::DockSpace
std::uint32_t imgui_dock_space(std::uint8_t* ctx, std::uint32_t id, std::uint32_t flags, const ImGuiBatch83Hooks& hooks) {
    if (id != 0) {
        hooks.dock_remove_invalid(id);
    }
    ImGuiDockNodeSplit* node = nullptr;
    if ((flags & 0x400u) != 0) {
        ImVec2 zero{ 0.0f, 0.0f };
        hooks.dock_build_space(id, &zero, (flags & 0xFFFFFBFEu) | 1u, nullptr);
        node = static_cast<ImGuiDockNodeSplit*>(hooks.get_void_ptr(ctx + 3226 * 4, id));
    } else {
        node = hooks.add_dock_node(ctx, id);
        node->local_flags = flags;
    }
    node->last_frame_alive = rd<std::int32_t>(ctx, 1828 * 4);
    return node->id;
}

// 0x141FDFB00 (704B) - ImGui::DockNodeMoveWindows
void imgui_dock_node_move_windows(std::uint8_t* ctx, ImGuiDockNodeSplit* dst, ImGuiDockNodeSplit* src, const ImGuiBatch83Hooks& hooks) {
    ImGuiTabBarDebug* src_tb = src->tab_bar;
    bool moved_tb = false;
    if (src_tb != nullptr && dst->tab_bar == nullptr) {
        dst->tab_bar = src_tb;
        src->tab_bar = nullptr;
        moved_tb = true;
    }

    for (std::int32_t i = 0; i < src->windows.size; ++i) {
        std::uint8_t* win = nullptr;
        if (src_tb != nullptr) {
            win = const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(src_tb->tabs.data[i].win_name_ptr));
        } else {
            win = static_cast<std::uint8_t*>(src->windows.data[i]);
        }
        if (win != nullptr) {
            win[1113] &= ~1u;
            std::uint64_t zero = 0;
            wr(win, 1144, zero);
            hooks.dock_node_add_win(dst, win, !moved_tb);
        }
    }

    if (src->windows.data != nullptr) {
        src->windows.size = 0;
        src->windows.capacity = 0;
        std::int32_t allocs = rd<std::int32_t>(ctx, 944) - 1;
        wr(ctx, 944, allocs);
        hooks.mem_free(src->windows.data);
        src->windows.data = nullptr;
    }

    if (!moved_tb && src->tab_bar != nullptr) {
        if (dst->tab_bar != nullptr) {
            dst->tab_bar->selected_tab_id = src->tab_bar->selected_tab_id;
        }
        if (src->tab_bar->name_buf != nullptr) {
            std::int32_t allocs = rd<std::int32_t>(ctx, 944) - 1;
            wr(ctx, 944, allocs);
            hooks.mem_free(const_cast<char*>(src->tab_bar->name_buf));
        }
        if (src->tab_bar->tabs.data != nullptr) {
            std::int32_t allocs = rd<std::int32_t>(ctx, 944) - 1;
            wr(ctx, 944, allocs);
            hooks.mem_free(src->tab_bar->tabs.data);
        }
        std::int32_t allocs = rd<std::int32_t>(ctx, 944) - 1;
        wr(ctx, 944, allocs);
        hooks.mem_free(src->tab_bar);
        src->tab_bar = nullptr;
    }
}

// 0x141FD9EAA (704B) - ImGui::DebugNodeTabBar
void imgui_debug_node_tab_bar(std::uint8_t* ctx, ImGuiTabBarDebug* tb, const char* label, const ImGuiBatch83Hooks& hooks) {
    int inactive_cut = rd<std::int32_t>(ctx, 1828 * 4) - 2;
    const char* tag = (tb->last_frame_visible < inactive_cut) ? " *Inactive*" : "";
    char buf[256]{};
    int pos = std::snprintf(buf, sizeof(buf), "%s 0x%08X (%d tabs)%s", label, tb->id, tb->tabs.size, tag);
    pos += std::snprintf(buf + pos, sizeof(buf) - static_cast<std::size_t>(pos), "  { ");
    int preview = std::min(tb->tabs.size, 3);
    for (int i = 0; i < preview; ++i) {
        const ImGuiTabItemDebug& tab = tb->tabs.data[i];
        const char* name = (tab.win_name_ptr != nullptr) ? *tab.win_name_ptr
            : ((tab.name_offset == -1) ? "???" : (tb->name_buf + tab.name_offset));
        pos += std::snprintf(buf + pos, sizeof(buf) - static_cast<std::size_t>(pos), "%s'%s'", i > 0 ? ", " : "", name);
    }
    std::snprintf(buf + pos, sizeof(buf) - static_cast<std::size_t>(pos), tb->tabs.size > 3 ? " ... }" : " } ");

    bool open = false;
    if (tb->last_frame_visible < inactive_cut) {
        ImVec4 dim = rd<ImVec4>(ctx, 369 * 16);
        hooks.push_style_col(ctx, 0, &dim);
        open = hooks.tree_node_fmt(label, "%s", buf);
        hooks.pop_style_col(ctx);
    } else {
        open = hooks.tree_node_fmt(label, "%s", buf);
        std::uint8_t* cur_win = rd<std::uint8_t*>(ctx, 931 * 8);
        std::uint32_t last_flags = rd<std::uint32_t>(cur_win, 360);
        if ((last_flags & 1u) != 0 && (rd<std::uint8_t*>(ctx, 932 * 8) == cur_win || (last_flags & 0x80u) != 0)) {
            void* dl = hooks.get_vp_dl(rd<void*>(cur_win, 56), 1, "##Foreground");
            ImVec2 r0{ tb->bar_rect.min_x, tb->bar_rect.min_y };
            ImVec2 r1{ tb->bar_rect.max_x, tb->bar_rect.max_y };
            hooks.add_rect(dl, &r0, &r1, 0xFF00FFFFu, 0.0f, 0, 1.0f);
            ImVec2 s0{ tb->scroll_min_x, tb->bar_rect.min_y };
            ImVec2 s1{ tb->scroll_min_x, tb->bar_rect.max_y };
            hooks.add_line(dl, &s0, &s1, 0xFF00FF00u, 1.0f);
            ImVec2 s2{ tb->scroll_max_x, tb->bar_rect.min_y };
            ImVec2 s3{ tb->scroll_max_x, tb->bar_rect.max_y };
            hooks.add_line(dl, &s2, &s3, 0xFF00FF00u, 1.0f);
        }
    }

    if (open) {
        for (int i = 0; i < tb->tabs.size; ++i) {
            ImGuiTabItemDebug* tab = &tb->tabs.data[i];
            hooks.push_id_ptr(tab);
            if (hooks.small_button("<")) hooks.tab_bar_move(tb, tab, -1);
            hooks.same_line();
            if (hooks.small_button(">")) hooks.tab_bar_move(tb, tab, 1);
            hooks.same_line();
            const char* name = (tab->win_name_ptr != nullptr) ? *tab->win_name_ptr
                : ((tab->name_offset == -1) ? "???" : (tb->name_buf + tab->name_offset));
            char mark = (tab->id == tb->selected_tab_id) ? '*' : ' ';
            hooks.text_fmt("%02d%c Tab 0x%08X '%s' Offset: %.1f, Width: %.1f/%.1f",
                           i, mark, tab->id, name, tab->offset, tab->width, tab->width);
            hooks.pop_id();
        }
        hooks.tree_pop();
    }
}

// 0x142000005 (692B) - ImGui::UpdateHoveredWindowAndCaptureFlags
void imgui_update_hovered_and_capture_flags(std::uint8_t* ctx, const ImGuiBatch83Hooks& hooks) {
    float pad_x = std::max(rd<float>(ctx, 1446 * 4), 4.0f);
    float pad_y = std::max(rd<float>(ctx, 1447 * 4), 4.0f);
    wr(ctx, 1859 * 4, pad_x);
    wr(ctx, 1860 * 4, pad_y);
    hooks.update_hovered_win();

    bool modal_blocks = false;
    std::uint8_t* modal = nullptr;
    std::int32_t popup_cnt = rd<std::int32_t>(ctx, 1974 * 4);
    const std::uint8_t* popups = rd<const std::uint8_t*>(ctx, 988 * 8);
    for (std::int32_t i = popup_cnt - 1; i >= 0; --i) {
        std::uint8_t* pw = rd<std::uint8_t*>(popups, static_cast<std::size_t>(i) * 48 + 8);
        if (pw != nullptr && (rd<std::uint32_t>(pw, 12) & 0x08000000u) != 0) {
            modal = pw;
            break;
        }
    }
    if (modal != nullptr) {
        std::uint8_t* hov = rd<std::uint8_t*>(ctx, 932 * 8);
        if (hov != nullptr) {
            std::uint8_t* cur = rd<std::uint8_t*>(hov, 1032);
            if (rd<std::uint8_t*>(cur, 1032) != modal) {
                while (cur != modal) {
                    cur = rd<std::uint8_t*>(cur, 1016);
                    if (cur == nullptr) { modal_blocks = true; break; }
                }
            }
        }
    }
    if ((rd<std::uint32_t>(ctx, 8) & 0x10u) != 0) {
        modal_blocks = true;
    }

    int oldest = -1;
    bool any_down = false;
    bool has_hov = (rd<void*>(ctx, 932 * 8) != nullptr) || popup_cnt > 0;
    for (int i = 0; i < 5; ++i) {
        if (ctx[1048 + i] != 0) {
            ctx[1063 + i] = has_hov ? 1 : 0;
        }
        bool down = ctx[296 + i] != 0;
        any_down |= down;
        if (down) {
            double t = rd<double>(ctx, static_cast<std::size_t>(i + 126) * 8);
            if (oldest == -1 || rd<double>(ctx, static_cast<std::size_t>(oldest + 126) * 8) > t) {
                oldest = i;
            }
        }
    }
    bool allow_hover = (oldest == -1) || (ctx[1063 + oldest] != 0);
    bool drag_hover = (ctx[8516] != 0) && ((rd<std::uint32_t>(ctx, 2130 * 4) & 0x10u) != 0);
    if ((!allow_hover && !drag_hover) || modal_blocks) {
        std::uint64_t z = 0;
        wr(ctx, 933 * 8, z);
        wr(ctx, 932 * 8, z);
    }

    std::int32_t ov_mouse = rd<std::int32_t>(ctx, 3410 * 4);
    ctx[916] = (ov_mouse != -1) ? (ov_mouse != 0) : ((allow_hover && (rd<void*>(ctx, 932 * 8) != nullptr || any_down)) || popup_cnt > 0);
    std::int32_t ov_kbd = rd<std::int32_t>(ctx, 3411 * 4);
    ctx[917] = (ov_kbd != -1) ? (ov_kbd != 0) : (rd<std::uint32_t>(ctx, 1883 * 4) != 0 || modal != nullptr);
    if (ctx[921] != 0 && (rd<std::uint32_t>(ctx, 8) & 9u) == 1u) {
        ctx[917] = 1;
    }
    std::int32_t ov_text = rd<std::int32_t>(ctx, 3412 * 4);
    ctx[918] = (ov_text != -1) ? (ov_text != 0) : 0;
}

// 0x141FE1831 (680B) - ImGui::DockNodeSplit
void imgui_dock_node_split(std::uint8_t* ctx, ImGuiDockNodeSplit* parent, int split_axis, int split_dir,
                           float size_ratio, ImGuiDockNodeSplit* out_new, const ImGuiBatch83Hooks& hooks) {
    ImGuiDockNodeSplit* node0 = out_new;
    if (out_new != nullptr && split_dir != 0) {
        node0->parent = parent;
    } else {
        std::uint32_t nid = hooks.gen_dock_node_id(ctx);
        node0 = hooks.alloc_dock_node(nid);
        hooks.set_void_ptr(ctx + 12904, node0->id, node0);
        node0->parent = parent;
    }

    ImGuiDockNodeSplit* node1 = out_new;
    if (out_new == nullptr || split_dir == 1) {
        std::uint32_t nid = hooks.gen_dock_node_id(ctx);
        node1 = hooks.alloc_dock_node(nid);
        hooks.set_void_ptr(ctx + 12904, node1->id, node1);
    }
    node1->parent = parent;

    ImGuiDockNodeSplit* reuse = (split_dir == 0) ? node0 : node1;
    reuse->children[0] = parent->children[0];
    reuse->children[1] = parent->children[1];
    if (reuse->children[0] != nullptr) reuse->children[0]->parent = reuse;
    if (reuse->children[1] != nullptr) reuse->children[1]->parent = reuse;
    reuse->split_axis = parent->split_axis;
    reuse->size_ref = parent->size_ref;

    ImGuiDockNodeSplit* target_child = (split_dir == 0) ? node0 : node1;
    target_child->central_node = parent->central_node;
    parent->children[0] = node0;
    parent->children[1] = node1;
    parent->merged_flags = (parent->merged_flags & 0xFFFFFFC9u) | 9u;
    parent->split_axis = split_axis;
    parent->central_node = nullptr;

    float min_w = rd<float>(ctx, static_cast<std::size_t>(split_axis + 1427) * 4);
    float parent_sz = (split_axis == 0) ? parent->size.x : parent->size.y;
    float avail = std::max(parent_sz - 2.0f, min_w * 2.0f);
    node0->size_ref = parent->size;
    node1->size_ref = parent->size;
    float sz0 = static_cast<float>(static_cast<int>(avail * size_ratio));
    if (split_axis == 0) {
        node0->size_ref.x = sz0;
        node1->size_ref.x = static_cast<float>(static_cast<int>(avail - sz0));
    } else {
        node0->size_ref.y = sz0;
        node1->size_ref.y = static_cast<float>(static_cast<int>(avail - sz0));
    }

    hooks.dock_node_move_wins(reuse, parent);
    hooks.dock_node_relink(parent->id, reuse->id);
    hooks.dock_node_update(parent, parent->pos, parent->size, false);

    node0->shared_flags = parent->shared_flags;
    node1->shared_flags = parent->shared_flags;
    reuse->local_flags = parent->local_flags & 0x61F870u;
    parent->local_flags &= 0xFF9E078Fu;
    if ((reuse->local_flags & 0x800u) != 0) {
        ImGuiDockNodeSplit* root = parent;
        while (root->parent != nullptr) root = root->parent;
        root->central_node = reuse;
    }
}

// 0x142015AD0 (665B) - ImGui::ImageButton
bool imgui_image_button(std::uint8_t* ctx, std::uint32_t id, const void* tex_id, const ImVec2* size,
                        const ImVec2* uv0, const ImVec2* uv1, const ImVec2* pad,
                        const ImVec4* bg_col, const ImVec4* tint_col, const ImGuiBatch83Hooks& hooks) {
    std::uint8_t* win = rd<std::uint8_t*>(ctx, 931 * 8);
    win[209] = 1;
    if (win[212] != 0) return false;

    ImVec2 cur = rd<ImVec2>(win, 280);
    ImRect bb{ cur.x, cur.y, cur.x + size->x + pad->x * 2.0f, cur.y + size->y + pad->y * 2.0f };
    hooks.item_size(&bb, 0.0f);
    if (!hooks.item_add(&bb, id, nullptr, 0)) return false;

    bool hovered = false;
    bool held = false;
    bool pressed = hooks.button_behavior(&bb, id, &hovered, &held, 0);
    std::uint32_t bg_u32 = hooks.get_col_u32((hovered && held) ? 23u : (hovered ? 22u : 21u));
    float frame_rnd = std::clamp(std::min(pad->x, pad->y), 0.0f, rd<float>(ctx, 1438 * 4));
    hooks.render_nav_hl(&bb, id, 1u);
    hooks.render_frame(ImVec2{ bb.min_x, bb.min_y }, ImVec2{ bb.max_x, bb.max_y }, bg_u32, true, frame_rnd);

    void* dl = rd<void*>(win, 808);
    ImVec2 imin{ bb.min_x + pad->x, bb.min_y + pad->y };
    ImVec2 imax{ bb.max_x - pad->x, bb.max_y - pad->y };
    if (bg_col->w > 0.0f) {
        hooks.add_rect_filled(dl, &imin, &imax, hooks.pack_col_u32(bg_col), 0.0f, 0);
    }
    hooks.add_image(dl, tex_id, &imin, &imax, uv0, uv1, hooks.pack_col_u32(tint_col));
    return pressed;
}

// 0x141FFFBA0 (660B) - ImGui::TranslateWindowsInViewport
void imgui_translate_windows_in_viewport(std::uint8_t* ctx, void* vp, const ImVec2* old_pos, const ImVec2* new_pos) {
    float dx = new_pos->x - old_pos->x;
    float dy = new_pos->y - old_pos->y;
    bool same_monitor = (rd<std::uint32_t>(ctx, 1692 * 4) & 0x400u) == (rd<std::uint32_t>(ctx, 1693 * 4) & 0x400u);
    ImVec2 vp_sz = rd<ImVec2>(vp, 16);
    float max_x = old_pos->x + vp_sz.x;
    float max_y = old_pos->y + vp_sz.y;

    std::int32_t cnt = rd<std::int32_t>(ctx, 1838 * 4);
    auto** wins = rd<ImGuiWinTranslate**>(ctx, 920 * 8);
    for (std::int32_t i = 0; i < cnt; ++i) {
        ImGuiWinTranslate* w = wins[i];
        if (same_monitor) {
            if (w->viewport != vp) continue;
            if (w->pos.x < old_pos->x || w->pos.y < old_pos->y
                || w->pos.x + w->size.x > max_x || w->pos.y + w->size.y > max_y) {
                continue;
            }
        }
        w->pos.x += dx; w->pos.y += dy;
        w->dc_cursor.x += dx; w->dc_cursor.y += dy;
        w->dc_cursor_prev.x += dx; w->dc_cursor_prev.y += dy;
        w->dc_cursor_max.x += dx; w->dc_cursor_max.y += dy;
        w->content_min.x += dx; w->content_min.y += dy;
        w->content_max.x += dx; w->content_max.y += dy;
        w->work_min.x += dx; w->work_min.y += dy;
        w->work_max.x += dx; w->work_max.y += dy;
        w->inner_rect.min_x += dx; w->inner_rect.min_y += dy;
        w->inner_rect.max_x += dx; w->inner_rect.max_y += dy;
        w->inner_clip.min_x += dx; w->inner_clip.min_y += dy;
        w->inner_clip.max_x += dx; w->inner_clip.max_y += dy;
        w->clip_rect.min_x += dx; w->clip_rect.min_y += dy;
        w->clip_rect.max_x += dx; w->clip_rect.max_y += dy;
    }
}

// 0x14200E840 (634B) - ImGui::Checkbox
bool imgui_checkbox(std::uint8_t* ctx, const char* label, bool* v, const ImGuiBatch83Hooks& hooks) {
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
    float total_h = label_sz.y + pad_y * 2.0f;
    ImRect total_bb{ pos.x, pos.y, pos.x + total_w, pos.y + total_h };
    hooks.item_size(&total_bb, pad_y);
    if (!hooks.item_add(&total_bb, id, nullptr, 0)) return false;

    bool hovered = false;
    bool held = false;
    bool pressed = hooks.button_behavior(&total_bb, id, &hovered, &held, 0);
    if (pressed) {
        *v = !(*v);
        hooks.mark_item_edited(id);
    }

    ImRect check_bb{ pos.x, pos.y, pos.x + sq_sz, pos.y + sq_sz };
    hooks.render_nav_hl(&total_bb, id, 1u);
    std::uint32_t bg_col = hooks.get_col_u32((hovered && held) ? 9u : (hovered ? 8u : 7u));
    float frame_rnd = rd<float>(ctx, 1438 * 4);
    hooks.render_frame(ImVec2{ check_bb.min_x, check_bb.min_y }, ImVec2{ check_bb.max_x, check_bb.max_y }, bg_col, true, frame_rnd);

    std::uint32_t check_col = hooks.get_col_u32(18u);
    bool mixed = (rd<std::uint32_t>(ctx, 1877 * 4) & 0x40u) != 0;
    void* dl = rd<void*>(win, 808);
    if (mixed) {
        float pad = std::max(static_cast<float>(static_cast<int>(sq_sz * 0.27777779f)), 1.0f);
        ImVec2 r0{ check_bb.min_x + pad, check_bb.min_y + pad };
        ImVec2 r1{ check_bb.max_x - pad, check_bb.max_y - pad };
        hooks.add_rect_filled(dl, &r0, &r1, check_col, frame_rnd, 0);
    } else if (*v) {
        float pad = std::max(static_cast<float>(static_cast<int>(sq_sz * 0.16666667f)), 1.0f);
        hooks.render_checkmark(dl, ImVec2{ check_bb.min_x + pad, check_bb.min_y + pad }, check_col, sq_sz - pad * 2.0f);
    }

    ImVec2 label_pos{ check_bb.max_x + inner_sp, pos.y + pad_y };
    if (ctx[13052] != 0) {
        hooks.log_rendered_text(&label_pos, mixed ? "[~]" : (*v ? "[x]" : "[ ]"), nullptr);
    }
    if (label_sz.x > 0.0f) {
        hooks.render_text(label_pos, label, nullptr, true);
    }
    return pressed;
}

} // namespace

} // namespace wow::ui
