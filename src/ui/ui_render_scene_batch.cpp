#include "wow/ui.h"

namespace {

struct SceneBatchState {
    uint8_t pad00[0x40];
    uint8_t* blockA;
    uint8_t* blockB;
    uint8_t pad50[0x4B8];
    void* renderer;
    uint8_t pad510[0x908];
    uint8_t tailCtx[8];
};

} // namespace

// 0x1414FBFE0
extern "C" void sub_1414FBFE0(void* renderer, void* ctx, void* srcA, void* srcB,
                              uint32_t flagA, uint8_t flagB);
// 0x1414FC3E0
extern "C" void sub_1414FC3E0(void* renderer, void* ctx, void* srcA, void* srcB,
                              void* subB, uint32_t valA);
// 0x141504490
extern "C" void sub_141504490(void* ctx, uint32_t a, uint32_t b, uint32_t c);
// 0x141B13A40
extern "C" void sub_141B13A40(void* ctx, void* target, void* tailCtx);

// 0x141ae4b40 (191B) - ui_render_scene_batch
extern "C" void sub_141AE4B40(void* rawState, void* ctx, void* target) {
    auto* state = static_cast<SceneBatchState*>(rawState);
    sub_1414FBFE0(state->renderer, ctx, state->blockA + 0x8D0, state->blockB + 0x360, 1u, 1u);
    uint32_t valA = *reinterpret_cast<const uint32_t*>(state->blockA + 0x14C8);
    sub_1414FC3E0(state->renderer, ctx, state->blockA + 0x8D0, state->blockB + 0x360,
                  state->blockB + 0x2B0, valA);
    sub_141504490(ctx, 1u, 0u, 0u);
    sub_141B13A40(ctx, target, state->tailCtx);
}
