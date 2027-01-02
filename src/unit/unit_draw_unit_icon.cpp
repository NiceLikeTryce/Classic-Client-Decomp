#include "wow/unit.h"

namespace {

struct IconCoords {
    uint8_t col;
    uint8_t row;
};

struct IconUnitObj {
    uint8_t pad00[0x100];
    uint32_t iconMode;
    uint8_t pad104[0x84];
    float sizeX;
    float sizeY;
    uint8_t pad190[0x38];
    void* activeTexture;
    uint8_t pad1D0[0x110];
    IconCoords* coords;
};

struct IconVec3 {
    float x;
    float y;
    float z;
};

} // namespace

// 0x1414FC920
extern "C" void sub_1414FC920(void* drawCtx, uint32_t mode);
// 0x1414FCC40
extern "C" void sub_1414FCC40(void* drawCtx, const void* pt);
// 0x1414FCC60
extern "C" void sub_1414FCC60(void* drawCtx, const void* pt, uint32_t flagA, uint32_t flagB);

// 0x14149b470 (206B) - unit_draw_unit_icon
extern "C" void sub_14149B470(void* rawUnit, void* drawCtx) {
    auto* unit = static_cast<IconUnitObj*>(rawUnit);
    sub_1414FC920(drawCtx, 0u);
    if (unit->iconMode != 2u && unit->iconMode != 4u) {
        return;
    }
    if (unit->activeTexture == nullptr || unit->coords == nullptr) {
        return;
    }
    if (unit->coords->col == 0 && unit->coords->row == 0) {
        return;
    }
    IconVec3 gridPt{static_cast<float>(unit->coords->col), static_cast<float>(unit->coords->row), 0.0f};
    sub_1414FCC40(drawCtx, &gridPt);
    IconVec3 sizePt{unit->sizeX, unit->sizeY, 0.0f};
    sub_1414FCC60(drawCtx, &sizePt, 0u, 1u);
}
