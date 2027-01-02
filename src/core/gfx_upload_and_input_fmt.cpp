#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {

// 0x140487930
void GfxTex_ReleaseBacking_140487930(void* backing);
// 0x140450BE0
void GfxTex_UploadSubresource_140450BE0(
    void* uploader,
    void* texDesc,
    void* dstCtx,
    std::uint32_t face,
    std::uint32_t mip,
    std::uint32_t w,
    std::uint32_t h,
    std::uint32_t d,
    void* data,
    std::uint32_t rowPitch);
// 0x140228C90
std::uint32_t InputBind_GetModifierMask_140228C90(const void* bind);
// 0x1408D6B20
std::size_t InputBind_AppendModifiers_1408D6B20(char* dst, std::size_t cap, std::uint32_t modMask, char sep, std::uint8_t trailing);
// 0x14020C530
int BnetFmt_Snprintf_14020C530(char* dst, std::size_t cap, const char* fmt, ...);

} // extern "C"

namespace {

struct GfxSubresourceRange {
    std::uint8_t pad00[0x0C];
    std::uint8_t valid; // 0x0C
    std::uint8_t pad0D[0x03];
};
static_assert(sizeof(GfxSubresourceRange) == 0x10, "GfxSubresourceRange size");

struct GfxTexUploadDesc {
    std::uint16_t width;     // 0x00
    std::uint16_t height;    // 0x02
    std::uint16_t depth;     // 0x04
    std::uint8_t mipCount;   // 0x06
    std::uint8_t texType;    // 0x07 (1 = cube, 3 = 3D)
    std::uint8_t pad08[0x18];
    GfxSubresourceRange range; // 0x20
};
static_assert(offsetof(GfxTexUploadDesc, range) == 0x20, "range offset");

struct GfxTexUploader {
    std::uint8_t pad00[0x50];
    std::uint8_t* backing;  // 0x50
    std::uint8_t pad58[0x04];
    std::uint8_t hasBacking;// 0x5C
};
static_assert(offsetof(GfxTexUploader, hasBacking) == 0x5C, "hasBacking offset");

struct MouseBindState {
    std::uint32_t pad00;
    std::uint32_t buttonMask; // 0x04
    std::uint8_t pad08[0x10];
    std::int32_t wheelDelta;  // 0x18
};

using GfxFetchMipFn = void (*)(
    void* userCtx,
    std::uint32_t w,
    std::uint32_t h,
    std::uint32_t faceOrDepth,
    std::uint32_t mip,
    std::uint32_t* outPitch,
    void** outData);

inline void CopyBoundedCore(char* dst, const char* src, std::size_t maxBuf) {
    if (maxBuf == 0u) {
        return;
    }
    std::size_t limit = maxBuf - 1u;
    std::size_t i = 0;
    for (; i < limit; ++i) {
        char c = src[i];
        dst[i] = c;
        if (c == '\0') {
            return;
        }
    }
    dst[limit] = '\0';
}

} // namespace

// 0x1404501E0 (484B)
bool GfxTex_UploadAllMips(
    void* uploaderPtr,
    void* descPtr,
    void* dstCtx,
    std::uint8_t markValid,
    GfxFetchMipFn fetchMip,
    void* fetchCtx) {
    auto* uploader = reinterpret_cast<GfxTexUploader*>(uploaderPtr);
    auto* desc = reinterpret_cast<GfxTexUploadDesc*>(descPtr);

    if (uploader->hasBacking != 0u) {
        GfxTex_ReleaseBacking_140487930(uploader->backing + 0x20);
        uploader->hasBacking = 0u;
    }

    desc->range.valid = 0u;

    const std::uint32_t faceCount = (desc->texType == 1u) ? 6u : 1u;
    const std::uint32_t baseW = desc->width;
    const std::uint32_t baseH = desc->height;
    const std::uint32_t baseD = desc->depth;
    const std::uint32_t mipCount = desc->mipCount;

    for (std::uint32_t face = 0u; face < faceCount; ++face) {
        std::uint32_t w = baseW;
        std::uint32_t h = baseH;
        std::uint32_t d = baseD;
        for (std::uint32_t mip = 0u; mip < mipCount; ++mip) {
            void* mipData = nullptr;
            std::uint32_t rowPitch = 0u;
            const std::uint32_t slice = (desc->texType == 3u) ? d : face;
            fetchMip(fetchCtx, w, h, slice, mip, &rowPitch, &mipData);
            if (mipData) {
                GfxTex_UploadSubresource_140450BE0(uploader, desc, dstCtx, face, mip, w, h, d, mipData, rowPitch);
            }
            w = (w >> 1u) > 1u ? (w >> 1u) : 1u;
            h = (h >> 1u) > 1u ? (h >> 1u) : 1u;
            d = (d >> 1u) > 1u ? (d >> 1u) : 1u;
        }
    }

    if (markValid != 0u) {
        desc->range.valid = 1u;
    }
    return true;
}

// 0x1402845D0 (478B)
char* InputBind_FormatMouseName(
    const void* bindPtr,
    std::uint8_t isWheel,
    char* outBuf,
    std::int32_t outCap) {
    const auto* bind = reinterpret_cast<const MouseBindState*>(bindPtr);
    char* cursor = outBuf;
    std::int32_t rem = outCap;

    std::uint32_t modMask = InputBind_GetModifierMask_140228C90(bind);
    std::size_t written = InputBind_AppendModifiers_1408D6B20(cursor, static_cast<std::size_t>(rem), modMask, '-', 1u);
    cursor += written;
    rem -= static_cast<std::int32_t>(written);
    if (rem <= 0) {
        return nullptr;
    }

    if (isWheel != 0u) {
        if (bind->wheelDelta < 0) {
            CopyBoundedCore(cursor, "MOUSEWHEELDOWN", static_cast<std::size_t>(rem));
        } else {
            CopyBoundedCore(cursor, "MOUSEWHEELUP", static_cast<std::size_t>(rem));
        }
        return outBuf;
    }

    switch (bind->buttonMask) {
    case 1u:
        CopyBoundedCore(cursor, "BUTTON1", static_cast<std::size_t>(rem));
        break;
    case 2u:
        CopyBoundedCore(cursor, "BUTTON3", static_cast<std::size_t>(rem));
        break;
    case 4u:
        CopyBoundedCore(cursor, "BUTTON2", static_cast<std::size_t>(rem));
        break;
    default:
        cursor[0] = '\0';
        for (std::int32_t bit = 4; bit < 32; ++bit) {
            if (bind->buttonMask == (1u << (bit - 1))) {
                BnetFmt_Snprintf_14020C530(cursor, static_cast<std::size_t>(rem), "BUTTON%d", bit);
                break;
            }
        }
        break;
    }
    return outBuf;
}
