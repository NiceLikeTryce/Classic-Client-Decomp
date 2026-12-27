#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

// Core 128-bit entity/object identifier (WowGuid).
struct PositionerGuid {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(PositionerGuid) == 0x10, "PositionerGuid must be 16 bytes");

struct PositionerVec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct PositionerMat4 {
    f32 m[16];
};
static_assert(sizeof(PositionerMat4) == 0x40, "PositionerMat4 must be 64 bytes");

// WoW/Source/GameplaySystems/Positioner.cpp (Tier 1 core #1).
// Verified field offsets from 0x1409D15F0, 0x1409D16E0, 0x1409D1A10, 0x1409D2630.
struct PositionerTransportState {
    u8 pad0[0x90];                    // +0x00..+0x8F
    PositionerGuid transport_guid;    // +0x90 (verified at 0x1409D1A1F)
    u8 padA0[0x08];                   // +0xA0..+0xA7
    u8 transport_flag;                // +0xA8 (verified at 0x1409D1A35)
};
static_assert(offsetof(PositionerTransportState, transport_guid) == 0x90, "transport_guid must be at +0x90");
static_assert(offsetof(PositionerTransportState, transport_flag) == 0xA8, "transport_flag must be at +0xA8");

struct Positioner {
    u32 pad0;                         // +0x00
    u32 dirty_flags;                  // +0x04 (verified at 0x1409D1A63 / 0x1409D269E)
    u32 flags;                        // +0x08 (verified at 0x1409D167A / 0x1409D2641)
    u8 pad0C[0x44];                   // +0x0C..+0x4F
    PositionerTransportState* transport; // +0x50 (verified at 0x1409D1A10)
    PositionerMat4 matrix;            // +0x58 (verified at 0x1409D15F3)
    u8 pad98[0x20];                   // +0x98..+0xB7
    u32 time_base_a;                  // +0xB8 (verified at 0x1409D2635)
    u32 time_base_b;                  // +0xBC (verified at 0x1409D264F)

    void set_matrix_1409D15F0(const PositionerMat4& mat) noexcept;
    void set_matrix_pos_1409D16D0(const PositionerVec3& pos) noexcept;
    void set_transport_1409D1A10(const PositionerGuid& guid, u8 flag) noexcept;
    void set_time_base_1409D2630(const u32& val) noexcept;
};
static_assert(offsetof(Positioner, dirty_flags) == 0x04, "Positioner::dirty_flags must be at +0x04");
static_assert(offsetof(Positioner, flags) == 0x08, "Positioner::flags must be at +0x08");
static_assert(offsetof(Positioner, transport) == 0x50, "Positioner::transport must be at +0x50");
static_assert(offsetof(Positioner, matrix) == 0x58, "Positioner::matrix must be at +0x58");
static_assert(offsetof(Positioner, time_base_a) == 0xB8, "Positioner::time_base_a must be at +0xB8");
static_assert(offsetof(Positioner, time_base_b) == 0xBC, "Positioner::time_base_b must be at +0xBC");

} // namespace wow
