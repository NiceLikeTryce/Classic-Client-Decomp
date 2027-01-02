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


// Auto-extracted layout for UiAnimBlend_AnimLayout
#pragma pack(push, 1)
struct UiAnimBlend_AnimLayout {
    u8 pad_30[0x30];
    void* off_0x30_void; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UiAnimBlend_AnimLayout, off_0x30_void) == 0x30, "UiAnimBlend_AnimLayout::off_0x30_void offset");

// Auto-extracted layout for UiAnimBlend_CtxLayout
#pragma pack(push, 1)
struct UiAnimBlend_CtxLayout {
    u8 pad_50[0x50];
    void* off_0x50_void; // +0x50
    u8 pad_60[0x8];
    void* off_0x60_void; // +0x60
};
#pragma pack(pop)
static_assert(offsetof(UiAnimBlend_CtxLayout, off_0x50_void) == 0x50, "UiAnimBlend_CtxLayout::off_0x50_void offset");
static_assert(offsetof(UiAnimBlend_CtxLayout, off_0x60_void) == 0x60, "UiAnimBlend_CtxLayout::off_0x60_void offset");

// Auto-extracted layout for UiAnimBlend_CurLayout
#pragma pack(push, 1)
struct UiAnimBlend_CurLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
    void* off_0x20_void; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiAnimBlend_CurLayout, off_0x18_void) == 0x18, "UiAnimBlend_CurLayout::off_0x18_void offset");
static_assert(offsetof(UiAnimBlend_CurLayout, off_0x20_void) == 0x20, "UiAnimBlend_CurLayout::off_0x20_void offset");

// Auto-extracted layout for UiAnimBlend_EntryLayout
#pragma pack(push, 1)
struct UiAnimBlend_EntryLayout {
    uint32_t off_0x0_uint32_t; // +0x0
    u8 pad_8[0x4];
    uint64_t off_0x8_uint64_t; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiAnimBlend_EntryLayout, off_0x0_uint32_t) == 0x0, "UiAnimBlend_EntryLayout::off_0x0_uint32_t offset");
static_assert(offsetof(UiAnimBlend_EntryLayout, off_0x8_uint64_t) == 0x8, "UiAnimBlend_EntryLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UiAnimBlend_EntryLayout, off_0x10_uint64_t) == 0x10, "UiAnimBlend_EntryLayout::off_0x10_uint64_t offset");

// Auto-extracted layout for UiAnimBlend_InsertafterLayout
#pragma pack(push, 1)
struct UiAnimBlend_InsertafterLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
    void* off_0x20_void; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiAnimBlend_InsertafterLayout, off_0x18_void) == 0x18, "UiAnimBlend_InsertafterLayout::off_0x18_void offset");
static_assert(offsetof(UiAnimBlend_InsertafterLayout, off_0x20_void) == 0x20, "UiAnimBlend_InsertafterLayout::off_0x20_void offset");

// Auto-extracted layout for UiAnimBlend_NodeLayout
#pragma pack(push, 1)
struct UiAnimBlend_NodeLayout {
    u8 pad_58[0x58];
    float off_0x58_float; // +0x58
};
#pragma pack(pop)
static_assert(offsetof(UiAnimBlend_NodeLayout, off_0x58_float) == 0x58, "UiAnimBlend_NodeLayout::off_0x58_float offset");

// Auto-extracted layout for UiAnimBlend_ParamsLayout
#pragma pack(push, 1)
struct UiAnimBlend_ParamsLayout {
    u8 pad_28[0x28];
    uint32_t off_0x28_uint32_t; // +0x28
};
#pragma pack(pop)
static_assert(offsetof(UiAnimBlend_ParamsLayout, off_0x28_uint32_t) == 0x28, "UiAnimBlend_ParamsLayout::off_0x28_uint32_t offset");

// Auto-extracted layout for UiAnimBlend_SlotLayout
#pragma pack(push, 1)
struct UiAnimBlend_SlotLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
    void* off_0x20_void; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiAnimBlend_SlotLayout, off_0x18_void) == 0x18, "UiAnimBlend_SlotLayout::off_0x18_void offset");
static_assert(offsetof(UiAnimBlend_SlotLayout, off_0x20_void) == 0x20, "UiAnimBlend_SlotLayout::off_0x20_void offset");

// Auto-extracted layout for UiAnimBlend_StateLayout
#pragma pack(push, 1)
struct UiAnimBlend_StateLayout {
    u8 pad_4[0x4];
    float off_0x4_float; // +0x4
    float off_0x8_float; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiAnimBlend_StateLayout, off_0x4_float) == 0x4, "UiAnimBlend_StateLayout::off_0x4_float offset");
static_assert(offsetof(UiAnimBlend_StateLayout, off_0x8_float) == 0x8, "UiAnimBlend_StateLayout::off_0x8_float offset");

// Auto-extracted layout for UiAnimBlend_TargetLayout
#pragma pack(push, 1)
struct UiAnimBlend_TargetLayout {
    u8 pad_20[0x20];
    void* off_0x20_void; // +0x20
    u8 pad_50[0x28];
    uint64_t off_0x50_uint64_t; // +0x50
};
#pragma pack(pop)
static_assert(offsetof(UiAnimBlend_TargetLayout, off_0x20_void) == 0x20, "UiAnimBlend_TargetLayout::off_0x20_void offset");
static_assert(offsetof(UiAnimBlend_TargetLayout, off_0x50_uint64_t) == 0x50, "UiAnimBlend_TargetLayout::off_0x50_uint64_t offset");

// Auto-extracted layout for UiAuctionFilter_CacheLayout
#pragma pack(push, 1)
struct UiAuctionFilter_CacheLayout {
    void* off_0x0_void; // +0x0
    uint64_t off_0x8_uint64_t; // +0x8
    u8 pad_220[0x210];
    uint64_t off_0x220_uint64_t; // +0x220
    void* off_0x228_void; // +0x228
    uint64_t off_0x230_uint64_t; // +0x230
    uint64_t off_0x238_uint64_t; // +0x238
};
#pragma pack(pop)
static_assert(offsetof(UiAuctionFilter_CacheLayout, off_0x0_void) == 0x0, "UiAuctionFilter_CacheLayout::off_0x0_void offset");
static_assert(offsetof(UiAuctionFilter_CacheLayout, off_0x8_uint64_t) == 0x8, "UiAuctionFilter_CacheLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UiAuctionFilter_CacheLayout, off_0x220_uint64_t) == 0x220, "UiAuctionFilter_CacheLayout::off_0x220_uint64_t offset");
static_assert(offsetof(UiAuctionFilter_CacheLayout, off_0x228_void) == 0x228, "UiAuctionFilter_CacheLayout::off_0x228_void offset");
static_assert(offsetof(UiAuctionFilter_CacheLayout, off_0x230_uint64_t) == 0x230, "UiAuctionFilter_CacheLayout::off_0x230_uint64_t offset");
static_assert(offsetof(UiAuctionFilter_CacheLayout, off_0x238_uint64_t) == 0x238, "UiAuctionFilter_CacheLayout::off_0x238_uint64_t offset");

// Auto-extracted layout for UiAuctionFilter_CbLayout
#pragma pack(push, 1)
struct UiAuctionFilter_CbLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    void* off_0x10_void; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiAuctionFilter_CbLayout, off_0x8_void) == 0x8, "UiAuctionFilter_CbLayout::off_0x8_void offset");
static_assert(offsetof(UiAuctionFilter_CbLayout, off_0x10_void) == 0x10, "UiAuctionFilter_CbLayout::off_0x10_void offset");

// Auto-extracted layout for UiAuctionFilter_EntryLayout
#pragma pack(push, 1)
struct UiAuctionFilter_EntryLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_18[0x8];
    int64_t off_0x18_int64_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiAuctionFilter_EntryLayout, off_0x8_void) == 0x8, "UiAuctionFilter_EntryLayout::off_0x8_void offset");
static_assert(offsetof(UiAuctionFilter_EntryLayout, off_0x18_int64_t) == 0x18, "UiAuctionFilter_EntryLayout::off_0x18_int64_t offset");

// Auto-extracted layout for UiAuctionFilter_FrameLayout
#pragma pack(push, 1)
struct UiAuctionFilter_FrameLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_78[0x68];
    uint16_t off_0x78_uint16_t; // +0x78
};
#pragma pack(pop)
static_assert(offsetof(UiAuctionFilter_FrameLayout, off_0x8_void) == 0x8, "UiAuctionFilter_FrameLayout::off_0x8_void offset");
static_assert(offsetof(UiAuctionFilter_FrameLayout, off_0x78_uint16_t) == 0x78, "UiAuctionFilter_FrameLayout::off_0x78_uint16_t offset");

// Auto-extracted layout for UiAuctionFilter_ParentLayout
#pragma pack(push, 1)
struct UiAuctionFilter_ParentLayout {
    u8 pad_70[0x70];
    uint32_t off_0x70_uint32_t; // +0x70
};
#pragma pack(pop)
static_assert(offsetof(UiAuctionFilter_ParentLayout, off_0x70_uint32_t) == 0x70, "UiAuctionFilter_ParentLayout::off_0x70_uint32_t offset");

// Auto-extracted layout for UiAvatarTexture_BucketLayout
#pragma pack(push, 1)
struct UiAvatarTexture_BucketLayout {
    u8 pad_78[0x78];
    uint64_t off_0x78_uint64_t; // +0x78
};
#pragma pack(pop)
static_assert(offsetof(UiAvatarTexture_BucketLayout, off_0x78_uint64_t) == 0x78, "UiAvatarTexture_BucketLayout::off_0x78_uint64_t offset");

// Auto-extracted layout for UiAvatarTexture_CtrlLayout
#pragma pack(push, 1)
struct UiAvatarTexture_CtrlLayout {
    u8 pad_8[0x8];
    int32_t off_0x8_int32_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiAvatarTexture_CtrlLayout, off_0x8_int32_t) == 0x8, "UiAvatarTexture_CtrlLayout::off_0x8_int32_t offset");

// Auto-extracted layout for UiAvatarTexture_MgrLayout
#pragma pack(push, 1)
struct UiAvatarTexture_MgrLayout {
    u8 pad_168[0x168];
    uint64_t off_0x168_uint64_t; // +0x168
};
#pragma pack(pop)
static_assert(offsetof(UiAvatarTexture_MgrLayout, off_0x168_uint64_t) == 0x168, "UiAvatarTexture_MgrLayout::off_0x168_uint64_t offset");

// Auto-extracted layout for UiAvatarTexture_ReqLayout
#pragma pack(push, 1)
struct UiAvatarTexture_ReqLayout {
    u8 pad_238[0x238];
    void* off_0x238_void; // +0x238
    void* off_0x240_void; // +0x240
    u8 pad_274[0x2C];
    uint32_t off_0x274_uint32_t; // +0x274
    int32_t off_0x278_int32_t; // +0x278
    u8 pad_2A8[0x2C];
    void* off_0x2A8_void; // +0x2A8
    uint64_t off_0x2B0_uint64_t; // +0x2B0
    int64_t off_0x2B8_int64_t; // +0x2B8
    u8 pad_2D0[0x10];
    int32_t off_0x2D0_int32_t; // +0x2D0
};
#pragma pack(pop)
static_assert(offsetof(UiAvatarTexture_ReqLayout, off_0x238_void) == 0x238, "UiAvatarTexture_ReqLayout::off_0x238_void offset");
static_assert(offsetof(UiAvatarTexture_ReqLayout, off_0x240_void) == 0x240, "UiAvatarTexture_ReqLayout::off_0x240_void offset");
static_assert(offsetof(UiAvatarTexture_ReqLayout, off_0x274_uint32_t) == 0x274, "UiAvatarTexture_ReqLayout::off_0x274_uint32_t offset");
static_assert(offsetof(UiAvatarTexture_ReqLayout, off_0x278_int32_t) == 0x278, "UiAvatarTexture_ReqLayout::off_0x278_int32_t offset");
static_assert(offsetof(UiAvatarTexture_ReqLayout, off_0x2A8_void) == 0x2A8, "UiAvatarTexture_ReqLayout::off_0x2A8_void offset");
static_assert(offsetof(UiAvatarTexture_ReqLayout, off_0x2B0_uint64_t) == 0x2B0, "UiAvatarTexture_ReqLayout::off_0x2B0_uint64_t offset");
static_assert(offsetof(UiAvatarTexture_ReqLayout, off_0x2B8_int64_t) == 0x2B8, "UiAvatarTexture_ReqLayout::off_0x2B8_int64_t offset");
static_assert(offsetof(UiAvatarTexture_ReqLayout, off_0x2D0_int32_t) == 0x2D0, "UiAvatarTexture_ReqLayout::off_0x2D0_int32_t offset");

// Auto-extracted layout for UiAvatarTexture_SlotLayout
#pragma pack(push, 1)
struct UiAvatarTexture_SlotLayout {
    u8 pad_C[0xC];
    uint32_t off_0xC_uint32_t; // +0xC
};
#pragma pack(pop)
static_assert(offsetof(UiAvatarTexture_SlotLayout, off_0xC_uint32_t) == 0xC, "UiAvatarTexture_SlotLayout::off_0xC_uint32_t offset");

// Auto-extracted layout for UiAvatarTexture_StreamLayout
#pragma pack(push, 1)
struct UiAvatarTexture_StreamLayout {
    u8 pad_14[0x14];
    int32_t off_0x14_int32_t; // +0x14
};
#pragma pack(pop)
static_assert(offsetof(UiAvatarTexture_StreamLayout, off_0x14_int32_t) == 0x14, "UiAvatarTexture_StreamLayout::off_0x14_int32_t offset");

// Auto-extracted layout for UiAvatarTexture_TargetbucketLayout
#pragma pack(push, 1)
struct UiAvatarTexture_TargetbucketLayout {
    u8 pad_A0[0xA0];
    uint32_t off_0xA0_uint32_t; // +0xA0
};
#pragma pack(pop)
static_assert(offsetof(UiAvatarTexture_TargetbucketLayout, off_0xA0_uint32_t) == 0xA0, "UiAvatarTexture_TargetbucketLayout::off_0xA0_uint32_t offset");

// Auto-extracted layout for UiBattlefieldStatus_CbufLayout
#pragma pack(push, 1)
struct UiBattlefieldStatus_CbufLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_18[0x8];
    int64_t off_0x18_int64_t; // +0x18
    u8 pad_30[0x10];
    void* off_0x30_void; // +0x30
    u8 pad_40[0x8];
    int64_t off_0x40_int64_t; // +0x40
    u8 pad_58[0x10];
    void* off_0x58_void; // +0x58
    u8 pad_68[0x8];
    int64_t off_0x68_int64_t; // +0x68
};
#pragma pack(pop)
static_assert(offsetof(UiBattlefieldStatus_CbufLayout, off_0x8_void) == 0x8, "UiBattlefieldStatus_CbufLayout::off_0x8_void offset");
static_assert(offsetof(UiBattlefieldStatus_CbufLayout, off_0x18_int64_t) == 0x18, "UiBattlefieldStatus_CbufLayout::off_0x18_int64_t offset");
static_assert(offsetof(UiBattlefieldStatus_CbufLayout, off_0x30_void) == 0x30, "UiBattlefieldStatus_CbufLayout::off_0x30_void offset");
static_assert(offsetof(UiBattlefieldStatus_CbufLayout, off_0x40_int64_t) == 0x40, "UiBattlefieldStatus_CbufLayout::off_0x40_int64_t offset");
static_assert(offsetof(UiBattlefieldStatus_CbufLayout, off_0x58_void) == 0x58, "UiBattlefieldStatus_CbufLayout::off_0x58_void offset");
static_assert(offsetof(UiBattlefieldStatus_CbufLayout, off_0x68_int64_t) == 0x68, "UiBattlefieldStatus_CbufLayout::off_0x68_int64_t offset");

// Auto-extracted layout for UiBattlefieldStatus_DbufLayout
#pragma pack(push, 1)
struct UiBattlefieldStatus_DbufLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiBattlefieldStatus_DbufLayout, off_0x8_void) == 0x8, "UiBattlefieldStatus_DbufLayout::off_0x8_void offset");

// Auto-extracted layout for UiBattlefieldStatus_NmbufLayout
#pragma pack(push, 1)
struct UiBattlefieldStatus_NmbufLayout {
    u8 pad_10[0x10];
    int64_t off_0x10_int64_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiBattlefieldStatus_NmbufLayout, off_0x10_int64_t) == 0x10, "UiBattlefieldStatus_NmbufLayout::off_0x10_int64_t offset");

// Auto-extracted layout for UiBattlefieldStatus_NodeLayout
#pragma pack(push, 1)
struct UiBattlefieldStatus_NodeLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    int32_t off_0x10_int32_t; // +0x10
    u8 pad_38[0x24];
    void* off_0x38_void; // +0x38
    uint64_t off_0x40_uint64_t; // +0x40
    u8 pad_50[0x8];
    uint32_t off_0x50_uint32_t; // +0x50
    union {
        int32_t off_0x54_int32_t;
        uint32_t off_0x54_uint32_t;
    }; // +0x54
    int32_t off_0x58_int32_t; // +0x58
    int32_t off_0x5C_int32_t; // +0x5C
    int32_t off_0x60_int32_t; // +0x60
    u8 pad_70[0xC];
    int32_t off_0x70_int32_t; // +0x70
    u8 pad_7C[0x8];
    int32_t off_0x7C_int32_t; // +0x7C
    int32_t off_0x80_int32_t; // +0x80
    uint32_t off_0x84_uint32_t; // +0x84
};
#pragma pack(pop)
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x8_void) == 0x8, "UiBattlefieldStatus_NodeLayout::off_0x8_void offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x10_int32_t) == 0x10, "UiBattlefieldStatus_NodeLayout::off_0x10_int32_t offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x38_void) == 0x38, "UiBattlefieldStatus_NodeLayout::off_0x38_void offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x40_uint64_t) == 0x40, "UiBattlefieldStatus_NodeLayout::off_0x40_uint64_t offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x50_uint32_t) == 0x50, "UiBattlefieldStatus_NodeLayout::off_0x50_uint32_t offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x54_int32_t) == 0x54, "UiBattlefieldStatus_NodeLayout::off_0x54_int32_t offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x58_int32_t) == 0x58, "UiBattlefieldStatus_NodeLayout::off_0x58_int32_t offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x5C_int32_t) == 0x5C, "UiBattlefieldStatus_NodeLayout::off_0x5C_int32_t offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x60_int32_t) == 0x60, "UiBattlefieldStatus_NodeLayout::off_0x60_int32_t offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x70_int32_t) == 0x70, "UiBattlefieldStatus_NodeLayout::off_0x70_int32_t offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x7C_int32_t) == 0x7C, "UiBattlefieldStatus_NodeLayout::off_0x7C_int32_t offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x80_int32_t) == 0x80, "UiBattlefieldStatus_NodeLayout::off_0x80_int32_t offset");
static_assert(offsetof(UiBattlefieldStatus_NodeLayout, off_0x84_uint32_t) == 0x84, "UiBattlefieldStatus_NodeLayout::off_0x84_uint32_t offset");

// Auto-extracted layout for UiBattlepetCmp_ALayout
#pragma pack(push, 1)
struct UiBattlepetCmp_ALayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
    uint32_t off_0x18_uint32_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiBattlepetCmp_ALayout, off_0x8_uint64_t) == 0x8, "UiBattlepetCmp_ALayout::off_0x8_uint64_t offset");
static_assert(offsetof(UiBattlepetCmp_ALayout, off_0x10_uint64_t) == 0x10, "UiBattlepetCmp_ALayout::off_0x10_uint64_t offset");
static_assert(offsetof(UiBattlepetCmp_ALayout, off_0x18_uint32_t) == 0x18, "UiBattlepetCmp_ALayout::off_0x18_uint32_t offset");

// Auto-extracted layout for UiBattlepetCmp_BLayout
#pragma pack(push, 1)
struct UiBattlepetCmp_BLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
    uint32_t off_0x18_uint32_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiBattlepetCmp_BLayout, off_0x8_uint64_t) == 0x8, "UiBattlepetCmp_BLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UiBattlepetCmp_BLayout, off_0x10_uint64_t) == 0x10, "UiBattlepetCmp_BLayout::off_0x10_uint64_t offset");
static_assert(offsetof(UiBattlepetCmp_BLayout, off_0x18_uint32_t) == 0x18, "UiBattlepetCmp_BLayout::off_0x18_uint32_t offset");

// Auto-extracted layout for UiBattlepetCmp_PetaLayout
#pragma pack(push, 1)
struct UiBattlepetCmp_PetaLayout {
    u8 pad_1C[0x1C];
    int32_t off_0x1C_int32_t; // +0x1C
    u8 pad_28[0x8];
    uint32_t off_0x28_uint32_t; // +0x28
};
#pragma pack(pop)
static_assert(offsetof(UiBattlepetCmp_PetaLayout, off_0x1C_int32_t) == 0x1C, "UiBattlepetCmp_PetaLayout::off_0x1C_int32_t offset");
static_assert(offsetof(UiBattlepetCmp_PetaLayout, off_0x28_uint32_t) == 0x28, "UiBattlepetCmp_PetaLayout::off_0x28_uint32_t offset");

// Auto-extracted layout for UiBattlepetCmp_PetbLayout
#pragma pack(push, 1)
struct UiBattlepetCmp_PetbLayout {
    u8 pad_1C[0x1C];
    int32_t off_0x1C_int32_t; // +0x1C
    u8 pad_28[0x8];
    uint32_t off_0x28_uint32_t; // +0x28
};
#pragma pack(pop)
static_assert(offsetof(UiBattlepetCmp_PetbLayout, off_0x1C_int32_t) == 0x1C, "UiBattlepetCmp_PetbLayout::off_0x1C_int32_t offset");
static_assert(offsetof(UiBattlepetCmp_PetbLayout, off_0x28_uint32_t) == 0x28, "UiBattlepetCmp_PetbLayout::off_0x28_uint32_t offset");

// Auto-extracted layout for UiBundleRecord_DstLayout
#pragma pack(push, 1)
struct UiBundleRecord_DstLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
    uint32_t off_0x8_uint32_t; // +0x8
    u8 pad_24[0x18];
    uint32_t off_0x24_uint32_t; // +0x24
    u8 pad_2C[0x4];
    uint32_t off_0x2C_uint32_t; // +0x2C
    uint32_t off_0x30_uint32_t; // +0x30
    uint32_t off_0x34_uint32_t; // +0x34
    u8 pad_70[0x38];
    uint32_t off_0x70_uint32_t; // +0x70
    u8 pad_78[0x4];
    uint32_t off_0x78_uint32_t; // +0x78
    u8 pad_80[0x4];
    uint64_t off_0x80_uint64_t; // +0x80
    uint32_t off_0x88_uint32_t; // +0x88
    uint16_t off_0x8C_uint16_t; // +0x8C
    uint16_t off_0x8E_uint16_t; // +0x8E
    uint32_t off_0x90_uint32_t; // +0x90
    uint32_t off_0x94_uint32_t; // +0x94
    void* off_0x98_void; // +0x98
};
#pragma pack(pop)
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x4_uint32_t) == 0x4, "UiBundleRecord_DstLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x8_uint32_t) == 0x8, "UiBundleRecord_DstLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x24_uint32_t) == 0x24, "UiBundleRecord_DstLayout::off_0x24_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x2C_uint32_t) == 0x2C, "UiBundleRecord_DstLayout::off_0x2C_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x30_uint32_t) == 0x30, "UiBundleRecord_DstLayout::off_0x30_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x34_uint32_t) == 0x34, "UiBundleRecord_DstLayout::off_0x34_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x70_uint32_t) == 0x70, "UiBundleRecord_DstLayout::off_0x70_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x78_uint32_t) == 0x78, "UiBundleRecord_DstLayout::off_0x78_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x80_uint64_t) == 0x80, "UiBundleRecord_DstLayout::off_0x80_uint64_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x88_uint32_t) == 0x88, "UiBundleRecord_DstLayout::off_0x88_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x8C_uint16_t) == 0x8C, "UiBundleRecord_DstLayout::off_0x8C_uint16_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x8E_uint16_t) == 0x8E, "UiBundleRecord_DstLayout::off_0x8E_uint16_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x90_uint32_t) == 0x90, "UiBundleRecord_DstLayout::off_0x90_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x94_uint32_t) == 0x94, "UiBundleRecord_DstLayout::off_0x94_uint32_t offset");
static_assert(offsetof(UiBundleRecord_DstLayout, off_0x98_void) == 0x98, "UiBundleRecord_DstLayout::off_0x98_void offset");

// Auto-extracted layout for UiBundleRecord_EntryLayout
#pragma pack(push, 1)
struct UiBundleRecord_EntryLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
    uint32_t off_0x8_uint32_t; // +0x8
    u8 pad_10[0x4];
    uint32_t off_0x10_uint32_t; // +0x10
    u8 pad_98[0x84];
    void* off_0x98_void; // +0x98
    u8 pad_A8[0x8];
    union {
        int64_t off_0xA8_int64_t;
        uint64_t off_0xA8_uint64_t;
    }; // +0xA8
};
#pragma pack(pop)
static_assert(offsetof(UiBundleRecord_EntryLayout, off_0x4_uint32_t) == 0x4, "UiBundleRecord_EntryLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UiBundleRecord_EntryLayout, off_0x8_uint32_t) == 0x8, "UiBundleRecord_EntryLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiBundleRecord_EntryLayout, off_0x10_uint32_t) == 0x10, "UiBundleRecord_EntryLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UiBundleRecord_EntryLayout, off_0x98_void) == 0x98, "UiBundleRecord_EntryLayout::off_0x98_void offset");
static_assert(offsetof(UiBundleRecord_EntryLayout, off_0xA8_int64_t) == 0xA8, "UiBundleRecord_EntryLayout::off_0xA8_int64_t offset");

// Auto-extracted layout for UiBundleRecord_ListLayout
#pragma pack(push, 1)
struct UiBundleRecord_ListLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_30[0x20];
    int32_t off_0x30_int32_t; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UiBundleRecord_ListLayout, off_0x8_void) == 0x8, "UiBundleRecord_ListLayout::off_0x8_void offset");
static_assert(offsetof(UiBundleRecord_ListLayout, off_0x30_int32_t) == 0x30, "UiBundleRecord_ListLayout::off_0x30_int32_t offset");

// Auto-extracted layout for UiBundleRecord_OwnerLayout
#pragma pack(push, 1)
struct UiBundleRecord_OwnerLayout {
    u8 pad_1608[0x1608];
    int32_t off_0x1608_int32_t; // +0x1608
};
#pragma pack(pop)
static_assert(offsetof(UiBundleRecord_OwnerLayout, off_0x1608_int32_t) == 0x1608, "UiBundleRecord_OwnerLayout::off_0x1608_int32_t offset");

// Auto-extracted layout for UiBundleRecord_RecLayout
#pragma pack(push, 1)
struct UiBundleRecord_RecLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
    u8 pad_C[0x4];
    uint32_t off_0xC_uint32_t; // +0xC
};
#pragma pack(pop)
static_assert(offsetof(UiBundleRecord_RecLayout, off_0x4_uint32_t) == 0x4, "UiBundleRecord_RecLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UiBundleRecord_RecLayout, off_0xC_uint32_t) == 0xC, "UiBundleRecord_RecLayout::off_0xC_uint32_t offset");

// Auto-extracted layout for UiBundleRecord_RingLayout
#pragma pack(push, 1)
struct UiBundleRecord_RingLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_C00[0xBF0];
    int32_t off_0xC00_int32_t; // +0xC00
};
#pragma pack(pop)
static_assert(offsetof(UiBundleRecord_RingLayout, off_0x8_void) == 0x8, "UiBundleRecord_RingLayout::off_0x8_void offset");
static_assert(offsetof(UiBundleRecord_RingLayout, off_0xC00_int32_t) == 0xC00, "UiBundleRecord_RingLayout::off_0xC00_int32_t offset");

// Auto-extracted layout for UiBundleRecord_SlotLayout
#pragma pack(push, 1)
struct UiBundleRecord_SlotLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
};
#pragma pack(pop)
static_assert(offsetof(UiBundleRecord_SlotLayout, off_0x4_uint32_t) == 0x4, "UiBundleRecord_SlotLayout::off_0x4_uint32_t offset");

// Auto-extracted layout for UiBundleRecord_SrcLayout
#pragma pack(push, 1)
struct UiBundleRecord_SrcLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
    uint32_t off_0x8_uint32_t; // +0x8
    u8 pad_48[0x3C];
    uint32_t off_0x48_uint32_t; // +0x48
    u8 pad_50[0x4];
    void* off_0x50_void; // +0x50
    uint32_t off_0x58_uint32_t; // +0x58
    u8 pad_68[0xC];
    void* off_0x68_void; // +0x68
    uint32_t off_0x70_uint32_t; // +0x70
    u8 pad_8C[0x18];
    uint16_t off_0x8C_uint16_t; // +0x8C
    uint16_t off_0x8E_uint16_t; // +0x8E
    uint32_t off_0x90_uint32_t; // +0x90
    uint32_t off_0x94_uint32_t; // +0x94
    void* off_0x98_void; // +0x98
    uint64_t off_0xA0_uint64_t; // +0xA0
};
#pragma pack(pop)
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x4_uint32_t) == 0x4, "UiBundleRecord_SrcLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x8_uint32_t) == 0x8, "UiBundleRecord_SrcLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x48_uint32_t) == 0x48, "UiBundleRecord_SrcLayout::off_0x48_uint32_t offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x50_void) == 0x50, "UiBundleRecord_SrcLayout::off_0x50_void offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x58_uint32_t) == 0x58, "UiBundleRecord_SrcLayout::off_0x58_uint32_t offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x68_void) == 0x68, "UiBundleRecord_SrcLayout::off_0x68_void offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x70_uint32_t) == 0x70, "UiBundleRecord_SrcLayout::off_0x70_uint32_t offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x8C_uint16_t) == 0x8C, "UiBundleRecord_SrcLayout::off_0x8C_uint16_t offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x8E_uint16_t) == 0x8E, "UiBundleRecord_SrcLayout::off_0x8E_uint16_t offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x90_uint32_t) == 0x90, "UiBundleRecord_SrcLayout::off_0x90_uint32_t offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x94_uint32_t) == 0x94, "UiBundleRecord_SrcLayout::off_0x94_uint32_t offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0x98_void) == 0x98, "UiBundleRecord_SrcLayout::off_0x98_void offset");
static_assert(offsetof(UiBundleRecord_SrcLayout, off_0xA0_uint64_t) == 0xA0, "UiBundleRecord_SrcLayout::off_0xA0_uint64_t offset");

// Auto-extracted layout for UiBundleRecord_VecLayout
#pragma pack(push, 1)
struct UiBundleRecord_VecLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiBundleRecord_VecLayout, off_0x8_void) == 0x8, "UiBundleRecord_VecLayout::off_0x8_void offset");

// Auto-extracted layout for UiCalendarEvent_ClubinfoLayout
#pragma pack(push, 1)
struct UiCalendarEvent_ClubinfoLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvent_ClubinfoLayout, off_0x8_void) == 0x8, "UiCalendarEvent_ClubinfoLayout::off_0x8_void offset");
static_assert(offsetof(UiCalendarEvent_ClubinfoLayout, off_0x10_uint64_t) == 0x10, "UiCalendarEvent_ClubinfoLayout::off_0x10_uint64_t offset");

// Auto-extracted layout for UiCalendarEvent_EvLayout
#pragma pack(push, 1)
struct UiCalendarEvent_EvLayout {
    u8 pad_28[0x28];
    uint32_t off_0x28_uint32_t; // +0x28
    u8 pad_4C4[0x498];
    uint32_t off_0x4C4_uint32_t; // +0x4C4
    u8 pad_500[0x38];
    uint32_t off_0x500_uint32_t; // +0x500
    u8 pad_518[0x14];
    uint32_t off_0x518_uint32_t; // +0x518
    u8 pad_538[0x1C];
    uint64_t off_0x538_uint64_t; // +0x538
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvent_EvLayout, off_0x28_uint32_t) == 0x28, "UiCalendarEvent_EvLayout::off_0x28_uint32_t offset");
static_assert(offsetof(UiCalendarEvent_EvLayout, off_0x4C4_uint32_t) == 0x4C4, "UiCalendarEvent_EvLayout::off_0x4C4_uint32_t offset");
static_assert(offsetof(UiCalendarEvent_EvLayout, off_0x500_uint32_t) == 0x500, "UiCalendarEvent_EvLayout::off_0x500_uint32_t offset");
static_assert(offsetof(UiCalendarEvent_EvLayout, off_0x518_uint32_t) == 0x518, "UiCalendarEvent_EvLayout::off_0x518_uint32_t offset");
static_assert(offsetof(UiCalendarEvent_EvLayout, off_0x538_uint64_t) == 0x538, "UiCalendarEvent_EvLayout::off_0x538_uint64_t offset");

// Auto-extracted layout for UiCalendarEvent_InvLayout
#pragma pack(push, 1)
struct UiCalendarEvent_InvLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvent_InvLayout, off_0x8_void) == 0x8, "UiCalendarEvent_InvLayout::off_0x8_void offset");
static_assert(offsetof(UiCalendarEvent_InvLayout, off_0x10_uint64_t) == 0x10, "UiCalendarEvent_InvLayout::off_0x10_uint64_t offset");

// Auto-extracted layout for UiCalendarEvent_MLayout
#pragma pack(push, 1)
struct UiCalendarEvent_MLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvent_MLayout, off_0x8_uint64_t) == 0x8, "UiCalendarEvent_MLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UiCalendarEvent_MLayout, off_0x10_uint64_t) == 0x10, "UiCalendarEvent_MLayout::off_0x10_uint64_t offset");

// Auto-extracted layout for UiCalendarEvent_OutLayout
#pragma pack(push, 1)
struct UiCalendarEvent_OutLayout {
    u8 pad_84[0x84];
    uint32_t off_0x84_uint32_t; // +0x84
    uint32_t off_0x88_uint32_t; // +0x88
    uint32_t off_0x8C_uint32_t; // +0x8C
    u8 pad_D0[0x40];
    uint32_t off_0xD0_uint32_t; // +0xD0
    u8 pad_D8[0x4];
    uint32_t off_0xD8_uint32_t; // +0xD8
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvent_OutLayout, off_0x84_uint32_t) == 0x84, "UiCalendarEvent_OutLayout::off_0x84_uint32_t offset");
static_assert(offsetof(UiCalendarEvent_OutLayout, off_0x88_uint32_t) == 0x88, "UiCalendarEvent_OutLayout::off_0x88_uint32_t offset");
static_assert(offsetof(UiCalendarEvent_OutLayout, off_0x8C_uint32_t) == 0x8C, "UiCalendarEvent_OutLayout::off_0x8C_uint32_t offset");
static_assert(offsetof(UiCalendarEvent_OutLayout, off_0xD0_uint32_t) == 0xD0, "UiCalendarEvent_OutLayout::off_0xD0_uint32_t offset");
static_assert(offsetof(UiCalendarEvent_OutLayout, off_0xD8_uint32_t) == 0xD8, "UiCalendarEvent_OutLayout::off_0xD8_uint32_t offset");

// Auto-extracted layout for UiCalendarEvent_StrobjLayout
#pragma pack(push, 1)
struct UiCalendarEvent_StrobjLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvent_StrobjLayout, off_0x8_uint64_t) == 0x8, "UiCalendarEvent_StrobjLayout::off_0x8_uint64_t offset");

// Auto-extracted layout for UiCalendarEvent_TmpstrLayout
#pragma pack(push, 1)
struct UiCalendarEvent_TmpstrLayout {
    u8 pad_10[0x10];
    int64_t off_0x10_int64_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvent_TmpstrLayout, off_0x10_int64_t) == 0x10, "UiCalendarEvent_TmpstrLayout::off_0x10_int64_t offset");

// Auto-extracted layout for UiCalendarEvents_ActiveLayout
#pragma pack(push, 1)
struct UiCalendarEvents_ActiveLayout {
    u8 pad_4D4[0x4D4];
    uint32_t off_0x4D4_uint32_t; // +0x4D4
    uint32_t off_0x4D8_uint32_t; // +0x4D8
    uint32_t off_0x4DC_uint32_t; // +0x4DC
    u8 pad_500[0x20];
    uint32_t off_0x500_uint32_t; // +0x500
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvents_ActiveLayout, off_0x4D4_uint32_t) == 0x4D4, "UiCalendarEvents_ActiveLayout::off_0x4D4_uint32_t offset");
static_assert(offsetof(UiCalendarEvents_ActiveLayout, off_0x4D8_uint32_t) == 0x4D8, "UiCalendarEvents_ActiveLayout::off_0x4D8_uint32_t offset");
static_assert(offsetof(UiCalendarEvents_ActiveLayout, off_0x4DC_uint32_t) == 0x4DC, "UiCalendarEvents_ActiveLayout::off_0x4DC_uint32_t offset");
static_assert(offsetof(UiCalendarEvents_ActiveLayout, off_0x500_uint32_t) == 0x500, "UiCalendarEvents_ActiveLayout::off_0x500_uint32_t offset");

// Auto-extracted layout for UiCalendarEvents_BucketLayout
#pragma pack(push, 1)
struct UiCalendarEvents_BucketLayout {
    u8 pad_30[0x30];
    uint32_t off_0x30_uint32_t; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvents_BucketLayout, off_0x30_uint32_t) == 0x30, "UiCalendarEvents_BucketLayout::off_0x30_uint32_t offset");

// Auto-extracted layout for UiCalendarEvents_EvLayout
#pragma pack(push, 1)
struct UiCalendarEvents_EvLayout {
    u8 pad_A0[0xA0];
    uint32_t off_0xA0_uint32_t; // +0xA0
    u8 pad_C8[0x24];
    uint64_t off_0xC8_uint64_t; // +0xC8
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvents_EvLayout, off_0xA0_uint32_t) == 0xA0, "UiCalendarEvents_EvLayout::off_0xA0_uint32_t offset");
static_assert(offsetof(UiCalendarEvents_EvLayout, off_0xC8_uint64_t) == 0xC8, "UiCalendarEvents_EvLayout::off_0xC8_uint64_t offset");

// Auto-extracted layout for UiCalendarEvents_FoundLayout
#pragma pack(push, 1)
struct UiCalendarEvents_FoundLayout {
    u8 pad_B0[0xB0];
    uint64_t off_0xB0_uint64_t; // +0xB0
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvents_FoundLayout, off_0xB0_uint64_t) == 0xB0, "UiCalendarEvents_FoundLayout::off_0xB0_uint64_t offset");

// Auto-extracted layout for UiCalendarEvents_GCalmapsLayout
#pragma pack(push, 1)
struct UiCalendarEvents_GCalmapsLayout {
    u8 pad_58[0x58];
    int32_t off_0x58_int32_t; // +0x58
    u8 pad_68[0xC];
    void* off_0x68_void; // +0x68
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvents_GCalmapsLayout, off_0x58_int32_t) == 0x58, "UiCalendarEvents_GCalmapsLayout::off_0x58_int32_t offset");
static_assert(offsetof(UiCalendarEvents_GCalmapsLayout, off_0x68_void) == 0x68, "UiCalendarEvents_GCalmapsLayout::off_0x68_void offset");

// Auto-extracted layout for UiCalendarEvents_NodeLayout
#pragma pack(push, 1)
struct UiCalendarEvents_NodeLayout {
    u8 pad_28[0x28];
    uint32_t off_0x28_uint32_t; // +0x28
    u8 pad_30[0x4];
    uint32_t off_0x30_uint32_t; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvents_NodeLayout, off_0x28_uint32_t) == 0x28, "UiCalendarEvents_NodeLayout::off_0x28_uint32_t offset");
static_assert(offsetof(UiCalendarEvents_NodeLayout, off_0x30_uint32_t) == 0x30, "UiCalendarEvents_NodeLayout::off_0x30_uint32_t offset");

// Auto-extracted layout for UiCalendarEvents_PayloadLayout
#pragma pack(push, 1)
struct UiCalendarEvents_PayloadLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
    uint32_t off_0xC_uint32_t; // +0xC
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvents_PayloadLayout, off_0x8_uint32_t) == 0x8, "UiCalendarEvents_PayloadLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiCalendarEvents_PayloadLayout, off_0xC_uint32_t) == 0xC, "UiCalendarEvents_PayloadLayout::off_0xC_uint32_t offset");

// Auto-extracted layout for UiCalendarEvents_PktLayout
#pragma pack(push, 1)
struct UiCalendarEvents_PktLayout {
    u8 pad_20[0x20];
    void* off_0x20_void; // +0x20
    u8 pad_30[0x8];
    uint64_t off_0x30_uint64_t; // +0x30
    uint32_t off_0x38_uint32_t; // +0x38
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvents_PktLayout, off_0x20_void) == 0x20, "UiCalendarEvents_PktLayout::off_0x20_void offset");
static_assert(offsetof(UiCalendarEvents_PktLayout, off_0x30_uint64_t) == 0x30, "UiCalendarEvents_PktLayout::off_0x30_uint64_t offset");
static_assert(offsetof(UiCalendarEvents_PktLayout, off_0x38_uint32_t) == 0x38, "UiCalendarEvents_PktLayout::off_0x38_uint32_t offset");

// Auto-extracted layout for UiCalendarEvents_SlotLayout
#pragma pack(push, 1)
struct UiCalendarEvents_SlotLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvents_SlotLayout, off_0x10_void) == 0x10, "UiCalendarEvents_SlotLayout::off_0x10_void offset");

// Auto-extracted layout for UiCalendarEvents_TblLayout
#pragma pack(push, 1)
struct UiCalendarEvents_TblLayout {
    u8 pad_30[0x30];
    void* off_0x30_void; // +0x30
    u8 pad_48[0x10];
    uint32_t off_0x48_uint32_t; // +0x48
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarEvents_TblLayout, off_0x30_void) == 0x30, "UiCalendarEvents_TblLayout::off_0x30_void offset");
static_assert(offsetof(UiCalendarEvents_TblLayout, off_0x48_uint32_t) == 0x48, "UiCalendarEvents_TblLayout::off_0x48_uint32_t offset");

// Auto-extracted layout for UiCalendarMisc_ELayout
#pragma pack(push, 1)
struct UiCalendarMisc_ELayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_18[0x8];
    int64_t off_0x18_int64_t; // +0x18
    u8 pad_30[0x10];
    void* off_0x30_void; // +0x30
    u8 pad_40[0x8];
    int64_t off_0x40_int64_t; // +0x40
    u8 pad_60[0x18];
    void* off_0x60_void; // +0x60
    u8 pad_70[0x8];
    int64_t off_0x70_int64_t; // +0x70
    u8 pad_88[0x10];
    void* off_0x88_void; // +0x88
    u8 pad_98[0x8];
    int64_t off_0x98_int64_t; // +0x98
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarMisc_ELayout, off_0x8_void) == 0x8, "UiCalendarMisc_ELayout::off_0x8_void offset");
static_assert(offsetof(UiCalendarMisc_ELayout, off_0x18_int64_t) == 0x18, "UiCalendarMisc_ELayout::off_0x18_int64_t offset");
static_assert(offsetof(UiCalendarMisc_ELayout, off_0x30_void) == 0x30, "UiCalendarMisc_ELayout::off_0x30_void offset");
static_assert(offsetof(UiCalendarMisc_ELayout, off_0x40_int64_t) == 0x40, "UiCalendarMisc_ELayout::off_0x40_int64_t offset");
static_assert(offsetof(UiCalendarMisc_ELayout, off_0x60_void) == 0x60, "UiCalendarMisc_ELayout::off_0x60_void offset");
static_assert(offsetof(UiCalendarMisc_ELayout, off_0x70_int64_t) == 0x70, "UiCalendarMisc_ELayout::off_0x70_int64_t offset");
static_assert(offsetof(UiCalendarMisc_ELayout, off_0x88_void) == 0x88, "UiCalendarMisc_ELayout::off_0x88_void offset");
static_assert(offsetof(UiCalendarMisc_ELayout, off_0x98_int64_t) == 0x98, "UiCalendarMisc_ELayout::off_0x98_int64_t offset");

// Auto-extracted layout for UiCalendarMisc_InviteLayout
#pragma pack(push, 1)
struct UiCalendarMisc_InviteLayout {
    uint64_t off_0x0_uint64_t; // +0x0
    u8 pad_A0[0x98];
    uint32_t off_0xA0_uint32_t; // +0xA0
    u8 pad_B0[0xC];
    uint64_t off_0xB0_uint64_t; // +0xB0
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarMisc_InviteLayout, off_0x0_uint64_t) == 0x0, "UiCalendarMisc_InviteLayout::off_0x0_uint64_t offset");
static_assert(offsetof(UiCalendarMisc_InviteLayout, off_0xA0_uint32_t) == 0xA0, "UiCalendarMisc_InviteLayout::off_0xA0_uint32_t offset");
static_assert(offsetof(UiCalendarMisc_InviteLayout, off_0xB0_uint64_t) == 0xB0, "UiCalendarMisc_InviteLayout::off_0xB0_uint64_t offset");

// Auto-extracted layout for UiCalendarMisc_PktLayout
#pragma pack(push, 1)
struct UiCalendarMisc_PktLayout {
    u8 pad_20[0x20];
    uint32_t off_0x20_uint32_t; // +0x20
    u8 pad_30[0xC];
    union {
        float off_0x30_float;
        uint64_t off_0x30_uint64_t;
    }; // +0x30
    union {
        uint64_t off_0x38_uint64_t;
        void* off_0x38_void;
    }; // +0x38
    u8 pad_48[0x8];
    int64_t off_0x48_int64_t; // +0x48
    u8 pad_58[0x8];
    void* off_0x58_void; // +0x58
    u8 pad_68[0x8];
    int64_t off_0x68_int64_t; // +0x68
    u8 pad_80[0x10];
    uint32_t off_0x80_uint32_t; // +0x80
    u8 pad_24D0[0x244C];
    uint64_t off_0x24D0_uint64_t; // +0x24D0
    uint64_t off_0x24D8_uint64_t; // +0x24D8
};
#pragma pack(pop)
static_assert(offsetof(UiCalendarMisc_PktLayout, off_0x20_uint32_t) == 0x20, "UiCalendarMisc_PktLayout::off_0x20_uint32_t offset");
static_assert(offsetof(UiCalendarMisc_PktLayout, off_0x30_float) == 0x30, "UiCalendarMisc_PktLayout::off_0x30_float offset");
static_assert(offsetof(UiCalendarMisc_PktLayout, off_0x38_uint64_t) == 0x38, "UiCalendarMisc_PktLayout::off_0x38_uint64_t offset");
static_assert(offsetof(UiCalendarMisc_PktLayout, off_0x48_int64_t) == 0x48, "UiCalendarMisc_PktLayout::off_0x48_int64_t offset");
static_assert(offsetof(UiCalendarMisc_PktLayout, off_0x58_void) == 0x58, "UiCalendarMisc_PktLayout::off_0x58_void offset");
static_assert(offsetof(UiCalendarMisc_PktLayout, off_0x68_int64_t) == 0x68, "UiCalendarMisc_PktLayout::off_0x68_int64_t offset");
static_assert(offsetof(UiCalendarMisc_PktLayout, off_0x80_uint32_t) == 0x80, "UiCalendarMisc_PktLayout::off_0x80_uint32_t offset");
static_assert(offsetof(UiCalendarMisc_PktLayout, off_0x24D0_uint64_t) == 0x24D0, "UiCalendarMisc_PktLayout::off_0x24D0_uint64_t offset");
static_assert(offsetof(UiCalendarMisc_PktLayout, off_0x24D8_uint64_t) == 0x24D8, "UiCalendarMisc_PktLayout::off_0x24D8_uint64_t offset");

// Auto-extracted layout for UiCameraInput_CamLayout
#pragma pack(push, 1)
struct UiCameraInput_CamLayout {
    u8 pad_A8[0xA8];
    uint32_t off_0xA8_uint32_t; // +0xA8
    uint32_t off_0xAC_uint32_t; // +0xAC
    u8 pad_CC[0x1C];
    uint32_t off_0xCC_uint32_t; // +0xCC
    u8 pad_13C[0x6C];
    float off_0x13C_float; // +0x13C
    float off_0x140_float; // +0x140
    u8 pad_1B0[0x6C];
    uint32_t off_0x1B0_uint32_t; // +0x1B0
    u8 pad_294[0xE0];
    float off_0x294_float; // +0x294
    float off_0x298_float; // +0x298
    u8 pad_2C4[0x28];
    float off_0x2C4_float; // +0x2C4
    u8 pad_308[0x40];
    uint32_t off_0x308_uint32_t; // +0x308
    float off_0x30C_float; // +0x30C
    float off_0x310_float; // +0x310
};
#pragma pack(pop)
static_assert(offsetof(UiCameraInput_CamLayout, off_0xA8_uint32_t) == 0xA8, "UiCameraInput_CamLayout::off_0xA8_uint32_t offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0xAC_uint32_t) == 0xAC, "UiCameraInput_CamLayout::off_0xAC_uint32_t offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0xCC_uint32_t) == 0xCC, "UiCameraInput_CamLayout::off_0xCC_uint32_t offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0x13C_float) == 0x13C, "UiCameraInput_CamLayout::off_0x13C_float offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0x140_float) == 0x140, "UiCameraInput_CamLayout::off_0x140_float offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0x1B0_uint32_t) == 0x1B0, "UiCameraInput_CamLayout::off_0x1B0_uint32_t offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0x294_float) == 0x294, "UiCameraInput_CamLayout::off_0x294_float offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0x298_float) == 0x298, "UiCameraInput_CamLayout::off_0x298_float offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0x2C4_float) == 0x2C4, "UiCameraInput_CamLayout::off_0x2C4_float offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0x308_uint32_t) == 0x308, "UiCameraInput_CamLayout::off_0x308_uint32_t offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0x30C_float) == 0x30C, "UiCameraInput_CamLayout::off_0x30C_float offset");
static_assert(offsetof(UiCameraInput_CamLayout, off_0x310_float) == 0x310, "UiCameraInput_CamLayout::off_0x310_float offset");

// Auto-extracted layout for UiCameraOffset_CamLayout
#pragma pack(push, 1)
struct UiCameraOffset_CamLayout {
    u8 pad_10[0x10];
    float off_0x10_float; // +0x10
    float off_0x14_float; // +0x14
    float off_0x18_float; // +0x18
    u8 pad_40[0x24];
    float off_0x40_float; // +0x40
    u8 pad_A8[0x64];
    uint32_t off_0xA8_uint32_t; // +0xA8
    u8 pad_C4[0x18];
    int32_t off_0xC4_int32_t; // +0xC4
    int32_t off_0xC8_int32_t; // +0xC8
    u8 pad_13C[0x70];
    float off_0x13C_float; // +0x13C
    float off_0x140_float; // +0x140
    float off_0x144_float; // +0x144
    float off_0x148_float; // +0x148
    float off_0x14C_float; // +0x14C
    u8 pad_230[0xE0];
    float off_0x230_float; // +0x230
    u8 pad_23C[0x8];
    float off_0x23C_float; // +0x23C
    float off_0x240_float; // +0x240
    u8 pad_2A4[0x60];
    float off_0x2A4_float; // +0x2A4
    u8 pad_2B4[0xC];
    float off_0x2B4_float; // +0x2B4
    u8 pad_394[0xDC];
    uint32_t off_0x394_uint32_t; // +0x394
    u8 pad_39C[0x4];
    float off_0x39C_float; // +0x39C
    float off_0x3A0_float; // +0x3A0
};
#pragma pack(pop)
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x10_float) == 0x10, "UiCameraOffset_CamLayout::off_0x10_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x14_float) == 0x14, "UiCameraOffset_CamLayout::off_0x14_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x18_float) == 0x18, "UiCameraOffset_CamLayout::off_0x18_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x40_float) == 0x40, "UiCameraOffset_CamLayout::off_0x40_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0xA8_uint32_t) == 0xA8, "UiCameraOffset_CamLayout::off_0xA8_uint32_t offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0xC4_int32_t) == 0xC4, "UiCameraOffset_CamLayout::off_0xC4_int32_t offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0xC8_int32_t) == 0xC8, "UiCameraOffset_CamLayout::off_0xC8_int32_t offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x13C_float) == 0x13C, "UiCameraOffset_CamLayout::off_0x13C_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x140_float) == 0x140, "UiCameraOffset_CamLayout::off_0x140_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x144_float) == 0x144, "UiCameraOffset_CamLayout::off_0x144_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x148_float) == 0x148, "UiCameraOffset_CamLayout::off_0x148_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x14C_float) == 0x14C, "UiCameraOffset_CamLayout::off_0x14C_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x230_float) == 0x230, "UiCameraOffset_CamLayout::off_0x230_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x23C_float) == 0x23C, "UiCameraOffset_CamLayout::off_0x23C_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x240_float) == 0x240, "UiCameraOffset_CamLayout::off_0x240_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x2A4_float) == 0x2A4, "UiCameraOffset_CamLayout::off_0x2A4_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x2B4_float) == 0x2B4, "UiCameraOffset_CamLayout::off_0x2B4_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x394_uint32_t) == 0x394, "UiCameraOffset_CamLayout::off_0x394_uint32_t offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x39C_float) == 0x39C, "UiCameraOffset_CamLayout::off_0x39C_float offset");
static_assert(offsetof(UiCameraOffset_CamLayout, off_0x3A0_float) == 0x3A0, "UiCameraOffset_CamLayout::off_0x3A0_float offset");

// Auto-extracted layout for UiCameraViewCtor_CvLayout
#pragma pack(push, 1)
struct UiCameraViewCtor_CvLayout {
    u8 pad_58[0x58];
    float off_0x58_float; // +0x58
};
#pragma pack(pop)
static_assert(offsetof(UiCameraViewCtor_CvLayout, off_0x58_float) == 0x58, "UiCameraViewCtor_CvLayout::off_0x58_float offset");

// Auto-extracted layout for UiCameraViewCtor_SelfLayout
#pragma pack(push, 1)
struct UiCameraViewCtor_SelfLayout {
    uint64_t off_0x0_uint64_t; // +0x0
    u8 pad_48[0x40];
    uint64_t off_0x48_uint64_t; // +0x48
    u8 pad_54[0x4];
    uint32_t off_0x54_uint32_t; // +0x54
    uint64_t off_0x58_uint64_t; // +0x58
    uint32_t off_0x60_uint32_t; // +0x60
    uint64_t off_0x64_uint64_t; // +0x64
    uint64_t off_0x6C_uint64_t; // +0x6C
    uint64_t off_0x74_uint64_t; // +0x74
    uint64_t off_0x7C_uint64_t; // +0x7C
    uint64_t off_0x84_uint64_t; // +0x84
    uint64_t off_0x8C_uint64_t; // +0x8C
    u8 pad_A0[0xC];
    uint64_t off_0xA0_uint64_t; // +0xA0
    uint32_t off_0xA8_uint32_t; // +0xA8
    uint32_t off_0xAC_uint32_t; // +0xAC
    u8 pad_CC[0x1C];
    int32_t off_0xCC_int32_t; // +0xCC
    u8 pad_13C[0x6C];
    uint32_t off_0x13C_uint32_t; // +0x13C
    float off_0x140_float; // +0x140
    u8 pad_1B0[0x6C];
    uint32_t off_0x1B0_uint32_t; // +0x1B0
    u8 pad_22C[0x78];
    uint32_t off_0x22C_uint32_t; // +0x22C
    uint64_t off_0x230_uint64_t; // +0x230
    uint32_t off_0x238_uint32_t; // +0x238
    union {
        float off_0x23C_float;
        uint32_t off_0x23C_uint32_t;
    }; // +0x23C
    uint32_t off_0x240_uint32_t; // +0x240
    uint32_t off_0x244_uint32_t; // +0x244
    u8 pad_294[0x4C];
    float off_0x294_float; // +0x294
    u8 pad_2F0[0x58];
    uint64_t off_0x2F0_uint64_t; // +0x2F0
    uint64_t off_0x2F8_uint64_t; // +0x2F8
    uint32_t off_0x300_uint32_t; // +0x300
    uint64_t off_0x304_uint64_t; // +0x304
    u8 pad_340[0x34];
    uint64_t off_0x340_uint64_t; // +0x340
    uint64_t off_0x348_uint64_t; // +0x348
    uint32_t off_0x350_uint32_t; // +0x350
    u8 pad_390[0x3C];
    uint32_t off_0x390_uint32_t; // +0x390
    uint32_t off_0x394_uint32_t; // +0x394
    uint32_t off_0x398_uint32_t; // +0x398
    uint64_t off_0x39C_uint64_t; // +0x39C
    u8 pad_3A8[0x4];
    uint64_t off_0x3A8_uint64_t; // +0x3A8
    u8 pad_3BC[0xC];
    uint32_t off_0x3BC_uint32_t; // +0x3BC
    uint32_t off_0x3C0_uint32_t; // +0x3C0
};
#pragma pack(pop)
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x0_uint64_t) == 0x0, "UiCameraViewCtor_SelfLayout::off_0x0_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x48_uint64_t) == 0x48, "UiCameraViewCtor_SelfLayout::off_0x48_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x54_uint32_t) == 0x54, "UiCameraViewCtor_SelfLayout::off_0x54_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x58_uint64_t) == 0x58, "UiCameraViewCtor_SelfLayout::off_0x58_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x60_uint32_t) == 0x60, "UiCameraViewCtor_SelfLayout::off_0x60_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x64_uint64_t) == 0x64, "UiCameraViewCtor_SelfLayout::off_0x64_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x6C_uint64_t) == 0x6C, "UiCameraViewCtor_SelfLayout::off_0x6C_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x74_uint64_t) == 0x74, "UiCameraViewCtor_SelfLayout::off_0x74_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x7C_uint64_t) == 0x7C, "UiCameraViewCtor_SelfLayout::off_0x7C_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x84_uint64_t) == 0x84, "UiCameraViewCtor_SelfLayout::off_0x84_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x8C_uint64_t) == 0x8C, "UiCameraViewCtor_SelfLayout::off_0x8C_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0xA0_uint64_t) == 0xA0, "UiCameraViewCtor_SelfLayout::off_0xA0_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0xA8_uint32_t) == 0xA8, "UiCameraViewCtor_SelfLayout::off_0xA8_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0xAC_uint32_t) == 0xAC, "UiCameraViewCtor_SelfLayout::off_0xAC_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0xCC_int32_t) == 0xCC, "UiCameraViewCtor_SelfLayout::off_0xCC_int32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x13C_uint32_t) == 0x13C, "UiCameraViewCtor_SelfLayout::off_0x13C_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x140_float) == 0x140, "UiCameraViewCtor_SelfLayout::off_0x140_float offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x1B0_uint32_t) == 0x1B0, "UiCameraViewCtor_SelfLayout::off_0x1B0_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x22C_uint32_t) == 0x22C, "UiCameraViewCtor_SelfLayout::off_0x22C_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x230_uint64_t) == 0x230, "UiCameraViewCtor_SelfLayout::off_0x230_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x238_uint32_t) == 0x238, "UiCameraViewCtor_SelfLayout::off_0x238_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x23C_float) == 0x23C, "UiCameraViewCtor_SelfLayout::off_0x23C_float offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x240_uint32_t) == 0x240, "UiCameraViewCtor_SelfLayout::off_0x240_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x244_uint32_t) == 0x244, "UiCameraViewCtor_SelfLayout::off_0x244_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x294_float) == 0x294, "UiCameraViewCtor_SelfLayout::off_0x294_float offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x2F0_uint64_t) == 0x2F0, "UiCameraViewCtor_SelfLayout::off_0x2F0_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x2F8_uint64_t) == 0x2F8, "UiCameraViewCtor_SelfLayout::off_0x2F8_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x300_uint32_t) == 0x300, "UiCameraViewCtor_SelfLayout::off_0x300_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x304_uint64_t) == 0x304, "UiCameraViewCtor_SelfLayout::off_0x304_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x340_uint64_t) == 0x340, "UiCameraViewCtor_SelfLayout::off_0x340_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x348_uint64_t) == 0x348, "UiCameraViewCtor_SelfLayout::off_0x348_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x350_uint32_t) == 0x350, "UiCameraViewCtor_SelfLayout::off_0x350_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x390_uint32_t) == 0x390, "UiCameraViewCtor_SelfLayout::off_0x390_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x394_uint32_t) == 0x394, "UiCameraViewCtor_SelfLayout::off_0x394_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x398_uint32_t) == 0x398, "UiCameraViewCtor_SelfLayout::off_0x398_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x39C_uint64_t) == 0x39C, "UiCameraViewCtor_SelfLayout::off_0x39C_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x3A8_uint64_t) == 0x3A8, "UiCameraViewCtor_SelfLayout::off_0x3A8_uint64_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x3BC_uint32_t) == 0x3BC, "UiCameraViewCtor_SelfLayout::off_0x3BC_uint32_t offset");
static_assert(offsetof(UiCameraViewCtor_SelfLayout, off_0x3C0_uint32_t) == 0x3C0, "UiCameraViewCtor_SelfLayout::off_0x3C0_uint32_t offset");

// Auto-extracted layout for UiChatBubble_ActorLayout
#pragma pack(push, 1)
struct UiChatBubble_ActorLayout {
    u8 pad_18F0[0x18F0];
    int32_t off_0x18F0_int32_t; // +0x18F0
    u8 pad_1968[0x74];
    uint32_t off_0x1968_uint32_t; // +0x1968
};
#pragma pack(pop)
static_assert(offsetof(UiChatBubble_ActorLayout, off_0x18F0_int32_t) == 0x18F0, "UiChatBubble_ActorLayout::off_0x18F0_int32_t offset");
static_assert(offsetof(UiChatBubble_ActorLayout, off_0x1968_uint32_t) == 0x1968, "UiChatBubble_ActorLayout::off_0x1968_uint32_t offset");

// Auto-extracted layout for UiChatBubble_BubbleLayout
#pragma pack(push, 1)
struct UiChatBubble_BubbleLayout {
    u8 pad_340[0x340];
    union {
        int32_t off_0x340_int32_t;
        uint32_t off_0x340_uint32_t;
    }; // +0x340
    uint32_t off_0x344_uint32_t; // +0x344
    int32_t off_0x348_int32_t; // +0x348
    u8 pad_368[0x1C];
    float off_0x368_float; // +0x368
};
#pragma pack(pop)
static_assert(offsetof(UiChatBubble_BubbleLayout, off_0x340_int32_t) == 0x340, "UiChatBubble_BubbleLayout::off_0x340_int32_t offset");
static_assert(offsetof(UiChatBubble_BubbleLayout, off_0x344_uint32_t) == 0x344, "UiChatBubble_BubbleLayout::off_0x344_uint32_t offset");
static_assert(offsetof(UiChatBubble_BubbleLayout, off_0x348_int32_t) == 0x348, "UiChatBubble_BubbleLayout::off_0x348_int32_t offset");
static_assert(offsetof(UiChatBubble_BubbleLayout, off_0x368_float) == 0x368, "UiChatBubble_BubbleLayout::off_0x368_float offset");

// Auto-extracted layout for UiChatBubble_CurLayout
#pragma pack(push, 1)
struct UiChatBubble_CurLayout {
    u8 pad_308[0x308];
    void* off_0x308_void; // +0x308
    u8 pad_340[0x30];
    int32_t off_0x340_int32_t; // +0x340
};
#pragma pack(pop)
static_assert(offsetof(UiChatBubble_CurLayout, off_0x308_void) == 0x308, "UiChatBubble_CurLayout::off_0x308_void offset");
static_assert(offsetof(UiChatBubble_CurLayout, off_0x340_int32_t) == 0x340, "UiChatBubble_CurLayout::off_0x340_int32_t offset");

// Auto-extracted layout for UiChatBubble_HeadLayout
#pragma pack(push, 1)
struct UiChatBubble_HeadLayout {
    u8 pad_8[0x8];
    union {
        uint64_t off_0x8_uint64_t;
        void* off_0x8_void;
    }; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiChatBubble_HeadLayout, off_0x8_uint64_t) == 0x8, "UiChatBubble_HeadLayout::off_0x8_uint64_t offset");

// Auto-extracted layout for UiChatBubble_LinkLayout
#pragma pack(push, 1)
struct UiChatBubble_LinkLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiChatBubble_LinkLayout, off_0x8_uint64_t) == 0x8, "UiChatBubble_LinkLayout::off_0x8_uint64_t offset");

// Auto-extracted layout for UiChatBubble_NavLayout
#pragma pack(push, 1)
struct UiChatBubble_NavLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    void* off_0x10_void; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiChatBubble_NavLayout, off_0x8_uint64_t) == 0x8, "UiChatBubble_NavLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UiChatBubble_NavLayout, off_0x10_void) == 0x10, "UiChatBubble_NavLayout::off_0x10_void offset");

// Auto-extracted layout for UiChatBubble_NextLayout
#pragma pack(push, 1)
struct UiChatBubble_NextLayout {
    u8 pad_8[0x8];
    union {
        int32_t off_0x8_int32_t;
        uint64_t off_0x8_uint64_t;
    }; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiChatBubble_NextLayout, off_0x8_int32_t) == 0x8, "UiChatBubble_NextLayout::off_0x8_int32_t offset");

// Auto-extracted layout for UiChatBubble_PlLayout
#pragma pack(push, 1)
struct UiChatBubble_PlLayout {
    u8 pad_30[0x30];
    void* off_0x30_void; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UiChatBubble_PlLayout, off_0x30_void) == 0x30, "UiChatBubble_PlLayout::off_0x30_void offset");

// Auto-extracted layout for UiChatBubble_UnitLayout
#pragma pack(push, 1)
struct UiChatBubble_UnitLayout {
    u8 pad_30[0x30];
    void* off_0x30_void; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UiChatBubble_UnitLayout, off_0x30_void) == 0x30, "UiChatBubble_UnitLayout::off_0x30_void offset");

// Auto-extracted layout for UiChatFrameDefaults_MetaLayout
#pragma pack(push, 1)
struct UiChatFrameDefaults_MetaLayout {
    u8 pad_200[0x200];
    uint32_t off_0x200_uint32_t; // +0x200
    uint32_t off_0x204_uint32_t; // +0x204
    uint32_t off_0x208_uint32_t; // +0x208
};
#pragma pack(pop)
static_assert(offsetof(UiChatFrameDefaults_MetaLayout, off_0x200_uint32_t) == 0x200, "UiChatFrameDefaults_MetaLayout::off_0x200_uint32_t offset");
static_assert(offsetof(UiChatFrameDefaults_MetaLayout, off_0x204_uint32_t) == 0x204, "UiChatFrameDefaults_MetaLayout::off_0x204_uint32_t offset");
static_assert(offsetof(UiChatFrameDefaults_MetaLayout, off_0x208_uint32_t) == 0x208, "UiChatFrameDefaults_MetaLayout::off_0x208_uint32_t offset");

// Auto-extracted layout for UiChatFrameDefaults_MgrLayout
#pragma pack(push, 1)
struct UiChatFrameDefaults_MgrLayout {
    u8 pad_140[0x140];
    void* off_0x140_void; // +0x140
};
#pragma pack(pop)
static_assert(offsetof(UiChatFrameDefaults_MgrLayout, off_0x140_void) == 0x140, "UiChatFrameDefaults_MgrLayout::off_0x140_void offset");

// Auto-extracted layout for UiChatFrameDefaults_R2Layout
#pragma pack(push, 1)
struct UiChatFrameDefaults_R2Layout {
    u8 pad_4[0x4];
    int32_t off_0x4_int32_t; // +0x4
};
#pragma pack(pop)
static_assert(offsetof(UiChatFrameDefaults_R2Layout, off_0x4_int32_t) == 0x4, "UiChatFrameDefaults_R2Layout::off_0x4_int32_t offset");

// Auto-extracted layout for UiChatFrameDefaults_RowLayout
#pragma pack(push, 1)
struct UiChatFrameDefaults_RowLayout {
    u8 pad_4[0x4];
    int32_t off_0x4_int32_t; // +0x4
};
#pragma pack(pop)
static_assert(offsetof(UiChatFrameDefaults_RowLayout, off_0x4_int32_t) == 0x4, "UiChatFrameDefaults_RowLayout::off_0x4_int32_t offset");

// Auto-extracted layout for UiChatFrameDefaults_TblLayout
#pragma pack(push, 1)
struct UiChatFrameDefaults_TblLayout {
    u8 pad_8[0x8];
    int64_t off_0x8_int64_t; // +0x8
    u8 pad_30[0x20];
    uint32_t off_0x30_uint32_t; // +0x30
    u8 pad_40[0xC];
    uint32_t off_0x40_uint32_t; // +0x40
};
#pragma pack(pop)
static_assert(offsetof(UiChatFrameDefaults_TblLayout, off_0x8_int64_t) == 0x8, "UiChatFrameDefaults_TblLayout::off_0x8_int64_t offset");
static_assert(offsetof(UiChatFrameDefaults_TblLayout, off_0x30_uint32_t) == 0x30, "UiChatFrameDefaults_TblLayout::off_0x30_uint32_t offset");
static_assert(offsetof(UiChatFrameDefaults_TblLayout, off_0x40_uint32_t) == 0x40, "UiChatFrameDefaults_TblLayout::off_0x40_uint32_t offset");

// Auto-extracted layout for UiChatFrameDefaults_WinLayout
#pragma pack(push, 1)
struct UiChatFrameDefaults_WinLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
    u8 pad_18[0xC];
    uint32_t off_0x18_uint32_t; // +0x18
    uint32_t off_0x1C_uint32_t; // +0x1C
    uint64_t off_0x20_uint64_t; // +0x20
    union {
        uint32_t off_0x28_uint32_t;
        uint64_t off_0x28_uint64_t;
    }; // +0x28
    uint64_t off_0x30_uint64_t; // +0x30
    uint32_t off_0x38_uint32_t; // +0x38
    u8 pad_40[0x4];
    float off_0x40_float; // +0x40
    float off_0x44_float; // +0x44
};
#pragma pack(pop)
static_assert(offsetof(UiChatFrameDefaults_WinLayout, off_0x8_uint32_t) == 0x8, "UiChatFrameDefaults_WinLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiChatFrameDefaults_WinLayout, off_0x18_uint32_t) == 0x18, "UiChatFrameDefaults_WinLayout::off_0x18_uint32_t offset");
static_assert(offsetof(UiChatFrameDefaults_WinLayout, off_0x1C_uint32_t) == 0x1C, "UiChatFrameDefaults_WinLayout::off_0x1C_uint32_t offset");
static_assert(offsetof(UiChatFrameDefaults_WinLayout, off_0x20_uint64_t) == 0x20, "UiChatFrameDefaults_WinLayout::off_0x20_uint64_t offset");
static_assert(offsetof(UiChatFrameDefaults_WinLayout, off_0x28_uint32_t) == 0x28, "UiChatFrameDefaults_WinLayout::off_0x28_uint32_t offset");
static_assert(offsetof(UiChatFrameDefaults_WinLayout, off_0x30_uint64_t) == 0x30, "UiChatFrameDefaults_WinLayout::off_0x30_uint64_t offset");
static_assert(offsetof(UiChatFrameDefaults_WinLayout, off_0x38_uint32_t) == 0x38, "UiChatFrameDefaults_WinLayout::off_0x38_uint32_t offset");
static_assert(offsetof(UiChatFrameDefaults_WinLayout, off_0x40_float) == 0x40, "UiChatFrameDefaults_WinLayout::off_0x40_float offset");
static_assert(offsetof(UiChatFrameDefaults_WinLayout, off_0x44_float) == 0x44, "UiChatFrameDefaults_WinLayout::off_0x44_float offset");

// Auto-extracted layout for UiChatHistory_InfoLayout
#pragma pack(push, 1)
struct UiChatHistory_InfoLayout {
    void* off_0x0_void; // +0x0
    uint32_t off_0x8_uint32_t; // +0x8
    u8 pad_10[0x4];
    void* off_0x10_void; // +0x10
    void* off_0x18_void; // +0x18
    void* off_0x20_void; // +0x20
    void* off_0x28_void; // +0x28
    u8 pad_78[0x48];
    uint32_t off_0x78_uint32_t; // +0x78
    uint32_t off_0x7C_uint32_t; // +0x7C
    u8 pad_88[0x8];
    void* off_0x88_void; // +0x88
};
#pragma pack(pop)
static_assert(offsetof(UiChatHistory_InfoLayout, off_0x0_void) == 0x0, "UiChatHistory_InfoLayout::off_0x0_void offset");
static_assert(offsetof(UiChatHistory_InfoLayout, off_0x8_uint32_t) == 0x8, "UiChatHistory_InfoLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiChatHistory_InfoLayout, off_0x10_void) == 0x10, "UiChatHistory_InfoLayout::off_0x10_void offset");
static_assert(offsetof(UiChatHistory_InfoLayout, off_0x18_void) == 0x18, "UiChatHistory_InfoLayout::off_0x18_void offset");
static_assert(offsetof(UiChatHistory_InfoLayout, off_0x20_void) == 0x20, "UiChatHistory_InfoLayout::off_0x20_void offset");
static_assert(offsetof(UiChatHistory_InfoLayout, off_0x28_void) == 0x28, "UiChatHistory_InfoLayout::off_0x28_void offset");
static_assert(offsetof(UiChatHistory_InfoLayout, off_0x78_uint32_t) == 0x78, "UiChatHistory_InfoLayout::off_0x78_uint32_t offset");
static_assert(offsetof(UiChatHistory_InfoLayout, off_0x7C_uint32_t) == 0x7C, "UiChatHistory_InfoLayout::off_0x7C_uint32_t offset");
static_assert(offsetof(UiChatHistory_InfoLayout, off_0x88_void) == 0x88, "UiChatHistory_InfoLayout::off_0x88_void offset");

// Auto-extracted layout for UiChatHistory_NodeLayout
#pragma pack(push, 1)
struct UiChatHistory_NodeLayout {
    union {
        uint64_t off_0x0_uint64_t;
        void* off_0x0_void;
    }; // +0x0
    union {
        uint64_t off_0x8_uint64_t;
        void* off_0x8_void;
    }; // +0x8
    uint32_t off_0x10_uint32_t; // +0x10
    u8 pad_20[0xC];
    uint32_t off_0x20_uint32_t; // +0x20
    u8 pad_28[0x4];
    uint32_t off_0x28_uint32_t; // +0x28
    u8 pad_30[0x4];
    void* off_0x30_void; // +0x30
    uint32_t off_0x38_uint32_t; // +0x38
    uint32_t off_0x3C_uint32_t; // +0x3C
    u8 pad_50[0x10];
    union {
        uint64_t off_0x50_uint64_t;
        void* off_0x50_void;
    }; // +0x50
    union {
        uint64_t off_0x58_uint64_t;
        void* off_0x58_void;
    }; // +0x58
    union {
        uint64_t off_0x60_uint64_t;
        void* off_0x60_void;
    }; // +0x60
    union {
        uint64_t off_0x68_uint64_t;
        void* off_0x68_void;
    }; // +0x68
    uint32_t off_0x70_uint32_t; // +0x70
    uint32_t off_0x74_uint32_t; // +0x74
    uint32_t off_0x78_uint32_t; // +0x78
    uint32_t off_0x7C_uint32_t; // +0x7C
    u8 pad_118[0x98];
    uint32_t off_0x118_uint32_t; // +0x118
    u8 pad_120[0x4];
    union {
        uint64_t off_0x120_uint64_t;
        void* off_0x120_void;
    }; // +0x120
};
#pragma pack(pop)
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x0_uint64_t) == 0x0, "UiChatHistory_NodeLayout::off_0x0_uint64_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x8_uint64_t) == 0x8, "UiChatHistory_NodeLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x10_uint32_t) == 0x10, "UiChatHistory_NodeLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x20_uint32_t) == 0x20, "UiChatHistory_NodeLayout::off_0x20_uint32_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x28_uint32_t) == 0x28, "UiChatHistory_NodeLayout::off_0x28_uint32_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x30_void) == 0x30, "UiChatHistory_NodeLayout::off_0x30_void offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x38_uint32_t) == 0x38, "UiChatHistory_NodeLayout::off_0x38_uint32_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x3C_uint32_t) == 0x3C, "UiChatHistory_NodeLayout::off_0x3C_uint32_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x50_uint64_t) == 0x50, "UiChatHistory_NodeLayout::off_0x50_uint64_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x58_uint64_t) == 0x58, "UiChatHistory_NodeLayout::off_0x58_uint64_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x60_uint64_t) == 0x60, "UiChatHistory_NodeLayout::off_0x60_uint64_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x68_uint64_t) == 0x68, "UiChatHistory_NodeLayout::off_0x68_uint64_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x70_uint32_t) == 0x70, "UiChatHistory_NodeLayout::off_0x70_uint32_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x74_uint32_t) == 0x74, "UiChatHistory_NodeLayout::off_0x74_uint32_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x78_uint32_t) == 0x78, "UiChatHistory_NodeLayout::off_0x78_uint32_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x7C_uint32_t) == 0x7C, "UiChatHistory_NodeLayout::off_0x7C_uint32_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x118_uint32_t) == 0x118, "UiChatHistory_NodeLayout::off_0x118_uint32_t offset");
static_assert(offsetof(UiChatHistory_NodeLayout, off_0x120_uint64_t) == 0x120, "UiChatHistory_NodeLayout::off_0x120_uint64_t offset");

// Auto-extracted layout for UiChatHistory_PrevheadLayout
#pragma pack(push, 1)
struct UiChatHistory_PrevheadLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiChatHistory_PrevheadLayout, off_0x8_void) == 0x8, "UiChatHistory_PrevheadLayout::off_0x8_void offset");

// Auto-extracted layout for UiClubChat_ClubLayout
#pragma pack(push, 1)
struct UiClubChat_ClubLayout {
    u8 pad_20[0x20];
    void* off_0x20_void; // +0x20
    uint32_t off_0x28_uint32_t; // +0x28
    u8 pad_A8[0x7C];
    void* off_0xA8_void; // +0xA8
    uint64_t off_0xB0_uint64_t; // +0xB0
};
#pragma pack(pop)
static_assert(offsetof(UiClubChat_ClubLayout, off_0x20_void) == 0x20, "UiClubChat_ClubLayout::off_0x20_void offset");
static_assert(offsetof(UiClubChat_ClubLayout, off_0x28_uint32_t) == 0x28, "UiClubChat_ClubLayout::off_0x28_uint32_t offset");
static_assert(offsetof(UiClubChat_ClubLayout, off_0xA8_void) == 0xA8, "UiClubChat_ClubLayout::off_0xA8_void offset");
static_assert(offsetof(UiClubChat_ClubLayout, off_0xB0_uint64_t) == 0xB0, "UiClubChat_ClubLayout::off_0xB0_uint64_t offset");

// Auto-extracted layout for UiClubChat_CtxLayout
#pragma pack(push, 1)
struct UiClubChat_CtxLayout {
    u8 pad_18[0x18];
    uint64_t off_0x18_uint64_t; // +0x18
    uint64_t off_0x20_uint64_t; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiClubChat_CtxLayout, off_0x18_uint64_t) == 0x18, "UiClubChat_CtxLayout::off_0x18_uint64_t offset");
static_assert(offsetof(UiClubChat_CtxLayout, off_0x20_uint64_t) == 0x20, "UiClubChat_CtxLayout::off_0x20_uint64_t offset");

// Auto-extracted layout for UiClubChat_InfoLayout
#pragma pack(push, 1)
struct UiClubChat_InfoLayout {
    u8 pad_20[0x20];
    void* off_0x20_void; // +0x20
    u8 pad_30[0x8];
    int64_t off_0x30_int64_t; // +0x30
    u8 pad_60[0x28];
    void* off_0x60_void; // +0x60
};
#pragma pack(pop)
static_assert(offsetof(UiClubChat_InfoLayout, off_0x20_void) == 0x20, "UiClubChat_InfoLayout::off_0x20_void offset");
static_assert(offsetof(UiClubChat_InfoLayout, off_0x30_int64_t) == 0x30, "UiClubChat_InfoLayout::off_0x30_int64_t offset");
static_assert(offsetof(UiClubChat_InfoLayout, off_0x60_void) == 0x60, "UiClubChat_InfoLayout::off_0x60_void offset");

// Auto-extracted layout for UiClubChat_NameviewLayout
#pragma pack(push, 1)
struct UiClubChat_NameviewLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiClubChat_NameviewLayout, off_0x8_uint64_t) == 0x8, "UiClubChat_NameviewLayout::off_0x8_uint64_t offset");

// Auto-extracted layout for UiClubChat_OwnerLayout
#pragma pack(push, 1)
struct UiClubChat_OwnerLayout {
    u8 pad_18[0x18];
    uint64_t off_0x18_uint64_t; // +0x18
    uint64_t off_0x20_uint64_t; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiClubChat_OwnerLayout, off_0x18_uint64_t) == 0x18, "UiClubChat_OwnerLayout::off_0x18_uint64_t offset");
static_assert(offsetof(UiClubChat_OwnerLayout, off_0x20_uint64_t) == 0x20, "UiClubChat_OwnerLayout::off_0x20_uint64_t offset");

// Auto-extracted layout for UiClubChat_RootLayout
#pragma pack(push, 1)
struct UiClubChat_RootLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiClubChat_RootLayout, off_0x18_void) == 0x18, "UiClubChat_RootLayout::off_0x18_void offset");

// Auto-extracted layout for UiClubChat_StreamLayout
#pragma pack(push, 1)
struct UiClubChat_StreamLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiClubChat_StreamLayout, off_0x8_void) == 0x8, "UiClubChat_StreamLayout::off_0x8_void offset");
static_assert(offsetof(UiClubChat_StreamLayout, off_0x10_uint64_t) == 0x10, "UiClubChat_StreamLayout::off_0x10_uint64_t offset");

// Auto-extracted layout for UiClubChat_SubLayout
#pragma pack(push, 1)
struct UiClubChat_SubLayout {
    u8 pad_18[0x18];
    uint32_t off_0x18_uint32_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiClubChat_SubLayout, off_0x18_uint32_t) == 0x18, "UiClubChat_SubLayout::off_0x18_uint32_t offset");

// Auto-extracted layout for UiClubStreamRoles_CfgLayout
#pragma pack(push, 1)
struct UiClubStreamRoles_CfgLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
    int32_t off_0x20_int32_t; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiClubStreamRoles_CfgLayout, off_0x18_void) == 0x18, "UiClubStreamRoles_CfgLayout::off_0x18_void offset");
static_assert(offsetof(UiClubStreamRoles_CfgLayout, off_0x20_int32_t) == 0x20, "UiClubStreamRoles_CfgLayout::off_0x20_int32_t offset");

// Auto-extracted layout for UiClubStreamRoles_ClubLayout
#pragma pack(push, 1)
struct UiClubStreamRoles_ClubLayout {
    u8 pad_220[0x220];
    uint64_t off_0x220_uint64_t; // +0x220
    void* off_0x228_void; // +0x228
    u8 pad_2A0[0x70];
    uint64_t off_0x2A0_uint64_t; // +0x2A0
    void* off_0x2A8_void; // +0x2A8
};
#pragma pack(pop)
static_assert(offsetof(UiClubStreamRoles_ClubLayout, off_0x220_uint64_t) == 0x220, "UiClubStreamRoles_ClubLayout::off_0x220_uint64_t offset");
static_assert(offsetof(UiClubStreamRoles_ClubLayout, off_0x228_void) == 0x228, "UiClubStreamRoles_ClubLayout::off_0x228_void offset");
static_assert(offsetof(UiClubStreamRoles_ClubLayout, off_0x2A0_uint64_t) == 0x2A0, "UiClubStreamRoles_ClubLayout::off_0x2A0_uint64_t offset");
static_assert(offsetof(UiClubStreamRoles_ClubLayout, off_0x2A8_void) == 0x2A8, "UiClubStreamRoles_ClubLayout::off_0x2A8_void offset");

// Auto-extracted layout for UiClubStreamRoles_InfoLayout
#pragma pack(push, 1)
struct UiClubStreamRoles_InfoLayout {
    u8 pad_50[0x50];
    uint64_t off_0x50_uint64_t; // +0x50
};
#pragma pack(pop)
static_assert(offsetof(UiClubStreamRoles_InfoLayout, off_0x50_uint64_t) == 0x50, "UiClubStreamRoles_InfoLayout::off_0x50_uint64_t offset");

// Auto-extracted layout for UiClubStreamRoles_ItLayout
#pragma pack(push, 1)
struct UiClubStreamRoles_ItLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiClubStreamRoles_ItLayout, off_0x8_uint64_t) == 0x8, "UiClubStreamRoles_ItLayout::off_0x8_uint64_t offset");

// Auto-extracted layout for UiClubStreamRoles_MemberLayout
#pragma pack(push, 1)
struct UiClubStreamRoles_MemberLayout {
    u8 pad_30[0x30];
    void* off_0x30_void; // +0x30
    int32_t off_0x38_int32_t; // +0x38
};
#pragma pack(pop)
static_assert(offsetof(UiClubStreamRoles_MemberLayout, off_0x30_void) == 0x30, "UiClubStreamRoles_MemberLayout::off_0x30_void offset");
static_assert(offsetof(UiClubStreamRoles_MemberLayout, off_0x38_int32_t) == 0x38, "UiClubStreamRoles_MemberLayout::off_0x38_int32_t offset");

// Auto-extracted layout for UiClubStreamRoles_NodeLayout
#pragma pack(push, 1)
struct UiClubStreamRoles_NodeLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiClubStreamRoles_NodeLayout, off_0x8_uint32_t) == 0x8, "UiClubStreamRoles_NodeLayout::off_0x8_uint32_t offset");

// Auto-extracted layout for UiClubStreamRoles_RLayout
#pragma pack(push, 1)
struct UiClubStreamRoles_RLayout {
    u8 pad_20[0x20];
    uint32_t off_0x20_uint32_t; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiClubStreamRoles_RLayout, off_0x20_uint32_t) == 0x20, "UiClubStreamRoles_RLayout::off_0x20_uint32_t offset");

// Auto-extracted layout for UiCommentatorMatch_DstLayout
#pragma pack(push, 1)
struct UiCommentatorMatch_DstLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
    uint64_t off_0xC_uint64_t; // +0xC
    uint32_t off_0x14_uint32_t; // +0x14
    uint32_t off_0x18_uint32_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorMatch_DstLayout, off_0x8_uint32_t) == 0x8, "UiCommentatorMatch_DstLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiCommentatorMatch_DstLayout, off_0xC_uint64_t) == 0xC, "UiCommentatorMatch_DstLayout::off_0xC_uint64_t offset");
static_assert(offsetof(UiCommentatorMatch_DstLayout, off_0x14_uint32_t) == 0x14, "UiCommentatorMatch_DstLayout::off_0x14_uint32_t offset");
static_assert(offsetof(UiCommentatorMatch_DstLayout, off_0x18_uint32_t) == 0x18, "UiCommentatorMatch_DstLayout::off_0x18_uint32_t offset");

// Auto-extracted layout for UiCommentatorMatch_ELayout
#pragma pack(push, 1)
struct UiCommentatorMatch_ELayout {
    u8 pad_C[0xC];
    uint32_t off_0xC_uint32_t; // +0xC
    uint64_t off_0x10_uint64_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorMatch_ELayout, off_0xC_uint32_t) == 0xC, "UiCommentatorMatch_ELayout::off_0xC_uint32_t offset");
static_assert(offsetof(UiCommentatorMatch_ELayout, off_0x10_uint64_t) == 0x10, "UiCommentatorMatch_ELayout::off_0x10_uint64_t offset");

// Auto-extracted layout for UiCommentatorMatch_EntvecLayout
#pragma pack(push, 1)
struct UiCommentatorMatch_EntvecLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorMatch_EntvecLayout, off_0x8_void) == 0x8, "UiCommentatorMatch_EntvecLayout::off_0x8_void offset");

// Auto-extracted layout for UiCommentatorMatch_GrpLayout
#pragma pack(push, 1)
struct UiCommentatorMatch_GrpLayout {
    u8 pad_20[0x20];
    void* off_0x20_void; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorMatch_GrpLayout, off_0x20_void) == 0x20, "UiCommentatorMatch_GrpLayout::off_0x20_void offset");

// Auto-extracted layout for UiCommentatorMatch_MsgLayout
#pragma pack(push, 1)
struct UiCommentatorMatch_MsgLayout {
    u8 pad_20[0x20];
    uint64_t off_0x20_uint64_t; // +0x20
    void* off_0x28_void; // +0x28
    uint32_t off_0x30_uint32_t; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorMatch_MsgLayout, off_0x20_uint64_t) == 0x20, "UiCommentatorMatch_MsgLayout::off_0x20_uint64_t offset");
static_assert(offsetof(UiCommentatorMatch_MsgLayout, off_0x28_void) == 0x28, "UiCommentatorMatch_MsgLayout::off_0x28_void offset");
static_assert(offsetof(UiCommentatorMatch_MsgLayout, off_0x30_uint32_t) == 0x30, "UiCommentatorMatch_MsgLayout::off_0x30_uint32_t offset");

// Auto-extracted layout for UiCommentatorMatch_SrcLayout
#pragma pack(push, 1)
struct UiCommentatorMatch_SrcLayout {
    u8 pad_10[0x10];
    uint64_t off_0x10_uint64_t; // +0x10
    uint32_t off_0x18_uint32_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorMatch_SrcLayout, off_0x10_uint64_t) == 0x10, "UiCommentatorMatch_SrcLayout::off_0x10_uint64_t offset");
static_assert(offsetof(UiCommentatorMatch_SrcLayout, off_0x18_uint32_t) == 0x18, "UiCommentatorMatch_SrcLayout::off_0x18_uint32_t offset");

// Auto-extracted layout for UiCommentatorMatch_SrcgrpLayout
#pragma pack(push, 1)
struct UiCommentatorMatch_SrcgrpLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
    uint32_t off_0x18_uint32_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorMatch_SrcgrpLayout, off_0x10_void) == 0x10, "UiCommentatorMatch_SrcgrpLayout::off_0x10_void offset");
static_assert(offsetof(UiCommentatorMatch_SrcgrpLayout, off_0x18_uint32_t) == 0x18, "UiCommentatorMatch_SrcgrpLayout::off_0x18_uint32_t offset");

// Auto-extracted layout for UiCommentatorMatch_TeamLayout
#pragma pack(push, 1)
struct UiCommentatorMatch_TeamLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorMatch_TeamLayout, off_0x8_uint64_t) == 0x8, "UiCommentatorMatch_TeamLayout::off_0x8_uint64_t offset");

// Auto-extracted layout for UiCommentatorSync_EntLayout
#pragma pack(push, 1)
struct UiCommentatorSync_EntLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
    uint32_t off_0xC_uint32_t; // +0xC
    int32_t off_0x10_int32_t; // +0x10
    uint32_t off_0x14_uint32_t; // +0x14
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorSync_EntLayout, off_0x8_uint32_t) == 0x8, "UiCommentatorSync_EntLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiCommentatorSync_EntLayout, off_0xC_uint32_t) == 0xC, "UiCommentatorSync_EntLayout::off_0xC_uint32_t offset");
static_assert(offsetof(UiCommentatorSync_EntLayout, off_0x10_int32_t) == 0x10, "UiCommentatorSync_EntLayout::off_0x10_int32_t offset");
static_assert(offsetof(UiCommentatorSync_EntLayout, off_0x14_uint32_t) == 0x14, "UiCommentatorSync_EntLayout::off_0x14_uint32_t offset");

// Auto-extracted layout for UiCommentatorSync_GActivekeyLayout
#pragma pack(push, 1)
struct UiCommentatorSync_GActivekeyLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
    uint32_t off_0xC_uint32_t; // +0xC
    int32_t off_0x10_int32_t; // +0x10
    uint32_t off_0x14_uint32_t; // +0x14
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorSync_GActivekeyLayout, off_0x8_uint32_t) == 0x8, "UiCommentatorSync_GActivekeyLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiCommentatorSync_GActivekeyLayout, off_0xC_uint32_t) == 0xC, "UiCommentatorSync_GActivekeyLayout::off_0xC_uint32_t offset");
static_assert(offsetof(UiCommentatorSync_GActivekeyLayout, off_0x10_int32_t) == 0x10, "UiCommentatorSync_GActivekeyLayout::off_0x10_int32_t offset");
static_assert(offsetof(UiCommentatorSync_GActivekeyLayout, off_0x14_uint32_t) == 0x14, "UiCommentatorSync_GActivekeyLayout::off_0x14_uint32_t offset");

// Auto-extracted layout for UiCommentatorSync_GPrevkeyLayout
#pragma pack(push, 1)
struct UiCommentatorSync_GPrevkeyLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
    uint32_t off_0xC_uint32_t; // +0xC
    int32_t off_0x10_int32_t; // +0x10
    uint32_t off_0x14_uint32_t; // +0x14
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorSync_GPrevkeyLayout, off_0x8_uint32_t) == 0x8, "UiCommentatorSync_GPrevkeyLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiCommentatorSync_GPrevkeyLayout, off_0xC_uint32_t) == 0xC, "UiCommentatorSync_GPrevkeyLayout::off_0xC_uint32_t offset");
static_assert(offsetof(UiCommentatorSync_GPrevkeyLayout, off_0x10_int32_t) == 0x10, "UiCommentatorSync_GPrevkeyLayout::off_0x10_int32_t offset");
static_assert(offsetof(UiCommentatorSync_GPrevkeyLayout, off_0x14_uint32_t) == 0x14, "UiCommentatorSync_GPrevkeyLayout::off_0x14_uint32_t offset");

// Auto-extracted layout for UiCommentatorSync_GrpLayout
#pragma pack(push, 1)
struct UiCommentatorSync_GrpLayout {
    u8 pad_18[0x18];
    uint32_t off_0x18_uint32_t; // +0x18
    u8 pad_20[0x4];
    void* off_0x20_void; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorSync_GrpLayout, off_0x18_uint32_t) == 0x18, "UiCommentatorSync_GrpLayout::off_0x18_uint32_t offset");
static_assert(offsetof(UiCommentatorSync_GrpLayout, off_0x20_void) == 0x20, "UiCommentatorSync_GrpLayout::off_0x20_void offset");

// Auto-extracted layout for UiCommentatorSync_MsgLayout
#pragma pack(push, 1)
struct UiCommentatorSync_MsgLayout {
    u8 pad_20[0x20];
    uint32_t off_0x20_uint32_t; // +0x20
    uint32_t off_0x24_uint32_t; // +0x24
    int32_t off_0x28_int32_t; // +0x28
    uint32_t off_0x2C_uint32_t; // +0x2C
    uint64_t off_0x30_uint64_t; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorSync_MsgLayout, off_0x20_uint32_t) == 0x20, "UiCommentatorSync_MsgLayout::off_0x20_uint32_t offset");
static_assert(offsetof(UiCommentatorSync_MsgLayout, off_0x24_uint32_t) == 0x24, "UiCommentatorSync_MsgLayout::off_0x24_uint32_t offset");
static_assert(offsetof(UiCommentatorSync_MsgLayout, off_0x28_int32_t) == 0x28, "UiCommentatorSync_MsgLayout::off_0x28_int32_t offset");
static_assert(offsetof(UiCommentatorSync_MsgLayout, off_0x2C_uint32_t) == 0x2C, "UiCommentatorSync_MsgLayout::off_0x2C_uint32_t offset");
static_assert(offsetof(UiCommentatorSync_MsgLayout, off_0x30_uint64_t) == 0x30, "UiCommentatorSync_MsgLayout::off_0x30_uint64_t offset");

// Auto-extracted layout for UiCommentatorSync_PdLayout
#pragma pack(push, 1)
struct UiCommentatorSync_PdLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorSync_PdLayout, off_0x8_uint64_t) == 0x8, "UiCommentatorSync_PdLayout::off_0x8_uint64_t offset");

// Auto-extracted layout for UiCommentatorSync_PetguidLayout
#pragma pack(push, 1)
struct UiCommentatorSync_PetguidLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorSync_PetguidLayout, off_0x8_uint64_t) == 0x8, "UiCommentatorSync_PetguidLayout::off_0x8_uint64_t offset");

// Auto-extracted layout for UiCommentatorSync_UnitLayout
#pragma pack(push, 1)
struct UiCommentatorSync_UnitLayout {
    u8 pad_188[0x188];
    void* off_0x188_void; // +0x188
};
#pragma pack(pop)
static_assert(offsetof(UiCommentatorSync_UnitLayout, off_0x188_void) == 0x188, "UiCommentatorSync_UnitLayout::off_0x188_void offset");

// Auto-extracted layout for UiDb2FindType_BaseLayout
#pragma pack(push, 1)
struct UiDb2FindType_BaseLayout {
    u8 pad_20[0x20];
    void* off_0x20_void; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiDb2FindType_BaseLayout, off_0x20_void) == 0x20, "UiDb2FindType_BaseLayout::off_0x20_void offset");

// Auto-extracted layout for UiDb2FindType_MetaLayout
#pragma pack(push, 1)
struct UiDb2FindType_MetaLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    void* off_0x10_void; // +0x10
    u8 pad_28[0x10];
    void* off_0x28_void; // +0x28
    u8 pad_58[0x28];
    void* off_0x58_void; // +0x58
    u8 pad_140[0xE0];
    void* off_0x140_void; // +0x140
};
#pragma pack(pop)
static_assert(offsetof(UiDb2FindType_MetaLayout, off_0x8_void) == 0x8, "UiDb2FindType_MetaLayout::off_0x8_void offset");
static_assert(offsetof(UiDb2FindType_MetaLayout, off_0x10_void) == 0x10, "UiDb2FindType_MetaLayout::off_0x10_void offset");
static_assert(offsetof(UiDb2FindType_MetaLayout, off_0x28_void) == 0x28, "UiDb2FindType_MetaLayout::off_0x28_void offset");
static_assert(offsetof(UiDb2FindType_MetaLayout, off_0x58_void) == 0x58, "UiDb2FindType_MetaLayout::off_0x58_void offset");
static_assert(offsetof(UiDb2FindType_MetaLayout, off_0x140_void) == 0x140, "UiDb2FindType_MetaLayout::off_0x140_void offset");

// Auto-extracted layout for UiDb2FindType_TblLayout
#pragma pack(push, 1)
struct UiDb2FindType_TblLayout {
    u8 pad_8[0x8];
    uintptr_t off_0x8_uintptr_t; // +0x8
    u8 pad_30[0x20];
    uint32_t off_0x30_uint32_t; // +0x30
    u8 pad_40[0xC];
    uint32_t off_0x40_uint32_t; // +0x40
};
#pragma pack(pop)
static_assert(offsetof(UiDb2FindType_TblLayout, off_0x8_uintptr_t) == 0x8, "UiDb2FindType_TblLayout::off_0x8_uintptr_t offset");
static_assert(offsetof(UiDb2FindType_TblLayout, off_0x30_uint32_t) == 0x30, "UiDb2FindType_TblLayout::off_0x30_uint32_t offset");
static_assert(offsetof(UiDb2FindType_TblLayout, off_0x40_uint32_t) == 0x40, "UiDb2FindType_TblLayout::off_0x40_uint32_t offset");

// Auto-extracted layout for UiDbCollectIds_IterbufLayout
#pragma pack(push, 1)
struct UiDbCollectIds_IterbufLayout {
    int32_t off_0x0_int32_t; // +0x0
    uint32_t off_0x4_uint32_t; // +0x4
    void* off_0x8_void; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
    uint64_t off_0x18_uint64_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiDbCollectIds_IterbufLayout, off_0x0_int32_t) == 0x0, "UiDbCollectIds_IterbufLayout::off_0x0_int32_t offset");
static_assert(offsetof(UiDbCollectIds_IterbufLayout, off_0x4_uint32_t) == 0x4, "UiDbCollectIds_IterbufLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UiDbCollectIds_IterbufLayout, off_0x8_void) == 0x8, "UiDbCollectIds_IterbufLayout::off_0x8_void offset");
static_assert(offsetof(UiDbCollectIds_IterbufLayout, off_0x10_uint64_t) == 0x10, "UiDbCollectIds_IterbufLayout::off_0x10_uint64_t offset");
static_assert(offsetof(UiDbCollectIds_IterbufLayout, off_0x18_uint64_t) == 0x18, "UiDbCollectIds_IterbufLayout::off_0x18_uint64_t offset");

// Auto-extracted layout for UiDbCollectIds_RowbufLayout
#pragma pack(push, 1)
struct UiDbCollectIds_RowbufLayout {
    void* off_0x0_void; // +0x0
    uint32_t off_0x8_uint32_t; // +0x8
    u8 pad_10[0x4];
    int32_t off_0x10_int32_t; // +0x10
    u8 pad_18[0x4];
    void* off_0x18_void; // +0x18
    u8 pad_28[0x8];
    uint64_t off_0x28_uint64_t; // +0x28
    int32_t off_0x30_int32_t; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UiDbCollectIds_RowbufLayout, off_0x0_void) == 0x0, "UiDbCollectIds_RowbufLayout::off_0x0_void offset");
static_assert(offsetof(UiDbCollectIds_RowbufLayout, off_0x8_uint32_t) == 0x8, "UiDbCollectIds_RowbufLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiDbCollectIds_RowbufLayout, off_0x10_int32_t) == 0x10, "UiDbCollectIds_RowbufLayout::off_0x10_int32_t offset");
static_assert(offsetof(UiDbCollectIds_RowbufLayout, off_0x18_void) == 0x18, "UiDbCollectIds_RowbufLayout::off_0x18_void offset");
static_assert(offsetof(UiDbCollectIds_RowbufLayout, off_0x28_uint64_t) == 0x28, "UiDbCollectIds_RowbufLayout::off_0x28_uint64_t offset");
static_assert(offsetof(UiDbCollectIds_RowbufLayout, off_0x30_int32_t) == 0x30, "UiDbCollectIds_RowbufLayout::off_0x30_int32_t offset");

// Auto-extracted layout for UiGuildRename_CopyLayout
#pragma pack(push, 1)
struct UiGuildRename_CopyLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    uint32_t off_0x10_uint32_t; // +0x10
    u8 pad_80[0x6C];
    uint64_t off_0x80_uint64_t; // +0x80
    union {
        int64_t off_0x88_int64_t;
        uint64_t off_0x88_uint64_t;
    }; // +0x88
};
#pragma pack(pop)
static_assert(offsetof(UiGuildRename_CopyLayout, off_0x8_uint64_t) == 0x8, "UiGuildRename_CopyLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UiGuildRename_CopyLayout, off_0x10_uint32_t) == 0x10, "UiGuildRename_CopyLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UiGuildRename_CopyLayout, off_0x80_uint64_t) == 0x80, "UiGuildRename_CopyLayout::off_0x80_uint64_t offset");
static_assert(offsetof(UiGuildRename_CopyLayout, off_0x88_int64_t) == 0x88, "UiGuildRename_CopyLayout::off_0x88_int64_t offset");

// Auto-extracted layout for UiGuildRename_InfoLayout
#pragma pack(push, 1)
struct UiGuildRename_InfoLayout {
    u8 pad_10[0x10];
    uint32_t off_0x10_uint32_t; // +0x10
    u8 pad_80[0x6C];
    uint64_t off_0x80_uint64_t; // +0x80
};
#pragma pack(pop)
static_assert(offsetof(UiGuildRename_InfoLayout, off_0x10_uint32_t) == 0x10, "UiGuildRename_InfoLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UiGuildRename_InfoLayout, off_0x80_uint64_t) == 0x80, "UiGuildRename_InfoLayout::off_0x80_uint64_t offset");

// Auto-extracted layout for UiGuildRename_ItLayout
#pragma pack(push, 1)
struct UiGuildRename_ItLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_48[0x38];
    void* off_0x48_void; // +0x48
};
#pragma pack(pop)
static_assert(offsetof(UiGuildRename_ItLayout, off_0x8_void) == 0x8, "UiGuildRename_ItLayout::off_0x8_void offset");
static_assert(offsetof(UiGuildRename_ItLayout, off_0x48_void) == 0x48, "UiGuildRename_ItLayout::off_0x48_void offset");

// Auto-extracted layout for UiGuildRename_ListLayout
#pragma pack(push, 1)
struct UiGuildRename_ListLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiGuildRename_ListLayout, off_0x8_void) == 0x8, "UiGuildRename_ListLayout::off_0x8_void offset");

// Auto-extracted layout for UiGuildRename_PlayerLayout
#pragma pack(push, 1)
struct UiGuildRename_PlayerLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
    u8 pad_188[0x170];
    void* off_0x188_void; // +0x188
};
#pragma pack(pop)
static_assert(offsetof(UiGuildRename_PlayerLayout, off_0x10_void) == 0x10, "UiGuildRename_PlayerLayout::off_0x10_void offset");
static_assert(offsetof(UiGuildRename_PlayerLayout, off_0x188_void) == 0x188, "UiGuildRename_PlayerLayout::off_0x188_void offset");

// Auto-extracted layout for UiGuildRename_TargetLayout
#pragma pack(push, 1)
struct UiGuildRename_TargetLayout {
    u8 pad_E8[0xE8];
    uint32_t off_0xE8_uint32_t; // +0xE8
};
#pragma pack(pop)
static_assert(offsetof(UiGuildRename_TargetLayout, off_0xE8_uint32_t) == 0xE8, "UiGuildRename_TargetLayout::off_0xE8_uint32_t offset");

// Auto-extracted layout for UiInspectArena_DescLayout
#pragma pack(push, 1)
struct UiInspectArena_DescLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiInspectArena_DescLayout, off_0x8_void) == 0x8, "UiInspectArena_DescLayout::off_0x8_void offset");

// Auto-extracted layout for UiInspectArena_EnchLayout
#pragma pack(push, 1)
struct UiInspectArena_EnchLayout {
    u8 pad_6C[0x6C];
    union {
        int32_t off_0x6C_int32_t;
        uint32_t off_0x6C_uint32_t;
    }; // +0x6C
    uint32_t off_0x70_uint32_t; // +0x70
    int16_t off_0x74_int16_t; // +0x74
};
#pragma pack(pop)
static_assert(offsetof(UiInspectArena_EnchLayout, off_0x6C_int32_t) == 0x6C, "UiInspectArena_EnchLayout::off_0x6C_int32_t offset");
static_assert(offsetof(UiInspectArena_EnchLayout, off_0x70_uint32_t) == 0x70, "UiInspectArena_EnchLayout::off_0x70_uint32_t offset");
static_assert(offsetof(UiInspectArena_EnchLayout, off_0x74_int16_t) == 0x74, "UiInspectArena_EnchLayout::off_0x74_int16_t offset");

// Auto-extracted layout for UiInspectArena_SlotLayout
#pragma pack(push, 1)
struct UiInspectArena_SlotLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiInspectArena_SlotLayout, off_0x8_uint64_t) == 0x8, "UiInspectArena_SlotLayout::off_0x8_uint64_t offset");

// Auto-extracted layout for UiInspectArena_TeamLayout
#pragma pack(push, 1)
struct UiInspectArena_TeamLayout {
    u8 pad_68[0x68];
    uint32_t off_0x68_uint32_t; // +0x68
    uint32_t off_0x6C_uint32_t; // +0x6C
    int32_t off_0x70_int32_t; // +0x70
    uint32_t off_0x74_uint32_t; // +0x74
    int32_t off_0x78_int32_t; // +0x78
    uint32_t off_0x7C_uint32_t; // +0x7C
};
#pragma pack(pop)
static_assert(offsetof(UiInspectArena_TeamLayout, off_0x68_uint32_t) == 0x68, "UiInspectArena_TeamLayout::off_0x68_uint32_t offset");
static_assert(offsetof(UiInspectArena_TeamLayout, off_0x6C_uint32_t) == 0x6C, "UiInspectArena_TeamLayout::off_0x6C_uint32_t offset");
static_assert(offsetof(UiInspectArena_TeamLayout, off_0x70_int32_t) == 0x70, "UiInspectArena_TeamLayout::off_0x70_int32_t offset");
static_assert(offsetof(UiInspectArena_TeamLayout, off_0x74_uint32_t) == 0x74, "UiInspectArena_TeamLayout::off_0x74_uint32_t offset");
static_assert(offsetof(UiInspectArena_TeamLayout, off_0x78_int32_t) == 0x78, "UiInspectArena_TeamLayout::off_0x78_int32_t offset");
static_assert(offsetof(UiInspectArena_TeamLayout, off_0x7C_uint32_t) == 0x7C, "UiInspectArena_TeamLayout::off_0x7C_uint32_t offset");

// Auto-extracted layout for UiLfgProposal_PktLayout
#pragma pack(push, 1)
struct UiLfgProposal_PktLayout {
    u8 pad_20[0x20];
    uint32_t off_0x20_uint32_t; // +0x20
    uint32_t off_0x24_uint32_t; // +0x24
    uint32_t off_0x28_uint32_t; // +0x28
    uint32_t off_0x2C_uint32_t; // +0x2C
    u8 pad_38[0x8];
    uint32_t off_0x38_uint32_t; // +0x38
    u8 pad_48[0xC];
    uint32_t off_0x48_uint32_t; // +0x48
    uint32_t off_0x4C_uint32_t; // +0x4C
    u8 pad_54[0x4];
    uint32_t off_0x54_uint32_t; // +0x54
    uint32_t off_0x58_uint32_t; // +0x58
    u8 pad_68[0xC];
    uint32_t off_0x68_uint32_t; // +0x68
};
#pragma pack(pop)
static_assert(offsetof(UiLfgProposal_PktLayout, off_0x20_uint32_t) == 0x20, "UiLfgProposal_PktLayout::off_0x20_uint32_t offset");
static_assert(offsetof(UiLfgProposal_PktLayout, off_0x24_uint32_t) == 0x24, "UiLfgProposal_PktLayout::off_0x24_uint32_t offset");
static_assert(offsetof(UiLfgProposal_PktLayout, off_0x28_uint32_t) == 0x28, "UiLfgProposal_PktLayout::off_0x28_uint32_t offset");
static_assert(offsetof(UiLfgProposal_PktLayout, off_0x2C_uint32_t) == 0x2C, "UiLfgProposal_PktLayout::off_0x2C_uint32_t offset");
static_assert(offsetof(UiLfgProposal_PktLayout, off_0x38_uint32_t) == 0x38, "UiLfgProposal_PktLayout::off_0x38_uint32_t offset");
static_assert(offsetof(UiLfgProposal_PktLayout, off_0x48_uint32_t) == 0x48, "UiLfgProposal_PktLayout::off_0x48_uint32_t offset");
static_assert(offsetof(UiLfgProposal_PktLayout, off_0x4C_uint32_t) == 0x4C, "UiLfgProposal_PktLayout::off_0x4C_uint32_t offset");
static_assert(offsetof(UiLfgProposal_PktLayout, off_0x54_uint32_t) == 0x54, "UiLfgProposal_PktLayout::off_0x54_uint32_t offset");
static_assert(offsetof(UiLfgProposal_PktLayout, off_0x58_uint32_t) == 0x58, "UiLfgProposal_PktLayout::off_0x58_uint32_t offset");
static_assert(offsetof(UiLfgProposal_PktLayout, off_0x68_uint32_t) == 0x68, "UiLfgProposal_PktLayout::off_0x68_uint32_t offset");

// Auto-extracted layout for UiLfgSubmitUpdate_CurLayout
#pragma pack(push, 1)
struct UiLfgSubmitUpdate_CurLayout {
    u8 pad_3B0[0x3B0];
    uint32_t off_0x3B0_uint32_t; // +0x3B0
};
#pragma pack(pop)
static_assert(offsetof(UiLfgSubmitUpdate_CurLayout, off_0x3B0_uint32_t) == 0x3B0, "UiLfgSubmitUpdate_CurLayout::off_0x3B0_uint32_t offset");

// Auto-extracted layout for UiLfgSubmitUpdate_PdataLayout
#pragma pack(push, 1)
struct UiLfgSubmitUpdate_PdataLayout {
    u8 pad_740[0x740];
    float off_0x740_float; // +0x740
    u8 pad_75C[0x18];
    int32_t off_0x75C_int32_t; // +0x75C
};
#pragma pack(pop)
static_assert(offsetof(UiLfgSubmitUpdate_PdataLayout, off_0x740_float) == 0x740, "UiLfgSubmitUpdate_PdataLayout::off_0x740_float offset");
static_assert(offsetof(UiLfgSubmitUpdate_PdataLayout, off_0x75C_int32_t) == 0x75C, "UiLfgSubmitUpdate_PdataLayout::off_0x75C_int32_t offset");

// Auto-extracted layout for UiLfgSubmitUpdate_PktLayout
#pragma pack(push, 1)
struct UiLfgSubmitUpdate_PktLayout {
    u8 pad_40[0x40];
    uint64_t off_0x40_uint64_t; // +0x40
    u8 pad_3D8[0x390];
    uint32_t off_0x3D8_uint32_t; // +0x3D8
    uint32_t off_0x3DC_uint32_t; // +0x3DC
    uint32_t off_0x3E0_uint32_t; // +0x3E0
};
#pragma pack(pop)
static_assert(offsetof(UiLfgSubmitUpdate_PktLayout, off_0x40_uint64_t) == 0x40, "UiLfgSubmitUpdate_PktLayout::off_0x40_uint64_t offset");
static_assert(offsetof(UiLfgSubmitUpdate_PktLayout, off_0x3D8_uint32_t) == 0x3D8, "UiLfgSubmitUpdate_PktLayout::off_0x3D8_uint32_t offset");
static_assert(offsetof(UiLfgSubmitUpdate_PktLayout, off_0x3DC_uint32_t) == 0x3DC, "UiLfgSubmitUpdate_PktLayout::off_0x3DC_uint32_t offset");
static_assert(offsetof(UiLfgSubmitUpdate_PktLayout, off_0x3E0_uint32_t) == 0x3E0, "UiLfgSubmitUpdate_PktLayout::off_0x3E0_uint32_t offset");

// Auto-extracted layout for UiLfgSubmitUpdate_PlayerLayout
#pragma pack(push, 1)
struct UiLfgSubmitUpdate_PlayerLayout {
    u8 pad_E9A0[0xE9A0];
    void* off_0xE9A0_void; // +0xE9A0
};
#pragma pack(pop)
static_assert(offsetof(UiLfgSubmitUpdate_PlayerLayout, off_0xE9A0_void) == 0xE9A0, "UiLfgSubmitUpdate_PlayerLayout::off_0xE9A0_void offset");

// Auto-extracted layout for UiLfgSubmitUpdate_SettingLayout
#pragma pack(push, 1)
struct UiLfgSubmitUpdate_SettingLayout {
    u8 pad_340[0x340];
    void* off_0x340_void; // +0x340
};
#pragma pack(pop)
static_assert(offsetof(UiLfgSubmitUpdate_SettingLayout, off_0x340_void) == 0x340, "UiLfgSubmitUpdate_SettingLayout::off_0x340_void offset");

// Auto-extracted layout for UiLootItemEntry_EntryLayout
#pragma pack(push, 1)
struct UiLootItemEntry_EntryLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
};
#pragma pack(pop)
static_assert(offsetof(UiLootItemEntry_EntryLayout, off_0x4_uint32_t) == 0x4, "UiLootItemEntry_EntryLayout::off_0x4_uint32_t offset");

// Auto-extracted layout for UiLootItemEntry_InfoLayout
#pragma pack(push, 1)
struct UiLootItemEntry_InfoLayout {
    u8 pad_C0[0xC0];
    uint32_t off_0xC0_uint32_t; // +0xC0
    u8 pad_FA[0x36];
    uint16_t off_0xFA_uint16_t; // +0xFA
    u8 pad_10C[0x10];
    uint16_t off_0x10C_uint16_t; // +0x10C
};
#pragma pack(pop)
static_assert(offsetof(UiLootItemEntry_InfoLayout, off_0xC0_uint32_t) == 0xC0, "UiLootItemEntry_InfoLayout::off_0xC0_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_InfoLayout, off_0xFA_uint16_t) == 0xFA, "UiLootItemEntry_InfoLayout::off_0xFA_uint16_t offset");
static_assert(offsetof(UiLootItemEntry_InfoLayout, off_0x10C_uint16_t) == 0x10C, "UiLootItemEntry_InfoLayout::off_0x10C_uint16_t offset");

// Auto-extracted layout for UiLootItemEntry_MetaLayout
#pragma pack(push, 1)
struct UiLootItemEntry_MetaLayout {
    u8 pad_4[0x4];
    uint16_t off_0x4_uint16_t; // +0x4
    uint16_t off_0x6_uint16_t; // +0x6
    uint32_t off_0x8_uint32_t; // +0x8
    uint32_t off_0xC_uint32_t; // +0xC
};
#pragma pack(pop)
static_assert(offsetof(UiLootItemEntry_MetaLayout, off_0x4_uint16_t) == 0x4, "UiLootItemEntry_MetaLayout::off_0x4_uint16_t offset");
static_assert(offsetof(UiLootItemEntry_MetaLayout, off_0x6_uint16_t) == 0x6, "UiLootItemEntry_MetaLayout::off_0x6_uint16_t offset");
static_assert(offsetof(UiLootItemEntry_MetaLayout, off_0x8_uint32_t) == 0x8, "UiLootItemEntry_MetaLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_MetaLayout, off_0xC_uint32_t) == 0xC, "UiLootItemEntry_MetaLayout::off_0xC_uint32_t offset");

// Auto-extracted layout for UiLootItemEntry_MgrLayout
#pragma pack(push, 1)
struct UiLootItemEntry_MgrLayout {
    u8 pad_30[0x30];
    uint32_t off_0x30_uint32_t; // +0x30
    int32_t off_0x34_int32_t; // +0x34
    u8 pad_78[0x40];
    uint32_t off_0x78_uint32_t; // +0x78
    u8 pad_80[0x4];
    void* off_0x80_void; // +0x80
    u8 pad_98[0x10];
    void* off_0x98_void; // +0x98
};
#pragma pack(pop)
static_assert(offsetof(UiLootItemEntry_MgrLayout, off_0x30_uint32_t) == 0x30, "UiLootItemEntry_MgrLayout::off_0x30_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_MgrLayout, off_0x34_int32_t) == 0x34, "UiLootItemEntry_MgrLayout::off_0x34_int32_t offset");
static_assert(offsetof(UiLootItemEntry_MgrLayout, off_0x78_uint32_t) == 0x78, "UiLootItemEntry_MgrLayout::off_0x78_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_MgrLayout, off_0x80_void) == 0x80, "UiLootItemEntry_MgrLayout::off_0x80_void offset");
static_assert(offsetof(UiLootItemEntry_MgrLayout, off_0x98_void) == 0x98, "UiLootItemEntry_MgrLayout::off_0x98_void offset");

// Auto-extracted layout for UiLootItemEntry_MsgLayout
#pragma pack(push, 1)
struct UiLootItemEntry_MsgLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
    uint32_t off_0x8_uint32_t; // +0x8
    u8 pad_10[0x4];
    uint32_t off_0x10_uint32_t; // +0x10
    u8 pad_78[0x64];
    uint32_t off_0x78_uint32_t; // +0x78
    u8 pad_80[0x4];
    uint32_t off_0x80_uint32_t; // +0x80
    uint32_t off_0x84_uint32_t; // +0x84
};
#pragma pack(pop)
static_assert(offsetof(UiLootItemEntry_MsgLayout, off_0x4_uint32_t) == 0x4, "UiLootItemEntry_MsgLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_MsgLayout, off_0x8_uint32_t) == 0x8, "UiLootItemEntry_MsgLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_MsgLayout, off_0x10_uint32_t) == 0x10, "UiLootItemEntry_MsgLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_MsgLayout, off_0x78_uint32_t) == 0x78, "UiLootItemEntry_MsgLayout::off_0x78_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_MsgLayout, off_0x80_uint32_t) == 0x80, "UiLootItemEntry_MsgLayout::off_0x80_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_MsgLayout, off_0x84_uint32_t) == 0x84, "UiLootItemEntry_MsgLayout::off_0x84_uint32_t offset");

// Auto-extracted layout for UiLootItemEntry_RecLayout
#pragma pack(push, 1)
struct UiLootItemEntry_RecLayout {
    u8 pad_BC[0xBC];
    uint32_t off_0xBC_uint32_t; // +0xBC
};
#pragma pack(pop)
static_assert(offsetof(UiLootItemEntry_RecLayout, off_0xBC_uint32_t) == 0xBC, "UiLootItemEntry_RecLayout::off_0xBC_uint32_t offset");

// Auto-extracted layout for UiLootItemEntry_SlotLayout
#pragma pack(push, 1)
struct UiLootItemEntry_SlotLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
    uint32_t off_0x8_uint32_t; // +0x8
    u8 pad_10[0x4];
    uint32_t off_0x10_uint32_t; // +0x10
    u8 pad_40[0x2C];
    void* off_0x40_void; // +0x40
    uint64_t off_0x48_uint64_t; // +0x48
    u8 pad_70[0x20];
    uint32_t off_0x70_uint32_t; // +0x70
    u8 pad_78[0x4];
    uint32_t off_0x78_uint32_t; // +0x78
    uint32_t off_0x7C_uint32_t; // +0x7C
};
#pragma pack(pop)
static_assert(offsetof(UiLootItemEntry_SlotLayout, off_0x4_uint32_t) == 0x4, "UiLootItemEntry_SlotLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_SlotLayout, off_0x8_uint32_t) == 0x8, "UiLootItemEntry_SlotLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_SlotLayout, off_0x10_uint32_t) == 0x10, "UiLootItemEntry_SlotLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_SlotLayout, off_0x40_void) == 0x40, "UiLootItemEntry_SlotLayout::off_0x40_void offset");
static_assert(offsetof(UiLootItemEntry_SlotLayout, off_0x48_uint64_t) == 0x48, "UiLootItemEntry_SlotLayout::off_0x48_uint64_t offset");
static_assert(offsetof(UiLootItemEntry_SlotLayout, off_0x70_uint32_t) == 0x70, "UiLootItemEntry_SlotLayout::off_0x70_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_SlotLayout, off_0x78_uint32_t) == 0x78, "UiLootItemEntry_SlotLayout::off_0x78_uint32_t offset");
static_assert(offsetof(UiLootItemEntry_SlotLayout, off_0x7C_uint32_t) == 0x7C, "UiLootItemEntry_SlotLayout::off_0x7C_uint32_t offset");

// Auto-extracted layout for UiLootRollLua_ClsrecLayout
#pragma pack(push, 1)
struct UiLootRollLua_ClsrecLayout {
    u8 pad_4[0x4];
    int32_t off_0x4_int32_t; // +0x4
};
#pragma pack(pop)
static_assert(offsetof(UiLootRollLua_ClsrecLayout, off_0x4_int32_t) == 0x4, "UiLootRollLua_ClsrecLayout::off_0x4_int32_t offset");

// Auto-extracted layout for UiLootRollLua_EntryLayout
#pragma pack(push, 1)
struct UiLootRollLua_EntryLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
    u8 pad_40[0x28];
    int32_t off_0x40_int32_t; // +0x40
    u8 pad_E0[0x9C];
    int32_t off_0xE0_int32_t; // +0xE0
    int32_t off_0xE4_int32_t; // +0xE4
    int32_t off_0xE8_int32_t; // +0xE8
    u8 pad_F0[0x4];
    int32_t off_0xF0_int32_t; // +0xF0
};
#pragma pack(pop)
static_assert(offsetof(UiLootRollLua_EntryLayout, off_0x10_void) == 0x10, "UiLootRollLua_EntryLayout::off_0x10_void offset");
static_assert(offsetof(UiLootRollLua_EntryLayout, off_0x40_int32_t) == 0x40, "UiLootRollLua_EntryLayout::off_0x40_int32_t offset");
static_assert(offsetof(UiLootRollLua_EntryLayout, off_0xE0_int32_t) == 0xE0, "UiLootRollLua_EntryLayout::off_0xE0_int32_t offset");
static_assert(offsetof(UiLootRollLua_EntryLayout, off_0xE4_int32_t) == 0xE4, "UiLootRollLua_EntryLayout::off_0xE4_int32_t offset");
static_assert(offsetof(UiLootRollLua_EntryLayout, off_0xE8_int32_t) == 0xE8, "UiLootRollLua_EntryLayout::off_0xE8_int32_t offset");
static_assert(offsetof(UiLootRollLua_EntryLayout, off_0xF0_int32_t) == 0xF0, "UiLootRollLua_EntryLayout::off_0xF0_int32_t offset");

// Auto-extracted layout for UiLootRollLua_PlayerLayout
#pragma pack(push, 1)
struct UiLootRollLua_PlayerLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    int32_t off_0x10_int32_t; // +0x10
    int32_t off_0x14_int32_t; // +0x14
};
#pragma pack(pop)
static_assert(offsetof(UiLootRollLua_PlayerLayout, off_0x8_uint64_t) == 0x8, "UiLootRollLua_PlayerLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UiLootRollLua_PlayerLayout, off_0x10_int32_t) == 0x10, "UiLootRollLua_PlayerLayout::off_0x10_int32_t offset");
static_assert(offsetof(UiLootRollLua_PlayerLayout, off_0x14_int32_t) == 0x14, "UiLootRollLua_PlayerLayout::off_0x14_int32_t offset");

// Auto-extracted layout for UiLootRollLua_RecLayout
#pragma pack(push, 1)
struct UiLootRollLua_RecLayout {
    u8 pad_78[0x78];
    uint32_t off_0x78_uint32_t; // +0x78
};
#pragma pack(pop)
static_assert(offsetof(UiLootRollLua_RecLayout, off_0x78_uint32_t) == 0x78, "UiLootRollLua_RecLayout::off_0x78_uint32_t offset");

// Auto-extracted layout for UiLossOfControl_AuraslotLayout
#pragma pack(push, 1)
struct UiLossOfControl_AuraslotLayout {
    u8 pad_98[0x98];
    uint32_t off_0x98_uint32_t; // +0x98
};
#pragma pack(pop)
static_assert(offsetof(UiLossOfControl_AuraslotLayout, off_0x98_uint32_t) == 0x98, "UiLossOfControl_AuraslotLayout::off_0x98_uint32_t offset");

// Auto-extracted layout for UiLossOfControl_RecLayout
#pragma pack(push, 1)
struct UiLossOfControl_RecLayout {
    uint32_t off_0x0_uint32_t; // +0x0
    uint32_t off_0x4_uint32_t; // +0x4
    u8 pad_18[0x10];
    uint32_t off_0x18_uint32_t; // +0x18
    uint32_t off_0x1C_uint32_t; // +0x1C
    u8 pad_28[0x8];
    uint32_t off_0x28_uint32_t; // +0x28
};
#pragma pack(pop)
static_assert(offsetof(UiLossOfControl_RecLayout, off_0x0_uint32_t) == 0x0, "UiLossOfControl_RecLayout::off_0x0_uint32_t offset");
static_assert(offsetof(UiLossOfControl_RecLayout, off_0x4_uint32_t) == 0x4, "UiLossOfControl_RecLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UiLossOfControl_RecLayout, off_0x18_uint32_t) == 0x18, "UiLossOfControl_RecLayout::off_0x18_uint32_t offset");
static_assert(offsetof(UiLossOfControl_RecLayout, off_0x1C_uint32_t) == 0x1C, "UiLossOfControl_RecLayout::off_0x1C_uint32_t offset");
static_assert(offsetof(UiLossOfControl_RecLayout, off_0x28_uint32_t) == 0x28, "UiLossOfControl_RecLayout::off_0x28_uint32_t offset");

// Auto-extracted layout for UiLossOfControl_SlotbaseLayout
#pragma pack(push, 1)
struct UiLossOfControl_SlotbaseLayout {
    u8 pad_1C1C[0x1C1C];
    uint32_t off_0x1C1C_uint32_t; // +0x1C1C
};
#pragma pack(pop)
static_assert(offsetof(UiLossOfControl_SlotbaseLayout, off_0x1C1C_uint32_t) == 0x1C1C, "UiLossOfControl_SlotbaseLayout::off_0x1C1C_uint32_t offset");

// Auto-extracted layout for UiLossOfControl_UnitLayout
#pragma pack(push, 1)
struct UiLossOfControl_UnitLayout {
    u8 pad_1B78[0x1B78];
    uint32_t off_0x1B78_uint32_t; // +0x1B78
};
#pragma pack(pop)
static_assert(offsetof(UiLossOfControl_UnitLayout, off_0x1B78_uint32_t) == 0x1B78, "UiLossOfControl_UnitLayout::off_0x1B78_uint32_t offset");

// Auto-extracted layout for UiMinimapQuadBlips_AtlasLayout
#pragma pack(push, 1)
struct UiMinimapQuadBlips_AtlasLayout {
    u8 pad_4[0x4];
    uint16_t off_0x4_uint16_t; // +0x4
    uint16_t off_0x6_uint16_t; // +0x6
};
#pragma pack(pop)
static_assert(offsetof(UiMinimapQuadBlips_AtlasLayout, off_0x4_uint16_t) == 0x4, "UiMinimapQuadBlips_AtlasLayout::off_0x4_uint16_t offset");
static_assert(offsetof(UiMinimapQuadBlips_AtlasLayout, off_0x6_uint16_t) == 0x6, "UiMinimapQuadBlips_AtlasLayout::off_0x6_uint16_t offset");

// Auto-extracted layout for UiMinimapQuadBlips_BLayout
#pragma pack(push, 1)
struct UiMinimapQuadBlips_BLayout {
    u8 pad_10[0x10];
    float off_0x10_float; // +0x10
    float off_0x14_float; // +0x14
    u8 pad_24[0xC];
    uint32_t off_0x24_uint32_t; // +0x24
    u8 pad_2C[0x4];
    int32_t off_0x2C_int32_t; // +0x2C
    float off_0x30_float; // +0x30
    u8 pad_38[0x4];
    uint32_t off_0x38_uint32_t; // +0x38
    u8 pad_40[0x4];
    float off_0x40_float; // +0x40
};
#pragma pack(pop)
static_assert(offsetof(UiMinimapQuadBlips_BLayout, off_0x10_float) == 0x10, "UiMinimapQuadBlips_BLayout::off_0x10_float offset");
static_assert(offsetof(UiMinimapQuadBlips_BLayout, off_0x14_float) == 0x14, "UiMinimapQuadBlips_BLayout::off_0x14_float offset");
static_assert(offsetof(UiMinimapQuadBlips_BLayout, off_0x24_uint32_t) == 0x24, "UiMinimapQuadBlips_BLayout::off_0x24_uint32_t offset");
static_assert(offsetof(UiMinimapQuadBlips_BLayout, off_0x2C_int32_t) == 0x2C, "UiMinimapQuadBlips_BLayout::off_0x2C_int32_t offset");
static_assert(offsetof(UiMinimapQuadBlips_BLayout, off_0x30_float) == 0x30, "UiMinimapQuadBlips_BLayout::off_0x30_float offset");
static_assert(offsetof(UiMinimapQuadBlips_BLayout, off_0x38_uint32_t) == 0x38, "UiMinimapQuadBlips_BLayout::off_0x38_uint32_t offset");
static_assert(offsetof(UiMinimapQuadBlips_BLayout, off_0x40_float) == 0x40, "UiMinimapQuadBlips_BLayout::off_0x40_float offset");

// Auto-extracted layout for UiMinimapQuadBlips_GCfgptrLayout
#pragma pack(push, 1)
struct UiMinimapQuadBlips_GCfgptrLayout {
    u8 pad_5C[0x5C];
    uint32_t off_0x5C_uint32_t; // +0x5C
};
#pragma pack(pop)
static_assert(offsetof(UiMinimapQuadBlips_GCfgptrLayout, off_0x5C_uint32_t) == 0x5C, "UiMinimapQuadBlips_GCfgptrLayout::off_0x5C_uint32_t offset");

// Auto-extracted layout for UiMinimapQuadBlips_MapctxLayout
#pragma pack(push, 1)
struct UiMinimapQuadBlips_MapctxLayout {
    u8 pad_1C0[0x1C0];
    float off_0x1C0_float; // +0x1C0
};
#pragma pack(pop)
static_assert(offsetof(UiMinimapQuadBlips_MapctxLayout, off_0x1C0_float) == 0x1C0, "UiMinimapQuadBlips_MapctxLayout::off_0x1C0_float offset");

// Auto-extracted layout for UiMinimapQuadBlips_MapviewLayout
#pragma pack(push, 1)
struct UiMinimapQuadBlips_MapviewLayout {
    u8 pad_4D0[0x4D0];
    float off_0x4D0_float; // +0x4D0
    float off_0x4D4_float; // +0x4D4
    float off_0x4D8_float; // +0x4D8
    u8 pad_4E8[0xC];
    float off_0x4E8_float; // +0x4E8
    float off_0x4EC_float; // +0x4EC
    u8 pad_4F8[0x8];
    float off_0x4F8_float; // +0x4F8
};
#pragma pack(pop)
static_assert(offsetof(UiMinimapQuadBlips_MapviewLayout, off_0x4D0_float) == 0x4D0, "UiMinimapQuadBlips_MapviewLayout::off_0x4D0_float offset");
static_assert(offsetof(UiMinimapQuadBlips_MapviewLayout, off_0x4D4_float) == 0x4D4, "UiMinimapQuadBlips_MapviewLayout::off_0x4D4_float offset");
static_assert(offsetof(UiMinimapQuadBlips_MapviewLayout, off_0x4D8_float) == 0x4D8, "UiMinimapQuadBlips_MapviewLayout::off_0x4D8_float offset");
static_assert(offsetof(UiMinimapQuadBlips_MapviewLayout, off_0x4E8_float) == 0x4E8, "UiMinimapQuadBlips_MapviewLayout::off_0x4E8_float offset");
static_assert(offsetof(UiMinimapQuadBlips_MapviewLayout, off_0x4EC_float) == 0x4EC, "UiMinimapQuadBlips_MapviewLayout::off_0x4EC_float offset");
static_assert(offsetof(UiMinimapQuadBlips_MapviewLayout, off_0x4F8_float) == 0x4F8, "UiMinimapQuadBlips_MapviewLayout::off_0x4F8_float offset");

// Auto-extracted layout for UiMinimapQuadBlips_SlotLayout
#pragma pack(push, 1)
struct UiMinimapQuadBlips_SlotLayout {
    u8 pad_40[0x40];
    uint32_t off_0x40_uint32_t; // +0x40
    uint32_t off_0x44_uint32_t; // +0x44
    u8 pad_4C[0x4];
    float off_0x4C_float; // +0x4C
    float off_0x50_float; // +0x50
    float off_0x54_float; // +0x54
    u8 pad_5C[0x4];
    uint32_t off_0x5C_uint32_t; // +0x5C
};
#pragma pack(pop)
static_assert(offsetof(UiMinimapQuadBlips_SlotLayout, off_0x40_uint32_t) == 0x40, "UiMinimapQuadBlips_SlotLayout::off_0x40_uint32_t offset");
static_assert(offsetof(UiMinimapQuadBlips_SlotLayout, off_0x44_uint32_t) == 0x44, "UiMinimapQuadBlips_SlotLayout::off_0x44_uint32_t offset");
static_assert(offsetof(UiMinimapQuadBlips_SlotLayout, off_0x4C_float) == 0x4C, "UiMinimapQuadBlips_SlotLayout::off_0x4C_float offset");
static_assert(offsetof(UiMinimapQuadBlips_SlotLayout, off_0x50_float) == 0x50, "UiMinimapQuadBlips_SlotLayout::off_0x50_float offset");
static_assert(offsetof(UiMinimapQuadBlips_SlotLayout, off_0x54_float) == 0x54, "UiMinimapQuadBlips_SlotLayout::off_0x54_float offset");
static_assert(offsetof(UiMinimapQuadBlips_SlotLayout, off_0x5C_uint32_t) == 0x5C, "UiMinimapQuadBlips_SlotLayout::off_0x5C_uint32_t offset");

// Auto-extracted layout for UiNameplateStack_CurLayout
#pragma pack(push, 1)
struct UiNameplateStack_CurLayout {
    u8 pad_1C0[0x1C0];
    float off_0x1C0_float; // +0x1C0
    u8 pad_330[0x16C];
    float off_0x330_float; // +0x330
    u8 pad_338[0x4];
    void* off_0x338_void; // +0x338
    u8 pad_348[0x8];
    float off_0x348_float; // +0x348
    u8 pad_350[0x4];
    float off_0x350_float; // +0x350
    float off_0x354_float; // +0x354
    float off_0x358_float; // +0x358
    float off_0x35C_float; // +0x35C
};
#pragma pack(pop)
static_assert(offsetof(UiNameplateStack_CurLayout, off_0x1C0_float) == 0x1C0, "UiNameplateStack_CurLayout::off_0x1C0_float offset");
static_assert(offsetof(UiNameplateStack_CurLayout, off_0x330_float) == 0x330, "UiNameplateStack_CurLayout::off_0x330_float offset");
static_assert(offsetof(UiNameplateStack_CurLayout, off_0x338_void) == 0x338, "UiNameplateStack_CurLayout::off_0x338_void offset");
static_assert(offsetof(UiNameplateStack_CurLayout, off_0x348_float) == 0x348, "UiNameplateStack_CurLayout::off_0x348_float offset");
static_assert(offsetof(UiNameplateStack_CurLayout, off_0x350_float) == 0x350, "UiNameplateStack_CurLayout::off_0x350_float offset");
static_assert(offsetof(UiNameplateStack_CurLayout, off_0x354_float) == 0x354, "UiNameplateStack_CurLayout::off_0x354_float offset");
static_assert(offsetof(UiNameplateStack_CurLayout, off_0x358_float) == 0x358, "UiNameplateStack_CurLayout::off_0x358_float offset");
static_assert(offsetof(UiNameplateStack_CurLayout, off_0x35C_float) == 0x35C, "UiNameplateStack_CurLayout::off_0x35C_float offset");

// Auto-extracted layout for UiNameplateStack_CvLayout
#pragma pack(push, 1)
struct UiNameplateStack_CvLayout {
    u8 pad_58[0x58];
    float off_0x58_float; // +0x58
    int32_t off_0x5C_int32_t; // +0x5C
};
#pragma pack(pop)
static_assert(offsetof(UiNameplateStack_CvLayout, off_0x58_float) == 0x58, "UiNameplateStack_CvLayout::off_0x58_float offset");
static_assert(offsetof(UiNameplateStack_CvLayout, off_0x5C_int32_t) == 0x5C, "UiNameplateStack_CvLayout::off_0x5C_int32_t offset");

// Auto-extracted layout for UiNameplateStack_OtherLayout
#pragma pack(push, 1)
struct UiNameplateStack_OtherLayout {
    u8 pad_1C0[0x1C0];
    float off_0x1C0_float; // +0x1C0
    u8 pad_330[0x16C];
    float off_0x330_float; // +0x330
    u8 pad_348[0x14];
    float off_0x348_float; // +0x348
    u8 pad_350[0x4];
    float off_0x350_float; // +0x350
    float off_0x354_float; // +0x354
    float off_0x358_float; // +0x358
    float off_0x35C_float; // +0x35C
};
#pragma pack(pop)
static_assert(offsetof(UiNameplateStack_OtherLayout, off_0x1C0_float) == 0x1C0, "UiNameplateStack_OtherLayout::off_0x1C0_float offset");
static_assert(offsetof(UiNameplateStack_OtherLayout, off_0x330_float) == 0x330, "UiNameplateStack_OtherLayout::off_0x330_float offset");
static_assert(offsetof(UiNameplateStack_OtherLayout, off_0x348_float) == 0x348, "UiNameplateStack_OtherLayout::off_0x348_float offset");
static_assert(offsetof(UiNameplateStack_OtherLayout, off_0x350_float) == 0x350, "UiNameplateStack_OtherLayout::off_0x350_float offset");
static_assert(offsetof(UiNameplateStack_OtherLayout, off_0x354_float) == 0x354, "UiNameplateStack_OtherLayout::off_0x354_float offset");
static_assert(offsetof(UiNameplateStack_OtherLayout, off_0x358_float) == 0x358, "UiNameplateStack_OtherLayout::off_0x358_float offset");
static_assert(offsetof(UiNameplateStack_OtherLayout, off_0x35C_float) == 0x35C, "UiNameplateStack_OtherLayout::off_0x35C_float offset");

// Auto-extracted layout for UiNameplateStack_PLayout
#pragma pack(push, 1)
struct UiNameplateStack_PLayout {
    u8 pad_1C0[0x1C0];
    float off_0x1C0_float; // +0x1C0
    u8 pad_330[0x16C];
    float off_0x330_float; // +0x330
    u8 pad_338[0x4];
    void* off_0x338_void; // +0x338
    int32_t off_0x340_int32_t; // +0x340
    u8 pad_348[0x4];
    float off_0x348_float; // +0x348
};
#pragma pack(pop)
static_assert(offsetof(UiNameplateStack_PLayout, off_0x1C0_float) == 0x1C0, "UiNameplateStack_PLayout::off_0x1C0_float offset");
static_assert(offsetof(UiNameplateStack_PLayout, off_0x330_float) == 0x330, "UiNameplateStack_PLayout::off_0x330_float offset");
static_assert(offsetof(UiNameplateStack_PLayout, off_0x338_void) == 0x338, "UiNameplateStack_PLayout::off_0x338_void offset");
static_assert(offsetof(UiNameplateStack_PLayout, off_0x340_int32_t) == 0x340, "UiNameplateStack_PLayout::off_0x340_int32_t offset");
static_assert(offsetof(UiNameplateStack_PLayout, off_0x348_float) == 0x348, "UiNameplateStack_PLayout::off_0x348_float offset");

// Auto-extracted layout for UiNameplateStack_ParentLayout
#pragma pack(push, 1)
struct UiNameplateStack_ParentLayout {
    u8 pad_1C0[0x1C0];
    float off_0x1C0_float; // +0x1C0
    u8 pad_330[0x16C];
    float off_0x330_float; // +0x330
    u8 pad_340[0xC];
    int32_t off_0x340_int32_t; // +0x340
    u8 pad_348[0x4];
    float off_0x348_float; // +0x348
};
#pragma pack(pop)
static_assert(offsetof(UiNameplateStack_ParentLayout, off_0x1C0_float) == 0x1C0, "UiNameplateStack_ParentLayout::off_0x1C0_float offset");
static_assert(offsetof(UiNameplateStack_ParentLayout, off_0x330_float) == 0x330, "UiNameplateStack_ParentLayout::off_0x330_float offset");
static_assert(offsetof(UiNameplateStack_ParentLayout, off_0x340_int32_t) == 0x340, "UiNameplateStack_ParentLayout::off_0x340_int32_t offset");
static_assert(offsetof(UiNameplateStack_ParentLayout, off_0x348_float) == 0x348, "UiNameplateStack_ParentLayout::off_0x348_float offset");

// Auto-extracted layout for UiNumberFormat_CurLayout
#pragma pack(push, 1)
struct UiNumberFormat_CurLayout {
    u8 pad_8[0x8];
    int32_t off_0x8_int32_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiNumberFormat_CurLayout, off_0x8_int32_t) == 0x8, "UiNumberFormat_CurLayout::off_0x8_int32_t offset");

// Auto-extracted layout for UiNumberFormat_GFormatcfgLayout
#pragma pack(push, 1)
struct UiNumberFormat_GFormatcfgLayout {
    u8 pad_5C[0x5C];
    int32_t off_0x5C_int32_t; // +0x5C
};
#pragma pack(pop)
static_assert(offsetof(UiNumberFormat_GFormatcfgLayout, off_0x5C_int32_t) == 0x5C, "UiNumberFormat_GFormatcfgLayout::off_0x5C_int32_t offset");

// Auto-extracted layout for UiNumberFormat_NodeLayout
#pragma pack(push, 1)
struct UiNumberFormat_NodeLayout {
    u8 pad_8[0x8];
    int32_t off_0x8_int32_t; // +0x8
    u8 pad_10[0x4];
    uint64_t off_0x10_uint64_t; // +0x10
    u8 pad_38[0x20];
    void* off_0x38_void; // +0x38
};
#pragma pack(pop)
static_assert(offsetof(UiNumberFormat_NodeLayout, off_0x8_int32_t) == 0x8, "UiNumberFormat_NodeLayout::off_0x8_int32_t offset");
static_assert(offsetof(UiNumberFormat_NodeLayout, off_0x10_uint64_t) == 0x10, "UiNumberFormat_NodeLayout::off_0x10_uint64_t offset");
static_assert(offsetof(UiNumberFormat_NodeLayout, off_0x38_void) == 0x38, "UiNumberFormat_NodeLayout::off_0x38_void offset");

// Auto-extracted layout for UiNumberFormat_OwnerLayout
#pragma pack(push, 1)
struct UiNumberFormat_OwnerLayout {
    u8 pad_360[0x360];
    uint64_t off_0x360_uint64_t; // +0x360
    void* off_0x368_void; // +0x368
    uint64_t off_0x370_uint64_t; // +0x370
    float off_0x378_float; // +0x378
};
#pragma pack(pop)
static_assert(offsetof(UiNumberFormat_OwnerLayout, off_0x360_uint64_t) == 0x360, "UiNumberFormat_OwnerLayout::off_0x360_uint64_t offset");
static_assert(offsetof(UiNumberFormat_OwnerLayout, off_0x368_void) == 0x368, "UiNumberFormat_OwnerLayout::off_0x368_void offset");
static_assert(offsetof(UiNumberFormat_OwnerLayout, off_0x370_uint64_t) == 0x370, "UiNumberFormat_OwnerLayout::off_0x370_uint64_t offset");
static_assert(offsetof(UiNumberFormat_OwnerLayout, off_0x378_float) == 0x378, "UiNumberFormat_OwnerLayout::off_0x378_float offset");

// Auto-extracted layout for UiPartyInfoPkt_PartyLayout
#pragma pack(push, 1)
struct UiPartyInfoPkt_PartyLayout {
    u8 pad_160[0x160];
    uint64_t off_0x160_uint64_t; // +0x160
    u8 pad_178[0x10];
    uint64_t off_0x178_uint64_t; // +0x178
    uint64_t off_0x180_uint64_t; // +0x180
    uint64_t off_0x188_uint64_t; // +0x188
    uint64_t off_0x190_uint64_t; // +0x190
    uint32_t off_0x198_uint32_t; // +0x198
    u8 pad_1C8[0x2C];
    uint64_t off_0x1C8_uint64_t; // +0x1C8
    uint64_t off_0x1D0_uint64_t; // +0x1D0
    u8 pad_1E0[0x8];
    uint32_t off_0x1E0_uint32_t; // +0x1E0
    u8 pad_1E8[0x4];
    void* off_0x1E8_void; // +0x1E8
    uint32_t off_0x1F0_uint32_t; // +0x1F0
    u8 pad_1F8[0x4];
    uint64_t off_0x1F8_uint64_t; // +0x1F8
};
#pragma pack(pop)
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x160_uint64_t) == 0x160, "UiPartyInfoPkt_PartyLayout::off_0x160_uint64_t offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x178_uint64_t) == 0x178, "UiPartyInfoPkt_PartyLayout::off_0x178_uint64_t offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x180_uint64_t) == 0x180, "UiPartyInfoPkt_PartyLayout::off_0x180_uint64_t offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x188_uint64_t) == 0x188, "UiPartyInfoPkt_PartyLayout::off_0x188_uint64_t offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x190_uint64_t) == 0x190, "UiPartyInfoPkt_PartyLayout::off_0x190_uint64_t offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x198_uint32_t) == 0x198, "UiPartyInfoPkt_PartyLayout::off_0x198_uint32_t offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x1C8_uint64_t) == 0x1C8, "UiPartyInfoPkt_PartyLayout::off_0x1C8_uint64_t offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x1D0_uint64_t) == 0x1D0, "UiPartyInfoPkt_PartyLayout::off_0x1D0_uint64_t offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x1E0_uint32_t) == 0x1E0, "UiPartyInfoPkt_PartyLayout::off_0x1E0_uint32_t offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x1E8_void) == 0x1E8, "UiPartyInfoPkt_PartyLayout::off_0x1E8_void offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x1F0_uint32_t) == 0x1F0, "UiPartyInfoPkt_PartyLayout::off_0x1F0_uint32_t offset");
static_assert(offsetof(UiPartyInfoPkt_PartyLayout, off_0x1F8_uint64_t) == 0x1F8, "UiPartyInfoPkt_PartyLayout::off_0x1F8_uint64_t offset");

// Auto-extracted layout for UiPartyInfoPkt_PktLayout
#pragma pack(push, 1)
struct UiPartyInfoPkt_PktLayout {
    u8 pad_38[0x38];
    uint32_t off_0x38_uint32_t; // +0x38
    u8 pad_58[0x1C];
    uint64_t off_0x58_uint64_t; // +0x58
};
#pragma pack(pop)
static_assert(offsetof(UiPartyInfoPkt_PktLayout, off_0x38_uint32_t) == 0x38, "UiPartyInfoPkt_PktLayout::off_0x38_uint32_t offset");
static_assert(offsetof(UiPartyInfoPkt_PktLayout, off_0x58_uint64_t) == 0x58, "UiPartyInfoPkt_PktLayout::off_0x58_uint64_t offset");

// Auto-extracted layout for UiPartyInfoPkt_SubLayout
#pragma pack(push, 1)
struct UiPartyInfoPkt_SubLayout {
    u8 pad_1C0[0x1C0];
    void* off_0x1C0_void; // +0x1C0
};
#pragma pack(pop)
static_assert(offsetof(UiPartyInfoPkt_SubLayout, off_0x1C0_void) == 0x1C0, "UiPartyInfoPkt_SubLayout::off_0x1C0_void offset");

// Auto-extracted layout for UiQuestObjText_ItemLayout
#pragma pack(push, 1)
struct UiQuestObjText_ItemLayout {
    u8 pad_E0[0xE0];
    void* off_0xE0_void; // +0xE0
};
#pragma pack(pop)
static_assert(offsetof(UiQuestObjText_ItemLayout, off_0xE0_void) == 0xE0, "UiQuestObjText_ItemLayout::off_0xE0_void offset");

// Auto-extracted layout for UiQuestObjText_ObjLayout
#pragma pack(push, 1)
struct UiQuestObjText_ObjLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
    uint32_t off_0xC_uint32_t; // +0xC
    uint32_t off_0x10_uint32_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiQuestObjText_ObjLayout, off_0x8_uint32_t) == 0x8, "UiQuestObjText_ObjLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UiQuestObjText_ObjLayout, off_0xC_uint32_t) == 0xC, "UiQuestObjText_ObjLayout::off_0xC_uint32_t offset");
static_assert(offsetof(UiQuestObjText_ObjLayout, off_0x10_uint32_t) == 0x10, "UiQuestObjText_ObjLayout::off_0x10_uint32_t offset");

// Auto-extracted layout for UiQuestObjText_OutbufLayout
#pragma pack(push, 1)
struct UiQuestObjText_OutbufLayout {
    u8 pad_10[0x10];
    uint64_t off_0x10_uint64_t; // +0x10
    uint64_t off_0x18_uint64_t; // +0x18
    uint64_t off_0x20_uint64_t; // +0x20
    u8 pad_50[0x28];
    uint64_t off_0x50_uint64_t; // +0x50
    u8 pad_10A4[0x104C];
    union {
        int32_t off_0x10A4_int32_t;
        uint32_t off_0x10A4_uint32_t;
    }; // +0x10A4
    union {
        uint32_t off_0x10A8_uint32_t;
        uint64_t off_0x10A8_uint64_t;
    }; // +0x10A8
    union {
        uint32_t off_0x10B0_uint32_t;
        uint64_t off_0x10B0_uint64_t;
    }; // +0x10B0
};
#pragma pack(pop)
static_assert(offsetof(UiQuestObjText_OutbufLayout, off_0x10_uint64_t) == 0x10, "UiQuestObjText_OutbufLayout::off_0x10_uint64_t offset");
static_assert(offsetof(UiQuestObjText_OutbufLayout, off_0x18_uint64_t) == 0x18, "UiQuestObjText_OutbufLayout::off_0x18_uint64_t offset");
static_assert(offsetof(UiQuestObjText_OutbufLayout, off_0x20_uint64_t) == 0x20, "UiQuestObjText_OutbufLayout::off_0x20_uint64_t offset");
static_assert(offsetof(UiQuestObjText_OutbufLayout, off_0x50_uint64_t) == 0x50, "UiQuestObjText_OutbufLayout::off_0x50_uint64_t offset");
static_assert(offsetof(UiQuestObjText_OutbufLayout, off_0x10A4_int32_t) == 0x10A4, "UiQuestObjText_OutbufLayout::off_0x10A4_int32_t offset");
static_assert(offsetof(UiQuestObjText_OutbufLayout, off_0x10A8_uint32_t) == 0x10A8, "UiQuestObjText_OutbufLayout::off_0x10A8_uint32_t offset");
static_assert(offsetof(UiQuestObjText_OutbufLayout, off_0x10B0_uint32_t) == 0x10B0, "UiQuestObjText_OutbufLayout::off_0x10B0_uint32_t offset");

// Auto-extracted layout for UiQuestObjText_PlayerLayout
#pragma pack(push, 1)
struct UiQuestObjText_PlayerLayout {
    u8 pad_E9A0[0xE9A0];
    void* off_0xE9A0_void; // +0xE9A0
};
#pragma pack(pop)
static_assert(offsetof(UiQuestObjText_PlayerLayout, off_0xE9A0_void) == 0xE9A0, "UiQuestObjText_PlayerLayout::off_0xE9A0_void offset");

// Auto-extracted layout for UiQuestObjText_QuestLayout
#pragma pack(push, 1)
struct UiQuestObjText_QuestLayout {
    u8 pad_2E20[0x2E20];
    void* off_0x2E20_void; // +0x2E20
    uint64_t off_0x2E28_uint64_t; // +0x2E28
};
#pragma pack(pop)
static_assert(offsetof(UiQuestObjText_QuestLayout, off_0x2E20_void) == 0x2E20, "UiQuestObjText_QuestLayout::off_0x2E20_void offset");
static_assert(offsetof(UiQuestObjText_QuestLayout, off_0x2E28_uint64_t) == 0x2E28, "UiQuestObjText_QuestLayout::off_0x2E28_uint64_t offset");

// Auto-extracted layout for UiSpellUsableAttr_ColLayout
#pragma pack(push, 1)
struct UiSpellUsableAttr_ColLayout {
    u8 pad_38[0x38];
    uint32_t off_0x38_uint32_t; // +0x38
    uint32_t off_0x3C_uint32_t; // +0x3C
    uint32_t off_0x40_uint32_t; // +0x40
};
#pragma pack(pop)
static_assert(offsetof(UiSpellUsableAttr_ColLayout, off_0x38_uint32_t) == 0x38, "UiSpellUsableAttr_ColLayout::off_0x38_uint32_t offset");
static_assert(offsetof(UiSpellUsableAttr_ColLayout, off_0x3C_uint32_t) == 0x3C, "UiSpellUsableAttr_ColLayout::off_0x3C_uint32_t offset");
static_assert(offsetof(UiSpellUsableAttr_ColLayout, off_0x40_uint32_t) == 0x40, "UiSpellUsableAttr_ColLayout::off_0x40_uint32_t offset");

// Auto-extracted layout for UiSpellUsableAttr_DenseLayout
#pragma pack(push, 1)
struct UiSpellUsableAttr_DenseLayout {
    u8 pad_50[0x50];
    uint64_t off_0x50_uint64_t; // +0x50
    void* off_0x58_void; // +0x58
};
#pragma pack(pop)
static_assert(offsetof(UiSpellUsableAttr_DenseLayout, off_0x50_uint64_t) == 0x50, "UiSpellUsableAttr_DenseLayout::off_0x50_uint64_t offset");
static_assert(offsetof(UiSpellUsableAttr_DenseLayout, off_0x58_void) == 0x58, "UiSpellUsableAttr_DenseLayout::off_0x58_void offset");

// Auto-extracted layout for UiSpellUsableAttr_InfoLayout
#pragma pack(push, 1)
struct UiSpellUsableAttr_InfoLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UiSpellUsableAttr_InfoLayout, off_0x8_uint32_t) == 0x8, "UiSpellUsableAttr_InfoLayout::off_0x8_uint32_t offset");

// Auto-extracted layout for UiSpellUsableAttr_ItLayout
#pragma pack(push, 1)
struct UiSpellUsableAttr_ItLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
};
#pragma pack(pop)
static_assert(offsetof(UiSpellUsableAttr_ItLayout, off_0x4_uint32_t) == 0x4, "UiSpellUsableAttr_ItLayout::off_0x4_uint32_t offset");

// Auto-extracted layout for UiSpellUsableAttr_MetaLayout
#pragma pack(push, 1)
struct UiSpellUsableAttr_MetaLayout {
    u8 pad_140[0x140];
    void* off_0x140_void; // +0x140
};
#pragma pack(pop)
static_assert(offsetof(UiSpellUsableAttr_MetaLayout, off_0x140_void) == 0x140, "UiSpellUsableAttr_MetaLayout::off_0x140_void offset");

// Auto-extracted layout for UiSpellUsableAttr_PlayerLayout
#pragma pack(push, 1)
struct UiSpellUsableAttr_PlayerLayout {
    u8 pad_11EB8[0x11EB8];
    void* off_0x11EB8_void; // +0x11EB8
};
#pragma pack(pop)
static_assert(offsetof(UiSpellUsableAttr_PlayerLayout, off_0x11EB8_void) == 0x11EB8, "UiSpellUsableAttr_PlayerLayout::off_0x11EB8_void offset");

// Auto-extracted layout for UiSpellUsableAttr_SLayout
#pragma pack(push, 1)
struct UiSpellUsableAttr_SLayout {
    u8 pad_20[0x20];
    void* off_0x20_void; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UiSpellUsableAttr_SLayout, off_0x20_void) == 0x20, "UiSpellUsableAttr_SLayout::off_0x20_void offset");

// Auto-extracted layout for UiSpellUsableAttr_TableLayout
#pragma pack(push, 1)
struct UiSpellUsableAttr_TableLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_30[0x20];
    uint32_t off_0x30_uint32_t; // +0x30
    u8 pad_40[0xC];
    uint32_t off_0x40_uint32_t; // +0x40
};
#pragma pack(pop)
static_assert(offsetof(UiSpellUsableAttr_TableLayout, off_0x8_void) == 0x8, "UiSpellUsableAttr_TableLayout::off_0x8_void offset");
static_assert(offsetof(UiSpellUsableAttr_TableLayout, off_0x30_uint32_t) == 0x30, "UiSpellUsableAttr_TableLayout::off_0x30_uint32_t offset");
static_assert(offsetof(UiSpellUsableAttr_TableLayout, off_0x40_uint32_t) == 0x40, "UiSpellUsableAttr_TableLayout::off_0x40_uint32_t offset");

// Auto-extracted layout for UiSpellbookOverride_ChildnodeLayout
#pragma pack(push, 1)
struct UiSpellbookOverride_ChildnodeLayout {
    u8 pad_38[0x38];
    uint32_t off_0x38_uint32_t; // +0x38
    u8 pad_40[0x4];
    uint64_t off_0x40_uint64_t; // +0x40
    uint32_t off_0x48_uint32_t; // +0x48
};
#pragma pack(pop)
static_assert(offsetof(UiSpellbookOverride_ChildnodeLayout, off_0x38_uint32_t) == 0x38, "UiSpellbookOverride_ChildnodeLayout::off_0x38_uint32_t offset");
static_assert(offsetof(UiSpellbookOverride_ChildnodeLayout, off_0x40_uint64_t) == 0x40, "UiSpellbookOverride_ChildnodeLayout::off_0x40_uint64_t offset");
static_assert(offsetof(UiSpellbookOverride_ChildnodeLayout, off_0x48_uint32_t) == 0x48, "UiSpellbookOverride_ChildnodeLayout::off_0x48_uint32_t offset");

// Auto-extracted layout for UiSpellbookOverride_ParentnodeLayout
#pragma pack(push, 1)
struct UiSpellbookOverride_ParentnodeLayout {
    u8 pad_38[0x38];
    uint32_t off_0x38_uint32_t; // +0x38
    u8 pad_48[0xC];
    uint32_t off_0x48_uint32_t; // +0x48
    u8 pad_50[0x4];
    void* off_0x50_void; // +0x50
    uint64_t off_0x58_uint64_t; // +0x58
    uint64_t off_0x60_uint64_t; // +0x60
};
#pragma pack(pop)
static_assert(offsetof(UiSpellbookOverride_ParentnodeLayout, off_0x38_uint32_t) == 0x38, "UiSpellbookOverride_ParentnodeLayout::off_0x38_uint32_t offset");
static_assert(offsetof(UiSpellbookOverride_ParentnodeLayout, off_0x48_uint32_t) == 0x48, "UiSpellbookOverride_ParentnodeLayout::off_0x48_uint32_t offset");
static_assert(offsetof(UiSpellbookOverride_ParentnodeLayout, off_0x50_void) == 0x50, "UiSpellbookOverride_ParentnodeLayout::off_0x50_void offset");
static_assert(offsetof(UiSpellbookOverride_ParentnodeLayout, off_0x58_uint64_t) == 0x58, "UiSpellbookOverride_ParentnodeLayout::off_0x58_uint64_t offset");
static_assert(offsetof(UiSpellbookOverride_ParentnodeLayout, off_0x60_uint64_t) == 0x60, "UiSpellbookOverride_ParentnodeLayout::off_0x60_uint64_t offset");

// Auto-extracted layout for UiSpellbookOverride_PlayerLayout
#pragma pack(push, 1)
struct UiSpellbookOverride_PlayerLayout {
    u8 pad_E9A0[0xE9A0];
    void* off_0xE9A0_void; // +0xE9A0
};
#pragma pack(pop)
static_assert(offsetof(UiSpellbookOverride_PlayerLayout, off_0xE9A0_void) == 0xE9A0, "UiSpellbookOverride_PlayerLayout::off_0xE9A0_void offset");

// Auto-extracted layout for UiTimerProgress_NodeLayout
#pragma pack(push, 1)
struct UiTimerProgress_NodeLayout {
    u8 pad_8[0x8];
    int32_t off_0x8_int32_t; // +0x8
    union {
        int32_t off_0xC_int32_t;
        uint32_t off_0xC_uint32_t;
    }; // +0xC
    int64_t off_0x10_int64_t; // +0x10
    int32_t off_0x18_int32_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiTimerProgress_NodeLayout, off_0x8_int32_t) == 0x8, "UiTimerProgress_NodeLayout::off_0x8_int32_t offset");
static_assert(offsetof(UiTimerProgress_NodeLayout, off_0xC_int32_t) == 0xC, "UiTimerProgress_NodeLayout::off_0xC_int32_t offset");
static_assert(offsetof(UiTimerProgress_NodeLayout, off_0x10_int64_t) == 0x10, "UiTimerProgress_NodeLayout::off_0x10_int64_t offset");
static_assert(offsetof(UiTimerProgress_NodeLayout, off_0x18_int32_t) == 0x18, "UiTimerProgress_NodeLayout::off_0x18_int32_t offset");

// Auto-extracted layout for UiTimerProgress_PktLayout
#pragma pack(push, 1)
struct UiTimerProgress_PktLayout {
    u8 pad_20[0x20];
    int32_t off_0x20_int32_t; // +0x20
    int32_t off_0x24_int32_t; // +0x24
};
#pragma pack(pop)
static_assert(offsetof(UiTimerProgress_PktLayout, off_0x20_int32_t) == 0x20, "UiTimerProgress_PktLayout::off_0x20_int32_t offset");
static_assert(offsetof(UiTimerProgress_PktLayout, off_0x24_int32_t) == 0x24, "UiTimerProgress_PktLayout::off_0x24_int32_t offset");

// Auto-extracted layout for UiTooltipCompareCache_ArrLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_ArrLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_ArrLayout, off_0x18_void) == 0x18, "UiTooltipCompareCache_ArrLayout::off_0x18_void offset");

// Auto-extracted layout for UiTooltipCompareCache_CurLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_CurLayout {
    u8 pad_564[0x564];
    uint32_t off_0x564_uint32_t; // +0x564
    u8 pad_7E0[0x278];
    void* off_0x7E0_void; // +0x7E0
    uint64_t off_0x7E8_uint64_t; // +0x7E8
    u8 pad_848[0x58];
    uint32_t off_0x848_uint32_t; // +0x848
    uint32_t off_0x84C_uint32_t; // +0x84C
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_CurLayout, off_0x564_uint32_t) == 0x564, "UiTooltipCompareCache_CurLayout::off_0x564_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_CurLayout, off_0x7E0_void) == 0x7E0, "UiTooltipCompareCache_CurLayout::off_0x7E0_void offset");
static_assert(offsetof(UiTooltipCompareCache_CurLayout, off_0x7E8_uint64_t) == 0x7E8, "UiTooltipCompareCache_CurLayout::off_0x7E8_uint64_t offset");
static_assert(offsetof(UiTooltipCompareCache_CurLayout, off_0x848_uint32_t) == 0x848, "UiTooltipCompareCache_CurLayout::off_0x848_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_CurLayout, off_0x84C_uint32_t) == 0x84C, "UiTooltipCompareCache_CurLayout::off_0x84C_uint32_t offset");

// Auto-extracted layout for UiTooltipCompareCache_DescLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_DescLayout {
    u8 pad_10[0x10];
    uint32_t off_0x10_uint32_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_DescLayout, off_0x10_uint32_t) == 0x10, "UiTooltipCompareCache_DescLayout::off_0x10_uint32_t offset");

// Auto-extracted layout for UiTooltipCompareCache_ExtraLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_ExtraLayout {
    u8 pad_FC[0xFC];
    uint32_t off_0xFC_uint32_t; // +0xFC
    uint32_t off_0x100_uint32_t; // +0x100
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_ExtraLayout, off_0xFC_uint32_t) == 0xFC, "UiTooltipCompareCache_ExtraLayout::off_0xFC_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_ExtraLayout, off_0x100_uint32_t) == 0x100, "UiTooltipCompareCache_ExtraLayout::off_0x100_uint32_t offset");

// Auto-extracted layout for UiTooltipCompareCache_MapobjLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_MapobjLayout {
    u8 pad_28[0x28];
    uint64_t off_0x28_uint64_t; // +0x28
    uint64_t off_0x30_uint64_t; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_MapobjLayout, off_0x28_uint64_t) == 0x28, "UiTooltipCompareCache_MapobjLayout::off_0x28_uint64_t offset");
static_assert(offsetof(UiTooltipCompareCache_MapobjLayout, off_0x30_uint64_t) == 0x30, "UiTooltipCompareCache_MapobjLayout::off_0x30_uint64_t offset");

// Auto-extracted layout for UiTooltipCompareCache_MetaLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_MetaLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
    u8 pad_20[0x18];
    uint32_t off_0x20_uint32_t; // +0x20
    union {
        uint32_t off_0x24_uint32_t;
        uint8_t off_0x24_uint8_t;
    }; // +0x24
    uint32_t off_0x28_uint32_t; // +0x28
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_MetaLayout, off_0x4_uint32_t) == 0x4, "UiTooltipCompareCache_MetaLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_MetaLayout, off_0x20_uint32_t) == 0x20, "UiTooltipCompareCache_MetaLayout::off_0x20_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_MetaLayout, off_0x24_uint32_t) == 0x24, "UiTooltipCompareCache_MetaLayout::off_0x24_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_MetaLayout, off_0x28_uint32_t) == 0x28, "UiTooltipCompareCache_MetaLayout::off_0x28_uint32_t offset");

// Auto-extracted layout for UiTooltipCompareCache_MgrLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_MgrLayout {
    u8 pad_140[0x140];
    void* off_0x140_void; // +0x140
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_MgrLayout, off_0x140_void) == 0x140, "UiTooltipCompareCache_MgrLayout::off_0x140_void offset");

// Auto-extracted layout for UiTooltipCompareCache_ObjLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_ObjLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
    u8 pad_188[0x170];
    void* off_0x188_void; // +0x188
    u8 pad_928[0x798];
    void* off_0x928_void; // +0x928
    void* off_0x930_void; // +0x930
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_ObjLayout, off_0x10_void) == 0x10, "UiTooltipCompareCache_ObjLayout::off_0x10_void offset");
static_assert(offsetof(UiTooltipCompareCache_ObjLayout, off_0x188_void) == 0x188, "UiTooltipCompareCache_ObjLayout::off_0x188_void offset");
static_assert(offsetof(UiTooltipCompareCache_ObjLayout, off_0x928_void) == 0x928, "UiTooltipCompareCache_ObjLayout::off_0x928_void offset");
static_assert(offsetof(UiTooltipCompareCache_ObjLayout, off_0x930_void) == 0x930, "UiTooltipCompareCache_ObjLayout::off_0x930_void offset");

// Auto-extracted layout for UiTooltipCompareCache_SlotLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_SlotLayout {
    u8 pad_240[0x240];
    uint32_t off_0x240_uint32_t; // +0x240
    u8 pad_248[0x4];
    uint64_t off_0x248_uint64_t; // +0x248
    uint64_t off_0x250_uint64_t; // +0x250
    uint32_t off_0x258_uint32_t; // +0x258
    uint32_t off_0x25C_uint32_t; // +0x25C
    uint32_t off_0x260_uint32_t; // +0x260
    uint32_t off_0x264_uint32_t; // +0x264
    uint32_t off_0x268_uint32_t; // +0x268
    u8 pad_270[0x4];
    uint64_t off_0x270_uint64_t; // +0x270
    uint64_t off_0x278_uint64_t; // +0x278
    uint32_t off_0x280_uint32_t; // +0x280
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x240_uint32_t) == 0x240, "UiTooltipCompareCache_SlotLayout::off_0x240_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x248_uint64_t) == 0x248, "UiTooltipCompareCache_SlotLayout::off_0x248_uint64_t offset");
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x250_uint64_t) == 0x250, "UiTooltipCompareCache_SlotLayout::off_0x250_uint64_t offset");
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x258_uint32_t) == 0x258, "UiTooltipCompareCache_SlotLayout::off_0x258_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x25C_uint32_t) == 0x25C, "UiTooltipCompareCache_SlotLayout::off_0x25C_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x260_uint32_t) == 0x260, "UiTooltipCompareCache_SlotLayout::off_0x260_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x264_uint32_t) == 0x264, "UiTooltipCompareCache_SlotLayout::off_0x264_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x268_uint32_t) == 0x268, "UiTooltipCompareCache_SlotLayout::off_0x268_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x270_uint64_t) == 0x270, "UiTooltipCompareCache_SlotLayout::off_0x270_uint64_t offset");
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x278_uint64_t) == 0x278, "UiTooltipCompareCache_SlotLayout::off_0x278_uint64_t offset");
static_assert(offsetof(UiTooltipCompareCache_SlotLayout, off_0x280_uint32_t) == 0x280, "UiTooltipCompareCache_SlotLayout::off_0x280_uint32_t offset");

// Auto-extracted layout for UiTooltipCompareCache_SrctipLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_SrctipLayout {
    u8 pad_564[0x564];
    uint32_t off_0x564_uint32_t; // +0x564
    u8 pad_84C[0x2E4];
    uint32_t off_0x84C_uint32_t; // +0x84C
    u8 pad_898[0x48];
    uint32_t off_0x898_uint32_t; // +0x898
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_SrctipLayout, off_0x564_uint32_t) == 0x564, "UiTooltipCompareCache_SrctipLayout::off_0x564_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_SrctipLayout, off_0x84C_uint32_t) == 0x84C, "UiTooltipCompareCache_SrctipLayout::off_0x84C_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_SrctipLayout, off_0x898_uint32_t) == 0x898, "UiTooltipCompareCache_SrctipLayout::off_0x898_uint32_t offset");

// Auto-extracted layout for UiTooltipCompareCache_TblLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_TblLayout {
    u8 pad_8[0x8];
    int64_t off_0x8_int64_t; // +0x8
    u8 pad_30[0x20];
    uint32_t off_0x30_uint32_t; // +0x30
    u8 pad_40[0xC];
    uint32_t off_0x40_uint32_t; // +0x40
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_TblLayout, off_0x8_int64_t) == 0x8, "UiTooltipCompareCache_TblLayout::off_0x8_int64_t offset");
static_assert(offsetof(UiTooltipCompareCache_TblLayout, off_0x30_uint32_t) == 0x30, "UiTooltipCompareCache_TblLayout::off_0x30_uint32_t offset");
static_assert(offsetof(UiTooltipCompareCache_TblLayout, off_0x40_uint32_t) == 0x40, "UiTooltipCompareCache_TblLayout::off_0x40_uint32_t offset");

// Auto-extracted layout for UiTooltipCompareCache_TipbufLayout
#pragma pack(push, 1)
struct UiTooltipCompareCache_TipbufLayout {
    u8 pad_238[0x238];
    uint32_t off_0x238_uint32_t; // +0x238
};
#pragma pack(pop)
static_assert(offsetof(UiTooltipCompareCache_TipbufLayout, off_0x238_uint32_t) == 0x238, "UiTooltipCompareCache_TipbufLayout::off_0x238_uint32_t offset");

// Auto-extracted layout for UiUnitGraphToken_DescLayout
#pragma pack(push, 1)
struct UiUnitGraphToken_DescLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    u8 pad_38[0x28];
    uint64_t off_0x38_uint64_t; // +0x38
};
#pragma pack(pop)
static_assert(offsetof(UiUnitGraphToken_DescLayout, off_0x8_uint64_t) == 0x8, "UiUnitGraphToken_DescLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UiUnitGraphToken_DescLayout, off_0x38_uint64_t) == 0x38, "UiUnitGraphToken_DescLayout::off_0x38_uint64_t offset");

// Auto-extracted layout for UiUnitGraphToken_GrpLayout
#pragma pack(push, 1)
struct UiUnitGraphToken_GrpLayout {
    u8 pad_178[0x178];
    uint32_t off_0x178_uint32_t; // +0x178
    uint32_t off_0x17C_uint32_t; // +0x17C
    u8 pad_190[0x10];
    uint32_t off_0x190_uint32_t; // +0x190
};
#pragma pack(pop)
static_assert(offsetof(UiUnitGraphToken_GrpLayout, off_0x178_uint32_t) == 0x178, "UiUnitGraphToken_GrpLayout::off_0x178_uint32_t offset");
static_assert(offsetof(UiUnitGraphToken_GrpLayout, off_0x17C_uint32_t) == 0x17C, "UiUnitGraphToken_GrpLayout::off_0x17C_uint32_t offset");
static_assert(offsetof(UiUnitGraphToken_GrpLayout, off_0x190_uint32_t) == 0x190, "UiUnitGraphToken_GrpLayout::off_0x190_uint32_t offset");

// Auto-extracted layout for UiUnitGraphToken_NpLayout
#pragma pack(push, 1)
struct UiUnitGraphToken_NpLayout {
    u8 pad_310[0x310];
    int32_t off_0x310_int32_t; // +0x310
};
#pragma pack(pop)
static_assert(offsetof(UiUnitGraphToken_NpLayout, off_0x310_int32_t) == 0x310, "UiUnitGraphToken_NpLayout::off_0x310_int32_t offset");

// Auto-extracted layout for UiUnitGraphToken_PlayerLayout
#pragma pack(push, 1)
struct UiUnitGraphToken_PlayerLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UiUnitGraphToken_PlayerLayout, off_0x10_void) == 0x10, "UiUnitGraphToken_PlayerLayout::off_0x10_void offset");

// Auto-extracted layout for UiUnitGraphToken_UnitLayout
#pragma pack(push, 1)
struct UiUnitGraphToken_UnitLayout {
    u8 pad_188[0x188];
    void* off_0x188_void; // +0x188
};
#pragma pack(pop)
static_assert(offsetof(UiUnitGraphToken_UnitLayout, off_0x188_void) == 0x188, "UiUnitGraphToken_UnitLayout::off_0x188_void offset");

} // namespace wow
