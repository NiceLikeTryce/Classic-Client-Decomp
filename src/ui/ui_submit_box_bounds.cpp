#include "wow/ui.h"

namespace {

struct BoundsVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct BoundsPayload {
    BoundsVec4 minPt;
    BoundsVec4 maxPt;
    BoundsVec4 mat0;
    uint32_t pad30;
    uint32_t pad34;
    uint32_t zero38;
    uint32_t pad3C;
    BoundsVec4 mat1;
    BoundsVec4 mat2;
    BoundsVec4 tail;
    uint16_t flags;
    uint8_t mode;
};

} // namespace

// 0x142831F10
extern const float g_boundsMat2_142831F10[4];
// 0x142831F20
extern const float g_boundsMat0_142831F20[4];
// 0x142831F30
extern const float g_boundsMat1_142831F30[4];
// 0x142831F60
extern const float g_boundsTail_142831F60[4];

// 0x141B021E0
extern "C" void sub_141B021E0(void* ctx, const uint64_t* targetRef, const void* payload);

// 0x141b02120 (192B) - ui_submit_box_bounds
extern "C" void sub_141B02120(void* ctx, const float* minArr, const float* maxArr, uint64_t targetVal) {
    BoundsPayload payload{};
    payload.minPt = {minArr[0], minArr[1], minArr[2], 0.0f};
    payload.maxPt = {maxArr[0], maxArr[1], maxArr[2], 0.0f};
    payload.mat0 = {g_boundsMat0_142831F20[0], g_boundsMat0_142831F20[1],
                    g_boundsMat0_142831F20[2], g_boundsMat0_142831F20[3]};
    payload.mat1 = {g_boundsMat1_142831F30[0], g_boundsMat1_142831F30[1],
                    g_boundsMat1_142831F30[2], g_boundsMat1_142831F30[3]};
    payload.mat2 = {g_boundsMat2_142831F10[0], g_boundsMat2_142831F10[1],
                    g_boundsMat2_142831F10[2], g_boundsMat2_142831F10[3]};
    payload.tail = {g_boundsTail_142831F60[0], g_boundsTail_142831F60[1],
                    g_boundsTail_142831F60[2], g_boundsTail_142831F60[3]};
    payload.flags = 0xFFFFu;
    payload.mode = 0u;
    uint64_t ref = targetVal;
    sub_141B021E0(ctx, &ref, &payload);
}
