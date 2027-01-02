#include "wow/ui.h"

namespace {

struct LayeredPassState {
    uint8_t pad00[0x40];
    void* resourceA;
    uint32_t* passFlags;
    uint8_t pad50[0x18];
    void* extraArg;
    uint8_t pad70[0xAD0];
    void* resourceB;
    void* resourceC;
};

} // namespace

// 0x14150B730
extern "C" void sub_14150B730(void* ctx, void* resource);
// 0x141504600
extern "C" void sub_141504600(void* ctx, uint32_t mode, uint32_t flag, void* resource);
// 0x141A810F0
extern "C" void sub_141A810F0(void* ctx, void* target, void* resA, void* flags, uint32_t flag);
// 0x141A80A30
extern "C" void sub_141A80A30(void* ctx, void* target, void* resA, void* resB, void* resC, uint32_t flag);
// 0x141AEBA00
extern "C" void* sub_141AEBA00(void* flags);
// 0x141A82340
extern "C" void sub_141A82340(void* ctx, void* target, void* derived, const uint32_t* flags, void* extra);

// 0x141ae8cb0 (209B) - ui_render_layered_pass
extern "C" void sub_141AE8CB0(void* rawState, void* ctx, void* target) {
    auto* state = static_cast<LayeredPassState*>(rawState);
    uint32_t mode = 1u;
    if ((state->passFlags[0] & 0x800u) != 0) {
        mode = 0u;
        sub_14150B730(ctx, state->resourceC);
    }
    sub_141504600(ctx, mode, 0u, state->resourceB);
    sub_141A810F0(ctx, target, state->resourceA, state->passFlags, 1u);
    sub_141A80A30(ctx, target, state->resourceA, state->resourceB, state->resourceC, 1u);
    void* derived = sub_141AEBA00(state->passFlags);
    sub_141A82340(ctx, target, derived, state->passFlags, state->extraArg);
}
