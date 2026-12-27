#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr f32 kDefaultUiScale = 1.0f;
static constexpr f32 kMinimapRadiusPx = 62.0f;
static constexpr u32 kPortraitMaskSizePx = 64; // Verified at 0x7FF7457F6280 (0x40)
static constexpr u32 kPortraitTexSizePx = 128; // Verified at 0x7FF7457F6280 (0x80)
static constexpr u32 kActionBarSlotsPerPage = 12;
static constexpr u32 kBagSlotCount = 5;
static constexpr u32 kLoadingScreenSpellIntervalMs = 2000; // Verified at 0x7FF7440408E7
static constexpr u32 kSimpleAnimBaseBytes = 0x50; // Verified at 0x7FF744752E6F
static constexpr u32 kSimpleAnimScriptMaxBytes = 0xE0; // Verified at 0x7FF744766596
static constexpr u32 kBinaryXmlBufferBytes = 0x8000; // Verified at 0x7FF744796A50
static constexpr u32 kBinaryXmlMaxTagLen = 127; // Verified at 0x7FF744796B0E
static constexpr u32 kMinimapTileGridCount = 4; // Verified at 0x7FF7447C0BF6
static constexpr u32 kTooltipStatePushCount = 3; // Verified at 0x7FF744D7F74C
static constexpr u32 kIconAndTextWidgetStateCount = 4; // Verified at 0x7FF744DCF9E2
static constexpr u32 kMinimapBlobLayerCount = 6; // Verified at 0x7FF745661E40
static constexpr u32 kMaxTooltipSlotIndex = 10; // Verified at 0x7FF7458042F9
static constexpr u32 kLuaMemPoolHeaderBytes = 0x40; // Verified at 0x7FF746168FA5
static constexpr u32 kSimpleSceneLayerBytes = 0x30; // Verified at 0x7FF746261C10

f32 compute_ui_pixel_scale(f32 screen_height_px, f32 ui_scale);

// Core Classic UI classes mapped from WowClassic.exe v1.14.2
// (extracted/module_map.json, zero pseudocode middle step).
// Verified typed field offsets from RIP-relative source-file references.

// Classic/Source/UIUtil/Tooltip.cpp (27 linked funcs).
struct CGTooltip {
    u8 pad0[0x18];                    // +0x000..+0x017
    u8 visible;                       // +0x018
    u8 pad19[0x27];                   // +0x019..+0x03F
    void* owner_frame;                // +0x040
    u8 pad48[0x10];                   // +0x048..+0x057
    u32 anchor_type;                  // +0x058
    u32 pad_5c;                       // +0x05C
    u32 num_lines;                    // +0x060
    u32 max_lines;                    // +0x064
    u8 pad68[0xB4];                   // +0x068..+0x11B
    u16 flags_lo;                     // +0x11C
    u16 flags_hi;                     // +0x11E
    u8 pad120[0x60];                  // +0x120..+0x17F
    void* left_lines;                 // +0x180
    void* right_lines;                // +0x188 (4 refs)
    u8 pad190[0x170];                 // +0x190..+0x2FF
    void* item_context;               // +0x300

    void clear_lines() noexcept;
    void set_owner(void* owner, u32 anchor) noexcept;
    void add_line(const char* text, f32 r, f32 g, f32 b, bool wrap) noexcept;
    void show() noexcept;
    void hide() noexcept;
};
static_assert(offsetof(CGTooltip, visible) == 0x18, "CGTooltip::visible must be at +0x18");
static_assert(offsetof(CGTooltip, right_lines) == 0x188, "CGTooltip::right_lines must be at +0x188");
static_assert(offsetof(CGTooltip, item_context) == 0x300, "CGTooltip::item_context must be at +0x300");

// Classic/Source/Ui/GameUI.cpp (66 linked funcs).
struct CGGameUI {
    u8 pad0[0x20];                    // +0x00..+0x1F
    u32 state_flags;                  // +0x20

    i32 initialize() noexcept;
    void shutdown() noexcept;
    void update(f32 dt) noexcept;
    void set_target(u64 guid_lo, u64 guid_hi) noexcept;
    void clear_target() noexcept;
};
static_assert(offsetof(CGGameUI, state_flags) == 0x20, "CGGameUI::state_flags must be at +0x20");

// Classic/Source/Ui/PartyInfo.cpp (20 linked funcs).
struct CGPartyInfo {
    u8 pad0[0x10];                    // +0x000..+0x00F
    u8 group_guid[16];                // +0x010..+0x01F
    u8 leader_guid[16];               // +0x020..+0x02F
    void* member_list;                // +0x030
    void* member_map;                 // +0x038
    u64 pad40;                        // +0x040
    void* pending_invites;            // +0x048
    u8 pad50[0x128];                  // +0x050..+0x177
    void* loot_master;                // +0x178
    void* role_table;                 // +0x180
    void* raid_targets;               // +0x188 (2 refs)
    u32 member_count;                 // +0x190 (3 refs)
    u32 pad194;                       // +0x194
    void* ready_check_state;          // +0x198
    void* marker_state;               // +0x1A0

    i32 get_num_members() const noexcept;
    bool is_in_raid() const noexcept;
    void update_roster() noexcept;
};
static_assert(offsetof(CGPartyInfo, member_list) == 0x30, "CGPartyInfo::member_list must be at +0x30");
static_assert(offsetof(CGPartyInfo, member_count) == 0x190, "CGPartyInfo::member_count must be at +0x190");

// Classic/Source/Ui/ContainerFrame.cpp (20 linked funcs).
struct CGContainerFrame {
    u8 pad0[0x10];                    // +0x000..+0x00F
    u8 container_guid[16];            // +0x010..+0x01F (4 refs)
    u8 open_flag;                     // +0x020
    u8 pad21[0x143];                  // +0x021..+0x163
    u32 bag_slot_count;               // +0x164

    void open_bag(i32 bag_id) noexcept;
    void close_bag(i32 bag_id) noexcept;
    void refresh_slots() noexcept;
};
static_assert(offsetof(CGContainerFrame, open_flag) == 0x20, "CGContainerFrame::open_flag must be at +0x20");
static_assert(offsetof(CGContainerFrame, bag_slot_count) == 0x164, "CGContainerFrame::bag_slot_count must be at +0x164");

// Classic/Source/Ui/CommentatorFrame.cpp (22 linked funcs).
struct CGCommentatorFrame {
    u8 pad0[0x10];                    // +0x000..+0x00F
    void* tracked_unit;               // +0x010
    u8 pad18[0x130];                  // +0x018..+0x147
    u32 view_mode;                    // +0x148
    u32 pad14c;                       // +0x14C
    u32 team_index;                   // +0x150
    u32 player_index;                 // +0x154

    void update_camera(f32 dt) noexcept;
    void set_mode(u32 mode) noexcept;
};
static_assert(offsetof(CGCommentatorFrame, view_mode) == 0x148, "CGCommentatorFrame::view_mode must be at +0x148");

// Classic/Source/Ui/NamePlateFrame.cpp (7 linked funcs) + NamePlateManager.cpp (3 linked funcs).
struct CGNamePlateFrame {
    u8 pad0[0x10];                    // +0x000..+0x00F
    void* unit_ref;                   // +0x010
    u8 pad18[0x310];                  // +0x018..+0x327
    u16 plate_flags;                  // +0x328 (3 refs)

    void update_layout() noexcept;
};
static_assert(offsetof(CGNamePlateFrame, plate_flags) == 0x328, "CGNamePlateFrame::plate_flags must be at +0x328");

struct CNamePlateManager {
    u8 pad0[0x58];                    // +0x00..+0x57
    u32 active_plate_count;           // +0x58

    void refresh_all() noexcept;
};
static_assert(offsetof(CNamePlateManager, active_plate_count) == 0x58, "CNamePlateManager::active_plate_count must be at +0x58");

// Classic/Source/Ui/PetInfo.cpp (28 linked funcs), ChatFrame.cpp (17 linked funcs), PortraitButton.cpp (2 linked funcs).
struct CPetInfo {
    u8 pad0[0x20];                    // +0x00..+0x1F
    void* pet_actions;                // +0x20

    void update_actions() noexcept;
};

struct CGChatFrame {
    u8 pad0[0xA8];                    // +0x00..+0xA7
    void* message_history;            // +0xA8

    void add_message(const char* text, u32 channel_type) noexcept;
};

struct CPortraitButton {
    u8 pad0[0x10];                    // +0x00..+0x0F
    void* portrait_texture;           // +0x10
    u64 pad18;                        // +0x18
    u32 button_flags;                 // +0x20

    void set_unit_portrait(void* unit) noexcept;
};

// Classic/Source/Ui/CSimpleCheckoutFrame.cpp (vtable 0x142804ba8, 8 slots).
struct CSimpleCheckoutFrame {
    static constexpr u64 kVtableVa = 0x142804ba8ULL;
    virtual ~CSimpleCheckoutFrame() = default;
    virtual void on_show() noexcept;
    virtual void on_hide() noexcept;
    virtual void on_update(f32 dt) noexcept;
    virtual i32 open_url(const char* url) noexcept;
    virtual void cancel() noexcept;
};

// Classic/Source/UIUtil/SharedScriptEvents.cpp (vtables 0x142770be0 & 0x1427707c8, 5 slots each).
struct CSharedScriptEvents {
    static constexpr u64 kPrimaryVtableVa = 0x142770be0ULL;
    static constexpr u64 kSecondaryVtableVa = 0x1427707c8ULL;
    virtual ~CSharedScriptEvents() = default;
    virtual void register_handlers() noexcept;
    virtual void unregister_handlers() noexcept;
    virtual void dispatch_event(u32 event_id) noexcept;
};

// Classic/Source/Ui/LootObject.cpp (vtable 0x142788968, 3 slots).
struct CLootObject {
    static constexpr u64 kVtableVa = 0x142788968ULL;
    virtual ~CLootObject() = default;
    virtual i32 get_num_items() const noexcept;
    virtual void clear() noexcept;
};

} // namespace wow
