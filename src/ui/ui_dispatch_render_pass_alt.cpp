#include "wow/ui.h"

namespace {

struct TaggedRenderState {
    const void* material;
    uint32_t passId;
    float maxDepth;
    uint8_t row0[16];
    uint8_t row1[16];
    uint8_t row2[16];
    uint8_t row3[16];
    uint8_t depthWriteEnabled;
};

struct RenderNodeFlags {
    uint32_t bits;
};

struct RenderPassTarget {
    void (**vtable)();
};

struct RenderPassItem {
    uint8_t pad00[0x48];
    const RenderNodeFlags* flags;
    uint8_t pad50[0x18];
    const void* material;
};

} // namespace

// 0x142831A90
extern const uint8_t g_renderPassRow1_142831A90[16];
// 0x142831AA0
extern const uint8_t g_renderPassRow0_142831AA0[16];

// 0x141AE7810
extern "C" void sub_141AE7810(void* item, void* target, void* context, bool isSubPass);

// 0x141ae7530 (213B) - ui_dispatch_render_pass_alt
extern "C" void sub_141AE7530(RenderPassItem* item, RenderPassTarget* target, void* context, bool isSubPass) {
    using BeginEndFn = void (*)(RenderPassTarget*);
    using ApplyStateFn = void (*)(RenderPassTarget*, const TaggedRenderState*);

    if (!isSubPass) {
        reinterpret_cast<BeginEndFn>(target->vtable[0x38 / sizeof(void*)])(target);

        TaggedRenderState state{};
        state.material = item->material;
        state.passId = 0x33u;
        state.maxDepth = 100000.0f;
        for (int i = 0; i < 16; ++i) {
            state.row0[i] = g_renderPassRow0_142831AA0[i];
            state.row1[i] = g_renderPassRow1_142831A90[i];
            state.row2[i] = 0;
            state.row3[i] = 0;
        }
        state.depthWriteEnabled = ((item->flags->bits >> 12) & 1u) ^ 1u;

        reinterpret_cast<ApplyStateFn>(target->vtable[0x98 / sizeof(void*)])(target, &state);
    }

    sub_141AE7810(item, target, context, isSubPass);

    if (!isSubPass) {
        reinterpret_cast<BeginEndFn>(target->vtable[0x38 / sizeof(void*)])(target);
    }
}
