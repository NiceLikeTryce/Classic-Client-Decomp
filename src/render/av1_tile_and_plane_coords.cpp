#include "wow/render.h"

#include <cstdint>

namespace {

struct Av1TileCfg {
    std::uint8_t pad00[0x360];
    std::int32_t miRows;      // 0x360
    std::uint32_t pad364;
    std::int32_t miCols;      // 0x368
    std::uint8_t pad36C[0x453C - 0x36C];
    std::int32_t log2TileCols; // 0x453C
    std::int32_t log2TileRows; // 0x4540
};

struct Av1TileBounds {
    std::int32_t rowStart;
    std::int32_t rowEnd;
    std::int32_t colStart;
    std::int32_t colEnd;
};

struct Av1PlaneMiInfo {
    std::uint8_t pad00[0x08];
    std::int32_t shiftX0;
    std::int32_t shiftY0;
    std::uint8_t pad10[0x60];
    std::int16_t miRow0;
    std::int16_t miCol0;
    std::uint8_t subX0;
    std::uint8_t subY0;
    std::uint8_t pad76[0x1A];
    std::int32_t shiftX1;
    std::int32_t shiftY1;
    std::uint8_t pad98[0x60];
    std::int16_t miRow1;
    std::int16_t miCol1;
    std::uint8_t subX1;
    std::uint8_t subY1;
    std::uint8_t padFE[0x1A];
    std::int32_t shiftX2;
    std::int32_t shiftY2;
    std::uint8_t pad120[0x60];
    std::int16_t miRow2;
    std::int16_t miCol2;
    std::uint8_t subX2;
    std::uint8_t subY2;
};

inline std::int32_t CalcTileEdge(std::int32_t totalMi, std::int32_t idx, std::int32_t shift) {
    const std::int32_t sb = (totalMi + 7) >> 3;
    const std::int32_t pos = ((sb * idx) >> shift) << 3;
    return (pos < totalMi) ? pos : totalMi;
}

} // namespace

// 0x142316110 (190B)
void Av1Tile_CalcBounds_142316110(
    void* outBoundsPtr,
    const void* cfgPtr,
    std::int32_t tileRow,
    std::int32_t tileCol) {
    auto* out = reinterpret_cast<Av1TileBounds*>(outBoundsPtr);
    const auto* cfg = reinterpret_cast<const Av1TileCfg*>(cfgPtr);

    out->rowStart = CalcTileEdge(cfg->miRows, tileRow, cfg->log2TileRows);
    out->rowEnd = CalcTileEdge(cfg->miRows, tileRow + 1, cfg->log2TileRows);
    out->colStart = CalcTileEdge(cfg->miCols, tileCol, cfg->log2TileCols);
    out->colEnd = CalcTileEdge(cfg->miCols, tileCol + 1, cfg->log2TileCols);
}

// 0x14230F5E0 (189B)
void Av1Plane_SetScaledCoords_14230F5E0(
    void* infoPtr,
    std::int32_t miRow,
    std::int32_t miCol,
    std::uint8_t bSizeX,
    std::uint8_t bSizeY) {
    auto* info = reinterpret_cast<Av1PlaneMiInfo*>(infoPtr);
    const std::int32_t r2 = miRow * 2;
    const std::int32_t c2 = miCol * 2;

    info->miRow0 = static_cast<std::int16_t>(r2 >> info->shiftX0);
    info->miCol0 = static_cast<std::int16_t>(c2 >> info->shiftY0);
    info->subX0 = static_cast<std::uint8_t>(bSizeX - static_cast<std::uint8_t>(info->shiftX0));
    info->subY0 = static_cast<std::uint8_t>(bSizeY - static_cast<std::uint8_t>(info->shiftY0));

    info->miRow1 = static_cast<std::int16_t>(r2 >> info->shiftX1);
    info->miCol1 = static_cast<std::int16_t>(c2 >> info->shiftY1);
    info->subX1 = static_cast<std::uint8_t>(bSizeX - static_cast<std::uint8_t>(info->shiftX1));
    info->subY1 = static_cast<std::uint8_t>(bSizeY - static_cast<std::uint8_t>(info->shiftY1));

    info->miRow2 = static_cast<std::int16_t>(r2 >> info->shiftX2);
    info->miCol2 = static_cast<std::int16_t>(c2 >> info->shiftY2);
    info->subX2 = static_cast<std::uint8_t>(bSizeX - static_cast<std::uint8_t>(info->shiftX2));
    info->subY2 = static_cast<std::uint8_t>(bSizeY - static_cast<std::uint8_t>(info->shiftY2));
}
