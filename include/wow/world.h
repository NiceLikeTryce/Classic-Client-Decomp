#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr f32 kMapHalfSize = 17066.666f;
static constexpr f32 kAdtTileSize = 533.3333f;
static constexpr f32 kRunSpeedYdsPerSec = 7.0f;
static constexpr f32 kBackpedalSpeedYdsPerSec = 4.5f;
static constexpr f32 kWalkSpeedYdsPerSec = 2.5f;
static constexpr f32 kSwimSpeedYdsPerSec = 4.7222f;
static constexpr u32 kClientLoadMapLogBufferBytes = 0x800; // Verified at 0x7FF74403C663
static constexpr u32 kMapPosFloorOverrideOffset = 16; // Verified at 0x7FF744CEA580
static constexpr u32 kAnimTrackVec3KeyBytes = 0xC; // Verified at 0x7FF74539F680
static constexpr u32 kAnimTrackModeCount = 4; // Verified at 0x7FF74539F680 (modes 0 to 3)
static constexpr u32 kMatrix4FloatCount = 16; // Verified at 0x7FF7453A39B0 (4x4 matrix inverse)
static constexpr u32 kMatrix4Bytes = 64; // Verified at 0x7FF7453A39B0
static constexpr u32 kM2AttachmentEntryBytes = 0x24; // Verified at 0x7FF744F4C770
static constexpr u32 kM2CmdSetHighlight = 0x1A; // Verified at 0x7FF744F5C430
static constexpr u32 kMapChunkBufEntryBytes = 0x30; // Verified at 0x7FF745894030
static constexpr u32 kMapMemMaxPoolBlockBytes = 0x40000; // Verified at 0x7FF745918040

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

Vec3 adt_to_world_pos(f32 adt_x, f32 adt_y, f32 adt_z);

// Core world/object runtime classes mapped from WowClassic.exe v1.14.2
// (extracted/module_map.json, zero pseudocode middle step).
// Verified typed field offsets from RIP-relative source-file references.

// Classic/Source/Object/ObjectClient/GameObject_C.cpp (83 linked funcs).
struct CGGameObject_C {
    u8 pad0[0x10];                    // +0x00..+0x0F
    void* object_storage;             // +0x10 (9 refs)
    u8 pad18[0x48];                   // +0x18..+0x5F
    void* display_info;               // +0x60
    u32 gameobject_flags;             // +0x68
    u32 pad6c;                        // +0x6C
    u32 state_index;                  // +0x70
    u32 pad74;                        // +0x74
    void* model_ptr;                  // +0x78
    u32 anim_state;                   // +0x80
    u32 pad84;                        // +0x84
    u32 type_id;                      // +0x88
    u32 pad8c;                        // +0x8C
    u32 spell_visual_id;              // +0x90
    u32 pad94;                        // +0x94
    void* dynamic_flags;              // +0x98
    u32 art_kit;                      // +0xA0
    u32 pada4;                        // +0xA4
    u32 transport_state;              // +0xA8
    u32 padac;                        // +0xAC
    void* custom_display;             // +0xB0

    void initialize() noexcept;
    void update(f32 dt) noexcept;
    void on_interact() noexcept;
    void update_animation() noexcept;
    void destroy() noexcept;
};
static_assert(offsetof(CGGameObject_C, object_storage) == 0x10, "CGGameObject_C::object_storage must be at +0x10");
static_assert(offsetof(CGGameObject_C, custom_display) == 0xB0, "CGGameObject_C::custom_display must be at +0xB0");

// WoW/Source/WorldFrame/WorldFrame.cpp (24 linked funcs).
struct CGWorldFrame {
    u8 pad0[0x10];                    // +0x000..+0x00F
    void* active_camera;              // +0x010 (5 refs)
    u8 pad18[0x08];                   // +0x018..+0x01F
    u8 render_flags;                  // +0x020 (8 refs)
    u8 pad21[0x03];                   // +0x021..+0x023
    u32 viewport_w;                   // +0x024 (4 refs)
    u32 viewport_h;                   // +0x028 (4 refs)
    u8 pad2c[0x94];                   // +0x02C..+0x0BF
    void* scene_ptr;                  // +0x0C0
    u8 padc8[0xC0];                   // +0x0C8..+0x187
    void* terrain_ptr;                // +0x188 (3 refs)
    u8 pad190[0x30];                  // +0x190..+0x1BF
    void* sky_ptr;                    // +0x1C0
    u8 pad1c8[0x38];                  // +0x1C8..+0x1FF
    void* weather_ptr;                // +0x200
    u8 pad208[0x140];                 // +0x208..+0x347
    void* entity_picker;              // +0x348 (2 refs)

    void render() noexcept;
    void update(f32 dt) noexcept;
    void set_viewport(u32 width, u32 height) noexcept;
};
static_assert(offsetof(CGWorldFrame, render_flags) == 0x20, "CGWorldFrame::render_flags must be at +0x20");
static_assert(offsetof(CGWorldFrame, terrain_ptr) == 0x188, "CGWorldFrame::terrain_ptr must be at +0x188");
static_assert(offsetof(CGWorldFrame, entity_picker) == 0x348, "CGWorldFrame::entity_picker must be at +0x348");

// Classic/Source/Object/ObjectClient/VehiclePassenger_C.cpp (23 linked funcs).
struct CVehiclePassenger_C {
    u8 pad0[0x0C];                    // +0x00..+0x0B
    u32 seat_id;                      // +0x0C
    void* vehicle_ptr;                // +0x10 (6 refs)
    u32 seat_flags;                   // +0x18 (5 refs)
    u32 pad1c;                        // +0x1C
    u8 seat_guid[16];                 // +0x20..+0x2F
    u8 attach_offset[16];             // +0x30..+0x3F

    void attach_to_seat(void* vehicle, u32 seat) noexcept;
    void detach() noexcept;
    void update_transform() noexcept;
};
static_assert(offsetof(CVehiclePassenger_C, vehicle_ptr) == 0x10, "CVehiclePassenger_C::vehicle_ptr must be at +0x10");
static_assert(offsetof(CVehiclePassenger_C, seat_guid) == 0x20, "CVehiclePassenger_C::seat_guid must be at +0x20");

// Classic/Source/Object/ObjectClient/Vehicle_C.cpp (17 linked funcs).
struct CVehicle_C {
    u8 pad0[0x0C];                    // +0x00..+0x0B
    u32 vehicle_id;                   // +0x0C
    u32 seat_count;                   // +0x10 (4 refs)
    u32 pad14;                        // +0x14
    u32 state_flags;                  // +0x18
    u32 pad1c;                        // +0x1C
    u32 aim_mode;                     // +0x20 (5 refs)
    u8 pad24[0x0C];                   // +0x24..+0x2F
    u8 owner_guid[16];                // +0x30..+0x3F

    void update_seats(f32 dt) noexcept;
    void eject_passenger(u32 seat) noexcept;
};
static_assert(offsetof(CVehicle_C, seat_count) == 0x10, "CVehicle_C::seat_count must be at +0x10");
static_assert(offsetof(CVehicle_C, owner_guid) == 0x30, "CVehicle_C::owner_guid must be at +0x30");

// Classic/Source/Object/ObjectClient/Missile_C.cpp (17 linked funcs).
struct CMissile_C {
    u8 pad0[0x18];                    // +0x000..+0x017
    void* visual_handle;              // +0x018
    u8 pad20[0x20];                   // +0x020..+0x03F
    void* caster_ref;                 // +0x040
    u8 pad48[0x08];                   // +0x048..+0x04F
    u32 spell_id;                     // +0x050
    u8 pad54[0x24];                   // +0x054..+0x077
    u32 travel_time_ms;               // +0x078
    u8 pad7c[0x10];                   // +0x07C..+0x08B
    Vec3 position;                    // +0x08C..+0x097
    u8 pad98[0x0C];                   // +0x098..+0x0A3
    Vec3 target_position;             // +0x0A4..+0x0AF
    u8 padb0[0x30];                   // +0x0B0..+0x0DF
    u32 missile_flags;                // +0x0E0 (5 refs)
    u8 pade4[0xFC];                   // +0x0E4..+0x1DF
    u32 impact_state;                 // +0x1E0

    void update(f32 dt) noexcept;
    void trigger_impact() noexcept;
};
static_assert(offsetof(CMissile_C, position) == 0x8C, "CMissile_C::position must be at +0x8C");
static_assert(offsetof(CMissile_C, missile_flags) == 0xE0, "CMissile_C::missile_flags must be at +0xE0");
static_assert(offsetof(CMissile_C, impact_state) == 0x1E0, "CMissile_C::impact_state must be at +0x1E0");

// WoW/Source/WorldClient2/MapMem.cpp (13 linked funcs).
struct CMapMem {
    u8 pad0[0x18];                    // +0x00..+0x17
    void* pool_root;                  // +0x18
    void* active_blocks;              // +0x20 (6 refs)
    u32 block_count;                  // +0x28 (13 refs)
    u32 pad2c;                        // +0x2C
    void* free_list;                  // +0x30 (12 refs)

    void* alloc_block(u32 size) noexcept;
    void free_block(void* ptr) noexcept;
    void reset() noexcept;
};
static_assert(offsetof(CMapMem, block_count) == 0x28, "CMapMem::block_count must be at +0x28");
static_assert(offsetof(CMapMem, free_list) == 0x30, "CMapMem::free_list must be at +0x30");

// Build-Packages/bnl_scene/3.2.1/source/client/SceneWindowOutImpl.cpp (10 linked funcs).
struct SceneWindowOutImpl {
    u8 pad0[0x56];                    // +0x00..+0x55
    u8 window_ready;                  // +0x56
    u8 pad57[0x81];                   // +0x57..+0xD7
    void* frame_writer;               // +0xD8

    void present() noexcept;
    void close() noexcept;
};

// Classic/Source/Object/ObjectClient/VoidStorage_C.cpp (vtable 0x1427d1568, 4 slots).
struct CVoidStorage_C {
    static constexpr u64 kVtableVa = 0x1427d1568ULL;
    virtual ~CVoidStorage_C() = default;
    virtual i32 open_storage() noexcept;
    virtual void close_storage() noexcept;
    virtual void refresh() noexcept;
};

} // namespace wow
