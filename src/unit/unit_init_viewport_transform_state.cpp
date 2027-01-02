// 0x141506DE0 (653B) - Unit_InitViewportTransformState  [real=0x141506DE0]
#include "wow/unit.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_140A17130(void* dst, const void* src); // 0x140A17130
extern float sub_141595440(const void* vec); // 0x141595440
extern void sub_141595890(const void* vec, void* dst, float len); // 0x141595890
extern const float* sub_1414FD730(const void* src, void* outVec, const float* inVec); // 0x1414FD730
}

namespace {

struct ViewportInput {
    float    invScale;
    uint32_t pad04;
    float    rect[4];
};

struct ViewportSizeOwner {
    uint8_t  pad00[0x138];
    uint32_t width;
    uint32_t height;
};

struct ViewportTransformState {
    float    originY;
    float    originX;
    float    pad08;
    float    spanY;
    float    spanX;
    float    pad14;
    float    viewInfo[4];
    float    projected[4];
    float    rect[4];
    float    entries[8][3];
    float    localMat[16];
    float    worldMat[16];
};
static_assert(sizeof(ViewportTransformState) == 0x128, "ViewportTransformState size");

} // namespace

// 0x141506DE0 (653B) - Unit_InitViewportTransformState
extern "C" ViewportTransformState* Unit_InitViewportTransformState(
    ViewportTransformState* out,
    const ViewportInput* input,
    const void* dirVec,
    const float* worldMat,
    const ViewportSizeOwner* sizeOwner) {
    std::memset(out, 0, sizeof(ViewportTransformState));

    float localMat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };
    std::memcpy(out->localMat, localMat, sizeof(localMat));
    std::memcpy(out->worldMat, localMat, sizeof(localMat));

    sub_140A17130(localMat, worldMat);
    float len = sub_141595440(dirVec);
    sub_141595890(dirVec, localMat, len);

    std::memcpy(out->localMat, localMat, sizeof(localMat));
    std::memcpy(out->worldMat, worldMat, sizeof(out->worldMat));
    std::memcpy(out->rect, input->rect, sizeof(out->rect));

    out->originY = out->rect[1];
    out->originX = out->rect[0];
    out->spanY = out->rect[3] - out->rect[1];
    out->spanX = out->rect[2] - out->rect[0];

    float tmpOut[4]{};
    const float inVec[4] = { 0.0f, 0.0f, 1.0f, 1.0f };
    const float* proj = sub_1414FD730(input, tmpOut, inVec);
    std::memcpy(out->projected, proj, sizeof(out->projected));

    out->viewInfo[0] = 1.0f / input->invScale;
    out->viewInfo[1] = input->invScale;
    out->viewInfo[2] = static_cast<float>(sizeOwner->width);
    out->viewInfo[3] = static_cast<float>(sizeOwner->height);
    return out;
}
