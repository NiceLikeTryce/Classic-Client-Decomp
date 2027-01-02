#include "wow/unit.h"

#include <cmath>

struct UnitSteeringData {
    float radius;
    uint8_t bytes[0x2C];
};

struct UnitBoundsInfo {
    uint8_t pad00[0x0C];
    float extentX;
    float extentY;
};

struct SteeringUnit {
    uint8_t pad00[0x163C];
    uint32_t steeringFlags;     // 0x163C
    uint8_t pad1640[0x230];
    UnitBoundsInfo* boundsInfo; // 0x1870
    uint8_t pad1878[0x208];
    UnitSteeringData* steering; // 0x1A80
};

extern uint8_t g_steeringPool_142F9D1C0[]; // 0x142F9D1C0

// 0x142362A20
extern "C" void* sub_142362A20(void* a, uint32_t b, const char* c, int32_t d, uint32_t e);
// 0x142362B20
extern "C" void sub_142362B20(void* pool, void* ptr, uint32_t line, uint32_t flags);

// 0x141399ff0 (230B) - unit_toggle_steering_data
extern "C" void sub_141399FF0(SteeringUnit* unit, bool enable) {
    if (!enable) {
        unit->steeringFlags &= ~(1u << 23);
        if (unit->steering != nullptr) {
            sub_142362B20(g_steeringPool_142F9D1C0, unit->steering, 0, 0);
            unit->steering = nullptr;
        }
        return;
    }

    unit->steeringFlags |= (1u << 23);
    if (unit->steering == nullptr) {
        auto* data = static_cast<UnitSteeringData*>(
            sub_142362A20(g_steeringPool_142F9D1C0, 0, ".?AUUnitSteeringData@@", -2, 1));
        *data = {};
        unit->steering = data;
    }

    if (unit->boundsInfo != nullptr) {
        float ex = unit->boundsInfo->extentX;
        float ey = unit->boundsInfo->extentY;
        unit->steering->radius = std::sqrt(ex * ex + ey * ey) + 0.5f;
    } else {
        unit->steering->radius = 1.0f;
    }
}
