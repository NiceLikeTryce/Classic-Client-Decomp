#include "wow/ui.h"
#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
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

template <typename T>
struct ImVector {
    std::int32_t size;
    std::int32_t capacity;
    T* data;
};
static_assert(sizeof(ImVector<void*>) == 16, "ImVector size mismatch");

struct ImGuiStorage {
    ImVector<std::uint64_t> data;
};

struct ImGuiWindow;
struct ImGuiDockNode;
struct ImDrawList;

struct ImGuiViewportDebug {
    std::uint32_t id;           // +0x00
    std::uint32_t flags;        // +0x04
    ImVec2 pos;                 // +0x08
    ImVec2 size;                // +0x10
    ImVec2 work_pos;            // +0x18
    ImVec2 work_size;           // +0x20
    float dpi_scale;            // +0x28
    std::uint32_t parent_id;    // +0x2C
    std::uint8_t pad30[0x30];   // +0x30..+0x5F
    std::int32_t index;         // +0x60
    std::uint8_t pad64[0x1C];   // +0x64..+0x7F
    std::int16_t platform_mon;  // +0x80
    std::uint8_t pad82[0x06];   // +0x82..+0x87
    ImGuiWindow* window;        // +0x88
    std::uint8_t pad90[0x50];   // +0x90..+0xDF
    ImVector<ImDrawList*> draw_lists[2]; // +0xE0..+0xFF
    std::uint8_t pad100[0x18];  // +0x100..+0x117
    float work_offset_min_x;    // +0x118
    float work_offset_min_y;    // +0x11C
    float work_offset_max_x;    // +0x120
    float work_offset_max_y;    // +0x124
};
static_assert(offsetof(ImGuiViewportDebug, index) == 0x60, "viewport index offset");
static_assert(offsetof(ImGuiViewportDebug, window) == 0x88, "viewport window offset");
static_assert(offsetof(ImGuiViewportDebug, draw_lists) == 0xE0, "viewport draw_lists offset");
static_assert(offsetof(ImGuiViewportDebug, work_offset_min_x) == 0x118, "viewport work_offset offset");

struct ImGuiDockNodeSettings {
    std::uint32_t id;           // +0x00
    std::uint32_t parent_id;    // +0x04
    std::uint32_t window_id;    // +0x08
    std::uint32_t selected_id;  // +0x0C
    std::int8_t split_axis;     // +0x10
    std::int8_t depth;          // +0x11
    std::uint16_t pad12;        // +0x12
    std::uint32_t flags;        // +0x14
    std::int16_t pos_x;         // +0x18
    std::int16_t pos_y;         // +0x1A
    std::int16_t size_x;        // +0x1C
    std::int16_t size_y;        // +0x1E
    std::int16_t size_ref_x;    // +0x20
    std::int16_t size_ref_y;    // +0x22
};
static_assert(sizeof(ImGuiDockNodeSettings) == 36, "ImGuiDockNodeSettings size mismatch");

struct ImGuiTabBarLite {
    ImVector<std::uint8_t> tabs; // +0x00..+0x0F (stride 48)
    std::uint8_t pad10[0x80];    // +0x10..+0x8F
    void* owned_buf;             // +0x90
};
static_assert(offsetof(ImGuiTabBarLite, owned_buf) == 0x90, "tabbar owned_buf offset");

struct ImGuiDockNode {
    std::uint32_t id;              // +0x00
    std::uint32_t shared_flags;    // +0x04
    std::uint32_t local_flags;     // +0x08
    std::uint32_t state;           // +0x0C
    ImGuiDockNode* parent;         // +0x10
    ImGuiDockNode* children[2];    // +0x18..+0x27
    ImVector<ImGuiWindow*> windows;// +0x28..+0x37
    ImGuiTabBarLite* tab_bar;      // +0x38
    ImVec2 pos;                    // +0x40
    ImVec2 size;                   // +0x48
    ImVec2 size_ref;               // +0x50
    std::uint32_t split_axis;      // +0x58
    std::uint32_t pad5C;           // +0x5C
    std::uint8_t pad60[0x20];      // +0x60..+0x7F
    ImGuiWindow* host_window;      // +0x80
    ImGuiWindow* visible_window;   // +0x88
    std::uint8_t pad90[0x10];      // +0x90..+0x9F
    std::int32_t last_frame_alive; // +0xA0
    std::uint8_t padA4[0x10];      // +0xA4..+0xB3
    std::uint32_t selected_tab_id; // +0xB4
    std::uint32_t merged_flags;    // +0xB8
    std::uint8_t byte_bc;          // +0xBC
    std::uint8_t byte_bd;          // +0xBD
    std::uint16_t padBE;           // +0xBE
};
static_assert(offsetof(ImGuiDockNode, parent) == 0x10, "dock parent offset");
static_assert(offsetof(ImGuiDockNode, windows) == 0x28, "dock windows offset");
static_assert(offsetof(ImGuiDockNode, tab_bar) == 0x38, "dock tab_bar offset");
static_assert(offsetof(ImGuiDockNode, pos) == 0x40, "dock pos offset");
static_assert(offsetof(ImGuiDockNode, host_window) == 0x80, "dock host_window offset");
static_assert(offsetof(ImGuiDockNode, last_frame_alive) == 0xA0, "dock frame_alive offset");
static_assert(offsetof(ImGuiDockNode, merged_flags) == 0xB8, "dock merged_flags offset");

struct ImGuiWindow {
    const char* name;              // +0x00
    std::uint32_t id;              // +0x08
    std::uint32_t flags;           // +0x0C
    std::uint8_t pad10[0x20];      // +0x10..+0x2F
    std::uint8_t auto_fit_flag;    // +0x30
    std::uint8_t pad31[0x07];      // +0x31..+0x37
    void* viewport;                // +0x38
    std::uint8_t pad40[0x10];      // +0x40..+0x4F
    ImVec2 pos;                    // +0x50
    std::uint8_t pad58[0x08];      // +0x58..+0x5F
    ImVec2 size_full;              // +0x60
    std::uint8_t pad68[0x2C];      // +0x68..+0x93
    std::uint32_t active_id;       // +0x94
    std::uint32_t dock_tab_id;     // +0x98
    std::uint8_t pad9C[0x33];      // +0x9C..+0xCE
    std::uint8_t hidden_frames;    // +0xCF
    std::uint8_t docked_flag;      // +0xD0
    std::uint8_t padD1[0x05];      // +0xD1..+0xD5
    std::uint8_t dock_tab_open;    // +0xD6
    std::uint8_t is_child;         // +0xD7
    std::uint8_t padD8[0x06];      // +0xD8..+0xDD
    std::uint16_t dock_order;      // +0xDE
    std::uint8_t padE0[0x08];      // +0xE0..+0xE7
    std::uint8_t auto_fit_frames_x;// +0xE8
    std::uint8_t auto_fit_frames_y;// +0xE9
    std::uint8_t padEA;            // +0xEA
    std::uint8_t auto_fit_only_grows; // +0xEB
    std::uint8_t padEC[0x04];      // +0xEC..+0xEF
    std::uint8_t dock_tab_want_close; // +0xF0
    std::uint8_t padF1[0x03];      // +0xF1..+0xF3
    std::uint32_t window_class_bits; // +0xF4
    std::uint8_t padF8[0x10];      // +0xF8..+0x107
    ImVector<std::uint32_t> id_stack; // +0x108..+0x117
    std::uint8_t pad118[0x78];     // +0x118..+0x18F
    std::uint8_t collapsed_flags;  // +0x190
    std::uint8_t pad191;           // +0x191
    std::uint16_t window_class_id; // +0x192
    std::uint8_t pad194[0x264];    // +0x194..+0x3F7
    ImGuiWindow* parent_window;    // +0x3F8
    ImGuiWindow* root_window;      // +0x400
    ImGuiWindow* root_window_dock; // +0x408
    std::uint8_t pad410[0x10];     // +0x410..+0x41F
    ImGuiWindow* child_owner;      // +0x420
    std::uint32_t dock_id_legacy;  // +0x428
    std::uint32_t nav_last_child;  // +0x42C
    std::uint8_t pad430[0x28];     // +0x430..+0x457
    std::uint8_t dock_is_active_flag; // +0x458
    std::uint8_t dock_state_bits;  // +0x459
    std::int16_t dock_tab_order;   // +0x45A
    std::uint32_t dock_colors[7];  // +0x45C..+0x477
    ImGuiDockNode* dock_node;      // +0x478
    ImGuiDockNode* dock_node_as_host; // +0x480
    std::uint32_t dock_id;         // +0x488
};
static_assert(offsetof(ImGuiWindow, pos) == 0x50, "win pos offset");
static_assert(offsetof(ImGuiWindow, id_stack) == 0x108, "win id_stack offset");
static_assert(offsetof(ImGuiWindow, root_window) == 0x400, "win root_window offset");
static_assert(offsetof(ImGuiWindow, dock_node) == 0x478, "win dock_node offset");
static_assert(offsetof(ImGuiWindow, dock_id) == 0x488, "win dock_id offset");

struct ImGuiPopupData {
    std::uint32_t popup_id;
    std::uint32_t pad04;
    ImGuiWindow* window;
    std::uint8_t pad10[0x20];
};
static_assert(sizeof(ImGuiPopupData) == 48, "ImGuiPopupData size mismatch");

struct ImGuiDockContext {
    ImGuiStorage nodes;                              // +0x00..+0x0F (at ctx+0x3268)
    std::uint8_t pad10[0x10];                        // +0x10..+0x1F
    ImVector<ImGuiDockNodeSettings> node_settings;   // +0x20..+0x2F (at ctx+0x3288)
};
static_assert(offsetof(ImGuiDockContext, node_settings) == 0x20, "dock ctx settings offset");

struct ImGuiDockRuntimeCtx {
    std::uint8_t pad0000[0x0008];
    std::uint8_t config_flags;         // +0x0008
    std::uint8_t pad0009[0x000F];
    float delta_time;                  // +0x0018
    float ini_saving_rate;             // +0x001C
    const char* ini_filename;          // +0x0020
    std::uint8_t pad0028[0x0014];
    std::int32_t nav_menu_key;         // +0x003C
    std::uint8_t pad0040[0x0054];
    float key_repeat_delay;            // +0x0094
    float key_repeat_rate;             // +0x0098
    std::uint8_t pad009C[0x0024];
    std::uint8_t nav_scale_enabled;    // +0x00C0
    std::uint8_t pad00C1[0x0003];
    float display_scale_y;             // +0x00C4
    std::uint8_t pad00C8;
    std::uint8_t config_docking;       // +0x00C9
    std::uint8_t pad00CA[0x0072];
    std::uint8_t key_ctrl;             // +0x013C
    std::uint8_t key_shift;            // +0x013D
    std::uint8_t pad013E[0x020E];
    float nav_activate_dur;            // +0x034C
    std::uint8_t pad0350[0x0048];
    std::uint8_t want_save_ini;        // +0x0398
    std::uint8_t pad0399[0x0017];
    std::int32_t alloc_count;          // +0x03B0
    std::uint8_t pad03B4[0x006E];
    std::uint8_t mouse_clicked[1024];  // +0x0422..+0x0821
    std::uint8_t pad0822[0x0C82];
    float nav_input_menu_dur;          // +0x14A4
    std::uint8_t pad14A8[0x0020];
    float nav_input_prev_dur;          // +0x14C8
    float nav_input_next_dur;          // +0x14CC
    std::uint8_t pad14D0[0x0008];
    float nav_input_focus_prev_dur;    // +0x14D8
    std::uint8_t pad14DC[0x0224];
    ImVec4 style_colors[64];           // +0x1700..+0x1AFF
    std::uint8_t pad1B00[0x0190];
    std::int32_t frame_count;          // +0x1C90
    std::uint8_t pad1C94[0x0084];
    ImGuiWindow* current_window;       // +0x1D18
    ImGuiWindow* hovered_window;       // +0x1D20
    std::uint8_t pad1D28[0x0010];
    ImGuiWindow* moving_window;        // +0x1D38
    std::uint8_t pad1D40[0x002C];
    std::uint32_t active_id;           // +0x1D6C
    std::uint32_t active_id_alive;     // +0x1D70
    std::uint8_t pad1D74[0x0005];
    std::uint8_t active_id_allow_overlap; // +0x1D79
    std::uint8_t pad1D7A[0x002E];
    std::uint32_t nav_id;              // +0x1DA8
    std::uint8_t nav_id_alive;         // +0x1DAC
    std::uint8_t pad1DAD[0x0013];
    std::uint32_t next_win_flags;      // +0x1DC0
    std::uint32_t next_pos_cond;       // +0x1DC4
    std::uint32_t next_size_cond;      // +0x1DC8
    std::uint8_t pad1DCC[0x0008];
    ImVec2 next_pos_val;               // +0x1DD4
    ImVec2 next_pos_pivot;             // +0x1DDC
    ImVec2 next_size_val;              // +0x1DE4
    std::uint8_t pad1DEC[0x0010];
    std::uint8_t next_pos_applied;     // +0x1DFC
    std::uint8_t pad1DFD[0x00DB];
    std::int32_t open_popup_count;     // +0x1ED8
    std::uint32_t pad1EDC;
    ImGuiPopupData* open_popups;       // +0x1EE0
    std::int32_t begin_popup_count;    // +0x1EE8
    std::uint8_t pad1EEC[0x006C];
    ImGuiWindow* nav_window;           // +0x1F58
    std::uint8_t pad1F60[0x0030];
    std::int32_t nav_input_source;     // +0x1F90
    std::uint8_t pad1F94[0x0014];
    std::int32_t nav_layer;            // +0x1FA8
    std::uint8_t pad1FAC[0x0006];
    std::uint16_t nav_move_flags;      // +0x1FB2
    std::uint8_t pad1FB4[0x00D4];
    ImGuiWindow* nav_win_target;       // +0x2088
    ImGuiWindow* nav_win_highlight;    // +0x2090
    std::uint8_t pad2098[0x0008];
    float nav_win_timer;               // +0x20A0
    float nav_win_alpha;               // +0x20A4
    std::uint8_t nav_win_toggle_layer; // +0x20A8
    std::uint8_t pad20A9[0x0093];
    float nav_win_dim_alpha;           // +0x213C
    std::uint8_t pad2140[0x1128];
    ImGuiDockContext dock_ctx;         // +0x3268..+0x3297
    std::uint8_t pad3298[0x0008];
    std::uint8_t settings_loaded;      // +0x32A0
    std::uint8_t pad32A1[0x0003];
    float settings_dirty_timer;        // +0x32A4
};
static_assert(offsetof(ImGuiDockRuntimeCtx, config_flags) == 0x0008, "config_flags");
static_assert(offsetof(ImGuiDockRuntimeCtx, delta_time) == 0x0018, "delta_time");
static_assert(offsetof(ImGuiDockRuntimeCtx, ini_filename) == 0x0020, "ini_filename");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_menu_key) == 0x003C, "nav_menu_key");
static_assert(offsetof(ImGuiDockRuntimeCtx, key_repeat_delay) == 0x0094, "key_repeat_delay");
static_assert(offsetof(ImGuiDockRuntimeCtx, key_repeat_rate) == 0x0098, "key_repeat_rate");
static_assert(offsetof(ImGuiDockRuntimeCtx, config_docking) == 0x00C9, "config_docking");
static_assert(offsetof(ImGuiDockRuntimeCtx, key_ctrl) == 0x013C, "key_ctrl");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_activate_dur) == 0x034C, "nav_activate_dur");
static_assert(offsetof(ImGuiDockRuntimeCtx, want_save_ini) == 0x0398, "want_save_ini");
static_assert(offsetof(ImGuiDockRuntimeCtx, alloc_count) == 0x03B0, "alloc_count");
static_assert(offsetof(ImGuiDockRuntimeCtx, mouse_clicked) == 0x0422, "mouse_clicked");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_input_menu_dur) == 0x14A4, "nav_input_menu_dur");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_input_prev_dur) == 0x14C8, "nav_input_prev_dur");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_input_focus_prev_dur) == 0x14D8, "nav_input_focus_prev_dur");
static_assert(offsetof(ImGuiDockRuntimeCtx, style_colors) == 0x1700, "style_colors");
static_assert(offsetof(ImGuiDockRuntimeCtx, frame_count) == 0x1C90, "frame_count");
static_assert(offsetof(ImGuiDockRuntimeCtx, current_window) == 0x1D18, "current_window");
static_assert(offsetof(ImGuiDockRuntimeCtx, hovered_window) == 0x1D20, "hovered_window");
static_assert(offsetof(ImGuiDockRuntimeCtx, moving_window) == 0x1D38, "moving_window");
static_assert(offsetof(ImGuiDockRuntimeCtx, active_id) == 0x1D6C, "active_id");
static_assert(offsetof(ImGuiDockRuntimeCtx, active_id_allow_overlap) == 0x1D79, "active_id_allow_overlap");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_id) == 0x1DA8, "nav_id");
static_assert(offsetof(ImGuiDockRuntimeCtx, next_win_flags) == 0x1DC0, "next_win_flags");
static_assert(offsetof(ImGuiDockRuntimeCtx, next_pos_val) == 0x1DD4, "next_pos_val");
static_assert(offsetof(ImGuiDockRuntimeCtx, next_pos_applied) == 0x1DFC, "next_pos_applied");
static_assert(offsetof(ImGuiDockRuntimeCtx, open_popup_count) == 0x1ED8, "open_popup_count");
static_assert(offsetof(ImGuiDockRuntimeCtx, open_popups) == 0x1EE0, "open_popups");
static_assert(offsetof(ImGuiDockRuntimeCtx, begin_popup_count) == 0x1EE8, "begin_popup_count");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_window) == 0x1F58, "nav_window");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_input_source) == 0x1F90, "nav_input_source");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_layer) == 0x1FA8, "nav_layer");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_move_flags) == 0x1FB2, "nav_move_flags");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_win_target) == 0x2088, "nav_win_target");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_win_highlight) == 0x2090, "nav_win_highlight");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_win_timer) == 0x20A0, "nav_win_timer");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_win_alpha) == 0x20A4, "nav_win_alpha");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_win_toggle_layer) == 0x20A8, "nav_win_toggle_layer");
static_assert(offsetof(ImGuiDockRuntimeCtx, nav_win_dim_alpha) == 0x213C, "nav_win_dim_alpha");
static_assert(offsetof(ImGuiDockRuntimeCtx, dock_ctx) == 0x3268, "dock_ctx");
static_assert(offsetof(ImGuiDockRuntimeCtx, settings_loaded) == 0x32A0, "settings_loaded");
static_assert(offsetof(ImGuiDockRuntimeCtx, settings_dirty_timer) == 0x32A4, "settings_dirty_timer");

struct ImGuiDockHooks {
    std::FILE* (*file_open)(const char*, const char*);
    void* (*mem_alloc)(std::size_t);
    void (*mem_free)(void*);
    void (*load_ini_from_mem)(const char*, std::size_t);
    void (*save_ini_to_disk)();
    void* (*get_void_ptr)(ImGuiStorage*, std::uint32_t);
    void (*set_void_ptr)(ImGuiStorage*, std::uint32_t, void*);
    std::uint32_t (*gen_dock_node_id)(ImGuiDockRuntimeCtx*);
    ImGuiDockNode* (*add_dock_node)(ImGuiDockRuntimeCtx*, std::uint32_t);
    void (*dock_node_update)(ImGuiDockNode*, ImVec2, ImVec2, bool);
    void (*dock_node_add_window)(ImGuiDockNode*, ImGuiWindow*, bool);
    void (*dock_node_relink)(std::uint32_t, std::uint32_t);
    void (*begin_undocked)(ImGuiDockRuntimeCtx*, ImGuiWindow*, bool);
    std::uint32_t (*color_to_u32)(const ImVec4*);
    void* (*find_tab_by_id)(void*, std::uint32_t);
    std::uint32_t (*hash_str)(const char*, std::size_t, std::uint32_t);
    void (*set_window_pos)(ImGuiWindow*, const ImVec2*, int);
    void (*clear_active_id)();
    void (*focus_window)(ImGuiWindow*, int);
    void (*bring_to_front)(ImGuiWindow*);
    void (*nav_init_window)(ImGuiWindow*, bool);
    bool (*is_key_pressed)(int, bool);
    int (*calc_repeat)(float, float, float);
    void (*nav_windowing_cycle)(int);
    ImVec2 (*get_nav_dir)(int, int, int, int);
    bool (*is_popup_open)(std::uint32_t, std::uint32_t);
    void (*open_popup_ex)(std::uint32_t, std::uint32_t);
    bool (*begin_window)(const char*, bool*, std::uint32_t);
    void (*end_window)();
    bool (*tree_node_fmt)(const char*, const char*, ...);
    void (*tree_pop)();
    void (*text_unfmt_fmt)(const char*, ...);
    bool (*button)(const char*);
    void (*same_line)();
    void (*debug_draw_list)(void*, void*, const char*);
    void (*reserve_node_settings)(ImVector<ImGuiDockNodeSettings>*, int);
    void (*collect_node_settings)(ImGuiDockContext*, ImGuiDockNode*, int);
    void (*buf_appendf)(void*, const char*, ...);
};

// 0x142001044 (2086B) - ImGui::UpdateSettings
void imgui_update_settings(ImGuiDockRuntimeCtx* ctx, const ImGuiDockHooks& hooks) {
    if (!ctx->settings_loaded) {
        if (ctx->ini_filename != nullptr) {
            std::FILE* f = hooks.file_open(ctx->ini_filename, "rb");
            if (f != nullptr) {
                long cur = std::ftell(f);
                if (cur != -1 && std::fseek(f, 0, SEEK_END) == 0) {
                    long len = std::ftell(f);
                    if (len != -1 && std::fseek(f, cur, SEEK_SET) == 0) {
                        auto size = static_cast<std::size_t>(len);
                        ++ctx->alloc_count;
                        char* buf = static_cast<char*>(hooks.mem_alloc(size));
                        if (buf != nullptr) {
                            std::size_t got = std::fread(buf, 1, size, f);
                            std::fclose(f);
                            if (got == size) {
                                hooks.load_ini_from_mem(buf, size);
                            }
                            --ctx->alloc_count;
                            hooks.mem_free(buf);
                            f = nullptr;
                        }
                    }
                }
                if (f != nullptr) {
                    std::fclose(f);
                }
            }
        }
        ctx->settings_loaded = 1;
    }

    if (ctx->settings_dirty_timer > 0.0f) {
        ctx->settings_dirty_timer -= ctx->delta_time;
        if (ctx->settings_dirty_timer <= 0.0f) {
            if (ctx->ini_filename != nullptr) {
                hooks.save_ini_to_disk();
            } else {
                ctx->want_save_ini = 1;
            }
            ctx->settings_dirty_timer = 0.0f;
        }
    }
}

// 0x141FD4280 (1688B) - ImGui::BeginDocked
void imgui_begin_docked(ImGuiDockRuntimeCtx* ctx, ImGuiWindow* win, bool* p_open, const ImGuiDockHooks& hooks) {
    win->dock_state_bits &= 0xF8u;
    const bool is_modal_or_no_dock = (win->flags & 0x1200001u) != 0 || win->is_child != 0;
    if ((ctx->config_docking == 0 && win->auto_fit_flag == 0) || is_modal_or_no_dock) {
        const bool no_docking = (win->flags & 0x200000u) != 0;
        const bool next_pos_set = (ctx->next_win_flags & 1u) != 0;
        const bool pos_cond_hit = (win->window_class_bits & ctx->next_pos_cond) != 0;
        if ((next_pos_set && pos_cond_hit && ctx->next_pos_applied != 0) || no_docking) {
            hooks.begin_undocked(ctx, win, true);
            return;
        }
    } else if (win->dock_id == 0) {
        win->dock_id = hooks.gen_dock_node_id(ctx);
    }

    ImGuiDockNode* node = win->dock_node;
    if (win->dock_id != 0 && node == nullptr) {
        node = static_cast<ImGuiDockNode*>(hooks.get_void_ptr(&ctx->dock_ctx.nodes, win->dock_id));
        if (node != nullptr) {
            if (node->children[0] != nullptr) {
                hooks.begin_undocked(ctx, win, true);
                return;
            }
        } else {
            node = hooks.add_dock_node(ctx, win->dock_id);
            node->merged_flags = (node->merged_flags & 0xFFFFFE92u) | 0x92u;
            node->last_frame_alive = ctx->frame_count;
        }
        if ((node->byte_bc & 1u) == 0) {
            ImGuiDockNode* root = node;
            do {
                root->byte_bc |= 1u;
                root->byte_bd |= 2u;
                if (root->parent != nullptr) {
                    root = root->parent;
                }
            } while ((root->byte_bc & 1u) == 0);
            hooks.dock_node_update(root, root->pos, root->size, true);
        }
        hooks.dock_node_add_window(node, win, true);
    }

    if (node->last_frame_alive < ctx->frame_count) {
        for (ImGuiDockNode* p = node->parent; p != nullptr; p = p->parent) {
            node = p;
        }
        if (node->last_frame_alive < ctx->frame_count) {
            hooks.begin_undocked(ctx, win, true);
            return;
        }
        win->dock_state_bits |= 1u;
        return;
    }

    static const int kDockColorIndices[6] = { 2, 3, 4, 10, 11, 12 };
    for (int i = 0; i < 6; ++i) {
        win->dock_colors[i] = hooks.color_to_u32(&ctx->style_colors[kDockColorIndices[i]]);
    }

    ImGuiWindow* host = node->host_window;
    if (host == nullptr) {
        if (node->state == 2) {
            win->dock_state_bits |= 1u;
        }
        if (node->windows.size > 1) {
            win->dock_tab_open = 1;
            win->dock_tab_want_close = (win->hidden_frames == 0) ? 2 : 1;
        }
        return;
    }

    node->state = 3;
    if (win->dock_order < host->dock_order) {
        hooks.begin_undocked(ctx, win, true);
        return;
    }

    ctx->next_win_flags |= 3u;
    ctx->next_pos_val = node->pos;
    ctx->next_pos_pivot = ImVec2{ 0.0f, 0.0f };
    ctx->next_pos_cond = 1u;
    ctx->next_size_val = node->size;
    ctx->next_size_cond = 1u;
    ctx->next_pos_applied = 0;

    win->dock_state_bits = static_cast<std::uint8_t>((win->dock_state_bits & 0xF8u) | 3u);
    if ((node->shared_flags & 1u) != 0) {
        return;
    }
    if (node->visible_window == win) {
        win->dock_state_bits |= 4u;
    }
    win->flags = (win->flags | 0x1010002u);
    if ((node->local_flags & 0x3000u) != 0) {
        win->flags |= 1u;
    } else {
        win->flags &= ~1u;
    }
    if (node->tab_bar != nullptr && win->docked_flag != 0) {
        void* tab = hooks.find_tab_by_id(node->tab_bar, win->id);
        if (tab != nullptr) {
            auto diff = static_cast<std::ptrdiff_t>(
                static_cast<const std::uint8_t*>(tab) - node->tab_bar->tabs.data);
            win->dock_tab_order = static_cast<std::int16_t>(diff / 48);
        } else {
            win->dock_tab_order = -1;
        }
    }
    if (((node->byte_bc & 0x10u) != 0 || node->selected_tab_id == win->id) && p_open != nullptr) {
        *p_open = false;
    }

    ImGuiWindow* host_win = win->dock_node->host_window;
    std::uint32_t seed = host_win->id_stack.data[host_win->id_stack.size - 1];
    std::uint32_t tab_id = hooks.hash_str(win->name, 0, seed);
    if (ctx->active_id == tab_id) {
        ctx->active_id_alive = tab_id;
    }
    if (ctx->nav_id == tab_id) {
        ctx->nav_id_alive = 1;
    }
    win->dock_tab_id = tab_id;
}

static void destroy_dock_node_storage(ImGuiDockRuntimeCtx* ctx, ImGuiDockNode* node, const ImGuiDockHooks& hooks) {
    if (node == nullptr) {
        return;
    }
    hooks.set_void_ptr(&ctx->dock_ctx.nodes, node->id, nullptr);
    ImGuiTabBarLite* tb = node->tab_bar;
    if (tb != nullptr) {
        if (tb->owned_buf != nullptr) {
            --ctx->alloc_count;
            hooks.mem_free(tb->owned_buf);
        }
        if (tb->tabs.data != nullptr) {
            --ctx->alloc_count;
            hooks.mem_free(tb->tabs.data);
        }
        --ctx->alloc_count;
        hooks.mem_free(tb);
    }
    node->tab_bar = nullptr;
    node->children[0] = nullptr;
    node->children[1] = nullptr;
    if (node->windows.data != nullptr) {
        --ctx->alloc_count;
        hooks.mem_free(node->windows.data);
    }
    --ctx->alloc_count;
    hooks.mem_free(node);
}

// 0x141FE0F5E (1642B) - ImGui::DockNodeMergeChild
void imgui_dock_node_merge_child(ImGuiDockRuntimeCtx* ctx, ImGuiDockNode* dst, ImGuiDockNode* src, const ImGuiDockHooks& hooks) {
    ImGuiDockNode* old_c0 = dst->children[0];
    ImGuiDockNode* old_c1 = dst->children[1];
    ImVec2 saved_size_ref = dst->size_ref;

    dst->children[0] = src->children[0];
    dst->children[1] = src->children[1];
    if (dst->children[0] != nullptr) {
        dst->children[0]->parent = dst;
    }
    if (dst->children[1] != nullptr) {
        dst->children[1]->parent = dst;
    }
    dst->split_axis = src->split_axis;
    dst->size_ref = src->size_ref;
    src->children[0] = nullptr;
    src->children[1] = nullptr;

    if (old_c0 != nullptr) {
        hooks.dock_node_add_window(dst, reinterpret_cast<ImGuiWindow*>(old_c0), false);
        hooks.dock_node_relink(old_c0->id, dst->id);
    }
    if (old_c1 != nullptr) {
        hooks.dock_node_add_window(dst, reinterpret_cast<ImGuiWindow*>(old_c1), false);
        hooks.dock_node_relink(old_c1->id, dst->id);
    }

    for (std::int32_t i = 0; i < dst->windows.size; ++i) {
        ImGuiWindow* w = dst->windows.data[i];
        hooks.set_window_pos(w, &dst->pos, 1);
        if ((w->dock_tab_open & 0x01u) != 0) {
            w->window_class_bits = (w->window_class_bits & 0xFFFF00FFu)
                | ((static_cast<std::uint32_t>(w->dock_tab_open) & 0xF1u) << 8);
            if (dst->size.x <= 0.0f) {
                w->auto_fit_frames_x = 2;
                w->auto_fit_only_grows = 0;
            } else {
                w->auto_fit_frames_x = 0;
                w->size_full.x = static_cast<float>(static_cast<int>(dst->size.x));
            }
            if (dst->size.y <= 0.0f) {
                w->auto_fit_frames_y = 2;
                w->auto_fit_only_grows = 0;
            } else {
                w->auto_fit_frames_y = 0;
                w->size_full.y = static_cast<float>(static_cast<int>(dst->size.y));
            }
        }
    }

    dst->merged_flags &= 0xFFFFFE00u;
    std::uint32_t base_flags = dst->local_flags & 0xFF9E078Fu;
    dst->size_ref = saved_size_ref;
    dst->visible_window = src->visible_window;
    std::uint32_t c0_flags = (old_c0 != nullptr) ? (old_c0->local_flags & 0x61F870u) : 0u;
    std::uint32_t c1_flags = (old_c1 != nullptr) ? (old_c1->local_flags & 0x61F870u) : 0u;
    dst->local_flags = base_flags | c0_flags | c1_flags;

    destroy_dock_node_storage(ctx, old_c0, hooks);
    destroy_dock_node_storage(ctx, old_c1, hooks);
}

// 0x141FF2600 (1677B) - ImGui::NavUpdateWindowing
void imgui_nav_update_windowing(ImGuiDockRuntimeCtx* ctx, const ImGuiDockHooks& hooks) {
    ImGuiWindow* target = ctx->nav_win_target;
    ImGuiWindow* modal = nullptr;
    for (std::int32_t i = ctx->open_popup_count - 1; i >= 0; --i) {
        ImGuiWindow* pw = ctx->open_popups[i].window;
        if (pw != nullptr && (pw->flags & 0x08000000u) != 0) {
            modal = pw;
            ctx->nav_win_target = nullptr;
            target = nullptr;
            break;
        }
    }

    if (ctx->nav_win_highlight != nullptr && target == nullptr) {
        bool nav_active = ctx->nav_win_dim_alpha > 0.0f;
        ctx->nav_win_alpha = std::max(ctx->nav_win_alpha - ctx->delta_time * 10.0f, 0.0f);
        if (!nav_active && ctx->nav_win_alpha <= 0.0f) {
            ctx->nav_win_highlight = nullptr;
        }
    }

    bool open_trigger = (modal == nullptr && target == nullptr && ctx->nav_input_menu_dur == 0.0f);
    bool open_with_shift = false;
    if (!open_trigger && modal == nullptr && target == nullptr && ctx->key_ctrl != 0) {
        if (ctx->nav_menu_key >= 0 && hooks.is_key_pressed(ctx->nav_menu_key, true) && (ctx->config_flags & 1u) != 0) {
            open_with_shift = true;
        }
    }

    if (open_trigger || open_with_shift) {
        if (ctx->nav_window != nullptr) {
            ImGuiWindow* root = ctx->nav_window->root_window;
            std::uint8_t is_toggle = open_with_shift ? 0 : 1;
            ctx->nav_win_highlight = root;
            ctx->nav_win_target = root;
            ctx->nav_win_toggle_layer = is_toggle;
            ctx->nav_input_source = is_toggle + 2;
            ctx->nav_win_timer = 0.0f;
            ctx->nav_win_alpha = 0.0f;
            target = root;
        }
    }

    ctx->nav_win_timer += ctx->delta_time;
    ImGuiWindow* focus_apply = nullptr;
    bool toggle_layer = false;

    if (target != nullptr && ctx->nav_input_source == 3) {
        float fade = std::clamp((ctx->nav_win_timer - 0.2f) * 20.0f, 0.0f, 1.0f);
        ctx->nav_win_alpha = std::max(ctx->nav_win_alpha, fade);
        float rep_delay = ctx->key_repeat_delay * 1.25f;
        float rep_rate = ctx->key_repeat_rate * 2.0f;
        int c_prev = (ctx->nav_input_prev_dur >= 0.0f) ? hooks.calc_repeat(ctx->nav_input_prev_dur, rep_delay, rep_rate) : 0;
        int c_next = (ctx->nav_input_next_dur >= 0.0f) ? hooks.calc_repeat(ctx->nav_input_next_dur, rep_delay, rep_rate) : 0;
        int delta = ((c_prev > 0) ? 1 : 0) - ((c_next > 0) ? 1 : 0);
        if (delta != 0) {
            hooks.nav_windowing_cycle(delta);
            ctx->nav_win_alpha = 1.0f;
        }
        if (ctx->nav_activate_dur <= 0.0f) {
            if (ctx->nav_win_alpha < 1.0f && ctx->nav_win_toggle_layer != 0) {
                if (ctx->nav_window != nullptr) {
                    toggle_layer = true;
                }
            } else {
                focus_apply = target;
            }
            ctx->nav_win_toggle_layer = static_cast<std::uint8_t>((ctx->nav_win_alpha < 1.0f) ? ctx->nav_win_toggle_layer : 0);
            ctx->nav_win_target = nullptr;
            target = nullptr;
        }
    }

    if (target != nullptr && ctx->nav_input_source == 2) {
        float fade = std::clamp((ctx->nav_win_timer - 0.2f) * 20.0f, 0.0f, 1.0f);
        ctx->nav_win_alpha = std::max(ctx->nav_win_alpha, fade);
        if (ctx->nav_menu_key >= 0 && hooks.is_key_pressed(ctx->nav_menu_key, true)) {
            hooks.nav_windowing_cycle(ctx->key_shift != 0 ? 1 : -1);
            target = ctx->nav_win_target;
        }
        if (ctx->key_ctrl == 0) {
            focus_apply = target;
        }
    }

    if (ctx->nav_input_focus_prev_dur == 0.0f) {
        ctx->nav_win_toggle_layer = 1;
    }

    if (target != nullptr && (target->flags & 4u) == 0) {
        int dir_flags = (ctx->nav_input_source == 2 && ctx->key_shift == 0) ? 1 : ((ctx->nav_input_source == 3) ? 4 : 0);
        if (dir_flags != 0) {
            ImVec2 move = hooks.get_nav_dir(dir_flags, 0, 0, 0);
            if (move.x != 0.0f || move.y != 0.0f) {
                ImGuiWindow* win = target->root_window_dock;
                float step = static_cast<float>(static_cast<int>(
                    std::min(ctx->nav_scale_enabled ? 1.0f : 1.0f, ctx->display_scale_y) * ctx->delta_time * 800.0f));
                ImVec2 new_pos{ win->pos.x + move.x * step, win->pos.y + move.y * step };
                hooks.set_window_pos(win, &new_pos, 1);
                if ((win->flags & 0x100u) == 0 && ctx->settings_dirty_timer <= 0.0f) {
                    ctx->settings_dirty_timer = ctx->ini_saving_rate;
                }
                ctx->pad1FB4[0] = 1;
            }
        }
    }

    if (focus_apply != nullptr) {
        if (ctx->nav_window == nullptr || focus_apply != ctx->nav_window->root_window) {
            hooks.clear_active_id();
            ctx->nav_move_flags = 256;
            hooks.focus_window(focus_apply, 0);
            hooks.bring_to_front(focus_apply);
            hooks.nav_init_window(focus_apply, false);
            if (focus_apply->dock_tab_open == 2) {
                ctx->nav_layer = 1;
            }
        }
        ctx->nav_win_target = nullptr;
    }

    if (toggle_layer && ctx->nav_window != nullptr) {
        hooks.clear_active_id();
        ctx->nav_move_flags = 256;
        hooks.nav_init_window(ctx->nav_window, true);
    }
}

// 0x141FD5510 (1598B) - ImGui::BeginPopupContextVoid / BeginPopupEx
bool imgui_begin_popup_ex(ImGuiDockRuntimeCtx* ctx, const char* str_id, std::uint32_t popup_flags, const ImGuiDockHooks& hooks) {
    ImGuiWindow* cur_win = ctx->current_window;
    const char* name = (str_id != nullptr) ? str_id : "void_context";
    std::uint32_t seed = cur_win->id_stack.data[cur_win->id_stack.size - 1];
    std::uint32_t id = hooks.hash_str(name, 0, seed);
    if (ctx->active_id == id) {
        ctx->active_id_alive = id;
    }
    if (ctx->nav_id == id) {
        ctx->nav_id_alive = 1;
    }

    if (ctx->mouse_clicked[popup_flags & 0x1Fu] != 0) {
        ImGuiWindow* hovered = ctx->hovered_window;
        ImGuiWindow* nav = ctx->nav_window;
        ImGuiWindow* moving = ctx->moving_window;
        bool blocked = false;
        if (hovered != nullptr) {
            if (nav != nullptr && nav->root_window_dock != nullptr && nav->root_window_dock->docked_flag != 0
                && nav->root_window_dock != hovered->root_window_dock
                && (nav->root_window_dock->flags & 0x0C000000u) != 0) {
                blocked = true;
            }
            if (!blocked && ctx->active_id != 0 && ctx->active_id_allow_overlap == 0 && ctx->active_id != hovered->active_id) {
                blocked = true;
            }
            if (!blocked && moving != nullptr && hovered->root_window_dock == moving->root_window_dock) {
                blocked = true;
            }
        }
        if (!blocked && !hooks.is_popup_open(id, popup_flags)) {
            hooks.open_popup_ex(id, popup_flags);
        }
    }

    if (ctx->open_popup_count > ctx->begin_popup_count && ctx->open_popups[ctx->begin_popup_count].popup_id == id) {
        char buf[40];
        std::snprintf(buf, sizeof(buf), "##Popup_%08x", id);
        bool ok = hooks.begin_window(buf, nullptr, 69206337u);
        if (!ok) {
            hooks.end_window();
        }
        return ok;
    }
    ctx->next_win_flags = 0;
    return false;
}

// 0x141FDA750 (1534B) - ImGui::DebugNodeViewport
void imgui_debug_node_viewport(ImGuiViewportDebug* vp, const ImGuiDockHooks& hooks) {
    const char* win_name = (vp->window != nullptr) ? vp->window->name : "N/A";
    if (!hooks.tree_node_fmt(
            win_name,
            "Viewport #%d, ID: 0x%08X, Parent: 0x%08X, Window: \"%s\"",
            vp->index, vp->id, vp->parent_id, win_name)) {
        return;
    }
    hooks.text_unfmt_fmt(
        "Main Pos: (%.0f,%.0f), Size: (%.0f,%.0f)\n"
        "WorkArea Offset Left: %.0f Top: %.0f, Right: %.0f, Bottom: %.0f\n"
        "Monitor: %d, DpiScale: %.0f%%",
        vp->pos.x, vp->pos.y, vp->size.x, vp->size.y,
        vp->work_offset_min_x, vp->work_offset_min_y,
        vp->work_offset_max_x, vp->work_offset_max_y,
        static_cast<int>(vp->platform_mon), vp->dpi_scale * 100.0f);

    if (vp->index > 0) {
        hooks.same_line();
        if (hooks.button("Reset Pos")) {
            vp->pos = ImVec2{ 200.0f, 200.0f };
            vp->work_pos = ImVec2{ vp->pos.x + vp->work_offset_min_x, vp->pos.y + vp->work_offset_min_y };
            vp->work_size = ImVec2{
                std::max((vp->size.x - vp->work_offset_min_x) + vp->work_offset_max_x, 0.0f),
                std::max((vp->size.y - vp->work_offset_min_y) + vp->work_offset_max_y, 0.0f)
            };
            if (vp->window != nullptr) {
                vp->window->pos = vp->pos;
            }
        }
    }

    const std::uint32_t f = vp->flags;
    hooks.text_unfmt_fmt(
        "Flags: 0x%04X =%s%s%s%s%s%s%s%s%s%s%s%s", f,
        (f & 0x0002u) ? " IsPlatformMonitor" : "",
        (f & 0x0004u) ? " OwnedByApp" : "",
        (f & 0x0008u) ? " NoDecoration" : "",
        (f & 0x0010u) ? " NoTaskBarIcon" : "",
        (f & 0x0020u) ? " NoFocusOnAppearing" : "",
        (f & 0x0040u) ? " NoFocusOnClick" : "",
        (f & 0x0080u) ? " NoInputs" : "",
        (f & 0x0100u) ? " NoRendererClear" : "",
        (f & 0x0200u) ? " TopMost" : "",
        (f & 0x0400u) ? " Minimized" : "",
        (f & 0x0800u) ? " NoAutoMerge" : "",
        (f & 0x1000u) ? " CanHostOtherWindows" : "");

    for (int layer = 0; layer < 2; ++layer) {
        for (std::int32_t i = 0; i < vp->draw_lists[layer].size; ++i) {
            hooks.debug_draw_list(vp, vp->draw_lists[layer].data[i], "DrawList");
        }
    }
    hooks.tree_pop();
}

// 0x141FE4E00 (1485B) - ImGui::DockSettingsHandler_WriteAll
void imgui_dock_settings_write_all(ImGuiDockRuntimeCtx* ctx, const char* type_name, void* out_buf, const ImGuiDockHooks& hooks) {
    if ((ctx->config_flags & 0x40u) == 0) {
        return;
    }
    ImGuiDockContext& dctx = ctx->dock_ctx;
    if (dctx.node_settings.capacity < 0) {
        hooks.reserve_node_settings(&dctx.node_settings, 0);
    }
    dctx.node_settings.size = 0;
    hooks.reserve_node_settings(&dctx.node_settings, dctx.nodes.data.size);

    for (std::int32_t i = 0; i < dctx.nodes.data.size; ++i) {
        struct PairSlot {
            std::uint64_t key;
            ImGuiDockNode* val;
        };
        const auto* slot = reinterpret_cast<const PairSlot*>(dctx.nodes.data.data) + i;
        if (slot->val != nullptr && slot->val->parent == nullptr) {
            hooks.collect_node_settings(&dctx, slot->val, 0);
        }
    }

    int max_depth = 0;
    for (std::int32_t i = 0; i < dctx.node_settings.size; ++i) {
        if (dctx.node_settings.data[i].depth > max_depth) {
            max_depth = dctx.node_settings.data[i].depth;
        }
    }

    hooks.buf_appendf(out_buf, "[%s][Data]\n", type_name);
    for (std::int32_t i = 0; i < dctx.node_settings.size; ++i) {
        const ImGuiDockNodeSettings& s = dctx.node_settings.data[i];
        const char* kind = (s.flags & 0x400u) ? "DockSpace" : "DockNode ";
        hooks.buf_appendf(out_buf, "%*s%s%*s", 2 * s.depth, "", kind, 2 * (max_depth - s.depth), "");
        hooks.buf_appendf(out_buf, " ID=0x%08X", s.id);
        if (s.parent_id != 0) {
            hooks.buf_appendf(out_buf, " Parent=0x%08X SizeRef=%d,%d", s.parent_id, s.size_ref_x, s.size_ref_y);
        } else {
            if (s.window_id != 0) {
                hooks.buf_appendf(out_buf, " Window=0x%08X", s.window_id);
            }
            hooks.buf_appendf(out_buf, " Pos=%d,%d Size=%d,%d", s.pos_x, s.pos_y, s.size_x, s.size_y);
        }
        if (s.split_axis != -1) {
            hooks.buf_appendf(out_buf, " Split=%c", (s.split_axis != 0) ? 'Y' : 'X');
        }
        if (s.flags & 0x0020u) hooks.buf_appendf(out_buf, " NoResize=1");
        if (s.flags & 0x0800u) hooks.buf_appendf(out_buf, " CentralNode=1");
        if (s.flags & 0x1000u) hooks.buf_appendf(out_buf, " NoTabBar=1");
        if (s.flags & 0x2000u) hooks.buf_appendf(out_buf, " HiddenTabBar=1");
        if (s.flags & 0x4000u) hooks.buf_appendf(out_buf, " NoWindowMenuButton=1");
        if (s.flags & 0x8000u) hooks.buf_appendf(out_buf, " NoCloseButton=1");
        if (s.selected_id != 0) hooks.buf_appendf(out_buf, " Selected=0x%08X", s.selected_id);
        hooks.buf_appendf(out_buf, "\n");
    }
    hooks.buf_appendf(out_buf, "\n");
}

} // namespace

} // namespace wow::ui
