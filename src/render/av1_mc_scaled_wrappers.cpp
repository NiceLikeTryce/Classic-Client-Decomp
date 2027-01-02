#include "wow/render.h"

#include <cstdint>

extern "C" {
// 0x1422E3960
void Av1McScaled_8bpc(const std::uint8_t* src, std::int64_t srcStride, std::uint8_t* dst, std::int64_t dstStride, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xStep, std::int32_t yStep, std::int32_t flag);
// 0x1422E8190
void Av1McScaled_Highbd(const std::uint8_t* src, std::int64_t srcStride, std::uint8_t* dst, std::int64_t dstStride, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xStep, std::int32_t yStep, std::int32_t flag);
// 0x1422E3210
void Av1McUnscaled_8bpc(const std::uint8_t* src, std::int64_t srcStride, std::uint8_t* dst, std::int64_t dstStride, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t flag);
// 0x1422E7560
void Av1McUnscaled_Highbd(const std::uint8_t* src, std::int64_t srcStride, std::uint8_t* dst, std::int64_t dstStride, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t flag);
// 0x1422E2070
void Av1McBlend_8bpc(const std::uint8_t* src, std::int64_t srcStride, std::uint8_t* dst, std::int64_t dstStride, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd, std::int32_t flag);
// 0x1422E9560
void Av1McBlend_Highbd(const std::uint8_t* src, std::int64_t srcStride, std::uint8_t* dst, std::int64_t dstStride, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd, std::int32_t flag);
} // extern "C"

// 0x1422E37A0 (88B)
void Av1McWrap_1422E37A0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_8bpc(s, ss, d, ds, w, h, mx, my, xs, ys, 0);
}

// 0x1422E3850 (88B)
void Av1McWrap_1422E3850(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_8bpc(s, ss, d, ds, w, h, mx, my, xs, ys, 8);
}

// 0x1422E3900 (88B)
void Av1McWrap_1422E3900(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_8bpc(s, ss, d, ds, w, h, mx, my, xs, ys, 4);
}

// 0x1422E3D90 (88B)
void Av1McWrap_1422E3D90(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_8bpc(s, ss, d, ds, w, h, mx, my, xs, ys, 2);
}

// 0x1422E3DF0 (88B)
void Av1McWrap_1422E3DF0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_8bpc(s, ss, d, ds, w, h, mx, my, xs, ys, 10);
}

// 0x1422E3EA0 (88B)
void Av1McWrap_1422E3EA0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_8bpc(s, ss, d, ds, w, h, mx, my, xs, ys, 6);
}

// 0x1422E3FA0 (88B)
void Av1McWrap_1422E3FA0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_8bpc(s, ss, d, ds, w, h, mx, my, xs, ys, 1);
}

// 0x1422E4000 (88B)
void Av1McWrap_1422E4000(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_8bpc(s, ss, d, ds, w, h, mx, my, xs, ys, 5);
}

// 0x1422E40B0 (88B)
void Av1McWrap_1422E40B0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_8bpc(s, ss, d, ds, w, h, mx, my, xs, ys, 9);
}

// 0x1422E7FD0 (88B)
void Av1McWrap_1422E7FD0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_Highbd(s, ss, d, ds, w, h, mx, my, xs, ys, 0);
}

// 0x1422E8080 (88B)
void Av1McWrap_1422E8080(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_Highbd(s, ss, d, ds, w, h, mx, my, xs, ys, 8);
}

// 0x1422E8130 (88B)
void Av1McWrap_1422E8130(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_Highbd(s, ss, d, ds, w, h, mx, my, xs, ys, 4);
}

// 0x1422E8600 (88B)
void Av1McWrap_1422E8600(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_Highbd(s, ss, d, ds, w, h, mx, my, xs, ys, 2);
}

// 0x1422E8660 (88B)
void Av1McWrap_1422E8660(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_Highbd(s, ss, d, ds, w, h, mx, my, xs, ys, 10);
}

// 0x1422E8710 (88B)
void Av1McWrap_1422E8710(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_Highbd(s, ss, d, ds, w, h, mx, my, xs, ys, 6);
}

// 0x1422E8810 (88B)
void Av1McWrap_1422E8810(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_Highbd(s, ss, d, ds, w, h, mx, my, xs, ys, 1);
}

// 0x1422E8870 (88B)
void Av1McWrap_1422E8870(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_Highbd(s, ss, d, ds, w, h, mx, my, xs, ys, 5);
}

// 0x1422E8920 (88B)
void Av1McWrap_1422E8920(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t xs, std::int32_t ys) {
    Av1McScaled_Highbd(s, ss, d, ds, w, h, mx, my, xs, ys, 9);
}

// 0x1422E3750 (66B)
void Av1McWrap_1422E3750(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_8bpc(s, ss, d, ds, w, h, mx, my, 0);
}

// 0x1422E3800 (66B)
void Av1McWrap_1422E3800(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_8bpc(s, ss, d, ds, w, h, mx, my, 8);
}

// 0x1422E38B0 (66B)
void Av1McWrap_1422E38B0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_8bpc(s, ss, d, ds, w, h, mx, my, 4);
}

// 0x1422E3CF0 (66B)
void Av1McWrap_1422E3CF0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_8bpc(s, ss, d, ds, w, h, mx, my, 10);
}

// 0x1422E3D40 (66B)
void Av1McWrap_1422E3D40(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_8bpc(s, ss, d, ds, w, h, mx, my, 2);
}

// 0x1422E3E50 (66B)
void Av1McWrap_1422E3E50(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_8bpc(s, ss, d, ds, w, h, mx, my, 6);
}

// 0x1422E3F00 (66B)
void Av1McWrap_1422E3F00(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_8bpc(s, ss, d, ds, w, h, mx, my, 5);
}

// 0x1422E3F50 (66B)
void Av1McWrap_1422E3F50(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_8bpc(s, ss, d, ds, w, h, mx, my, 1);
}

// 0x1422E4060 (66B)
void Av1McWrap_1422E4060(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_8bpc(s, ss, d, ds, w, h, mx, my, 9);
}

// 0x1422E7F80 (66B)
void Av1McWrap_1422E7F80(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_Highbd(s, ss, d, ds, w, h, mx, my, 0);
}

// 0x1422E8030 (66B)
void Av1McWrap_1422E8030(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_Highbd(s, ss, d, ds, w, h, mx, my, 8);
}

// 0x1422E80E0 (66B)
void Av1McWrap_1422E80E0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_Highbd(s, ss, d, ds, w, h, mx, my, 4);
}

// 0x1422E8560 (66B)
void Av1McWrap_1422E8560(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_Highbd(s, ss, d, ds, w, h, mx, my, 10);
}

// 0x1422E85B0 (66B)
void Av1McWrap_1422E85B0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_Highbd(s, ss, d, ds, w, h, mx, my, 2);
}

// 0x1422E86C0 (66B)
void Av1McWrap_1422E86C0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_Highbd(s, ss, d, ds, w, h, mx, my, 6);
}

// 0x1422E8770 (66B)
void Av1McWrap_1422E8770(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_Highbd(s, ss, d, ds, w, h, mx, my, 5);
}

// 0x1422E87C0 (66B)
void Av1McWrap_1422E87C0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_Highbd(s, ss, d, ds, w, h, mx, my, 1);
}

// 0x1422E88D0 (66B)
void Av1McWrap_1422E88D0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my) {
    Av1McUnscaled_Highbd(s, ss, d, ds, w, h, mx, my, 9);
}

// 0x1422E1F00 (77B)
void Av1McWrap_1422E1F00(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_8bpc(s, ss, d, ds, w, h, mx, my, bd, 0);
}

// 0x1422E1F90 (77B)
void Av1McWrap_1422E1F90(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_8bpc(s, ss, d, ds, w, h, mx, my, bd, 8);
}

// 0x1422E2020 (77B)
void Av1McWrap_1422E2020(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_8bpc(s, ss, d, ds, w, h, mx, my, bd, 4);
}

// 0x1422E2480 (77B)
void Av1McWrap_1422E2480(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_8bpc(s, ss, d, ds, w, h, mx, my, bd, 2);
}

// 0x1422E24D0 (77B)
void Av1McWrap_1422E24D0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_8bpc(s, ss, d, ds, w, h, mx, my, bd, 10);
}

// 0x1422E2560 (77B)
void Av1McWrap_1422E2560(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_8bpc(s, ss, d, ds, w, h, mx, my, bd, 6);
}

// 0x1422E2630 (77B)
void Av1McWrap_1422E2630(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_8bpc(s, ss, d, ds, w, h, mx, my, bd, 1);
}

// 0x1422E2680 (77B)
void Av1McWrap_1422E2680(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_8bpc(s, ss, d, ds, w, h, mx, my, bd, 5);
}

// 0x1422E2710 (77B)
void Av1McWrap_1422E2710(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_8bpc(s, ss, d, ds, w, h, mx, my, bd, 9);
}

// 0x1422EA660 (77B)
void Av1McWrap_1422EA660(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_Highbd(s, ss, d, ds, w, h, mx, my, bd, 2);
}

// 0x1422EA790 (77B)
void Av1McWrap_1422EA790(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_Highbd(s, ss, d, ds, w, h, mx, my, bd, 6);
}

// 0x1422EA8A0 (77B)
void Av1McWrap_1422EA8A0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_Highbd(s, ss, d, ds, w, h, mx, my, bd, 1);
}

// 0x1422EA9D0 (77B)
void Av1McWrap_1422EA9D0(const std::uint8_t* s, std::int64_t ss, std::uint8_t* d, std::int64_t ds, std::int32_t w, std::int32_t h, std::int32_t mx, std::int32_t my, std::int32_t bd) {
    Av1McBlend_Highbd(s, ss, d, ds, w, h, mx, my, bd, 9);
}
