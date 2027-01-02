#include "wow/data.h"
#include <cstdint>

struct ImGuiFtSizeMetrics_14203E270 {
    std::uint8_t pad00[0x18];
    std::uint64_t pad18;          // +0x18
    std::int32_t pad20;           // +0x20
    std::int32_t yPpem;           // +0x24
    std::int32_t ascender;        // +0x28
    std::int32_t descender;       // +0x2C
    std::int32_t height;          // +0x30
};

struct ImGuiFtSize_14203E270 {
    std::uint8_t pad00[0x80];
    ImGuiFtSizeMetrics_14203E270* metrics; // +0x80
};

struct ImGuiFtSizeReq_14203E270 {
    std::uint32_t type;
    std::int32_t width;
    std::int32_t height;
    std::int32_t horiRes;
    std::int32_t vertRes;
};

struct ImGuiFtFontInfo_14203E270 {
    std::uint32_t pixelHeight;    // +0x00
    float ascender;               // +0x04
    float descender;              // +0x08
    float lineSpacing;            // +0x0C
    float lineGap;                // +0x10
    float maxAdvanceWidth;        // +0x14 (actually height/advance)
    ImGuiFtSize_14203E270* ftFace;  // +0x18
    std::uint32_t flags;          // +0x20
    std::int32_t loadFlags;       // +0x24
    std::int32_t renderMode;      // +0x28
};

struct ImGuiFtFontConfig_14203E270 {
    const void* fontData;         // +0x00
    std::int32_t fontDataSize;    // +0x08
    std::uint8_t pad0C[4];
    std::int32_t fontNo;          // +0x10
    float sizePixels;             // +0x14
    std::uint8_t pad18[0x34];
    std::uint32_t fontBuilderFlags; // +0x4C
};

extern int DataFt_NewMemoryFace_142042F70(void* library, const void* data, std::int32_t dataSize, std::int32_t faceIdx, ImGuiFtSize_14203E270** outFace); // 0x142042F70
extern int DataFt_SelectCharmap_142045890(ImGuiFtSize_14203E270* face, std::uint32_t encoding); // 0x142045890
extern int DataFt_RequestSize_1420455F0(ImGuiFtSize_14203E270* face, const ImGuiFtSizeReq_14203E270* req); // 0x1420455F0

static float Fixed26_6ToRoundedPixels(std::int32_t v) {
    return static_cast<float>((v + 63) & ~63) / 64.0f;
}

// 0x14203E270 (482B)
bool DataUi_FreeTypeInitFont_14203E270(
    ImGuiFtFontInfo_14203E270* outInfo,
    void* ftLibrary,
    const ImGuiFtFontConfig_14203E270* cfg,
    std::uint32_t extraFlags)
{
    if (DataFt_NewMemoryFace_142042F70(ftLibrary, cfg->fontData, cfg->fontDataSize, cfg->fontNo, &outInfo->ftFace) != 0) {
        return false;
    }
    if (DataFt_SelectCharmap_142045890(outInfo->ftFace, 0x756E6963u) != 0) { // FT_ENCODING_UNICODE
        return false;
    }

    const std::uint32_t flags = extraFlags | cfg->fontBuilderFlags;
    outInfo->flags = flags;
    std::int32_t loadFlags = ((flags & (1u << 9)) == 0) ? 8 : 0;
    if ((flags & 1u) != 0) loadFlags |= 2;
    if ((flags & 2u) != 0) loadFlags |= (1 << 15);
    if ((flags & 4u) != 0) loadFlags |= 0x20;
    if ((flags & 8u) != 0) {
        loadFlags |= (1 << 16);
    } else if ((flags & 0x10u) != 0) {
        loadFlags |= (1 << 17);
    }
    outInfo->loadFlags = loadFlags;
    outInfo->renderMode = (flags >> 6) & 2;
    if ((flags & (1u << 8)) != 0) {
        outInfo->loadFlags |= 0x100000;
    }

    outInfo->pixelHeight = 0;
    outInfo->ascender = 0.0f;
    outInfo->descender = 0.0f;
    outInfo->lineSpacing = 0.0f;
    outInfo->lineGap = 0.0f;
    outInfo->maxAdvanceWidth = 0.0f;

    const std::int32_t pxHeight = static_cast<std::int32_t>(cfg->sizePixels);
    ImGuiFtSizeReq_14203E270 req{};
    req.type = ((outInfo->flags >> 9) & 1u) ^ 1u;
    req.width = 0;
    req.height = pxHeight << 6;
    req.horiRes = 0;
    req.vertRes = 0;
    DataFt_RequestSize_1420455F0(outInfo->ftFace, &req);

    const ImGuiFtSizeMetrics_14203E270* m = outInfo->ftFace->metrics;
    const std::int32_t asc = m->ascender;
    const std::int32_t desc = m->descender;
    const std::int32_t h = m->height;
    const std::int32_t yPpem = m->yPpem;

    outInfo->pixelHeight = static_cast<std::uint32_t>(pxHeight);
    outInfo->ascender = Fixed26_6ToRoundedPixels(yPpem);
    outInfo->descender = Fixed26_6ToRoundedPixels(asc);
    outInfo->lineSpacing = Fixed26_6ToRoundedPixels(desc);
    outInfo->lineGap = Fixed26_6ToRoundedPixels(asc + (desc - yPpem));
    outInfo->maxAdvanceWidth = Fixed26_6ToRoundedPixels(h);
    return true;
}
