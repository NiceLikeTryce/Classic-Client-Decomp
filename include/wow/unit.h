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

} // namespace wow
