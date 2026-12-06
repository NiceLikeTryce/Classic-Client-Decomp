#pragma once

#include "wow/types.h"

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

} // namespace wow
