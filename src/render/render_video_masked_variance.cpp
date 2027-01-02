#include "wow/render.h"

#include <cstdint>

extern "C" {
// 0x140163CC0
std::int32_t sub_140163CC0(const std::uint8_t* src, std::int64_t srcStride, const std::uint8_t* ref, std::int64_t refStride, std::int64_t w, std::int64_t h, const std::uint8_t* second, std::int64_t secStride, std::int32_t flags, std::uint32_t* outSse, std::int32_t extra);
// 0x1401652E0
std::int32_t sub_1401652E0(const std::uint8_t* src, std::int64_t srcStride, const std::uint8_t* ref, std::int64_t refStride, std::int64_t w, std::int64_t h, const std::uint8_t* second, std::int64_t secStride, std::int32_t flags, std::uint32_t* outSse, std::int32_t extra);
// 0x140165E40
std::int32_t sub_140165E40(const std::uint8_t* src, std::int64_t srcStride, const std::uint8_t* ref, std::int64_t refStride, std::int64_t w, std::int64_t h, const std::uint8_t* second, std::int64_t secStride, std::int32_t flags, std::uint32_t* outSse, std::int32_t extra);
// 0x1401672E0
std::int32_t sub_1401672E0(const std::uint8_t* src, std::int64_t srcStride, const std::uint8_t* ref, std::int64_t refStride, std::int64_t w, std::int64_t h, const std::uint8_t* second, std::int64_t secStride, std::int32_t flags, std::uint32_t* outSse, std::int32_t extra);
} // extern "C"

// 0x14233C140 (117B)
std::uint32_t RenderVideo_MaskedVariance_14233C140(const std::uint8_t* src, std::int32_t srcStride, const std::uint8_t* ref, std::int32_t refStride, const std::uint8_t* second, std::uint32_t* outSse, std::uint32_t* outSum, std::uint8_t* outScratch) {
    std::uint32_t sse = 0u;
    const std::int32_t sum = sub_1401652E0(src, srcStride, ref, refStride, 16, 16, second, 16, 0, &sse, 0);
    *outSse = sse;
    *outSum = static_cast<std::uint32_t>(sum);
    (void)outScratch;
    return sse - ((static_cast<std::uint32_t>(sum * sum)) >> 8);
}

// 0x14233C1C0 (117B)
std::uint32_t RenderVideo_MaskedVariance_14233C1C0(const std::uint8_t* src, std::int32_t srcStride, const std::uint8_t* ref, std::int32_t refStride, const std::uint8_t* second, std::uint32_t* outSse, std::uint32_t* outSum, std::uint8_t* outScratch) {
    std::uint32_t sse = 0u;
    const std::int32_t sum = sub_1401672E0(src, srcStride, ref, refStride, 16, 16, second, 16, 0, &sse, 0);
    *outSse = sse;
    *outSum = static_cast<std::uint32_t>(sum);
    (void)outScratch;
    return sse - ((static_cast<std::uint32_t>(sum * sum)) >> 8);
}

// 0x14233CAA0 (117B)
std::uint32_t RenderVideo_MaskedVariance_14233CAA0(const std::uint8_t* src, std::int32_t srcStride, const std::uint8_t* ref, std::int32_t refStride, const std::uint8_t* second, std::uint32_t* outSse, std::uint32_t* outSum, std::uint8_t* outScratch) {
    std::uint32_t sse = 0u;
    const std::int32_t sum = sub_140163CC0(src, srcStride, ref, refStride, 4, 4, second, 4, 0, &sse, 0);
    *outSse = sse;
    *outSum = static_cast<std::uint32_t>(sum);
    (void)outScratch;
    return sse - ((static_cast<std::uint32_t>(sum * sum)) >> 4);
}

// 0x14233CB20 (117B)
std::uint32_t RenderVideo_MaskedVariance_14233CB20(const std::uint8_t* src, std::int32_t srcStride, const std::uint8_t* ref, std::int32_t refStride, const std::uint8_t* second, std::uint32_t* outSse, std::uint32_t* outSum, std::uint8_t* outScratch) {
    std::uint32_t sse = 0u;
    const std::int32_t sum = sub_140165E40(src, srcStride, ref, refStride, 4, 4, second, 4, 0, &sse, 0);
    *outSse = sse;
    *outSum = static_cast<std::uint32_t>(sum);
    (void)outScratch;
    return sse - ((static_cast<std::uint32_t>(sum * sum)) >> 4);
}

// 0x14233CBA0 (117B)
std::uint32_t RenderVideo_MaskedVariance_14233CBA0(const std::uint8_t* src, std::int32_t srcStride, const std::uint8_t* ref, std::int32_t refStride, const std::uint8_t* second, std::uint32_t* outSse, std::uint32_t* outSum, std::uint8_t* outScratch) {
    std::uint32_t sse = 0u;
    const std::int32_t sum = sub_140163CC0(src, srcStride, ref, refStride, 4, 8, second, 4, 0, &sse, 0);
    *outSse = sse;
    *outSum = static_cast<std::uint32_t>(sum);
    (void)outScratch;
    return sse - ((static_cast<std::uint32_t>(sum * sum)) >> 5);
}
