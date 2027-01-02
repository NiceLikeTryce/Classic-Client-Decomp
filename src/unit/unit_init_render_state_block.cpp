// 0x141449A40 (310B) - Unit_InitRenderStateBlock  [real=0x141449A40]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

struct UnitRenderStateBlock {
    uint64_t headerSlots[6];
    uint32_t maskValues[4];
    uint32_t flags40;
    uint32_t pad44;
    uint64_t reserve48;
    uint32_t mode50;
    float unitScale;
    uint64_t reserve58;
    float color0[4];
    float color1[4];
    float color2[4];
    float color3[4];
    uint32_t extraA0[4];
    uint64_t extraB0;
    uint32_t extraB8;
    uint32_t padBC;
    uint64_t extraC0;
    uint64_t extraC8;
    uint64_t extraD0;
    uint32_t extraD8;
    uint16_t extraDC;
    uint8_t enabledFlag;
    uint8_t padDF;
    uint32_t extraE0;
    uint8_t extraE4;
    uint8_t padE5[3];
    uint32_t extraE8;
    uint32_t padEC;
};
static_assert(sizeof(UnitRenderStateBlock) == 0xF0, "UnitRenderStateBlock size");
static_assert(offsetof(UnitRenderStateBlock, unitScale) == 0x54, "unitScale offset");
static_assert(offsetof(UnitRenderStateBlock, color0) == 0x60, "color0 offset");
static_assert(offsetof(UnitRenderStateBlock, color1) == 0x70, "color1 offset");
static_assert(offsetof(UnitRenderStateBlock, enabledFlag) == 0xDE, "enabledFlag offset");

}  // namespace

void Unit_InitRenderStateBlock(UnitRenderStateBlock* outBlock) {
    UnitRenderStateBlock init{};
    init.unitScale = 1.0f;
    init.color0[0] = 1.0f;
    init.color1[2] = 1.0f;
    init.enabledFlag = 1;
    std::memcpy(outBlock, &init, sizeof(init));
}
