#include "wow/unit.h"

struct Vec3 {
    float x;
    float y;
    float z;
};

struct FacingOffsetData {
    uint32_t modeParam; // 0x00
    uint32_t flagParam; // 0x04
    Vec3 offset;        // 0x08
    uint32_t pad14;
    uint8_t quat[0x10]; // 0x18
};

struct FacingOffsetContainer {
    uint8_t pad00[0x08];
    FacingOffsetData* data;
};

struct ActorWithFacing {
    uint8_t pad00[0x148];
    FacingOffsetContainer* container;
};

extern uint8_t g_facingOffsetPool_142FA5EF8[]; // 0x142FA5EF8

// 0x14140E010
extern "C" void sub_14140E010(ActorWithFacing* actor);
// 0x142362A20
extern "C" void* sub_142362A20(void* a, uint32_t b, const char* c, int32_t d, uint32_t e);

// 0x1414121a0 (245B) - unit_set_actor_facing_offset
extern "C" void sub_1414121A0(ActorWithFacing* actor, const uint8_t* quat,
                              uint32_t flagParam, const Vec3* offset, uint32_t modeParam) {
    sub_14140E010(actor);
    if (actor->container->data == nullptr) {
        auto* data = static_cast<FacingOffsetData*>(
            sub_142362A20(g_facingOffsetPool_142FA5EF8, 0, ".?AVCActorFacingOffset@@", -2, 1));
        data->offset = {0.0f, 0.0f, 0.0f};
        data->modeParam = 0;
        data->flagParam = 0;
        actor->container->data = data;
    }

    FacingOffsetData* data = actor->container->data;
    data->modeParam = modeParam;
    data->flagParam = flagParam;
    data->offset = *offset;

    uint8_t selectedQuat[0x10] = {};
    if (flagParam == 0) {
        for (int i = 0; i < 0x10; ++i) {
            selectedQuat[i] = quat[i];
        }
    }
    for (int i = 0; i < 0x10; ++i) {
        data->quat[i] = selectedQuat[i];
    }
}
