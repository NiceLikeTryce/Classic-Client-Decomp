// 0x1411b5280 (349B) - player_aim_facing_toward  [real=0x1411b5280]
#include "wow/player.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_14118EB00(void* obj);
void sub_141199F80(void* outTransform, const void* obj);
void sub_14119B600(void* obj, uint32_t combinedFlags, uint32_t zeroFlag, const void* transform);
}

namespace {

struct FacingObject {
    uint8_t head[0x20];
    float posX;
    float posY;
    float posZ;
    uint8_t mid[0xd4];
    float rightX;
    float rightY;
    float rightZ;
};

static_assert(offsetof(FacingObject, posX) == 0x20, "posX offset");
static_assert(offsetof(FacingObject, rightX) == 0x100, "rightX offset");

} // namespace

void player_aim_facing_toward(void* objPtr, const float* targetPos, uint32_t flagsA, uint32_t flagsB) {
    auto* obj = static_cast<FacingObject*>(objPtr);
    float dx = targetPos[0] - obj->posX;
    float dy = targetPos[1] - obj->posY;
    float dz = targetPos[2] - obj->posZ;

    const float kEpsSq = 2.38418579e-7f;
    const float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq > kEpsSq) {
        const float invLen = 1.0f / std::sqrt(lenSq);
        dx *= invLen;
        dy *= invLen;
        dz *= invLen;
    }

    float sideX = -dx;
    float sideY = dy;
    const float sideLenSq = sideX * sideX + sideY * sideY;
    if (sideLenSq > kEpsSq) {
        const float invSideLen = 1.0f / std::sqrt(sideLenSq);
        sideX *= invSideLen;
        sideY *= invSideLen;
    }

    obj->rightX = dz * sideX;
    obj->rightY = -(dz * sideY);
    obj->rightZ = dy * sideY - dx * sideX;

    sub_14118EB00(obj);
    uint8_t transform[0x70];
    sub_141199F80(transform, obj);
    sub_14119B600(obj, flagsA + flagsB, 0u, transform);
}
