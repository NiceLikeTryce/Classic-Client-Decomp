#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kUnitTypePlayer = 4;
static constexpr u32 kUnitTypeCreature = 3;
static constexpr u32 kMaxUnitLevelClassic = 63;

f32 unit_health_fraction(u32 health, u32 max_health);

// Core unit/movement runtime classes mapped from WowClassic.exe v1.14.2
// (extracted/module_map.json, zero pseudocode middle step).
// Verified typed field offsets from RIP-relative source-file references.

// Classic/Source/Object/ObjectClient/Unit_C.cpp (190 linked funcs).
struct CGUnit_C {
    u8 pad0[0x10];                    // +0x000..+0x00F
    void* object_storage;             // +0x010 (shared across Unit_C/UnitVehicle_C/Movement_C)
    u8 pad18[0x08];                   // +0x018..+0x01F
    u8 unit_state_flag;               // +0x020
    u8 pad21[0x14B];                  // +0x021..+0x16B
    u32 unit_flags;                   // +0x16C
    u8 pad170[0x18];                  // +0x170..+0x187
    void* unit_descriptor;            // +0x188 (4 refs)
    u8 pad190[0x08];                  // +0x190..+0x197
    void* attachment_data;            // +0x198
    u8 pad1a0[0x20];                  // +0x1A0..+0x1BF
    void* aura_container;             // +0x1C0
    u8 pad1c8[0x10];                  // +0x1C8..+0x1D7
    void* anim_state;                 // +0x1D8

    void initialize() noexcept;
    void update(f32 dt) noexcept;
    void refresh_display() noexcept;
    void update_movement(f32 dt) noexcept;
    void destroy() noexcept;
};
static_assert(offsetof(CGUnit_C, object_storage) == 0x10, "CGUnit_C::object_storage must be at +0x10");
static_assert(offsetof(CGUnit_C, unit_descriptor) == 0x188, "CGUnit_C::unit_descriptor must be at +0x188");
static_assert(offsetof(CGUnit_C, anim_state) == 0x1D8, "CGUnit_C::anim_state must be at +0x1D8");

// Classic/Source/Object/ObjectClient/UnitDisplay.cpp (25 linked funcs).
struct CUnitDisplay {
    u8 pad0[0x0C];                    // +0x000..+0x00B
    u8 display_ready;                 // +0x00C (4 refs)
    u8 pad0d[0x03];                   // +0x00D..+0x00F
    u32 display_id;                   // +0x010
    u8 pad14[0x02];                   // +0x014..+0x015
    u8 race_gender_unaligned[4];      // +0x016..+0x019 (unaligned dword access)
    u8 pad1a[0x0A];                   // +0x01A..+0x023
    u8 visible_flag;                  // +0x024
    u8 dirty_flag;                    // +0x025
    u8 pad26[0x0A];                   // +0x026..+0x02F
    void* model_handle;               // +0x030 (4 refs)
    u8 pad38[0x2C];                   // +0x038..+0x063
    u32 scale_bits;                   // +0x064
    u32 height_bits;                  // +0x068
    u8 pad6c[0x20];                   // +0x06C..+0x08B
    u32 equipment_mask;               // +0x08C
    u8 pad90[0x06];                   // +0x090..+0x095
    u16 geoset_flags;                 // +0x096
    u8 pad98[0x120];                  // +0x098..+0x1B7
    void* texture_compositor;         // +0x1B8
    u8 pad1c0[0x10];                  // +0x1C0..+0x1CF
    u8 fade_active;                   // +0x1D0 (3 refs)
    u8 pad1d1[0x17];                  // +0x1D1..+0x1E7
    u32 alpha_state;                  // +0x1E8
    u8 pad1ec[0x14];                  // +0x1EC..+0x1FF
    void* sound_display;              // +0x200 (3 refs)

    void update_appearance() noexcept;
    void apply_scale(f32 scale) noexcept;
    void reload_model() noexcept;
};
static_assert(offsetof(CUnitDisplay, model_handle) == 0x30, "CUnitDisplay::model_handle must be at +0x30");
static_assert(offsetof(CUnitDisplay, texture_compositor) == 0x1B8, "CUnitDisplay::texture_compositor must be at +0x1B8");
static_assert(offsetof(CUnitDisplay, sound_display) == 0x200, "CUnitDisplay::sound_display must be at +0x200");

// Classic/Source/Object/ObjectClient/UnitVehicle_C.cpp (16 linked funcs).
struct CUnitVehicle_C {
    u8 pad0[0x10];                    // +0x000..+0x00F
    void* unit_ptr;                   // +0x010 (6 refs)
    u8 pad18[0x08];                   // +0x018..+0x01F
    u8 mounted_flag;                  // +0x020
    u8 pad21[0x167];                  // +0x021..+0x187
    void* vehicle_link;               // +0x188
    u64 pad190;                       // +0x190
    void* seat_data;                  // +0x198

    void enter_vehicle(void* vehicle, u32 seat) noexcept;
    void exit_vehicle() noexcept;
};
static_assert(offsetof(CUnitVehicle_C, seat_data) == 0x198, "CUnitVehicle_C::seat_data must be at +0x198");

// Classic/Source/Object/ObjectClient/UnitAnim_C.cpp (7 linked funcs).
struct CUnitAnim_C {
    u8 pad0[0x20];                    // +0x000..+0x01F
    u8 anim_flag;                     // +0x020
    u8 pad21[0x1B7];                  // +0x021..+0x1D7
    void* anim_kit_inst;              // +0x1D8

    void play_anim(u32 anim_id) noexcept;
    void update(f32 dt) noexcept;
};

// Classic/Source/Object/ObjectClient/Movement_C.cpp (5 linked funcs) + WoW/Source/Movement/Client/Movement.cpp (3).
struct CMovement_C {
    u8 pad0[0x10];                    // +0x00..+0x0F
    void* owner_unit;                 // +0x10 (6 refs)
    u64 pad18;                        // +0x18
    void* move_spline;                // +0x20
    u8 pad28[0x34];                   // +0x28..+0x5B
    u32 move_flags;                   // +0x5C
    u8 pad60[0x78];                   // +0x60..+0xD7
    void* transport_ref;              // +0xD8

    void step(f32 dt) noexcept;
    void sync_from_server() noexcept;
};
static_assert(offsetof(CMovement_C, transport_ref) == 0xD8, "CMovement_C::transport_ref must be at +0xD8");

// Classic/Source/Object/ObjectClient/UnitMissileTrajectory_C.cpp (5 linked funcs).
struct CUnitMissileTrajectory_C {
    u8 pad0[0x10];                    // +0x000..+0x00F
    void* owner_unit;                 // +0x010 (7 refs)
    u64 pad18;                        // +0x018
    void* trajectory_data;            // +0x020
    u8 pad28[0xB0];                   // +0x028..+0x0D7
    void* target_ref;                 // +0x0D8
    u8 pade0[0x90];                   // +0x0E0..+0x16F
    void* launch_point;               // +0x170
    u8 pad178[0x20];                  // +0x178..+0x197
    void* impact_callback;            // +0x198

    void compute_arc(f32 speed) noexcept;
};

// WoW/Source/Movement/Passenger.cpp (4 linked funcs).
struct CPassenger {
    u8 pad0[0x10];                    // +0x00..+0x0F
    u8 transport_guid[16];            // +0x10..+0x1F (3 refs)
    void* transport_obj;              // +0x20
    u8 pad28[0x30];                   // +0x28..+0x57
    u32 seat_index;                   // +0x58 (3 refs)
    u32 passenger_flags;              // +0x5C (2 refs)
    u8 pad60[0x78];                   // +0x60..+0xD7
    void* local_offset;               // +0xD8
    void* parent_link;                // +0xE0 (6 refs)

    void update_seat() noexcept;
};
static_assert(offsetof(CPassenger, parent_link) == 0xE0, "CPassenger::parent_link must be at +0xE0");

// Classic/Source/Object/ObjectClient/CreatureModel.cpp (3 linked funcs).
struct CCreatureModel {
    u8 pad0[0x14];                    // +0x000..+0x013
    u32 creature_id;                  // +0x014
    u32 display_id;                   // +0x018
    u32 pad1c;                        // +0x01C
    u32 model_flags;                  // +0x020
    u32 pad24;                        // +0x024
    void* model_data;                 // +0x028
    void* skin_data;                  // +0x030
    u8 pad38[0x18];                   // +0x038..+0x04F
    void* geoset_table;               // +0x050
    u8 pad58[0x180];                  // +0x058..+0x1D7
    void* anim_driver;                // +0x1D8
    u8 pad1e0[0x20];                  // +0x1E0..+0x1FF
    void* effect_manager;             // +0x200

    void load_creature() noexcept;
};
static_assert(offsetof(CCreatureModel, effect_manager) == 0x200, "CCreatureModel::effect_manager must be at +0x200");


// Auto-extracted layout for UnitAnimLayer_LayerLayout
#pragma pack(push, 1)
struct UnitAnimLayer_LayerLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
    void* off_0x18_void; // +0x18
    u8 pad_38[0x18];
    uint16_t off_0x38_uint16_t; // +0x38
    u8 pad_40[0x6];
    float off_0x40_float; // +0x40
    u8 pad_48[0x4];
    union {
        int32_t off_0x48_int32_t;
        uint32_t off_0x48_uint32_t;
    }; // +0x48
    u8 pad_50[0x4];
    uint32_t off_0x50_uint32_t; // +0x50
};
#pragma pack(pop)
static_assert(offsetof(UnitAnimLayer_LayerLayout, off_0x10_void) == 0x10, "UnitAnimLayer_LayerLayout::off_0x10_void offset");
static_assert(offsetof(UnitAnimLayer_LayerLayout, off_0x18_void) == 0x18, "UnitAnimLayer_LayerLayout::off_0x18_void offset");
static_assert(offsetof(UnitAnimLayer_LayerLayout, off_0x38_uint16_t) == 0x38, "UnitAnimLayer_LayerLayout::off_0x38_uint16_t offset");
static_assert(offsetof(UnitAnimLayer_LayerLayout, off_0x40_float) == 0x40, "UnitAnimLayer_LayerLayout::off_0x40_float offset");
static_assert(offsetof(UnitAnimLayer_LayerLayout, off_0x48_int32_t) == 0x48, "UnitAnimLayer_LayerLayout::off_0x48_int32_t offset");
static_assert(offsetof(UnitAnimLayer_LayerLayout, off_0x50_uint32_t) == 0x50, "UnitAnimLayer_LayerLayout::off_0x50_uint32_t offset");

// Auto-extracted layout for UnitAnimLayer_OwnerLayout
#pragma pack(push, 1)
struct UnitAnimLayer_OwnerLayout {
    u8 pad_50[0x50];
    uint32_t off_0x50_uint32_t; // +0x50
    u8 pad_70[0x1C];
    void* off_0x70_void; // +0x70
};
#pragma pack(pop)
static_assert(offsetof(UnitAnimLayer_OwnerLayout, off_0x50_uint32_t) == 0x50, "UnitAnimLayer_OwnerLayout::off_0x50_uint32_t offset");
static_assert(offsetof(UnitAnimLayer_OwnerLayout, off_0x70_void) == 0x70, "UnitAnimLayer_OwnerLayout::off_0x70_void offset");

// Auto-extracted layout for UnitAnimLayer_ParentLayout
#pragma pack(push, 1)
struct UnitAnimLayer_ParentLayout {
    u8 pad_50[0x50];
    uint32_t off_0x50_uint32_t; // +0x50
};
#pragma pack(pop)
static_assert(offsetof(UnitAnimLayer_ParentLayout, off_0x50_uint32_t) == 0x50, "UnitAnimLayer_ParentLayout::off_0x50_uint32_t offset");

// Auto-extracted layout for UnitAnimLayer_VecLayout
#pragma pack(push, 1)
struct UnitAnimLayer_VecLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_20[0x10];
    int32_t off_0x20_int32_t; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UnitAnimLayer_VecLayout, off_0x8_void) == 0x8, "UnitAnimLayer_VecLayout::off_0x8_void offset");
static_assert(offsetof(UnitAnimLayer_VecLayout, off_0x20_int32_t) == 0x20, "UnitAnimLayer_VecLayout::off_0x20_int32_t offset");

// Auto-extracted layout for UnitAnimQuat_SubLayout
#pragma pack(push, 1)
struct UnitAnimQuat_SubLayout {
    u8 pad_28[0x28];
    float off_0x28_float; // +0x28
    float off_0x2C_float; // +0x2C
    float off_0x30_float; // +0x30
    float off_0x34_float; // +0x34
};
#pragma pack(pop)
static_assert(offsetof(UnitAnimQuat_SubLayout, off_0x28_float) == 0x28, "UnitAnimQuat_SubLayout::off_0x28_float offset");
static_assert(offsetof(UnitAnimQuat_SubLayout, off_0x2C_float) == 0x2C, "UnitAnimQuat_SubLayout::off_0x2C_float offset");
static_assert(offsetof(UnitAnimQuat_SubLayout, off_0x30_float) == 0x30, "UnitAnimQuat_SubLayout::off_0x30_float offset");
static_assert(offsetof(UnitAnimQuat_SubLayout, off_0x34_float) == 0x34, "UnitAnimQuat_SubLayout::off_0x34_float offset");

// Auto-extracted layout for UnitAnimQuat_TrackLayout
#pragma pack(push, 1)
struct UnitAnimQuat_TrackLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_68[0x58];
    uint64_t off_0x68_uint64_t; // +0x68
    u8 pad_88[0x18];
    uint64_t off_0x88_uint64_t; // +0x88
    u8 pad_98[0x8];
    uint32_t off_0x98_uint32_t; // +0x98
};
#pragma pack(pop)
static_assert(offsetof(UnitAnimQuat_TrackLayout, off_0x8_void) == 0x8, "UnitAnimQuat_TrackLayout::off_0x8_void offset");
static_assert(offsetof(UnitAnimQuat_TrackLayout, off_0x68_uint64_t) == 0x68, "UnitAnimQuat_TrackLayout::off_0x68_uint64_t offset");
static_assert(offsetof(UnitAnimQuat_TrackLayout, off_0x88_uint64_t) == 0x88, "UnitAnimQuat_TrackLayout::off_0x88_uint64_t offset");
static_assert(offsetof(UnitAnimQuat_TrackLayout, off_0x98_uint32_t) == 0x98, "UnitAnimQuat_TrackLayout::off_0x98_uint32_t offset");

// Auto-extracted layout for UnitAnimQuat_UnitLayout
#pragma pack(push, 1)
struct UnitAnimQuat_UnitLayout {
    u8 pad_180[0x180];
    void* off_0x180_void; // +0x180
};
#pragma pack(pop)
static_assert(offsetof(UnitAnimQuat_UnitLayout, off_0x180_void) == 0x180, "UnitAnimQuat_UnitLayout::off_0x180_void offset");

// Auto-extracted layout for UnitAuraVisualPlay_MsgLayout
#pragma pack(push, 1)
struct UnitAuraVisualPlay_MsgLayout {
    u8 pad_A4[0xA4];
    uint32_t off_0xA4_uint32_t; // +0xA4
    u8 pad_B0[0x8];
    void* off_0xB0_void; // +0xB0
    uint64_t off_0xB8_uint64_t; // +0xB8
};
#pragma pack(pop)
static_assert(offsetof(UnitAuraVisualPlay_MsgLayout, off_0xA4_uint32_t) == 0xA4, "UnitAuraVisualPlay_MsgLayout::off_0xA4_uint32_t offset");
static_assert(offsetof(UnitAuraVisualPlay_MsgLayout, off_0xB0_void) == 0xB0, "UnitAuraVisualPlay_MsgLayout::off_0xB0_void offset");
static_assert(offsetof(UnitAuraVisualPlay_MsgLayout, off_0xB8_uint64_t) == 0xB8, "UnitAuraVisualPlay_MsgLayout::off_0xB8_uint64_t offset");

// Auto-extracted layout for UnitAuraVisualPlay_PdLayout
#pragma pack(push, 1)
struct UnitAuraVisualPlay_PdLayout {
    u8 pad_198[0x198];
    int32_t off_0x198_int32_t; // +0x198
    u8 pad_1E4[0x48];
    uint32_t off_0x1E4_uint32_t; // +0x1E4
};
#pragma pack(pop)
static_assert(offsetof(UnitAuraVisualPlay_PdLayout, off_0x198_int32_t) == 0x198, "UnitAuraVisualPlay_PdLayout::off_0x198_int32_t offset");
static_assert(offsetof(UnitAuraVisualPlay_PdLayout, off_0x1E4_uint32_t) == 0x1E4, "UnitAuraVisualPlay_PdLayout::off_0x1E4_uint32_t offset");

// Auto-extracted layout for UnitAuraVisualPlay_UnitLayout
#pragma pack(push, 1)
struct UnitAuraVisualPlay_UnitLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    void* off_0x10_void; // +0x10
    u8 pad_188[0x170];
    void* off_0x188_void; // +0x188
    u8 pad_1958[0x17C8];
    uint64_t off_0x1958_uint64_t; // +0x1958
    u8 pad_1970[0x10];
    uint32_t off_0x1970_uint32_t; // +0x1970
    u8 pad_E860[0xCEEC];
    uint64_t off_0xE860_uint64_t; // +0xE860
};
#pragma pack(pop)
static_assert(offsetof(UnitAuraVisualPlay_UnitLayout, off_0x8_void) == 0x8, "UnitAuraVisualPlay_UnitLayout::off_0x8_void offset");
static_assert(offsetof(UnitAuraVisualPlay_UnitLayout, off_0x10_void) == 0x10, "UnitAuraVisualPlay_UnitLayout::off_0x10_void offset");
static_assert(offsetof(UnitAuraVisualPlay_UnitLayout, off_0x188_void) == 0x188, "UnitAuraVisualPlay_UnitLayout::off_0x188_void offset");
static_assert(offsetof(UnitAuraVisualPlay_UnitLayout, off_0x1958_uint64_t) == 0x1958, "UnitAuraVisualPlay_UnitLayout::off_0x1958_uint64_t offset");
static_assert(offsetof(UnitAuraVisualPlay_UnitLayout, off_0x1970_uint32_t) == 0x1970, "UnitAuraVisualPlay_UnitLayout::off_0x1970_uint32_t offset");
static_assert(offsetof(UnitAuraVisualPlay_UnitLayout, off_0xE860_uint64_t) == 0xE860, "UnitAuraVisualPlay_UnitLayout::off_0xE860_uint64_t offset");

// Auto-extracted layout for UnitAuraVisual_AurastateLayout
#pragma pack(push, 1)
struct UnitAuraVisual_AurastateLayout {
    u8 pad_20[0x20];
    uint32_t off_0x20_uint32_t; // +0x20
    uint32_t off_0x24_uint32_t; // +0x24
    u8 pad_64[0x3C];
    uint16_t off_0x64_uint16_t; // +0x64
};
#pragma pack(pop)
static_assert(offsetof(UnitAuraVisual_AurastateLayout, off_0x20_uint32_t) == 0x20, "UnitAuraVisual_AurastateLayout::off_0x20_uint32_t offset");
static_assert(offsetof(UnitAuraVisual_AurastateLayout, off_0x24_uint32_t) == 0x24, "UnitAuraVisual_AurastateLayout::off_0x24_uint32_t offset");
static_assert(offsetof(UnitAuraVisual_AurastateLayout, off_0x64_uint16_t) == 0x64, "UnitAuraVisual_AurastateLayout::off_0x64_uint16_t offset");

// Auto-extracted layout for UnitAuraVisual_DescLayout
#pragma pack(push, 1)
struct UnitAuraVisual_DescLayout {
    u8 pad_14[0x14];
    uint32_t off_0x14_uint32_t; // +0x14
};
#pragma pack(pop)
static_assert(offsetof(UnitAuraVisual_DescLayout, off_0x14_uint32_t) == 0x14, "UnitAuraVisual_DescLayout::off_0x14_uint32_t offset");

// Auto-extracted layout for UnitAuraVisual_ListLayout
#pragma pack(push, 1)
struct UnitAuraVisual_ListLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UnitAuraVisual_ListLayout, off_0x18_void) == 0x18, "UnitAuraVisual_ListLayout::off_0x18_void offset");

// Auto-extracted layout for UnitAuraVisual_MgrLayout
#pragma pack(push, 1)
struct UnitAuraVisual_MgrLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_18[0x8];
    void* off_0x18_void; // +0x18
    u8 pad_38[0x18];
    void* off_0x38_void; // +0x38
    uint64_t off_0x40_uint64_t; // +0x40
};
#pragma pack(pop)
static_assert(offsetof(UnitAuraVisual_MgrLayout, off_0x8_void) == 0x8, "UnitAuraVisual_MgrLayout::off_0x8_void offset");
static_assert(offsetof(UnitAuraVisual_MgrLayout, off_0x18_void) == 0x18, "UnitAuraVisual_MgrLayout::off_0x18_void offset");
static_assert(offsetof(UnitAuraVisual_MgrLayout, off_0x38_void) == 0x38, "UnitAuraVisual_MgrLayout::off_0x38_void offset");
static_assert(offsetof(UnitAuraVisual_MgrLayout, off_0x40_uint64_t) == 0x40, "UnitAuraVisual_MgrLayout::off_0x40_uint64_t offset");

// Auto-extracted layout for UnitAuraVisual_ObjLayout
#pragma pack(push, 1)
struct UnitAuraVisual_ObjLayout {
    u8 pad_188[0x188];
    void* off_0x188_void; // +0x188
};
#pragma pack(pop)
static_assert(offsetof(UnitAuraVisual_ObjLayout, off_0x188_void) == 0x188, "UnitAuraVisual_ObjLayout::off_0x188_void offset");

// Auto-extracted layout for UnitAuraVisual_OwnerLayout
#pragma pack(push, 1)
struct UnitAuraVisual_OwnerLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
    u8 pad_180[0x168];
    void* off_0x180_void; // +0x180
};
#pragma pack(pop)
static_assert(offsetof(UnitAuraVisual_OwnerLayout, off_0x10_void) == 0x10, "UnitAuraVisual_OwnerLayout::off_0x10_void offset");
static_assert(offsetof(UnitAuraVisual_OwnerLayout, off_0x180_void) == 0x180, "UnitAuraVisual_OwnerLayout::off_0x180_void offset");

// Auto-extracted layout for UnitAuraVisual_SlotinfoLayout
#pragma pack(push, 1)
struct UnitAuraVisual_SlotinfoLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
};
#pragma pack(pop)
static_assert(offsetof(UnitAuraVisual_SlotinfoLayout, off_0x4_uint32_t) == 0x4, "UnitAuraVisual_SlotinfoLayout::off_0x4_uint32_t offset");

// Auto-extracted layout for UnitCameraSpline_InfoLayout
#pragma pack(push, 1)
struct UnitCameraSpline_InfoLayout {
    u8 pad_4C[0x4C];
    uint32_t off_0x4C_uint32_t; // +0x4C
};
#pragma pack(pop)
static_assert(offsetof(UnitCameraSpline_InfoLayout, off_0x4C_uint32_t) == 0x4C, "UnitCameraSpline_InfoLayout::off_0x4C_uint32_t offset");

// Auto-extracted layout for UnitCameraSpline_SplineLayout
#pragma pack(push, 1)
struct UnitCameraSpline_SplineLayout {
    u8 pad_10[0x10];
    uint32_t off_0x10_uint32_t; // +0x10
    u8 pad_148[0x134];
    int32_t off_0x148_int32_t; // +0x148
};
#pragma pack(pop)
static_assert(offsetof(UnitCameraSpline_SplineLayout, off_0x10_uint32_t) == 0x10, "UnitCameraSpline_SplineLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UnitCameraSpline_SplineLayout, off_0x148_int32_t) == 0x148, "UnitCameraSpline_SplineLayout::off_0x148_int32_t offset");

// Auto-extracted layout for UnitCameraSpline_StateLayout
#pragma pack(push, 1)
struct UnitCameraSpline_StateLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_20[0x10];
    void* off_0x20_void; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UnitCameraSpline_StateLayout, off_0x8_void) == 0x8, "UnitCameraSpline_StateLayout::off_0x8_void offset");
static_assert(offsetof(UnitCameraSpline_StateLayout, off_0x20_void) == 0x20, "UnitCameraSpline_StateLayout::off_0x20_void offset");

// Auto-extracted layout for UnitCameraSpline_UnitLayout
#pragma pack(push, 1)
struct UnitCameraSpline_UnitLayout {
    u8 pad_180[0x180];
    void* off_0x180_void; // +0x180
    u8 pad_2F8[0x170];
    float off_0x2F8_float; // +0x2F8
    u8 pad_888[0x58C];
    uint32_t off_0x888_uint32_t; // +0x888
    uint32_t off_0x88C_uint32_t; // +0x88C
};
#pragma pack(pop)
static_assert(offsetof(UnitCameraSpline_UnitLayout, off_0x180_void) == 0x180, "UnitCameraSpline_UnitLayout::off_0x180_void offset");
static_assert(offsetof(UnitCameraSpline_UnitLayout, off_0x2F8_float) == 0x2F8, "UnitCameraSpline_UnitLayout::off_0x2F8_float offset");
static_assert(offsetof(UnitCameraSpline_UnitLayout, off_0x888_uint32_t) == 0x888, "UnitCameraSpline_UnitLayout::off_0x888_uint32_t offset");
static_assert(offsetof(UnitCameraSpline_UnitLayout, off_0x88C_uint32_t) == 0x88C, "UnitCameraSpline_UnitLayout::off_0x88C_uint32_t offset");

// Auto-extracted layout for UnitCombatLogDispatch_EntryLayout
#pragma pack(push, 1)
struct UnitCombatLogDispatch_EntryLayout {
    u8 pad_C4[0xC4];
    uint32_t off_0xC4_uint32_t; // +0xC4
    u8 pad_158[0x90];
    int64_t off_0x158_int64_t; // +0x158
    u8 pad_164[0x4];
    uint32_t off_0x164_uint32_t; // +0x164
    uint32_t off_0x168_uint32_t; // +0x168
    uint32_t off_0x16C_uint32_t; // +0x16C
    uint32_t off_0x170_uint32_t; // +0x170
    uint32_t off_0x174_uint32_t; // +0x174
    uint32_t off_0x178_uint32_t; // +0x178
    uint32_t off_0x17C_uint32_t; // +0x17C
    uint32_t off_0x180_uint32_t; // +0x180
};
#pragma pack(pop)
static_assert(offsetof(UnitCombatLogDispatch_EntryLayout, off_0xC4_uint32_t) == 0xC4, "UnitCombatLogDispatch_EntryLayout::off_0xC4_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EntryLayout, off_0x158_int64_t) == 0x158, "UnitCombatLogDispatch_EntryLayout::off_0x158_int64_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EntryLayout, off_0x164_uint32_t) == 0x164, "UnitCombatLogDispatch_EntryLayout::off_0x164_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EntryLayout, off_0x168_uint32_t) == 0x168, "UnitCombatLogDispatch_EntryLayout::off_0x168_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EntryLayout, off_0x16C_uint32_t) == 0x16C, "UnitCombatLogDispatch_EntryLayout::off_0x16C_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EntryLayout, off_0x170_uint32_t) == 0x170, "UnitCombatLogDispatch_EntryLayout::off_0x170_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EntryLayout, off_0x174_uint32_t) == 0x174, "UnitCombatLogDispatch_EntryLayout::off_0x174_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EntryLayout, off_0x178_uint32_t) == 0x178, "UnitCombatLogDispatch_EntryLayout::off_0x178_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EntryLayout, off_0x17C_uint32_t) == 0x17C, "UnitCombatLogDispatch_EntryLayout::off_0x17C_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EntryLayout, off_0x180_uint32_t) == 0x180, "UnitCombatLogDispatch_EntryLayout::off_0x180_uint32_t offset");

// Auto-extracted layout for UnitCombatLogDispatch_EvLayout
#pragma pack(push, 1)
struct UnitCombatLogDispatch_EvLayout {
    u8 pad_20[0x20];
    uint32_t off_0x20_uint32_t; // +0x20
    uint32_t off_0x24_uint32_t; // +0x24
    uint32_t off_0x28_uint32_t; // +0x28
    uint32_t off_0x2C_uint32_t; // +0x2C
    u8 pad_44[0x14];
    uint32_t off_0x44_uint32_t; // +0x44
    u8 pad_10C[0xC4];
    uint32_t off_0x10C_uint32_t; // +0x10C
    u8 pad_118[0x8];
    uint32_t off_0x118_uint32_t; // +0x118
    uint32_t off_0x11C_uint32_t; // +0x11C
};
#pragma pack(pop)
static_assert(offsetof(UnitCombatLogDispatch_EvLayout, off_0x20_uint32_t) == 0x20, "UnitCombatLogDispatch_EvLayout::off_0x20_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EvLayout, off_0x24_uint32_t) == 0x24, "UnitCombatLogDispatch_EvLayout::off_0x24_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EvLayout, off_0x28_uint32_t) == 0x28, "UnitCombatLogDispatch_EvLayout::off_0x28_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EvLayout, off_0x2C_uint32_t) == 0x2C, "UnitCombatLogDispatch_EvLayout::off_0x2C_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EvLayout, off_0x44_uint32_t) == 0x44, "UnitCombatLogDispatch_EvLayout::off_0x44_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EvLayout, off_0x10C_uint32_t) == 0x10C, "UnitCombatLogDispatch_EvLayout::off_0x10C_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EvLayout, off_0x118_uint32_t) == 0x118, "UnitCombatLogDispatch_EvLayout::off_0x118_uint32_t offset");
static_assert(offsetof(UnitCombatLogDispatch_EvLayout, off_0x11C_uint32_t) == 0x11C, "UnitCombatLogDispatch_EvLayout::off_0x11C_uint32_t offset");

// Auto-extracted layout for UnitCopyState_DstLayout
#pragma pack(push, 1)
struct UnitCopyState_DstLayout {
    u8 pad_B0[0xB0];
    uint64_t off_0xB0_uint64_t; // +0xB0
    u8 pad_C8[0x10];
    uint64_t off_0xC8_uint64_t; // +0xC8
};
#pragma pack(pop)
static_assert(offsetof(UnitCopyState_DstLayout, off_0xB0_uint64_t) == 0xB0, "UnitCopyState_DstLayout::off_0xB0_uint64_t offset");
static_assert(offsetof(UnitCopyState_DstLayout, off_0xC8_uint64_t) == 0xC8, "UnitCopyState_DstLayout::off_0xC8_uint64_t offset");

// Auto-extracted layout for UnitCopyState_DstvecLayout
#pragma pack(push, 1)
struct UnitCopyState_DstvecLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    union {
        int64_t off_0x10_int64_t;
        uint64_t off_0x10_uint64_t;
    }; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UnitCopyState_DstvecLayout, off_0x8_uint64_t) == 0x8, "UnitCopyState_DstvecLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UnitCopyState_DstvecLayout, off_0x10_int64_t) == 0x10, "UnitCopyState_DstvecLayout::off_0x10_int64_t offset");

// Auto-extracted layout for UnitCopyState_SrcLayout
#pragma pack(push, 1)
struct UnitCopyState_SrcLayout {
    u8 pad_B0[0xB0];
    uint64_t off_0xB0_uint64_t; // +0xB0
    u8 pad_C8[0x10];
    uint64_t off_0xC8_uint64_t; // +0xC8
    u8 pad_F8[0x28];
    uint64_t off_0xF8_uint64_t; // +0xF8
};
#pragma pack(pop)
static_assert(offsetof(UnitCopyState_SrcLayout, off_0xB0_uint64_t) == 0xB0, "UnitCopyState_SrcLayout::off_0xB0_uint64_t offset");
static_assert(offsetof(UnitCopyState_SrcLayout, off_0xC8_uint64_t) == 0xC8, "UnitCopyState_SrcLayout::off_0xC8_uint64_t offset");
static_assert(offsetof(UnitCopyState_SrcLayout, off_0xF8_uint64_t) == 0xF8, "UnitCopyState_SrcLayout::off_0xF8_uint64_t offset");

// Auto-extracted layout for UnitCopyState_SrcvecLayout
#pragma pack(push, 1)
struct UnitCopyState_SrcvecLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    union {
        int64_t off_0x10_int64_t;
        uint64_t off_0x10_uint64_t;
    }; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UnitCopyState_SrcvecLayout, off_0x8_uint64_t) == 0x8, "UnitCopyState_SrcvecLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UnitCopyState_SrcvecLayout, off_0x10_int64_t) == 0x10, "UnitCopyState_SrcvecLayout::off_0x10_int64_t offset");

// Auto-extracted layout for UnitDisplaySpellEv_CtxLayout
#pragma pack(push, 1)
struct UnitDisplaySpellEv_CtxLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
    uint32_t off_0x8_uint32_t; // +0x8
    uint32_t off_0xC_uint32_t; // +0xC
    uint64_t off_0x10_uint64_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UnitDisplaySpellEv_CtxLayout, off_0x4_uint32_t) == 0x4, "UnitDisplaySpellEv_CtxLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UnitDisplaySpellEv_CtxLayout, off_0x8_uint32_t) == 0x8, "UnitDisplaySpellEv_CtxLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UnitDisplaySpellEv_CtxLayout, off_0xC_uint32_t) == 0xC, "UnitDisplaySpellEv_CtxLayout::off_0xC_uint32_t offset");
static_assert(offsetof(UnitDisplaySpellEv_CtxLayout, off_0x10_uint64_t) == 0x10, "UnitDisplaySpellEv_CtxLayout::off_0x10_uint64_t offset");

// Auto-extracted layout for UnitDisplaySpellEv_EvLayout
#pragma pack(push, 1)
struct UnitDisplaySpellEv_EvLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
    uint32_t off_0xC_uint32_t; // +0xC
    uint32_t off_0x10_uint32_t; // +0x10
    u8 pad_18[0x4];
    void* off_0x18_void; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UnitDisplaySpellEv_EvLayout, off_0x8_uint32_t) == 0x8, "UnitDisplaySpellEv_EvLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UnitDisplaySpellEv_EvLayout, off_0xC_uint32_t) == 0xC, "UnitDisplaySpellEv_EvLayout::off_0xC_uint32_t offset");
static_assert(offsetof(UnitDisplaySpellEv_EvLayout, off_0x10_uint32_t) == 0x10, "UnitDisplaySpellEv_EvLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UnitDisplaySpellEv_EvLayout, off_0x18_void) == 0x18, "UnitDisplaySpellEv_EvLayout::off_0x18_void offset");

// Auto-extracted layout for UnitDisplaySpellEv_MapLayout
#pragma pack(push, 1)
struct UnitDisplaySpellEv_MapLayout {
    u8 pad_10[0x10];
    uint64_t off_0x10_uint64_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UnitDisplaySpellEv_MapLayout, off_0x10_uint64_t) == 0x10, "UnitDisplaySpellEv_MapLayout::off_0x10_uint64_t offset");

// Auto-extracted layout for UnitDisplaySpellEv_MsgLayout
#pragma pack(push, 1)
struct UnitDisplaySpellEv_MsgLayout {
    u8 pad_90[0x90];
    uint32_t off_0x90_uint32_t; // +0x90
    u8 pad_A4[0x10];
    uint32_t off_0xA4_uint32_t; // +0xA4
    uint32_t off_0xA8_uint32_t; // +0xA8
    u8 pad_B0[0x4];
    uint64_t off_0xB0_uint64_t; // +0xB0
};
#pragma pack(pop)
static_assert(offsetof(UnitDisplaySpellEv_MsgLayout, off_0x90_uint32_t) == 0x90, "UnitDisplaySpellEv_MsgLayout::off_0x90_uint32_t offset");
static_assert(offsetof(UnitDisplaySpellEv_MsgLayout, off_0xA4_uint32_t) == 0xA4, "UnitDisplaySpellEv_MsgLayout::off_0xA4_uint32_t offset");
static_assert(offsetof(UnitDisplaySpellEv_MsgLayout, off_0xA8_uint32_t) == 0xA8, "UnitDisplaySpellEv_MsgLayout::off_0xA8_uint32_t offset");
static_assert(offsetof(UnitDisplaySpellEv_MsgLayout, off_0xB0_uint64_t) == 0xB0, "UnitDisplaySpellEv_MsgLayout::off_0xB0_uint64_t offset");

// Auto-extracted layout for UnitDisplaySpellEv_TargetsLayout
#pragma pack(push, 1)
struct UnitDisplaySpellEv_TargetsLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UnitDisplaySpellEv_TargetsLayout, off_0x8_void) == 0x8, "UnitDisplaySpellEv_TargetsLayout::off_0x8_void offset");

// Auto-extracted layout for UnitDisplayState_ObjLayout
#pragma pack(push, 1)
struct UnitDisplayState_ObjLayout {
    u8 pad_1D0[0x1D0];
    uint32_t off_0x1D0_uint32_t; // +0x1D0
    u8 pad_200[0x2C];
    void* off_0x200_void; // +0x200
    u8 pad_23C[0x34];
    uint32_t off_0x23C_uint32_t; // +0x23C
    uint32_t off_0x240_uint32_t; // +0x240
    u8 pad_248[0x4];
    void* off_0x248_void; // +0x248
};
#pragma pack(pop)
static_assert(offsetof(UnitDisplayState_ObjLayout, off_0x1D0_uint32_t) == 0x1D0, "UnitDisplayState_ObjLayout::off_0x1D0_uint32_t offset");
static_assert(offsetof(UnitDisplayState_ObjLayout, off_0x200_void) == 0x200, "UnitDisplayState_ObjLayout::off_0x200_void offset");
static_assert(offsetof(UnitDisplayState_ObjLayout, off_0x23C_uint32_t) == 0x23C, "UnitDisplayState_ObjLayout::off_0x23C_uint32_t offset");
static_assert(offsetof(UnitDisplayState_ObjLayout, off_0x240_uint32_t) == 0x240, "UnitDisplayState_ObjLayout::off_0x240_uint32_t offset");
static_assert(offsetof(UnitDisplayState_ObjLayout, off_0x248_void) == 0x248, "UnitDisplayState_ObjLayout::off_0x248_void offset");

// Auto-extracted layout for UnitDisplayState_SubLayout
#pragma pack(push, 1)
struct UnitDisplayState_SubLayout {
    u8 pad_20[0x20];
    uint32_t off_0x20_uint32_t; // +0x20
};
#pragma pack(pop)
static_assert(offsetof(UnitDisplayState_SubLayout, off_0x20_uint32_t) == 0x20, "UnitDisplayState_SubLayout::off_0x20_uint32_t offset");

// Auto-extracted layout for UnitEffectShutdown_FxLayout
#pragma pack(push, 1)
struct UnitEffectShutdown_FxLayout {
    u8 pad_64[0x64];
    uint32_t off_0x64_uint32_t; // +0x64
    uint32_t off_0x68_uint32_t; // +0x68
    uint32_t off_0x6C_uint32_t; // +0x6C
    u8 pad_88[0x18];
    void* off_0x88_void; // +0x88
    uint32_t off_0x90_uint32_t; // +0x90
    u8 pad_98[0x4];
    uint32_t off_0x98_uint32_t; // +0x98
    int32_t off_0x9C_int32_t; // +0x9C
    u8 pad_A4[0x4];
    int32_t off_0xA4_int32_t; // +0xA4
    u8 pad_1B0[0x108];
    void* off_0x1B0_void; // +0x1B0
    u8 pad_1D0[0x18];
    void* off_0x1D0_void; // +0x1D0
    u8 pad_1F0[0x18];
    void* off_0x1F0_void; // +0x1F0
};
#pragma pack(pop)
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0x64_uint32_t) == 0x64, "UnitEffectShutdown_FxLayout::off_0x64_uint32_t offset");
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0x68_uint32_t) == 0x68, "UnitEffectShutdown_FxLayout::off_0x68_uint32_t offset");
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0x6C_uint32_t) == 0x6C, "UnitEffectShutdown_FxLayout::off_0x6C_uint32_t offset");
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0x88_void) == 0x88, "UnitEffectShutdown_FxLayout::off_0x88_void offset");
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0x90_uint32_t) == 0x90, "UnitEffectShutdown_FxLayout::off_0x90_uint32_t offset");
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0x98_uint32_t) == 0x98, "UnitEffectShutdown_FxLayout::off_0x98_uint32_t offset");
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0x9C_int32_t) == 0x9C, "UnitEffectShutdown_FxLayout::off_0x9C_int32_t offset");
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0xA4_int32_t) == 0xA4, "UnitEffectShutdown_FxLayout::off_0xA4_int32_t offset");
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0x1B0_void) == 0x1B0, "UnitEffectShutdown_FxLayout::off_0x1B0_void offset");
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0x1D0_void) == 0x1D0, "UnitEffectShutdown_FxLayout::off_0x1D0_void offset");
static_assert(offsetof(UnitEffectShutdown_FxLayout, off_0x1F0_void) == 0x1F0, "UnitEffectShutdown_FxLayout::off_0x1F0_void offset");

// Auto-extracted layout for UnitEffectShutdown_ModelLayout
#pragma pack(push, 1)
struct UnitEffectShutdown_ModelLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UnitEffectShutdown_ModelLayout, off_0x18_void) == 0x18, "UnitEffectShutdown_ModelLayout::off_0x18_void offset");

// Auto-extracted layout for UnitEffectShutdown_NodeLayout
#pragma pack(push, 1)
struct UnitEffectShutdown_NodeLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UnitEffectShutdown_NodeLayout, off_0x8_uint32_t) == 0x8, "UnitEffectShutdown_NodeLayout::off_0x8_uint32_t offset");

// Auto-extracted layout for UnitEffectShutdown_RefLayout
#pragma pack(push, 1)
struct UnitEffectShutdown_RefLayout {
    u8 pad_4[0x4];
    uint64_t off_0x4_uint64_t; // +0x4
};
#pragma pack(pop)
static_assert(offsetof(UnitEffectShutdown_RefLayout, off_0x4_uint64_t) == 0x4, "UnitEffectShutdown_RefLayout::off_0x4_uint64_t offset");

// Auto-extracted layout for UnitEffectShutdown_SrcLayout
#pragma pack(push, 1)
struct UnitEffectShutdown_SrcLayout {
    u8 pad_30[0x30];
    void* off_0x30_void; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UnitEffectShutdown_SrcLayout, off_0x30_void) == 0x30, "UnitEffectShutdown_SrcLayout::off_0x30_void offset");

// Auto-extracted layout for UnitEffectShutdown_U2Layout
#pragma pack(push, 1)
struct UnitEffectShutdown_U2Layout {
    u8 pad_1D8[0x1D8];
    void* off_0x1D8_void; // +0x1D8
};
#pragma pack(pop)
static_assert(offsetof(UnitEffectShutdown_U2Layout, off_0x1D8_void) == 0x1D8, "UnitEffectShutdown_U2Layout::off_0x1D8_void offset");

// Auto-extracted layout for UnitEffectShutdown_UnitLayout
#pragma pack(push, 1)
struct UnitEffectShutdown_UnitLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
    u8 pad_188[0x170];
    void* off_0x188_void; // +0x188
};
#pragma pack(pop)
static_assert(offsetof(UnitEffectShutdown_UnitLayout, off_0x10_void) == 0x10, "UnitEffectShutdown_UnitLayout::off_0x10_void offset");
static_assert(offsetof(UnitEffectShutdown_UnitLayout, off_0x188_void) == 0x188, "UnitEffectShutdown_UnitLayout::off_0x188_void offset");

// Auto-extracted layout for UnitEffectShutdown_VisLayout
#pragma pack(push, 1)
struct UnitEffectShutdown_VisLayout {
    u8 pad_48[0x48];
    uint64_t off_0x48_uint64_t; // +0x48
};
#pragma pack(pop)
static_assert(offsetof(UnitEffectShutdown_VisLayout, off_0x48_uint64_t) == 0x48, "UnitEffectShutdown_VisLayout::off_0x48_uint64_t offset");

// Auto-extracted layout for UnitFlagsChanged_PdLayout
#pragma pack(push, 1)
struct UnitFlagsChanged_PdLayout {
    u8 pad_164[0x164];
    uint32_t off_0x164_uint32_t; // +0x164
    uint32_t off_0x168_uint32_t; // +0x168
};
#pragma pack(pop)
static_assert(offsetof(UnitFlagsChanged_PdLayout, off_0x164_uint32_t) == 0x164, "UnitFlagsChanged_PdLayout::off_0x164_uint32_t offset");
static_assert(offsetof(UnitFlagsChanged_PdLayout, off_0x168_uint32_t) == 0x168, "UnitFlagsChanged_PdLayout::off_0x168_uint32_t offset");

// Auto-extracted layout for UnitFlagsChanged_UnitLayout
#pragma pack(push, 1)
struct UnitFlagsChanged_UnitLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    void* off_0x10_void; // +0x10
    u8 pad_188[0x170];
    void* off_0x188_void; // +0x188
    u8 pad_1618[0x1488];
    void* off_0x1618_void; // +0x1618
    u8 pad_1870[0x250];
    void* off_0x1870_void; // +0x1870
    u8 pad_1968[0xF0];
    uint32_t off_0x1968_uint32_t; // +0x1968
};
#pragma pack(pop)
static_assert(offsetof(UnitFlagsChanged_UnitLayout, off_0x8_void) == 0x8, "UnitFlagsChanged_UnitLayout::off_0x8_void offset");
static_assert(offsetof(UnitFlagsChanged_UnitLayout, off_0x10_void) == 0x10, "UnitFlagsChanged_UnitLayout::off_0x10_void offset");
static_assert(offsetof(UnitFlagsChanged_UnitLayout, off_0x188_void) == 0x188, "UnitFlagsChanged_UnitLayout::off_0x188_void offset");
static_assert(offsetof(UnitFlagsChanged_UnitLayout, off_0x1618_void) == 0x1618, "UnitFlagsChanged_UnitLayout::off_0x1618_void offset");
static_assert(offsetof(UnitFlagsChanged_UnitLayout, off_0x1870_void) == 0x1870, "UnitFlagsChanged_UnitLayout::off_0x1870_void offset");
static_assert(offsetof(UnitFlagsChanged_UnitLayout, off_0x1968_uint32_t) == 0x1968, "UnitFlagsChanged_UnitLayout::off_0x1968_uint32_t offset");

// Auto-extracted layout for UnitFlagsChanged_VisLayout
#pragma pack(push, 1)
struct UnitFlagsChanged_VisLayout {
    u8 pad_180[0x180];
    void* off_0x180_void; // +0x180
    u8 pad_23C[0xB4];
    int32_t off_0x23C_int32_t; // +0x23C
};
#pragma pack(pop)
static_assert(offsetof(UnitFlagsChanged_VisLayout, off_0x180_void) == 0x180, "UnitFlagsChanged_VisLayout::off_0x180_void offset");
static_assert(offsetof(UnitFlagsChanged_VisLayout, off_0x23C_int32_t) == 0x23C, "UnitFlagsChanged_VisLayout::off_0x23C_int32_t offset");

// Auto-extracted layout for UnitInitSpawn_DescLayout
#pragma pack(push, 1)
struct UnitInitSpawn_DescLayout {
    u8 pad_C0[0xC0];
    int64_t off_0xC0_int64_t; // +0xC0
    u8 pad_E4[0x1C];
    int64_t off_0xE4_int64_t; // +0xE4
    u8 pad_2F4[0x208];
    float off_0x2F4_float; // +0x2F4
};
#pragma pack(pop)
static_assert(offsetof(UnitInitSpawn_DescLayout, off_0xC0_int64_t) == 0xC0, "UnitInitSpawn_DescLayout::off_0xC0_int64_t offset");
static_assert(offsetof(UnitInitSpawn_DescLayout, off_0xE4_int64_t) == 0xE4, "UnitInitSpawn_DescLayout::off_0xE4_int64_t offset");
static_assert(offsetof(UnitInitSpawn_DescLayout, off_0x2F4_float) == 0x2F4, "UnitInitSpawn_DescLayout::off_0x2F4_float offset");

// Auto-extracted layout for UnitInitSpawn_ObjdataLayout
#pragma pack(push, 1)
struct UnitInitSpawn_ObjdataLayout {
    u8 pad_10[0x10];
    uint32_t off_0x10_uint32_t; // +0x10
    uint32_t off_0x14_uint32_t; // +0x14
    uint32_t off_0x18_uint32_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UnitInitSpawn_ObjdataLayout, off_0x10_uint32_t) == 0x10, "UnitInitSpawn_ObjdataLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UnitInitSpawn_ObjdataLayout, off_0x14_uint32_t) == 0x14, "UnitInitSpawn_ObjdataLayout::off_0x14_uint32_t offset");
static_assert(offsetof(UnitInitSpawn_ObjdataLayout, off_0x18_uint32_t) == 0x18, "UnitInitSpawn_ObjdataLayout::off_0x18_uint32_t offset");

// Auto-extracted layout for UnitInitSpawn_PLayout
#pragma pack(push, 1)
struct UnitInitSpawn_PLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UnitInitSpawn_PLayout, off_0x8_uint32_t) == 0x8, "UnitInitSpawn_PLayout::off_0x8_uint32_t offset");

// Auto-extracted layout for UnitInitSpawn_SlotLayout
#pragma pack(push, 1)
struct UnitInitSpawn_SlotLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_20[0x10];
    union {
        int32_t off_0x20_int32_t;
        uint32_t off_0x20_uint32_t;
    }; // +0x20
    u8 pad_30[0xC];
    void* off_0x30_void; // +0x30
    u8 pad_48[0x10];
    union {
        int32_t off_0x48_int32_t;
        uint32_t off_0x48_uint32_t;
    }; // +0x48
    u8 pad_88[0x3C];
    uint64_t off_0x88_uint64_t; // +0x88
    uint16_t off_0x90_uint16_t; // +0x90
    u8 pad_94[0x2];
    uint16_t off_0x94_uint16_t; // +0x94
    u8 pad_98[0x2];
    uint64_t off_0x98_uint64_t; // +0x98
    uint32_t off_0xA0_uint32_t; // +0xA0
    float off_0xA4_float; // +0xA4
};
#pragma pack(pop)
static_assert(offsetof(UnitInitSpawn_SlotLayout, off_0x8_void) == 0x8, "UnitInitSpawn_SlotLayout::off_0x8_void offset");
static_assert(offsetof(UnitInitSpawn_SlotLayout, off_0x20_int32_t) == 0x20, "UnitInitSpawn_SlotLayout::off_0x20_int32_t offset");
static_assert(offsetof(UnitInitSpawn_SlotLayout, off_0x30_void) == 0x30, "UnitInitSpawn_SlotLayout::off_0x30_void offset");
static_assert(offsetof(UnitInitSpawn_SlotLayout, off_0x48_int32_t) == 0x48, "UnitInitSpawn_SlotLayout::off_0x48_int32_t offset");
static_assert(offsetof(UnitInitSpawn_SlotLayout, off_0x88_uint64_t) == 0x88, "UnitInitSpawn_SlotLayout::off_0x88_uint64_t offset");
static_assert(offsetof(UnitInitSpawn_SlotLayout, off_0x90_uint16_t) == 0x90, "UnitInitSpawn_SlotLayout::off_0x90_uint16_t offset");
static_assert(offsetof(UnitInitSpawn_SlotLayout, off_0x94_uint16_t) == 0x94, "UnitInitSpawn_SlotLayout::off_0x94_uint16_t offset");
static_assert(offsetof(UnitInitSpawn_SlotLayout, off_0x98_uint64_t) == 0x98, "UnitInitSpawn_SlotLayout::off_0x98_uint64_t offset");
static_assert(offsetof(UnitInitSpawn_SlotLayout, off_0xA0_uint32_t) == 0xA0, "UnitInitSpawn_SlotLayout::off_0xA0_uint32_t offset");
static_assert(offsetof(UnitInitSpawn_SlotLayout, off_0xA4_float) == 0xA4, "UnitInitSpawn_SlotLayout::off_0xA4_float offset");

// Auto-extracted layout for UnitInitSpawn_UnitLayout
#pragma pack(push, 1)
struct UnitInitSpawn_UnitLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    void* off_0x10_void; // +0x10
    u8 pad_188[0x170];
    void* off_0x188_void; // +0x188
    u8 pad_1878[0x16E8];
    uint64_t off_0x1878_uint64_t; // +0x1878
    u8 pad_18C0[0x40];
    uint32_t off_0x18C0_uint32_t; // +0x18C0
    u8 pad_1968[0xA4];
    uint32_t off_0x1968_uint32_t; // +0x1968
    u8 pad_1B78[0x20C];
    uint32_t off_0x1B78_uint32_t; // +0x1B78
    u8 pad_DB88[0xC00C];
    uint32_t off_0xDB88_uint32_t; // +0xDB88
    u8 pad_E870[0xCE4];
    int32_t off_0xE870_int32_t; // +0xE870
};
#pragma pack(pop)
static_assert(offsetof(UnitInitSpawn_UnitLayout, off_0x8_void) == 0x8, "UnitInitSpawn_UnitLayout::off_0x8_void offset");
static_assert(offsetof(UnitInitSpawn_UnitLayout, off_0x10_void) == 0x10, "UnitInitSpawn_UnitLayout::off_0x10_void offset");
static_assert(offsetof(UnitInitSpawn_UnitLayout, off_0x188_void) == 0x188, "UnitInitSpawn_UnitLayout::off_0x188_void offset");
static_assert(offsetof(UnitInitSpawn_UnitLayout, off_0x1878_uint64_t) == 0x1878, "UnitInitSpawn_UnitLayout::off_0x1878_uint64_t offset");
static_assert(offsetof(UnitInitSpawn_UnitLayout, off_0x18C0_uint32_t) == 0x18C0, "UnitInitSpawn_UnitLayout::off_0x18C0_uint32_t offset");
static_assert(offsetof(UnitInitSpawn_UnitLayout, off_0x1968_uint32_t) == 0x1968, "UnitInitSpawn_UnitLayout::off_0x1968_uint32_t offset");
static_assert(offsetof(UnitInitSpawn_UnitLayout, off_0x1B78_uint32_t) == 0x1B78, "UnitInitSpawn_UnitLayout::off_0x1B78_uint32_t offset");
static_assert(offsetof(UnitInitSpawn_UnitLayout, off_0xDB88_uint32_t) == 0xDB88, "UnitInitSpawn_UnitLayout::off_0xDB88_uint32_t offset");
static_assert(offsetof(UnitInitSpawn_UnitLayout, off_0xE870_int32_t) == 0xE870, "UnitInitSpawn_UnitLayout::off_0xE870_int32_t offset");

// Auto-extracted layout for UnitInspectInfo_OutLayout
#pragma pack(push, 1)
struct UnitInspectInfo_OutLayout {
    u8 pad_8[0x8];
    union {
        int32_t off_0x8_int32_t;
        uint32_t off_0x8_uint32_t;
    }; // +0x8
    u8 pad_2C[0x20];
    uint32_t off_0x2C_uint32_t; // +0x2C
    u8 pad_48[0x18];
    uint32_t off_0x48_uint32_t; // +0x48
};
#pragma pack(pop)
static_assert(offsetof(UnitInspectInfo_OutLayout, off_0x8_int32_t) == 0x8, "UnitInspectInfo_OutLayout::off_0x8_int32_t offset");
static_assert(offsetof(UnitInspectInfo_OutLayout, off_0x2C_uint32_t) == 0x2C, "UnitInspectInfo_OutLayout::off_0x2C_uint32_t offset");
static_assert(offsetof(UnitInspectInfo_OutLayout, off_0x48_uint32_t) == 0x48, "UnitInspectInfo_OutLayout::off_0x48_uint32_t offset");

// Auto-extracted layout for UnitInspectInfo_PdLayout
#pragma pack(push, 1)
struct UnitInspectInfo_PdLayout {
    u8 pad_168[0x168];
    uint32_t off_0x168_uint32_t; // +0x168
    u8 pad_188[0x1C];
    uint32_t off_0x188_uint32_t; // +0x188
};
#pragma pack(pop)
static_assert(offsetof(UnitInspectInfo_PdLayout, off_0x168_uint32_t) == 0x168, "UnitInspectInfo_PdLayout::off_0x168_uint32_t offset");
static_assert(offsetof(UnitInspectInfo_PdLayout, off_0x188_uint32_t) == 0x188, "UnitInspectInfo_PdLayout::off_0x188_uint32_t offset");

// Auto-extracted layout for UnitInspectInfo_PktLayout
#pragma pack(push, 1)
struct UnitInspectInfo_PktLayout {
    u8 pad_30[0x30];
    uint32_t off_0x30_uint32_t; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UnitInspectInfo_PktLayout, off_0x30_uint32_t) == 0x30, "UnitInspectInfo_PktLayout::off_0x30_uint32_t offset");

// Auto-extracted layout for UnitInspectInfo_TmpLayout
#pragma pack(push, 1)
struct UnitInspectInfo_TmpLayout {
    u8 pad_30[0x30];
    void* off_0x30_void; // +0x30
    u8 pad_40[0x8];
    int64_t off_0x40_int64_t; // +0x40
    uint32_t off_0x48_uint32_t; // +0x48
};
#pragma pack(pop)
static_assert(offsetof(UnitInspectInfo_TmpLayout, off_0x30_void) == 0x30, "UnitInspectInfo_TmpLayout::off_0x30_void offset");
static_assert(offsetof(UnitInspectInfo_TmpLayout, off_0x40_int64_t) == 0x40, "UnitInspectInfo_TmpLayout::off_0x40_int64_t offset");
static_assert(offsetof(UnitInspectInfo_TmpLayout, off_0x48_uint32_t) == 0x48, "UnitInspectInfo_TmpLayout::off_0x48_uint32_t offset");

// Auto-extracted layout for UnitInspectInfo_UnitLayout
#pragma pack(push, 1)
struct UnitInspectInfo_UnitLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    void* off_0x10_void; // +0x10
    u8 pad_188[0x170];
    void* off_0x188_void; // +0x188
    u8 pad_1860[0x16D0];
    union {
        int32_t off_0x1860_int32_t;
        uint32_t off_0x1860_uint32_t;
    }; // +0x1860
    u8 pad_1868[0x4];
    void* off_0x1868_void; // +0x1868
    u8 pad_18B8[0x48];
    void* off_0x18B8_void; // +0x18B8
    u8 pad_1968[0xA8];
    uint32_t off_0x1968_uint32_t; // +0x1968
    u8 pad_E870[0xCF04];
    uint32_t off_0xE870_uint32_t; // +0xE870
};
#pragma pack(pop)
static_assert(offsetof(UnitInspectInfo_UnitLayout, off_0x8_void) == 0x8, "UnitInspectInfo_UnitLayout::off_0x8_void offset");
static_assert(offsetof(UnitInspectInfo_UnitLayout, off_0x10_void) == 0x10, "UnitInspectInfo_UnitLayout::off_0x10_void offset");
static_assert(offsetof(UnitInspectInfo_UnitLayout, off_0x188_void) == 0x188, "UnitInspectInfo_UnitLayout::off_0x188_void offset");
static_assert(offsetof(UnitInspectInfo_UnitLayout, off_0x1860_int32_t) == 0x1860, "UnitInspectInfo_UnitLayout::off_0x1860_int32_t offset");
static_assert(offsetof(UnitInspectInfo_UnitLayout, off_0x1868_void) == 0x1868, "UnitInspectInfo_UnitLayout::off_0x1868_void offset");
static_assert(offsetof(UnitInspectInfo_UnitLayout, off_0x18B8_void) == 0x18B8, "UnitInspectInfo_UnitLayout::off_0x18B8_void offset");
static_assert(offsetof(UnitInspectInfo_UnitLayout, off_0x1968_uint32_t) == 0x1968, "UnitInspectInfo_UnitLayout::off_0x1968_uint32_t offset");
static_assert(offsetof(UnitInspectInfo_UnitLayout, off_0xE870_uint32_t) == 0xE870, "UnitInspectInfo_UnitLayout::off_0xE870_uint32_t offset");

// Auto-extracted layout for UnitLootRoll_EntryLayout
#pragma pack(push, 1)
struct UnitLootRoll_EntryLayout {
    uint64_t off_0x0_uint64_t; // +0x0
    uint64_t off_0x8_uint64_t; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
    uint32_t off_0x18_uint32_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UnitLootRoll_EntryLayout, off_0x0_uint64_t) == 0x0, "UnitLootRoll_EntryLayout::off_0x0_uint64_t offset");
static_assert(offsetof(UnitLootRoll_EntryLayout, off_0x8_uint64_t) == 0x8, "UnitLootRoll_EntryLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UnitLootRoll_EntryLayout, off_0x10_uint64_t) == 0x10, "UnitLootRoll_EntryLayout::off_0x10_uint64_t offset");
static_assert(offsetof(UnitLootRoll_EntryLayout, off_0x18_uint32_t) == 0x18, "UnitLootRoll_EntryLayout::off_0x18_uint32_t offset");

// Auto-extracted layout for UnitLootRoll_NodeLayout
#pragma pack(push, 1)
struct UnitLootRoll_NodeLayout {
    u8 pad_10[0x10];
    uint32_t off_0x10_uint32_t; // +0x10
    u8 pad_18[0x4];
    uint64_t off_0x18_uint64_t; // +0x18
    u8 pad_28[0x8];
    uint32_t off_0x28_uint32_t; // +0x28
    u8 pad_30[0x4];
    uint32_t off_0x30_uint32_t; // +0x30
    u8 pad_38[0x4];
    uint32_t off_0x38_uint32_t; // +0x38
    u8 pad_B0[0x74];
    uint32_t off_0xB0_uint32_t; // +0xB0
    u8 pad_CD[0x19];
    uint16_t off_0xCD_uint16_t; // +0xCD
    u8 pad_D0[0x1];
    uint32_t off_0xD0_uint32_t; // +0xD0
    u8 pad_D8[0x4];
    uint32_t off_0xD8_uint32_t; // +0xD8
    u8 pad_E0[0x4];
    uint32_t off_0xE0_uint32_t; // +0xE0
};
#pragma pack(pop)
static_assert(offsetof(UnitLootRoll_NodeLayout, off_0x10_uint32_t) == 0x10, "UnitLootRoll_NodeLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UnitLootRoll_NodeLayout, off_0x18_uint64_t) == 0x18, "UnitLootRoll_NodeLayout::off_0x18_uint64_t offset");
static_assert(offsetof(UnitLootRoll_NodeLayout, off_0x28_uint32_t) == 0x28, "UnitLootRoll_NodeLayout::off_0x28_uint32_t offset");
static_assert(offsetof(UnitLootRoll_NodeLayout, off_0x30_uint32_t) == 0x30, "UnitLootRoll_NodeLayout::off_0x30_uint32_t offset");
static_assert(offsetof(UnitLootRoll_NodeLayout, off_0x38_uint32_t) == 0x38, "UnitLootRoll_NodeLayout::off_0x38_uint32_t offset");
static_assert(offsetof(UnitLootRoll_NodeLayout, off_0xB0_uint32_t) == 0xB0, "UnitLootRoll_NodeLayout::off_0xB0_uint32_t offset");
static_assert(offsetof(UnitLootRoll_NodeLayout, off_0xCD_uint16_t) == 0xCD, "UnitLootRoll_NodeLayout::off_0xCD_uint16_t offset");
static_assert(offsetof(UnitLootRoll_NodeLayout, off_0xD0_uint32_t) == 0xD0, "UnitLootRoll_NodeLayout::off_0xD0_uint32_t offset");
static_assert(offsetof(UnitLootRoll_NodeLayout, off_0xD8_uint32_t) == 0xD8, "UnitLootRoll_NodeLayout::off_0xD8_uint32_t offset");
static_assert(offsetof(UnitLootRoll_NodeLayout, off_0xE0_uint32_t) == 0xE0, "UnitLootRoll_NodeLayout::off_0xE0_uint32_t offset");

// Auto-extracted layout for UnitLootRoll_PktLayout
#pragma pack(push, 1)
struct UnitLootRoll_PktLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
    uint32_t off_0x18_uint32_t; // +0x18
    u8 pad_30[0x14];
    uint32_t off_0x30_uint32_t; // +0x30
    u8 pad_38[0x4];
    uint32_t off_0x38_uint32_t; // +0x38
    u8 pad_48[0xC];
    uint32_t off_0x48_uint32_t; // +0x48
    u8 pad_C0[0x74];
    uint32_t off_0xC0_uint32_t; // +0xC0
};
#pragma pack(pop)
static_assert(offsetof(UnitLootRoll_PktLayout, off_0x8_uint64_t) == 0x8, "UnitLootRoll_PktLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UnitLootRoll_PktLayout, off_0x10_uint64_t) == 0x10, "UnitLootRoll_PktLayout::off_0x10_uint64_t offset");
static_assert(offsetof(UnitLootRoll_PktLayout, off_0x18_uint32_t) == 0x18, "UnitLootRoll_PktLayout::off_0x18_uint32_t offset");
static_assert(offsetof(UnitLootRoll_PktLayout, off_0x30_uint32_t) == 0x30, "UnitLootRoll_PktLayout::off_0x30_uint32_t offset");
static_assert(offsetof(UnitLootRoll_PktLayout, off_0x38_uint32_t) == 0x38, "UnitLootRoll_PktLayout::off_0x38_uint32_t offset");
static_assert(offsetof(UnitLootRoll_PktLayout, off_0x48_uint32_t) == 0x48, "UnitLootRoll_PktLayout::off_0x48_uint32_t offset");
static_assert(offsetof(UnitLootRoll_PktLayout, off_0xC0_uint32_t) == 0xC0, "UnitLootRoll_PktLayout::off_0xC0_uint32_t offset");

// Auto-extracted layout for UnitMissileAttach_MissileLayout
#pragma pack(push, 1)
struct UnitMissileAttach_MissileLayout {
    u8 pad_A4[0xA4];
    float off_0xA4_float; // +0xA4
    float off_0xA8_float; // +0xA8
    float off_0xAC_float; // +0xAC
    u8 pad_E0[0x30];
    uint32_t off_0xE0_uint32_t; // +0xE0
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileAttach_MissileLayout, off_0xA4_float) == 0xA4, "UnitMissileAttach_MissileLayout::off_0xA4_float offset");
static_assert(offsetof(UnitMissileAttach_MissileLayout, off_0xA8_float) == 0xA8, "UnitMissileAttach_MissileLayout::off_0xA8_float offset");
static_assert(offsetof(UnitMissileAttach_MissileLayout, off_0xAC_float) == 0xAC, "UnitMissileAttach_MissileLayout::off_0xAC_float offset");
static_assert(offsetof(UnitMissileAttach_MissileLayout, off_0xE0_uint32_t) == 0xE0, "UnitMissileAttach_MissileLayout::off_0xE0_uint32_t offset");

// Auto-extracted layout for UnitMissileAttach_NodeLayout
#pragma pack(push, 1)
struct UnitMissileAttach_NodeLayout {
    u8 pad_40[0x40];
    void* off_0x40_void; // +0x40
    u8 pad_E0[0x98];
    uint32_t off_0xE0_uint32_t; // +0xE0
    u8 pad_104[0x20];
    int32_t off_0x104_int32_t; // +0x104
    u8 pad_20C[0x104];
    uint32_t off_0x20C_uint32_t; // +0x20C
    u8 pad_258[0x48];
    void* off_0x258_void; // +0x258
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileAttach_NodeLayout, off_0x40_void) == 0x40, "UnitMissileAttach_NodeLayout::off_0x40_void offset");
static_assert(offsetof(UnitMissileAttach_NodeLayout, off_0xE0_uint32_t) == 0xE0, "UnitMissileAttach_NodeLayout::off_0xE0_uint32_t offset");
static_assert(offsetof(UnitMissileAttach_NodeLayout, off_0x104_int32_t) == 0x104, "UnitMissileAttach_NodeLayout::off_0x104_int32_t offset");
static_assert(offsetof(UnitMissileAttach_NodeLayout, off_0x20C_uint32_t) == 0x20C, "UnitMissileAttach_NodeLayout::off_0x20C_uint32_t offset");
static_assert(offsetof(UnitMissileAttach_NodeLayout, off_0x258_void) == 0x258, "UnitMissileAttach_NodeLayout::off_0x258_void offset");

// Auto-extracted layout for UnitMissileAttach_PktLayout
#pragma pack(push, 1)
struct UnitMissileAttach_PktLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileAttach_PktLayout, off_0x10_void) == 0x10, "UnitMissileAttach_PktLayout::off_0x10_void offset");

// Auto-extracted layout for UnitMissileAttach_PosnodeLayout
#pragma pack(push, 1)
struct UnitMissileAttach_PosnodeLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileAttach_PosnodeLayout, off_0x8_uint32_t) == 0x8, "UnitMissileAttach_PosnodeLayout::off_0x8_uint32_t offset");

// Auto-extracted layout for UnitMissileAttach_SlotLayout
#pragma pack(push, 1)
struct UnitMissileAttach_SlotLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileAttach_SlotLayout, off_0x18_void) == 0x18, "UnitMissileAttach_SlotLayout::off_0x18_void offset");

// Auto-extracted layout for UnitMissilePhysics_CasterLayout
#pragma pack(push, 1)
struct UnitMissilePhysics_CasterLayout {
    u8 pad_30[0x30];
    void* off_0x30_void; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UnitMissilePhysics_CasterLayout, off_0x30_void) == 0x30, "UnitMissilePhysics_CasterLayout::off_0x30_void offset");

// Auto-extracted layout for UnitMissilePhysics_MissileLayout
#pragma pack(push, 1)
struct UnitMissilePhysics_MissileLayout {
    u8 pad_78[0x78];
    float off_0x78_float; // +0x78
    float off_0x7C_float; // +0x7C
    float off_0x80_float; // +0x80
    float off_0x84_float; // +0x84
    float off_0x88_float; // +0x88
    u8 pad_190[0x104];
    int32_t off_0x190_int32_t; // +0x190
    u8 pad_1B8[0x24];
    float off_0x1B8_float; // +0x1B8
    float off_0x1BC_float; // +0x1BC
    float off_0x1C0_float; // +0x1C0
    u8 pad_1D8[0x14];
    int32_t off_0x1D8_int32_t; // +0x1D8
    int32_t off_0x1DC_int32_t; // +0x1DC
    u8 pad_28C[0xAC];
    uint32_t off_0x28C_uint32_t; // +0x28C
    float off_0x290_float; // +0x290
    float off_0x294_float; // +0x294
    float off_0x298_float; // +0x298
    float off_0x29C_float; // +0x29C
};
#pragma pack(pop)
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x78_float) == 0x78, "UnitMissilePhysics_MissileLayout::off_0x78_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x7C_float) == 0x7C, "UnitMissilePhysics_MissileLayout::off_0x7C_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x80_float) == 0x80, "UnitMissilePhysics_MissileLayout::off_0x80_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x84_float) == 0x84, "UnitMissilePhysics_MissileLayout::off_0x84_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x88_float) == 0x88, "UnitMissilePhysics_MissileLayout::off_0x88_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x190_int32_t) == 0x190, "UnitMissilePhysics_MissileLayout::off_0x190_int32_t offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x1B8_float) == 0x1B8, "UnitMissilePhysics_MissileLayout::off_0x1B8_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x1BC_float) == 0x1BC, "UnitMissilePhysics_MissileLayout::off_0x1BC_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x1C0_float) == 0x1C0, "UnitMissilePhysics_MissileLayout::off_0x1C0_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x1D8_int32_t) == 0x1D8, "UnitMissilePhysics_MissileLayout::off_0x1D8_int32_t offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x1DC_int32_t) == 0x1DC, "UnitMissilePhysics_MissileLayout::off_0x1DC_int32_t offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x28C_uint32_t) == 0x28C, "UnitMissilePhysics_MissileLayout::off_0x28C_uint32_t offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x290_float) == 0x290, "UnitMissilePhysics_MissileLayout::off_0x290_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x294_float) == 0x294, "UnitMissilePhysics_MissileLayout::off_0x294_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x298_float) == 0x298, "UnitMissilePhysics_MissileLayout::off_0x298_float offset");
static_assert(offsetof(UnitMissilePhysics_MissileLayout, off_0x29C_float) == 0x29C, "UnitMissilePhysics_MissileLayout::off_0x29C_float offset");

// Auto-extracted layout for UnitMissilePhysics_PktLayout
#pragma pack(push, 1)
struct UnitMissilePhysics_PktLayout {
    u8 pad_4[0x4];
    uint32_t off_0x4_uint32_t; // +0x4
    u8 pad_10[0x8];
    void* off_0x10_void; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UnitMissilePhysics_PktLayout, off_0x4_uint32_t) == 0x4, "UnitMissilePhysics_PktLayout::off_0x4_uint32_t offset");
static_assert(offsetof(UnitMissilePhysics_PktLayout, off_0x10_void) == 0x10, "UnitMissilePhysics_PktLayout::off_0x10_void offset");

// Auto-extracted layout for UnitMissileSpeed_MissileLayout
#pragma pack(push, 1)
struct UnitMissileSpeed_MissileLayout {
    u8 pad_40[0x40];
    void* off_0x40_void; // +0x40
    u8 pad_78[0x30];
    float off_0x78_float; // +0x78
    float off_0x7C_float; // +0x7C
    float off_0x80_float; // +0x80
    u8 pad_E0[0x5C];
    uint32_t off_0xE0_uint32_t; // +0xE0
    u8 pad_18C[0xA8];
    uint32_t off_0x18C_uint32_t; // +0x18C
    uint32_t off_0x190_uint32_t; // +0x190
    int32_t off_0x194_int32_t; // +0x194
    uint32_t off_0x198_uint32_t; // +0x198
    u8 pad_210[0x74];
    void* off_0x210_void; // +0x210
    u8 pad_258[0x40];
    void* off_0x258_void; // +0x258
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0x40_void) == 0x40, "UnitMissileSpeed_MissileLayout::off_0x40_void offset");
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0x78_float) == 0x78, "UnitMissileSpeed_MissileLayout::off_0x78_float offset");
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0x7C_float) == 0x7C, "UnitMissileSpeed_MissileLayout::off_0x7C_float offset");
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0x80_float) == 0x80, "UnitMissileSpeed_MissileLayout::off_0x80_float offset");
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0xE0_uint32_t) == 0xE0, "UnitMissileSpeed_MissileLayout::off_0xE0_uint32_t offset");
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0x18C_uint32_t) == 0x18C, "UnitMissileSpeed_MissileLayout::off_0x18C_uint32_t offset");
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0x190_uint32_t) == 0x190, "UnitMissileSpeed_MissileLayout::off_0x190_uint32_t offset");
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0x194_int32_t) == 0x194, "UnitMissileSpeed_MissileLayout::off_0x194_int32_t offset");
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0x198_uint32_t) == 0x198, "UnitMissileSpeed_MissileLayout::off_0x198_uint32_t offset");
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0x210_void) == 0x210, "UnitMissileSpeed_MissileLayout::off_0x210_void offset");
static_assert(offsetof(UnitMissileSpeed_MissileLayout, off_0x258_void) == 0x258, "UnitMissileSpeed_MissileLayout::off_0x258_void offset");

// Auto-extracted layout for UnitMissileSpeed_PoolLayout
#pragma pack(push, 1)
struct UnitMissileSpeed_PoolLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
    u8 pad_28[0x1C];
    uint32_t off_0x28_uint32_t; // +0x28
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileSpeed_PoolLayout, off_0x8_uint32_t) == 0x8, "UnitMissileSpeed_PoolLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UnitMissileSpeed_PoolLayout, off_0x28_uint32_t) == 0x28, "UnitMissileSpeed_PoolLayout::off_0x28_uint32_t offset");

// Auto-extracted layout for UnitMissileSpeed_UnitLayout
#pragma pack(push, 1)
struct UnitMissileSpeed_UnitLayout {
    u8 pad_30[0x30];
    void* off_0x30_void; // +0x30
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileSpeed_UnitLayout, off_0x30_void) == 0x30, "UnitMissileSpeed_UnitLayout::off_0x30_void offset");

// Auto-extracted layout for UnitMissileSpeed_VisLayout
#pragma pack(push, 1)
struct UnitMissileSpeed_VisLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileSpeed_VisLayout, off_0x18_void) == 0x18, "UnitMissileSpeed_VisLayout::off_0x18_void offset");

// Auto-extracted layout for UnitMissileXform_MissileLayout
#pragma pack(push, 1)
struct UnitMissileXform_MissileLayout {
    u8 pad_40[0x40];
    void* off_0x40_void; // +0x40
    u8 pad_E0[0x98];
    uint32_t off_0xE0_uint32_t; // +0xE0
    u8 pad_20C[0x128];
    uint32_t off_0x20C_uint32_t; // +0x20C
    u8 pad_258[0x48];
    void* off_0x258_void; // +0x258
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileXform_MissileLayout, off_0x40_void) == 0x40, "UnitMissileXform_MissileLayout::off_0x40_void offset");
static_assert(offsetof(UnitMissileXform_MissileLayout, off_0xE0_uint32_t) == 0xE0, "UnitMissileXform_MissileLayout::off_0xE0_uint32_t offset");
static_assert(offsetof(UnitMissileXform_MissileLayout, off_0x20C_uint32_t) == 0x20C, "UnitMissileXform_MissileLayout::off_0x20C_uint32_t offset");
static_assert(offsetof(UnitMissileXform_MissileLayout, off_0x258_void) == 0x258, "UnitMissileXform_MissileLayout::off_0x258_void offset");

// Auto-extracted layout for UnitMissileXform_PosLayout
#pragma pack(push, 1)
struct UnitMissileXform_PosLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileXform_PosLayout, off_0x8_uint32_t) == 0x8, "UnitMissileXform_PosLayout::off_0x8_uint32_t offset");

// Auto-extracted layout for UnitMissileXform_VisLayout
#pragma pack(push, 1)
struct UnitMissileXform_VisLayout {
    u8 pad_18[0x18];
    void* off_0x18_void; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UnitMissileXform_VisLayout, off_0x18_void) == 0x18, "UnitMissileXform_VisLayout::off_0x18_void offset");

// Auto-extracted layout for UnitModelDtor_CurnextLayout
#pragma pack(push, 1)
struct UnitModelDtor_CurnextLayout {
    u8 pad_8[0x8];
    uintptr_t off_0x8_uintptr_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UnitModelDtor_CurnextLayout, off_0x8_uintptr_t) == 0x8, "UnitModelDtor_CurnextLayout::off_0x8_uintptr_t offset");

// Auto-extracted layout for UnitModelDtor_NextLayout
#pragma pack(push, 1)
struct UnitModelDtor_NextLayout {
    u8 pad_8[0x8];
    int32_t off_0x8_int32_t; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UnitModelDtor_NextLayout, off_0x8_int32_t) == 0x8, "UnitModelDtor_NextLayout::off_0x8_int32_t offset");

// Auto-extracted layout for UnitModelDtor_NodeLayout
#pragma pack(push, 1)
struct UnitModelDtor_NodeLayout {
    u8 pad_8[0x8];
    union {
        uint64_t off_0x8_uint64_t;
        uintptr_t off_0x8_uintptr_t;
    }; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UnitModelDtor_NodeLayout, off_0x8_uint64_t) == 0x8, "UnitModelDtor_NodeLayout::off_0x8_uint64_t offset");

// Auto-extracted layout for UnitModelDtor_ObjLayout
#pragma pack(push, 1)
struct UnitModelDtor_ObjLayout {
    u8 pad_1C0[0x1C0];
    void* off_0x1C0_void; // +0x1C0
    u8 pad_208[0x40];
    void* off_0x208_void; // +0x208
    u8 pad_270[0x60];
    void* off_0x270_void; // +0x270
    u8 pad_348[0xD0];
    void* off_0x348_void; // +0x348
    void* off_0x350_void; // +0x350
    u8 pad_380[0x28];
    void* off_0x380_void; // +0x380
};
#pragma pack(pop)
static_assert(offsetof(UnitModelDtor_ObjLayout, off_0x1C0_void) == 0x1C0, "UnitModelDtor_ObjLayout::off_0x1C0_void offset");
static_assert(offsetof(UnitModelDtor_ObjLayout, off_0x208_void) == 0x208, "UnitModelDtor_ObjLayout::off_0x208_void offset");
static_assert(offsetof(UnitModelDtor_ObjLayout, off_0x270_void) == 0x270, "UnitModelDtor_ObjLayout::off_0x270_void offset");
static_assert(offsetof(UnitModelDtor_ObjLayout, off_0x348_void) == 0x348, "UnitModelDtor_ObjLayout::off_0x348_void offset");
static_assert(offsetof(UnitModelDtor_ObjLayout, off_0x350_void) == 0x350, "UnitModelDtor_ObjLayout::off_0x350_void offset");
static_assert(offsetof(UnitModelDtor_ObjLayout, off_0x380_void) == 0x380, "UnitModelDtor_ObjLayout::off_0x380_void offset");

// Auto-extracted layout for UnitMountAnim_DbLayout
#pragma pack(push, 1)
struct UnitMountAnim_DbLayout {
    u8 pad_140[0x140];
    void* off_0x140_void; // +0x140
};
#pragma pack(pop)
static_assert(offsetof(UnitMountAnim_DbLayout, off_0x140_void) == 0x140, "UnitMountAnim_DbLayout::off_0x140_void offset");

// Auto-extracted layout for UnitMountAnim_ExtLayout
#pragma pack(push, 1)
struct UnitMountAnim_ExtLayout {
    u8 pad_73C[0x73C];
    uint32_t off_0x73C_uint32_t; // +0x73C
};
#pragma pack(pop)
static_assert(offsetof(UnitMountAnim_ExtLayout, off_0x73C_uint32_t) == 0x73C, "UnitMountAnim_ExtLayout::off_0x73C_uint32_t offset");

// Auto-extracted layout for UnitMountAnim_InfoLayout
#pragma pack(push, 1)
struct UnitMountAnim_InfoLayout {
    u8 pad_10[0x10];
    uint32_t off_0x10_uint32_t; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UnitMountAnim_InfoLayout, off_0x10_uint32_t) == 0x10, "UnitMountAnim_InfoLayout::off_0x10_uint32_t offset");

// Auto-extracted layout for UnitMountAnim_MetaLayout
#pragma pack(push, 1)
struct UnitMountAnim_MetaLayout {
    u8 pad_60[0x60];
    int32_t off_0x60_int32_t; // +0x60
    u8 pad_248[0x1E4];
    uint32_t off_0x248_uint32_t; // +0x248
    uint32_t off_0x24C_uint32_t; // +0x24C
    uint32_t off_0x250_uint32_t; // +0x250
};
#pragma pack(pop)
static_assert(offsetof(UnitMountAnim_MetaLayout, off_0x60_int32_t) == 0x60, "UnitMountAnim_MetaLayout::off_0x60_int32_t offset");
static_assert(offsetof(UnitMountAnim_MetaLayout, off_0x248_uint32_t) == 0x248, "UnitMountAnim_MetaLayout::off_0x248_uint32_t offset");
static_assert(offsetof(UnitMountAnim_MetaLayout, off_0x24C_uint32_t) == 0x24C, "UnitMountAnim_MetaLayout::off_0x24C_uint32_t offset");
static_assert(offsetof(UnitMountAnim_MetaLayout, off_0x250_uint32_t) == 0x250, "UnitMountAnim_MetaLayout::off_0x250_uint32_t offset");

// Auto-extracted layout for UnitMountAnim_MgrLayout
#pragma pack(push, 1)
struct UnitMountAnim_MgrLayout {
    u8 pad_1B8[0x1B8];
    void* off_0x1B8_void; // +0x1B8
    u8 pad_1D8[0x18];
    void* off_0x1D8_void; // +0x1D8
};
#pragma pack(pop)
static_assert(offsetof(UnitMountAnim_MgrLayout, off_0x1B8_void) == 0x1B8, "UnitMountAnim_MgrLayout::off_0x1B8_void offset");
static_assert(offsetof(UnitMountAnim_MgrLayout, off_0x1D8_void) == 0x1D8, "UnitMountAnim_MgrLayout::off_0x1D8_void offset");

// Auto-extracted layout for UnitMountAnim_MoverLayout
#pragma pack(push, 1)
struct UnitMountAnim_MoverLayout {
    u8 pad_58[0x58];
    uint32_t off_0x58_uint32_t; // +0x58
    u8 pad_D0[0x74];
    float off_0xD0_float; // +0xD0
    u8 pad_D8[0x4];
    uint64_t off_0xD8_uint64_t; // +0xD8
};
#pragma pack(pop)
static_assert(offsetof(UnitMountAnim_MoverLayout, off_0x58_uint32_t) == 0x58, "UnitMountAnim_MoverLayout::off_0x58_uint32_t offset");
static_assert(offsetof(UnitMountAnim_MoverLayout, off_0xD0_float) == 0xD0, "UnitMountAnim_MoverLayout::off_0xD0_float offset");
static_assert(offsetof(UnitMountAnim_MoverLayout, off_0xD8_uint64_t) == 0xD8, "UnitMountAnim_MoverLayout::off_0xD8_uint64_t offset");

// Auto-extracted layout for UnitMountAnim_PktLayout
#pragma pack(push, 1)
struct UnitMountAnim_PktLayout {
    u8 pad_C[0xC];
    uint32_t off_0xC_uint32_t; // +0xC
    uint32_t off_0x10_uint32_t; // +0x10
    u8 pad_38[0x24];
    uint32_t off_0x38_uint32_t; // +0x38
};
#pragma pack(pop)
static_assert(offsetof(UnitMountAnim_PktLayout, off_0xC_uint32_t) == 0xC, "UnitMountAnim_PktLayout::off_0xC_uint32_t offset");
static_assert(offsetof(UnitMountAnim_PktLayout, off_0x10_uint32_t) == 0x10, "UnitMountAnim_PktLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UnitMountAnim_PktLayout, off_0x38_uint32_t) == 0x38, "UnitMountAnim_PktLayout::off_0x38_uint32_t offset");

// Auto-extracted layout for UnitMountAnim_TblLayout
#pragma pack(push, 1)
struct UnitMountAnim_TblLayout {
    u8 pad_4[0x4];
    int32_t off_0x4_int32_t; // +0x4
    union {
        int32_t off_0x8_int32_t;
        int64_t off_0x8_int64_t;
    }; // +0x8
    u8 pad_2C[0x1C];
    int32_t off_0x2C_int32_t; // +0x2C
    uint32_t off_0x30_uint32_t; // +0x30
    u8 pad_40[0xC];
    uint32_t off_0x40_uint32_t; // +0x40
    u8 pad_4C[0x8];
    int32_t off_0x4C_int32_t; // +0x4C
};
#pragma pack(pop)
static_assert(offsetof(UnitMountAnim_TblLayout, off_0x4_int32_t) == 0x4, "UnitMountAnim_TblLayout::off_0x4_int32_t offset");
static_assert(offsetof(UnitMountAnim_TblLayout, off_0x8_int32_t) == 0x8, "UnitMountAnim_TblLayout::off_0x8_int32_t offset");
static_assert(offsetof(UnitMountAnim_TblLayout, off_0x2C_int32_t) == 0x2C, "UnitMountAnim_TblLayout::off_0x2C_int32_t offset");
static_assert(offsetof(UnitMountAnim_TblLayout, off_0x30_uint32_t) == 0x30, "UnitMountAnim_TblLayout::off_0x30_uint32_t offset");
static_assert(offsetof(UnitMountAnim_TblLayout, off_0x40_uint32_t) == 0x40, "UnitMountAnim_TblLayout::off_0x40_uint32_t offset");
static_assert(offsetof(UnitMountAnim_TblLayout, off_0x4C_int32_t) == 0x4C, "UnitMountAnim_TblLayout::off_0x4C_int32_t offset");

// Auto-extracted layout for UnitMountAnim_UnitLayout
#pragma pack(push, 1)
struct UnitMountAnim_UnitLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_188[0x178];
    void* off_0x188_void; // +0x188
    u8 pad_198[0x8];
    void* off_0x198_void; // +0x198
    u8 pad_1638[0x1498];
    uint32_t off_0x1638_uint32_t; // +0x1638
    u8 pad_1688[0x4C];
    float off_0x1688_float; // +0x1688
    u8 pad_16B8[0x2C];
    void* off_0x16B8_void; // +0x16B8
    u8 pad_18F0[0x230];
    uint32_t off_0x18F0_uint32_t; // +0x18F0
    u8 pad_1970[0x7C];
    uint32_t off_0x1970_uint32_t; // +0x1970
    u8 pad_1998[0x24];
    void* off_0x1998_void; // +0x1998
    u8 pad_19D8[0x38];
    uint32_t off_0x19D8_uint32_t; // +0x19D8
    u8 pad_19F0[0x14];
    uint32_t off_0x19F0_uint32_t; // +0x19F0
    u8 pad_1B2C[0x138];
    uint32_t off_0x1B2C_uint32_t; // +0x1B2C
    u8 pad_1B78[0x48];
    uint32_t off_0x1B78_uint32_t; // +0x1B78
    u8 pad_E860[0xCCE4];
    uint64_t off_0xE860_uint64_t; // +0xE860
    u8 pad_E9A0[0x138];
    void* off_0xE9A0_void; // +0xE9A0
};
#pragma pack(pop)
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x8_void) == 0x8, "UnitMountAnim_UnitLayout::off_0x8_void offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x188_void) == 0x188, "UnitMountAnim_UnitLayout::off_0x188_void offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x198_void) == 0x198, "UnitMountAnim_UnitLayout::off_0x198_void offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x1638_uint32_t) == 0x1638, "UnitMountAnim_UnitLayout::off_0x1638_uint32_t offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x1688_float) == 0x1688, "UnitMountAnim_UnitLayout::off_0x1688_float offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x16B8_void) == 0x16B8, "UnitMountAnim_UnitLayout::off_0x16B8_void offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x18F0_uint32_t) == 0x18F0, "UnitMountAnim_UnitLayout::off_0x18F0_uint32_t offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x1970_uint32_t) == 0x1970, "UnitMountAnim_UnitLayout::off_0x1970_uint32_t offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x1998_void) == 0x1998, "UnitMountAnim_UnitLayout::off_0x1998_void offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x19D8_uint32_t) == 0x19D8, "UnitMountAnim_UnitLayout::off_0x19D8_uint32_t offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x19F0_uint32_t) == 0x19F0, "UnitMountAnim_UnitLayout::off_0x19F0_uint32_t offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x1B2C_uint32_t) == 0x1B2C, "UnitMountAnim_UnitLayout::off_0x1B2C_uint32_t offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0x1B78_uint32_t) == 0x1B78, "UnitMountAnim_UnitLayout::off_0x1B78_uint32_t offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0xE860_uint64_t) == 0xE860, "UnitMountAnim_UnitLayout::off_0xE860_uint64_t offset");
static_assert(offsetof(UnitMountAnim_UnitLayout, off_0xE9A0_void) == 0xE9A0, "UnitMountAnim_UnitLayout::off_0xE9A0_void offset");

// Auto-extracted layout for UnitNameplateVis_CvarLayout
#pragma pack(push, 1)
struct UnitNameplateVis_CvarLayout {
    u8 pad_5C[0x5C];
    int32_t off_0x5C_int32_t; // +0x5C
};
#pragma pack(pop)
static_assert(offsetof(UnitNameplateVis_CvarLayout, off_0x5C_int32_t) == 0x5C, "UnitNameplateVis_CvarLayout::off_0x5C_int32_t offset");

// Auto-extracted layout for UnitNameplateVis_DescLayout
#pragma pack(push, 1)
struct UnitNameplateVis_DescLayout {
    u8 pad_38[0x38];
    uint64_t off_0x38_uint64_t; // +0x38
    u8 pad_48[0x8];
    uint64_t off_0x48_uint64_t; // +0x48
    u8 pad_58[0x8];
    uint64_t off_0x58_uint64_t; // +0x58
    u8 pad_C0[0x60];
    int64_t off_0xC0_int64_t; // +0xC0
    u8 pad_164[0x9C];
    uint32_t off_0x164_uint32_t; // +0x164
    uint32_t off_0x168_uint32_t; // +0x168
    uint32_t off_0x16C_uint32_t; // +0x16C
};
#pragma pack(pop)
static_assert(offsetof(UnitNameplateVis_DescLayout, off_0x38_uint64_t) == 0x38, "UnitNameplateVis_DescLayout::off_0x38_uint64_t offset");
static_assert(offsetof(UnitNameplateVis_DescLayout, off_0x48_uint64_t) == 0x48, "UnitNameplateVis_DescLayout::off_0x48_uint64_t offset");
static_assert(offsetof(UnitNameplateVis_DescLayout, off_0x58_uint64_t) == 0x58, "UnitNameplateVis_DescLayout::off_0x58_uint64_t offset");
static_assert(offsetof(UnitNameplateVis_DescLayout, off_0xC0_int64_t) == 0xC0, "UnitNameplateVis_DescLayout::off_0xC0_int64_t offset");
static_assert(offsetof(UnitNameplateVis_DescLayout, off_0x164_uint32_t) == 0x164, "UnitNameplateVis_DescLayout::off_0x164_uint32_t offset");
static_assert(offsetof(UnitNameplateVis_DescLayout, off_0x168_uint32_t) == 0x168, "UnitNameplateVis_DescLayout::off_0x168_uint32_t offset");
static_assert(offsetof(UnitNameplateVis_DescLayout, off_0x16C_uint32_t) == 0x16C, "UnitNameplateVis_DescLayout::off_0x16C_uint32_t offset");

// Auto-extracted layout for UnitNameplateVis_UnitguidLayout
#pragma pack(push, 1)
struct UnitNameplateVis_UnitguidLayout {
    u8 pad_14[0x14];
    uint32_t off_0x14_uint32_t; // +0x14
};
#pragma pack(pop)
static_assert(offsetof(UnitNameplateVis_UnitguidLayout, off_0x14_uint32_t) == 0x14, "UnitNameplateVis_UnitguidLayout::off_0x14_uint32_t offset");

// Auto-extracted layout for UnitSoundGroupOps_EntryLayout
#pragma pack(push, 1)
struct UnitSoundGroupOps_EntryLayout {
    u8 pad_14[0x14];
    uint32_t off_0x14_uint32_t; // +0x14
};
#pragma pack(pop)
static_assert(offsetof(UnitSoundGroupOps_EntryLayout, off_0x14_uint32_t) == 0x14, "UnitSoundGroupOps_EntryLayout::off_0x14_uint32_t offset");

// Auto-extracted layout for UnitSoundGroupOps_MgrLayout
#pragma pack(push, 1)
struct UnitSoundGroupOps_MgrLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    uint32_t off_0x10_uint32_t; // +0x10
    uint16_t off_0x14_uint16_t; // +0x14
    u8 pad_30[0x1A];
    uint64_t off_0x30_uint64_t; // +0x30
    void* off_0x38_void; // +0x38
    uint64_t off_0x40_uint64_t; // +0x40
    u8 pad_50[0x8];
    uint64_t off_0x50_uint64_t; // +0x50
    void* off_0x58_void; // +0x58
    uint64_t off_0x60_uint64_t; // +0x60
};
#pragma pack(pop)
static_assert(offsetof(UnitSoundGroupOps_MgrLayout, off_0x8_void) == 0x8, "UnitSoundGroupOps_MgrLayout::off_0x8_void offset");
static_assert(offsetof(UnitSoundGroupOps_MgrLayout, off_0x10_uint32_t) == 0x10, "UnitSoundGroupOps_MgrLayout::off_0x10_uint32_t offset");
static_assert(offsetof(UnitSoundGroupOps_MgrLayout, off_0x14_uint16_t) == 0x14, "UnitSoundGroupOps_MgrLayout::off_0x14_uint16_t offset");
static_assert(offsetof(UnitSoundGroupOps_MgrLayout, off_0x30_uint64_t) == 0x30, "UnitSoundGroupOps_MgrLayout::off_0x30_uint64_t offset");
static_assert(offsetof(UnitSoundGroupOps_MgrLayout, off_0x38_void) == 0x38, "UnitSoundGroupOps_MgrLayout::off_0x38_void offset");
static_assert(offsetof(UnitSoundGroupOps_MgrLayout, off_0x40_uint64_t) == 0x40, "UnitSoundGroupOps_MgrLayout::off_0x40_uint64_t offset");
static_assert(offsetof(UnitSoundGroupOps_MgrLayout, off_0x50_uint64_t) == 0x50, "UnitSoundGroupOps_MgrLayout::off_0x50_uint64_t offset");
static_assert(offsetof(UnitSoundGroupOps_MgrLayout, off_0x58_void) == 0x58, "UnitSoundGroupOps_MgrLayout::off_0x58_void offset");
static_assert(offsetof(UnitSoundGroupOps_MgrLayout, off_0x60_uint64_t) == 0x60, "UnitSoundGroupOps_MgrLayout::off_0x60_uint64_t offset");

// Auto-extracted layout for UnitSpellVisualPlay_ItcurLayout
#pragma pack(push, 1)
struct UnitSpellVisualPlay_ItcurLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UnitSpellVisualPlay_ItcurLayout, off_0x8_void) == 0x8, "UnitSpellVisualPlay_ItcurLayout::off_0x8_void offset");

// Auto-extracted layout for UnitSpellVisualPlay_ObjLayout
#pragma pack(push, 1)
struct UnitSpellVisualPlay_ObjLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_1F8[0x1E8];
    uint32_t off_0x1F8_uint32_t; // +0x1F8
    uint32_t off_0x1FC_uint32_t; // +0x1FC
    float off_0x200_float; // +0x200
};
#pragma pack(pop)
static_assert(offsetof(UnitSpellVisualPlay_ObjLayout, off_0x8_void) == 0x8, "UnitSpellVisualPlay_ObjLayout::off_0x8_void offset");
static_assert(offsetof(UnitSpellVisualPlay_ObjLayout, off_0x1F8_uint32_t) == 0x1F8, "UnitSpellVisualPlay_ObjLayout::off_0x1F8_uint32_t offset");
static_assert(offsetof(UnitSpellVisualPlay_ObjLayout, off_0x1FC_uint32_t) == 0x1FC, "UnitSpellVisualPlay_ObjLayout::off_0x1FC_uint32_t offset");
static_assert(offsetof(UnitSpellVisualPlay_ObjLayout, off_0x200_float) == 0x200, "UnitSpellVisualPlay_ObjLayout::off_0x200_float offset");

// Auto-extracted layout for UnitSpellVisualPlay_RecLayout
#pragma pack(push, 1)
struct UnitSpellVisualPlay_RecLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
};
#pragma pack(pop)
static_assert(offsetof(UnitSpellVisualPlay_RecLayout, off_0x8_void) == 0x8, "UnitSpellVisualPlay_RecLayout::off_0x8_void offset");

// Auto-extracted layout for UnitSpellVisualPlay_VLayout
#pragma pack(push, 1)
struct UnitSpellVisualPlay_VLayout {
    u8 pad_8[0x8];
    void* off_0x8_void; // +0x8
    u8 pad_18[0x8];
    int64_t off_0x18_int64_t; // +0x18
};
#pragma pack(pop)
static_assert(offsetof(UnitSpellVisualPlay_VLayout, off_0x8_void) == 0x8, "UnitSpellVisualPlay_VLayout::off_0x8_void offset");
static_assert(offsetof(UnitSpellVisualPlay_VLayout, off_0x18_int64_t) == 0x18, "UnitSpellVisualPlay_VLayout::off_0x18_int64_t offset");

// Auto-extracted layout for UnitSteeringAvoid_ObsLayout
#pragma pack(push, 1)
struct UnitSteeringAvoid_ObsLayout {
    u8 pad_1C[0x1C];
    int32_t off_0x1C_int32_t; // +0x1C
    int32_t off_0x20_int32_t; // +0x20
    int32_t off_0x24_int32_t; // +0x24
};
#pragma pack(pop)
static_assert(offsetof(UnitSteeringAvoid_ObsLayout, off_0x1C_int32_t) == 0x1C, "UnitSteeringAvoid_ObsLayout::off_0x1C_int32_t offset");
static_assert(offsetof(UnitSteeringAvoid_ObsLayout, off_0x20_int32_t) == 0x20, "UnitSteeringAvoid_ObsLayout::off_0x20_int32_t offset");
static_assert(offsetof(UnitSteeringAvoid_ObsLayout, off_0x24_int32_t) == 0x24, "UnitSteeringAvoid_ObsLayout::off_0x24_int32_t offset");

// Auto-extracted layout for UnitSteeringAvoid_OtherLayout
#pragma pack(push, 1)
struct UnitSteeringAvoid_OtherLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
    u8 pad_1A80[0x1A68];
    void* off_0x1A80_void; // +0x1A80
};
#pragma pack(pop)
static_assert(offsetof(UnitSteeringAvoid_OtherLayout, off_0x10_void) == 0x10, "UnitSteeringAvoid_OtherLayout::off_0x10_void offset");
static_assert(offsetof(UnitSteeringAvoid_OtherLayout, off_0x1A80_void) == 0x1A80, "UnitSteeringAvoid_OtherLayout::off_0x1A80_void offset");

// Auto-extracted layout for UnitSteeringAvoid_TargetLayout
#pragma pack(push, 1)
struct UnitSteeringAvoid_TargetLayout {
    u8 pad_8[0x8];
    uint64_t off_0x8_uint64_t; // +0x8
    uint64_t off_0x10_uint64_t; // +0x10
    u8 pad_1C[0x4];
    int32_t off_0x1C_int32_t; // +0x1C
};
#pragma pack(pop)
static_assert(offsetof(UnitSteeringAvoid_TargetLayout, off_0x8_uint64_t) == 0x8, "UnitSteeringAvoid_TargetLayout::off_0x8_uint64_t offset");
static_assert(offsetof(UnitSteeringAvoid_TargetLayout, off_0x10_uint64_t) == 0x10, "UnitSteeringAvoid_TargetLayout::off_0x10_uint64_t offset");
static_assert(offsetof(UnitSteeringAvoid_TargetLayout, off_0x1C_int32_t) == 0x1C, "UnitSteeringAvoid_TargetLayout::off_0x1C_int32_t offset");

// Auto-extracted layout for UnitSteeringAvoid_UnitLayout
#pragma pack(push, 1)
struct UnitSteeringAvoid_UnitLayout {
    u8 pad_10[0x10];
    void* off_0x10_void; // +0x10
};
#pragma pack(pop)
static_assert(offsetof(UnitSteeringAvoid_UnitLayout, off_0x10_void) == 0x10, "UnitSteeringAvoid_UnitLayout::off_0x10_void offset");

// Auto-extracted layout for UnitVehicleSeats_FielddescLayout
#pragma pack(push, 1)
struct UnitVehicleSeats_FielddescLayout {
    u8 pad_40[0x40];
    int32_t off_0x40_int32_t; // +0x40
};
#pragma pack(pop)
static_assert(offsetof(UnitVehicleSeats_FielddescLayout, off_0x40_int32_t) == 0x40, "UnitVehicleSeats_FielddescLayout::off_0x40_int32_t offset");

// Auto-extracted layout for UnitVehicleSeats_InfoLayout
#pragma pack(push, 1)
struct UnitVehicleSeats_InfoLayout {
    u8 pad_188[0x188];
    uint32_t off_0x188_uint32_t; // +0x188
    uint32_t off_0x18C_uint32_t; // +0x18C
    uint32_t off_0x190_uint32_t; // +0x190
};
#pragma pack(pop)
static_assert(offsetof(UnitVehicleSeats_InfoLayout, off_0x188_uint32_t) == 0x188, "UnitVehicleSeats_InfoLayout::off_0x188_uint32_t offset");
static_assert(offsetof(UnitVehicleSeats_InfoLayout, off_0x18C_uint32_t) == 0x18C, "UnitVehicleSeats_InfoLayout::off_0x18C_uint32_t offset");
static_assert(offsetof(UnitVehicleSeats_InfoLayout, off_0x190_uint32_t) == 0x190, "UnitVehicleSeats_InfoLayout::off_0x190_uint32_t offset");

// Auto-extracted layout for UnitVehicleSeats_MetaLayout
#pragma pack(push, 1)
struct UnitVehicleSeats_MetaLayout {
    u8 pad_140[0x140];
    void* off_0x140_void; // +0x140
};
#pragma pack(pop)
static_assert(offsetof(UnitVehicleSeats_MetaLayout, off_0x140_void) == 0x140, "UnitVehicleSeats_MetaLayout::off_0x140_void offset");

// Auto-extracted layout for UnitVehicleSeats_OwnerLayout
#pragma pack(push, 1)
struct UnitVehicleSeats_OwnerLayout {
    u8 pad_1AA4[0x1AA4];
    float off_0x1AA4_float; // +0x1AA4
    u8 pad_E818[0xCD70];
    void* off_0xE818_void; // +0xE818
};
#pragma pack(pop)
static_assert(offsetof(UnitVehicleSeats_OwnerLayout, off_0x1AA4_float) == 0x1AA4, "UnitVehicleSeats_OwnerLayout::off_0x1AA4_float offset");
static_assert(offsetof(UnitVehicleSeats_OwnerLayout, off_0xE818_void) == 0xE818, "UnitVehicleSeats_OwnerLayout::off_0xE818_void offset");

// Auto-extracted layout for UnitVehicleSeats_PvLayout
#pragma pack(push, 1)
struct UnitVehicleSeats_PvLayout {
    u8 pad_94[0x94];
    float off_0x94_float; // +0x94
};
#pragma pack(pop)
static_assert(offsetof(UnitVehicleSeats_PvLayout, off_0x94_float) == 0x94, "UnitVehicleSeats_PvLayout::off_0x94_float offset");

// Auto-extracted layout for UnitVehicleSeats_SecLayout
#pragma pack(push, 1)
struct UnitVehicleSeats_SecLayout {
    u8 pad_80[0x80];
    void* off_0x80_void; // +0x80
};
#pragma pack(pop)
static_assert(offsetof(UnitVehicleSeats_SecLayout, off_0x80_void) == 0x80, "UnitVehicleSeats_SecLayout::off_0x80_void offset");

// Auto-extracted layout for UnitVehicleSeats_TableLayout
#pragma pack(push, 1)
struct UnitVehicleSeats_TableLayout {
    u8 pad_8[0x8];
    uintptr_t off_0x8_uintptr_t; // +0x8
    u8 pad_30[0x20];
    uint32_t off_0x30_uint32_t; // +0x30
    u8 pad_40[0xC];
    uint32_t off_0x40_uint32_t; // +0x40
};
#pragma pack(pop)
static_assert(offsetof(UnitVehicleSeats_TableLayout, off_0x8_uintptr_t) == 0x8, "UnitVehicleSeats_TableLayout::off_0x8_uintptr_t offset");
static_assert(offsetof(UnitVehicleSeats_TableLayout, off_0x30_uint32_t) == 0x30, "UnitVehicleSeats_TableLayout::off_0x30_uint32_t offset");
static_assert(offsetof(UnitVehicleSeats_TableLayout, off_0x40_uint32_t) == 0x40, "UnitVehicleSeats_TableLayout::off_0x40_uint32_t offset");

// Auto-extracted layout for UnitVehicleSeats_VehicleLayout
#pragma pack(push, 1)
struct UnitVehicleSeats_VehicleLayout {
    u8 pad_8[0x8];
    uint32_t off_0x8_uint32_t; // +0x8
    u8 pad_94[0x88];
    float off_0x94_float; // +0x94
    u8 pad_2D0[0x238];
    uint32_t off_0x2D0_uint32_t; // +0x2D0
    u8 pad_2D8[0x4];
    void* off_0x2D8_void; // +0x2D8
    u8 pad_2F0[0x10];
    uint32_t off_0x2F0_uint32_t; // +0x2F0
    u8 pad_300[0xC];
    int32_t off_0x300_int32_t; // +0x300
    u8 pad_310[0xC];
    uint64_t off_0x310_uint64_t; // +0x310
};
#pragma pack(pop)
static_assert(offsetof(UnitVehicleSeats_VehicleLayout, off_0x8_uint32_t) == 0x8, "UnitVehicleSeats_VehicleLayout::off_0x8_uint32_t offset");
static_assert(offsetof(UnitVehicleSeats_VehicleLayout, off_0x94_float) == 0x94, "UnitVehicleSeats_VehicleLayout::off_0x94_float offset");
static_assert(offsetof(UnitVehicleSeats_VehicleLayout, off_0x2D0_uint32_t) == 0x2D0, "UnitVehicleSeats_VehicleLayout::off_0x2D0_uint32_t offset");
static_assert(offsetof(UnitVehicleSeats_VehicleLayout, off_0x2D8_void) == 0x2D8, "UnitVehicleSeats_VehicleLayout::off_0x2D8_void offset");
static_assert(offsetof(UnitVehicleSeats_VehicleLayout, off_0x2F0_uint32_t) == 0x2F0, "UnitVehicleSeats_VehicleLayout::off_0x2F0_uint32_t offset");
static_assert(offsetof(UnitVehicleSeats_VehicleLayout, off_0x300_int32_t) == 0x300, "UnitVehicleSeats_VehicleLayout::off_0x300_int32_t offset");
static_assert(offsetof(UnitVehicleSeats_VehicleLayout, off_0x310_uint64_t) == 0x310, "UnitVehicleSeats_VehicleLayout::off_0x310_uint64_t offset");

// Auto-extracted layout for UnitWeaponSheath_VisualLayout
#pragma pack(push, 1)
struct UnitWeaponSheath_VisualLayout {
    u8 pad_1B8[0x1B8];
    void* off_0x1B8_void; // +0x1B8
    u8 pad_1D0[0x10];
    uint32_t off_0x1D0_uint32_t; // +0x1D0
    u8 pad_1E0[0xC];
    uint64_t off_0x1E0_uint64_t; // +0x1E0
    u8 pad_200[0x18];
    void* off_0x200_void; // +0x200
    u8 pad_238[0x30];
    uint32_t off_0x238_uint32_t; // +0x238
    uint32_t off_0x23C_uint32_t; // +0x23C
};
#pragma pack(pop)
static_assert(offsetof(UnitWeaponSheath_VisualLayout, off_0x1B8_void) == 0x1B8, "UnitWeaponSheath_VisualLayout::off_0x1B8_void offset");
static_assert(offsetof(UnitWeaponSheath_VisualLayout, off_0x1D0_uint32_t) == 0x1D0, "UnitWeaponSheath_VisualLayout::off_0x1D0_uint32_t offset");
static_assert(offsetof(UnitWeaponSheath_VisualLayout, off_0x1E0_uint64_t) == 0x1E0, "UnitWeaponSheath_VisualLayout::off_0x1E0_uint64_t offset");
static_assert(offsetof(UnitWeaponSheath_VisualLayout, off_0x200_void) == 0x200, "UnitWeaponSheath_VisualLayout::off_0x200_void offset");
static_assert(offsetof(UnitWeaponSheath_VisualLayout, off_0x238_uint32_t) == 0x238, "UnitWeaponSheath_VisualLayout::off_0x238_uint32_t offset");
static_assert(offsetof(UnitWeaponSheath_VisualLayout, off_0x23C_uint32_t) == 0x23C, "UnitWeaponSheath_VisualLayout::off_0x23C_uint32_t offset");

} // namespace wow
