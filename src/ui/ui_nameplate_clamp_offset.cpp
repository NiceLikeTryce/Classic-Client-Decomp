#include "wow/ui.h"
#include <cmath>
#include <cstdint>

extern "C" {
int8_t sub_1413E9D90();
void* sub_141484700(const void* guid, int32_t flags, const char* file, int32_t line);
int32_t sub_141296CF0(void* unitObj);
bool sub_1408C92B0(void* frameBounds, float* outRect);
const uint64_t* sub_1409C5650(void* playerMgr);
uint32_t sub_1413E88D0(void* unitObj);
void sub_141627490(uint32_t kind, float* outA, float* outB);
void sub_141627170(float* outTop, float* outBottom, uint32_t zero, uint8_t flagA, uint8_t isSelf);
}

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct NamePlateFrame {
    uint8_t pad00[0x300];
    uint8_t unitGuid[0x10];
    uint8_t pad310[0x24];
    float verticalOffset;
};

struct UnitMoverVtable {
    uint8_t pad00[0xE8];
    uint8_t (*isSelfFlag)(void* self);
};

struct UnitMoverObj {
    UnitMoverVtable* vtable;
};

struct UnitObj {
    uint8_t pad00[0x08];
    uint64_t guidLow;
    uint64_t guidHigh;
    uint8_t pad18[0x1E8];
    UnitMoverObj* mover;
};

struct WorldFrameHolder {
    uint8_t pad00[0x28];
    uint8_t frameBounds[1];
};

constexpr const char* kNamePlateFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\NamePlateFrame.cpp";

} // namespace

extern void* g_worldFrameHolder; // 0x1432539F8
extern uint8_t g_playerManager[];            // 0x142D24720

// 0x14189efe0 (492B) - nameplate_clamp_vertical_offset
Vec3f* nameplate_clamp_vertical_offset(NamePlateFrame* frame, Vec3f* outPos, const Vec3f* inPos) {
    const float offset = frame->verticalOffset;
    if (std::fabs(offset) < 2.384186e-07f) {
        *outPos = *inPos;
        return outPos;
    }

    const int32_t flags = static_cast<int32_t>(sub_1413E9D90());
    UnitObj* unit = static_cast<UnitObj*>(sub_141484700(frame->unitGuid, flags, kNamePlateFile, 0x12F));
    if (sub_141296CF0(unit) != 0 || g_worldFrameHolder == nullptr) {
        *outPos = *inPos;
        return outPos;
    }

    float rect[4] = {};
    if (!sub_1408C92B0(static_cast<WorldFrameHolder*>(g_worldFrameHolder)->frameBounds, rect)) {
        *outPos = *inPos;
        return outPos;
    }

    const uint64_t* activeGuid = sub_1409C5650(g_playerManager);
    const uint8_t isSelf = (activeGuid[0] == unit->guidLow && activeGuid[1] == unit->guidHigh) ? 1 : 0;

    const uint8_t flagA = unit->mover->vtable->isSelfFlag(unit->mover);
    const uint32_t kind = sub_1413E88D0(unit);
    float dummyA = 0.0f;
    float padHeight = 0.0f;
    sub_141627490(kind, &dummyA, &padHeight);

    const float halfPad = padHeight * 0.5f;
    float topFrac = 0.0f;
    float botFrac = 0.0f;
    sub_141627170(&topFrac, &botFrac, 0, flagA, isSelf);

    const float span = rect[2] - rect[0];
    const float minY = span * botFrac + halfPad;
    const float maxY = span - (span * topFrac) - halfPad;
    const float targetY = inPos->y + offset;

    outPos->x = inPos->x;
    outPos->z = inPos->z;
    if (isSelf != 0) {
        if (targetY < minY) {
            outPos->y = minY;
        } else {
            outPos->y = targetY < maxY ? targetY : maxY;
        }
    } else {
        outPos->y = targetY <= maxY ? targetY : maxY;
    }
    return outPos;
}
