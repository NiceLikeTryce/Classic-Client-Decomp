#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint32_t sub_1402CC060(void* img); // 0x1402CC060
extern uint32_t sub_140534090(void* img); // 0x140534090
extern const uint8_t* sub_1405368E0(void* img); // 0x1405368E0
extern void sub_140A317B0(void* img); // 0x140A317B0
extern void sub_140A317E0(void* img); // 0x140A317E0
extern int32_t sub_140A31AB0(void* img, uint32_t a, uint32_t b); // 0x140A31AB0
extern int32_t sub_140A31D80(void* img, const void* data); // 0x140A31D80
extern void sub_140A31EA0(void* img, const uint8_t* pixels, uint32_t width, uint32_t height, uint32_t channels); // 0x140A31EA0
extern int32_t sub_140A32000(void* img, void* outStream, uint32_t quality, uint32_t a, uint32_t b); // 0x140A32000
extern uint8_t g_data_1425E8400[]; // 0x1425E8400
extern uint8_t g_data_142810470[]; // 0x142810470
extern uint8_t g_data_142BBDF00[]; // 0x142BBDF00
}

namespace wow {

namespace {

struct ImageCropRect {
    float left;
    float top;
    float right;
    float bottom;
};

struct ImageBlob {
    const void* data;
};

using InitImgFn = void (*)(void* img);
using LoadJpegFn = int32_t (*)(void* img, const void* data);
using DecodeJpegFn = int32_t (*)(void* img, uint32_t a, uint32_t b);
using GetDimFn = uint32_t (*)(void* img);
using GetPixelsFn = const uint8_t* (*)(void* img);
using SetPixelsFn = void (*)(void* img, const uint8_t* pixels, uint32_t width, uint32_t height, uint32_t channels);
using SaveJpegFn = int32_t (*)(void* img, void* outStream, uint32_t quality, uint32_t a, uint32_t b);
using DtorImgFn = void (*)(void* img);
using SMemAllocFn = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);

const auto fn_initImg = reinterpret_cast<InitImgFn>(&sub_140A317B0);
const auto fn_loadJpeg = reinterpret_cast<LoadJpegFn>(&sub_140A31D80);
const auto fn_decodeJpeg = reinterpret_cast<DecodeJpegFn>(&sub_140A31AB0);
const auto fn_getWidth = reinterpret_cast<GetDimFn>(&sub_1402CC060);
const auto fn_getHeight = reinterpret_cast<GetDimFn>(&sub_140534090);
const auto fn_getPixels = reinterpret_cast<GetPixelsFn>(&sub_1405368E0);
const auto fn_setPixels = reinterpret_cast<SetPixelsFn>(&sub_140A31EA0);
const auto fn_saveJpeg = reinterpret_cast<SaveJpegFn>(&sub_140A32000);
const auto fn_dtorImg = reinterpret_cast<DtorImgFn>(&sub_140A317E0);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);

static const void* const g_jpegVtable = reinterpret_cast<const void*>(g_data_1425E8400);
static void* const* const g_outStream = reinterpret_cast<void* const*>(g_data_142BBDF00);
static const char* const g_srcFile = reinterpret_cast<const char*>(g_data_142810470);

inline void TouchTag(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    (void)h;
}

} // namespace

// 0x14186E2D0 (735B) - SocialInfo_CropJpegAvatar
uint8_t SocialInfo_CropJpegAvatar(const ImageBlob* blob, const ImageCropRect* rect) {
    uint8_t srcImg[0x40]{};
    fn_initImg(srcImg);
    *reinterpret_cast<const void**>(srcImg) = g_jpegVtable;

    if (!fn_loadJpeg(srcImg, blob->data) || !fn_decodeJpeg(srcImg, 0, 0)) {
        fn_dtorImg(srcImg);
        return 0;
    }

    const uint32_t fullW = fn_getWidth(srcImg);
    const uint32_t fullH = fn_getHeight(srcImg);
    const float fW = static_cast<float>(fullW);
    const float fH = static_cast<float>(fullH);
    const uint32_t cropW = static_cast<uint32_t>((rect->bottom - rect->top) * fW);
    const uint32_t cropH = static_cast<uint32_t>((rect->right - rect->left) * fH);
    const uint32_t outSize = cropH * cropW * 3u;

    TouchTag(g_srcFile);
    uint8_t* dstBuf = static_cast<uint8_t*>(fn_sMemAlloc(outSize, 0x22, g_srcFile, 0x3B, 0));
    const uint8_t* srcPixels = fn_getPixels(srcImg);

    const uint32_t startY = static_cast<uint32_t>(fH * rect->left);
    const uint32_t startPx = static_cast<uint32_t>((static_cast<float>(startY * fullW) + fW * rect->top) * 3.0f);
    const uint32_t aligned = (startPx / 3u) * 3u;
    uint32_t rowBase = aligned;
    const uint32_t rowStride = fullW * 3u;
    uint32_t dstOff = 0;
    for (uint32_t y = 0; y < cropH; ++y) {
        for (uint32_t x = 0; x < cropW; ++x) {
            const uint32_t s = rowBase + x * 3u;
            dstBuf[dstOff++] = srcPixels[s + 2];
            dstBuf[dstOff++] = srcPixels[s + 1];
            dstBuf[dstOff++] = srcPixels[s + 0];
        }
        rowBase += rowStride;
    }

    uint8_t dstImg[0x40]{};
    fn_initImg(dstImg);
    *reinterpret_cast<const void**>(dstImg) = g_jpegVtable;
    fn_setPixels(dstImg, dstBuf, cropW, cropH, 3);
    const uint8_t ok = (fn_saveJpeg(dstImg, *g_outStream, 0x63, 0, 0) == 1) ? 1u : 0u;
    fn_sMemFree(dstBuf, g_srcFile, 0x55, 0);
    fn_dtorImg(dstImg);
    fn_dtorImg(srcImg);
    return ok;
}

} // namespace wow
