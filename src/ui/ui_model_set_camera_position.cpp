// 0x1418DAC20 (197B) - UI_ModelSetCameraPosition  [real=0x1418DAC20]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UICameraVec3 {
    float x;
    float y;
    float z;
};

struct UIModelCameraFrame {
    void** vtbl;
    uint8_t pad08[0x330];
    UICameraVec3 cameraPos;
};
static_assert(offsetof(UIModelCameraFrame, cameraPos) == 0x338, "cameraPos offset");

using GetModelNameFn = const char* (*)(const void*);

extern "C" {
UIModelCameraFrame* sub_1418DBC10(void* luaState, uint32_t flags);
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140965CE0(void* luaState, int32_t startIdx, void* outVec);
void sub_140591520(void* luaState, const char* fmt, ...);
}

}  // namespace

int32_t UI_ModelSetCameraPosition(void* luaState) {
    UIModelCameraFrame* self = sub_1418DBC10(luaState, 0u);
    if (sub_14058F500(luaState, 2) == 0 ||
        sub_14058F500(luaState, 3) == 0 ||
        sub_14058F500(luaState, 4) == 0) {
        auto getName = reinterpret_cast<GetModelNameFn>(self->vtbl[1]);
        const char* name = getName(self);
        sub_140591520(
            luaState,
            "Usage: %s:SetCameraPosition(x, y, z)",
            (name != nullptr) ? name : "<unnamed>");
        return 0;
    }

    UICameraVec3 pos = { 0.0f, 0.0f, 0.0f };
    sub_140965CE0(luaState, 2, &pos);
    self->cameraPos = pos;
    return 0;
}
