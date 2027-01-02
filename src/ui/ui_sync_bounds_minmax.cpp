#include "wow/ui.h"

namespace {

struct BoundsParent {
    uint8_t pad00[0x08];
    uint32_t flags;
    uint8_t pad0C[0xF4];
    uint8_t boundsSrcA[0xC4];
    uint8_t boundsSrcB[0x18];
};

struct BoundsChild {
    uint8_t pad00[0x3C];
    uint32_t flags;
    uint8_t pad40[0x08];
    BoundsParent* parent;
    float prevMin[3];
    float prevMax[3];
    float curPos[3];
    float savedPos[3];
    uint8_t pad80[0x80];
    float aabbMin[3];
    float aabbMax[3];
};

} // namespace

// 0x141B86E00
extern "C" void sub_141B86E00(const void* dst, const void* src, void* outBounds);

// 0x141b2bc10 (203B) - ui_sync_bounds_minmax
extern "C" void sub_141B2BC10(void* rawChild) {
    auto* child = static_cast<BoundsChild*>(rawChild);
    child->prevMin[0] = child->savedPos[0];
    child->prevMin[1] = child->savedPos[1];
    child->prevMin[2] = child->savedPos[2];
    child->prevMax[0] = child->savedPos[0];
    child->prevMax[1] = child->savedPos[1];
    child->prevMax[2] = child->savedPos[2];

    uint32_t parentBit = child->parent->flags * 2u;
    child->flags ^= (child->flags ^ parentBit) & 0x40000000u;
    if ((child->flags & 0x40000000u) != 0) {
        sub_141B86E00(child->parent->boundsSrcA, child->parent->boundsSrcB, child->aabbMin);
    } else {
        child->aabbMin[0] = 3.402823466e+38f;
        child->aabbMin[1] = 3.402823466e+38f;
        child->aabbMin[2] = 3.402823466e+38f;
        child->aabbMax[0] = -3.402823466e+38f;
        child->aabbMax[1] = -3.402823466e+38f;
        child->aabbMax[2] = -3.402823466e+38f;
    }
    child->curPos[0] = child->savedPos[0];
    child->curPos[1] = child->savedPos[1];
    child->curPos[2] = child->savedPos[2];
}
