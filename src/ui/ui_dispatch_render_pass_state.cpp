#include "wow/ui.h"

struct RenderPassDescriptor {
    uint64_t shaderHandle;
    uint32_t mode;
    float farClip;
    uint8_t params[0x40];
    uint8_t cullInverted;
};

struct RenderDeviceVtable {
    void* slots[20];
};

struct RenderDevice {
    void (**vtable)();
};

struct PassConfig {
    uint32_t flags;
    uint8_t pad04[0x47C];
    int32_t passKind;
};

struct PassOwner {
    uint8_t pad00[0x48];
    PassConfig* config;
    uint8_t pad50[0x18];
    uint64_t shaderHandle;
};

extern const uint8_t g_renderPassConstA_142831A90[16]; // 0x142831A90
extern const uint8_t g_renderPassConstB_142831AA0[16]; // 0x142831AA0

// 0x141AE7610
extern "C" void sub_141AE7610(PassOwner* owner);
// 0x141AE7810
extern "C" void sub_141AE7810(void* owner, void* device, void* context, bool skipBeginEnd);

// 0x141ae7250 (258B) - ui_dispatch_render_pass_state
extern "C" void sub_141AE7250(PassOwner* owner, RenderDevice* device, void* context, bool skipBeginEnd) {
    int32_t passKind = owner->config->passKind;
    if (passKind == 3) {
        sub_141AE7610(owner);
        return;
    }
    if (passKind != 1 && passKind != 2) {
        return;
    }

    using BeginEndFn = void (*)(RenderDevice*);
    using SetPassFn = void (*)(RenderDevice*, const RenderPassDescriptor*);
    auto beginOrEnd = reinterpret_cast<BeginEndFn>(device->vtable[0x38 / 8]);
    auto setPass = reinterpret_cast<SetPassFn>(device->vtable[0x98 / 8]);

    if (!skipBeginEnd) {
        beginOrEnd(device);
    }

    RenderPassDescriptor desc = {};
    desc.shaderHandle = owner->shaderHandle;
    desc.mode = 0x33u;
    desc.farClip = 100000.0f;
    for (int i = 0; i < 16; ++i) {
        desc.params[i] = g_renderPassConstB_142831AA0[i];
        desc.params[16 + i] = g_renderPassConstA_142831A90[i];
    }
    desc.cullInverted = static_cast<uint8_t>(((owner->config->flags >> 12) ^ 1u) & 1u);
    setPass(device, &desc);

    sub_141AE7810(owner, device, context, skipBeginEnd);

    if (!skipBeginEnd) {
        beginOrEnd(device);
    }
}
