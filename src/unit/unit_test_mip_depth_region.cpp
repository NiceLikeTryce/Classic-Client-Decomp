// 0x1414B6650 (376B) - Unit_TestMipDepthRegion  [real=0x1414B6650]
#include "wow/unit.h"
#include <cstdint>

struct UnitMipPyramid {
    const float* depths;      // 0x00
    uint8_t pad08[0x5C];
    uint32_t width;           // 0x64
    uint32_t height;          // 0x68
    uint32_t mipOffsets[16];  // 0x6C
};
static_assert(offsetof(UnitMipPyramid, width) == 0x64, "width offset");
static_assert(offsetof(UnitMipPyramid, height) == 0x68, "height offset");
static_assert(offsetof(UnitMipPyramid, mipOffsets) == 0x6C, "mipOffsets offset");

struct UnitDepthCuller {
    uint8_t pad00[0x454];
    uint32_t testedTexels;    // 0x454
    const UnitMipPyramid* mip;// 0x458
};
static_assert(offsetof(UnitDepthCuller, testedTexels) == 0x454, "testedTexels offset");
static_assert(offsetof(UnitDepthCuller, mip) == 0x458, "mip offset");

struct UnitDepthQuery {
    float minU;
    float minV;
    float maxU;
    float maxV;
    float testDepth;
};
static_assert(sizeof(UnitDepthQuery) == 0x14, "UnitDepthQuery size");

// 0x1414B6650 (376B) - Unit_TestMipDepthRegion
extern "C" uint32_t Unit_TestMipDepthRegion(
    UnitDepthCuller* culler,
    const UnitDepthQuery* query,
    uint32_t mipLevel)
{
    const UnitMipPyramid* mip = culler->mip;
    uint32_t w = mip->width >> mipLevel;
    uint32_t h = mip->height >> mipLevel;
    const float* levelData = mip->depths + mip->mipOffsets[mipLevel];

    int32_t maxX = static_cast<int32_t>(w) - 1;
    int32_t maxY = static_cast<int32_t>(h) - 1;

    float fw = static_cast<float>(w);
    float fh = static_cast<float>(h);

    int32_t x0 = static_cast<int32_t>(fw * query->minU);
    int32_t y0 = static_cast<int32_t>(fh * query->minV);
    int32_t x1 = static_cast<int32_t>(fw * query->maxU + 0.5f);
    int32_t y1 = static_cast<int32_t>(fh * query->maxV + 0.5f);

    if (x0 < 0) x0 = 0;
    if (x0 > maxX) x0 = maxX;
    if (y0 < 0) y0 = 0;
    if (y0 > maxY) y0 = maxY;
    if (x1 > maxX) x1 = maxX;
    if (x1 < 0) x1 = 0;
    if (y1 > maxY) y1 = maxY;
    if (y1 < 0) y1 = 0;

    float testDepth = query->testDepth;
    uint32_t rowStart = static_cast<uint32_t>(y0) * w + static_cast<uint32_t>(x0);
    for (int32_t y = y0; y <= y1; ++y) {
        const float* ptr = levelData + rowStart;
        for (int32_t x = x0; x <= x1; ++x) {
            if (testDepth < *ptr) {
                int32_t span = (x1 - x0) + 1;
                culler->testedTexels += static_cast<uint32_t>(x + span * (y - y0) - x0 + 1);
                return 1;
            }
            ++ptr;
        }
        rowStart += w;
    }

    culler->testedTexels += static_cast<uint32_t>((y1 - y0 + 1) * (x1 - x0 + 1));
    return 0;
}
