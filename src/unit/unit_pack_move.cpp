#include "wow/unit.h"
#include <cstdint>
#include <cstddef>
#include <cmath>

extern "C" {
extern float sub_141191BC0(void*, int); // 0x141191BC0
extern bool sub_141192F00(void*, uint32_t); // 0x141192F00
extern float sub_141400190(void*); // 0x141400190
}

namespace wow {

struct MoveInfo_w292 {
    uint8_t  pad00[0x58];
    uint32_t flags58;    // +0x58
    uint32_t flags5C;    // +0x5C
    uint8_t  pad60[0x1C];
    float    velX;       // +0x7C
    float    velY;       // +0x80
    float    velZ;       // +0x84
    uint8_t  pad88[0x1C];
    float    velScale;   // +0xA4
    uint8_t  padA8[0x1C];
    uint32_t valC4;      // +0xC4
    uint8_t  padC8[0x10];
    uint64_t transport;  // +0xD8
};
static_assert(offsetof(MoveInfo_w292, flags58) == 0x58, "flags58");
static_assert(offsetof(MoveInfo_w292, velX) == 0x7C, "velX");
static_assert(offsetof(MoveInfo_w292, velScale) == 0xA4, "velScale");
static_assert(offsetof(MoveInfo_w292, transport) == 0xD8, "transport");

struct UnitMoveHost_w292 {
    uint8_t        pad0000[0x198];
    MoveInfo_w292* moveInfo;     // +0x198
    uint8_t        pad01A0[0x1440];
    uint8_t        animSub15E0;  // +0x15E0
    uint8_t        pad15E1[0xA7];
    float          radius1688;   // +0x1688
    uint8_t        pad168C[0x64];
    uint32_t       id16F0;       // +0x16F0
};
static_assert(offsetof(UnitMoveHost_w292, moveInfo) == 0x198, "moveInfo");
static_assert(offsetof(UnitMoveHost_w292, radius1688) == 0x1688, "radius1688");
static_assert(offsetof(UnitMoveHost_w292, id16F0) == 0x16F0, "id16F0");

struct PackedMove_w292 {
    uint32_t id;      // +0x00
    float    speed;   // +0x04
    uint32_t val08;   // +0x08
    float    val0C;   // +0x0C
    uint8_t  bits10;  // +0x10
    uint8_t  bits11;  // +0x11
};
static_assert(offsetof(PackedMove_w292, bits11) == 0x11, "bits11");

// 0x1412CC8F0 (558B) - Unit_PackMovementState
void Unit_PackMovementState_w292(UnitMoveHost_w292* self, PackedMove_w292* out) {
    using GetDistFn  = float(__fastcall*)(void*, int);
    using HasFlagFn  = bool(__fastcall*)(MoveInfo_w292*, uint32_t);
    using GetExtraFn = float(__fastcall*)(UnitMoveHost_w292*);

    out->id = self->id16F0;
    MoveInfo_w292* mi = self->moveInfo;

    uint8_t b10 = out->bits10;
    b10 = static_cast<uint8_t>((b10 & ~0x01u) | (mi->flags58 & 1u));
    b10 = static_cast<uint8_t>((b10 & ~0x02u) | ((mi->flags58 >> 1) << 1 & 2u));
    b10 = static_cast<uint8_t>((b10 & ~0x04u) | (mi->flags58 & 4u));
    b10 = static_cast<uint8_t>((b10 & ~0x08u) | (mi->flags58 & 8u));

    float dist = reinterpret_cast<GetDistFn>(&sub_141191BC0)(&self->animSub15E0, 0);
    if (dist <= self->radius1688 * 2.0f) {
        b10 |= 0x10u;
    } else {
        b10 &= ~0x10u;
    }

    b10 = static_cast<uint8_t>((b10 & ~0x20u) | (((mi->flags5C >> 9) & 1u) << 5));
    b10 = static_cast<uint8_t>((b10 & ~0x40u) | ((mi->flags58 & 0x0Cu) ? 0x40u : 0u));

    float s = mi->velScale;
    float vx = s * mi->velX;
    float vy = s * mi->velY;
    float vz = s * mi->velZ;
    out->speed = std::sqrt(vx * vx + vy * vy + vz * vz);
    out->val08 = mi->valC4;

    b10 = static_cast<uint8_t>((b10 & ~0x80u) | (((mi->flags58 >> 4) & 1u) << 7));
    out->bits10 = b10;

    uint8_t b11 = out->bits11;
    b11 = static_cast<uint8_t>((b11 & ~0x01u) | ((mi->flags58 >> 5) & 1u));

    const auto hasFlag = reinterpret_cast<HasFlagFn>(&sub_141192F00);
    if (mi->transport != 0 && !hasFlag(mi, 0x80u) && hasFlag(mi, 0x200u)) {
        b11 = static_cast<uint8_t>((b11 & ~0x02u) | 2u);
    } else {
        b11 &= ~0x02u;
    }

    b11 = static_cast<uint8_t>((b11 & ~0x04u) | ((mi->flags58 & 0x01100000u) ? 0x04u : 0u));
    out->bits11 = b11;

    out->val0C = reinterpret_cast<GetExtraFn>(&sub_141400190)(self);
    b11 = out->bits11;
    b11 = static_cast<uint8_t>((b11 & ~0x10u) | (((mi->flags58 >> 23) & 1u) << 4));
    b11 = static_cast<uint8_t>((b11 & ~0x28u) | ((((mi->flags58 >> 20) & 1u) | 4u) << 3));
    out->bits11 = b11;
}

} // namespace wow
