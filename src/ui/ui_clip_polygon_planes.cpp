#include "wow/ui.h"

namespace {

struct PingPongClipState {
    uint32_t vertexCounts[2];  // 0x00
    uint8_t buffers[2][0x800]; // 0x08
    uint8_t pad1008[0x10];
    uint8_t srcIndex;          // 0x1018
    uint8_t dstIndex;          // 0x1019
};

struct ClipPlaneSource {
    uint8_t pad00[0xAC];
    float offset;
};

} // namespace

// 0x141B938C0
extern "C" void sub_141B938C0(const uint8_t* srcBuf, uint32_t srcCount, uint8_t* dstBuf,
                              uint32_t* dstCountPtr, const uint8_t* planeData, float planeOffset, uint32_t flag);

// 0x141b92400 (226B) - ui_clip_polygon_planes
extern "C" int32_t sub_141B92400(PingPongClipState* state, const ClipPlaneSource* source,
                                 const uint8_t* planes, uint32_t planeCount) {
    for (uint32_t i = 0; i < planeCount; ++i) {
        uint8_t srcIdx = state->srcIndex;
        uint8_t dstIdx = state->dstIndex;
        sub_141B938C0(
            state->buffers[srcIdx],
            state->vertexCounts[srcIdx],
            state->buffers[dstIdx],
            &state->vertexCounts[dstIdx],
            planes + (static_cast<size_t>(i) << 4),
            source->offset,
            1u);

        state->srcIndex = static_cast<uint8_t>((state->srcIndex - 1) & 1u);
        state->dstIndex = static_cast<uint8_t>((state->dstIndex - 1) & 1u);
        if (state->vertexCounts[state->srcIndex] < 3u) {
            return 0;
        }
    }
    return 1;
}
