// 0x141A3B970 (256B) - CameraModeAnimatedUpdate
// 0x141A3BA70 (157B) - CameraModeAnimatedSyncCurrent
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int8_t sub_14020B5A0(); // 0x14020B5A0
extern void* w98b_obj_model_141295540(void* obj); // 0x141296140
extern void* sub_141485300(const uint8_t* guid, int32_t mask, const char* file, uint32_t line); // 0x141485300
extern void sub_1414E2330(void* cam, uint32_t prop, float* outVec); // 0x1414E2330
extern float sub_1414E23B0(void* cam, uint32_t prop); // 0x1414E23B0
extern float sub_141599710(float raw); // 0x141599710
extern void* sub_141A56980(void* model, int32_t idx); // 0x141A56980
extern int32_t sub_141A56EB0(void* model); // 0x141A56EB0
extern bool sub_141A574E0(void* model); // 0x141A574E0
extern void* sub_141BA16D0(); // 0x141BA16D0
extern char g_camAnimFile_14282A430[]; // 0x14282A430
}

namespace {

struct AnimCamState {
    float pos[3];
    float target[3];
    float fov;
    float nearClip;
    float alpha;
    float one;
    uint8_t pad28[8];
    uint8_t guid[16];
    uint8_t pad40[0x28];
    int32_t flags;
};
static_assert(offsetof(AnimCamState, guid) == 0x30, "AnimCamState::guid");
static_assert(offsetof(AnimCamState, flags) == 0x68, "AnimCamState::flags");

struct ActiveCamVtbl {
    float (*GetNearClip)(void* self);
    const float* (*GetForward)(void* self, float* scratch);
};

} // namespace

// 0x141A3B970 (256B) - CameraModeAnimatedUpdate
extern "C" void CameraModeAnimatedUpdate(void* /*self*/, AnimCamState* state) {
    int32_t rawFlags = state->flags;
    if ((rawFlags & 0x80) == 0) {
        return;
    }
    int32_t camIdx = (rawFlags << 25) >> 25;
    uint8_t guidCopy[16]{};
    for (int i = 0; i < 16; ++i) {
        guidCopy[i] = state->guid[i];
    }
    int32_t mask = static_cast<int32_t>(sub_14020B5A0());
    void* obj = sub_141485300(guidCopy, mask, g_camAnimFile_14282A430, 0x6A);
    bool updated = false;
    if (obj) {
        void* model = w98b_obj_model_141295540(obj);
        if (model && sub_141A574E0(model) && camIdx >= 0 && camIdx < sub_141A56EB0(model)) {
            void* cam = sub_141A56980(model, camIdx);
            if (cam) {
                sub_1414E2330(cam, 7, state->pos);
                sub_1414E2330(cam, 9, state->target);
                state->fov = sub_141599710(sub_1414E23B0(cam, 5));
                state->nearClip = sub_1414E23B0(cam, 4);
                updated = true;
            }
        }
    }
    if (!updated) {
        state->flags &= ~0x80;
    }
}

// 0x141A3BA70 (157B) - CameraModeAnimatedSyncCurrent
extern "C" void CameraModeAnimatedSyncCurrent(AnimCamState* state) {
    uint8_t* cam = static_cast<uint8_t*>(sub_141BA16D0());
    if (!cam) {
        return;
    }
    auto* vtbl = *reinterpret_cast<ActiveCamVtbl**>(cam);
    state->fov = *reinterpret_cast<const float*>(cam + 0x144);
    state->nearClip = vtbl->GetNearClip(cam);
    state->pos[0] = *reinterpret_cast<const float*>(cam + 0x10);
    state->pos[1] = *reinterpret_cast<const float*>(cam + 0x14);
    state->pos[2] = *reinterpret_cast<const float*>(cam + 0x18);
    float scratch[3]{};
    const float* fwd = vtbl->GetForward(cam, scratch);
    state->target[0] = fwd[0];
    state->target[1] = fwd[1];
    state->target[2] = fwd[2];
    state->one = 1.0f;
    state->alpha = static_cast<float>(cam[0x1AC]) * (1.0f / 255.0f);
}
