#include "wow/unit.h"

namespace {

struct SpawnTemplate {
    uint8_t pad00[0x60];
    uint32_t modelId;
    uint32_t pad64;
    uint32_t animFlags;
};

struct SpawnSource {
    uint8_t pad00[0x3A8];
    uint8_t pos[0x0C];
    float facing;
};

struct SpawnUnit {
    uint8_t pad00[0x180];
    SpawnTemplate* tmpl;
    uint8_t pad188[0x08];
    uint8_t position[0x10];
    uint8_t pad1A0[0x08];
    uint64_t ownerGuidHi;
    uint8_t pad1B0[0x10];
    float facing;
    uint8_t pad1C4[0x688];
    uint32_t modelId;
};

} // namespace

// 0x1412A2F50
extern "C" void sub_1412A2F50(void* unit, uint32_t a, uint32_t b);
// 0x14118E6D0
extern "C" void sub_14118E6D0(void* dstPos, const void* srcPos);
// 0x141598B50
extern "C" float sub_141598B50(float angle);
// 0x1412A51B0
extern "C" void sub_1412A51B0(void* unit, void* tmpl, void* src, uint32_t flag);
// 0x1413233E0
extern "C" void sub_1413233E0(void* unit);
// 0x141323AE0
extern "C" void sub_141323AE0(void* unit);
// 0x141323E20
extern "C" void sub_141323E20(void* unit);

// 0x141324c80 (206B) - unit_init_spawn_state
extern "C" void sub_141324C80(void* rawUnit, void* tmpl, void* rawSrc, uint8_t flag) {
    auto* unit = static_cast<SpawnUnit*>(rawUnit);
    auto* src = static_cast<SpawnSource*>(rawSrc);
    sub_1412A2F50(unit, 0u, 0u);
    sub_14118E6D0(unit->position, src->pos);
    if ((unit->ownerGuidHi >> 58) == 0) {
        float facing = src->facing;
        if (facing < 0.0f || facing > 6.2831855f) {
            facing = sub_141598B50(facing);
        }
        unit->facing = facing;
    }
    sub_1412A51B0(unit, tmpl, src, static_cast<uint32_t>(flag));
    unit->modelId = unit->tmpl->modelId;
    sub_1413233E0(unit);
    if (unit->tmpl->animFlags != 0) {
        sub_141323AE0(unit);
    }
    sub_141323E20(unit);
}
