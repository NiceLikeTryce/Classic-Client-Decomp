#include "wow/ui.h"

extern "C" {
extern void sub_1414F8550(void* shaderPipe, void* batch); // 0x1414f8550
extern uint8_t sub_141A4DCE0(); // 0x141a4dce0
extern bool sub_141AED0A0(void* cfg); // 0x141aed0a0
extern void sub_141AE9970(void* self, void* ctx, void* batch); // 0x141ae9970
extern void sub_141B14940(void* batch, void* ctx, const void* params); // 0x141b14940
extern void* sub_141AEBA00(void* config); // 0x141aeba00
extern void sub_141A81CD0(void* ctx, void* batch, void* state, void* cfg, void* params); // 0x141a81cd0
extern void sub_14150B730(void* ctx, void* resource); // 0x14150b730
extern void sub_141504600(void* ctx, uint32_t mode, uint32_t flag, void* resource); // 0x141504600
extern void sub_141A810F0(void* target, void* context, void* resource, void* config, uint32_t flag); // 0x141a810f0
extern void sub_141A80A30(void* ctx, void* target, void* resA, void* resB, void* resC, uint32_t flag); // 0x141a80a30
extern void sub_141A82340(void* ctx, void* target, void* derived, const uint32_t* flags, void* extra); // 0x141a82340
}

namespace {
struct UiSceneRes {
    uint8_t pad0000[0x1460];
    void* shaderPipe;
};
struct UiSceneDerived {
    uint8_t pad00[0xa0];
    uint8_t state[1];
};
struct UiSceneLayerObj {
    uint8_t pad000[0x40];
    UiSceneRes* res;         // +0x40
    uint32_t* cfgFlags;      // +0x48
    uint8_t pad050[0x18];
    void* extra;             // +0x68
    uint8_t pad070[0xad0];
    void* resB40;            // +0xb40
    void* resB48;            // +0xb48
    uint8_t padb50[0x208];
    uint8_t params[1];       // +0xd58
};
} // namespace

// 0x141ae83b0 (318B) - ui_render_scene_layers
extern "C" void sub_141AE83B0(uint8_t* selfRaw, void* ctx, void* batch) {
    auto* self = reinterpret_cast<UiSceneLayerObj*>(selfRaw);
    sub_1414F8550(self->res->shaderPipe, batch);
    if ((sub_141A4DCE0() & 0x20u) != 0u) {
        if (sub_141AED0A0(self->cfgFlags)) {
            sub_141AE9970(self, ctx, batch);
            sub_141B14940(ctx, batch, self->params);
            auto* derived = static_cast<UiSceneDerived*>(sub_141AEBA00(self->cfgFlags));
            sub_141A81CD0(ctx, batch, derived->state, self->cfgFlags, self->params);
        }
    }
    uint32_t mode = 1u;
    if ((*self->cfgFlags & 0x800u) != 0u) {
        sub_14150B730(ctx, self->resB48);
        mode = 0u;
    }
    sub_141504600(ctx, mode, 0u, self->resB40);
    sub_141A810F0(ctx, batch, self->res, self->cfgFlags, 1u);
    sub_141A80A30(ctx, batch, self->res, self->resB40, self->resB48, 1u);
    void* derived2 = sub_141AEBA00(self->cfgFlags);
    sub_141A82340(ctx, batch, derived2, self->cfgFlags, self->extra);
}
