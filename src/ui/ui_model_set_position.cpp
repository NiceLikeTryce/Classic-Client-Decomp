// 0x1418DC0C0 (191B) - UI_ModelSetPosition  [real=0x1418DC0C0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIModelPosVec3 {
    float x;
    float y;
    float z;
};

struct UIModelPosFrame {
    void** vtbl;
    uint8_t pad08[0x60];
    UIModelPosVec3 position;
};
static_assert(offsetof(UIModelPosFrame, position) == 0x68, "position offset");

using GetModelPosNameFn = const char* (*)(const void*);

extern "C" {
UIModelPosFrame* sub_1418DCF20(void* luaState, uint32_t flags);
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140965CE0(void* luaState, int32_t startIdx, void* outVec);
void sub_140591520(void* luaState, const char* fmt, ...);
}

}  // namespace

int32_t UI_ModelSetPosition(void* luaState) {
    UIModelPosFrame* self = sub_1418DCF20(luaState, 0u);
    if (sub_14058F500(luaState, 2) == 0 ||
        sub_14058F500(luaState, 3) == 0 ||
        sub_14058F500(luaState, 4) == 0) {
        auto getName = reinterpret_cast<GetModelPosNameFn>(self->vtbl[1]);
        const char* name = getName(self);
        sub_140591520(
            luaState,
            "Usage: %s:SetPosition(x, y, z)",
            (name != nullptr) ? name : "<unnamed>");
        return 0;
    }

    UIModelPosVec3 pos = { 0.0f, 0.0f, 0.0f };
    sub_140965CE0(luaState, 2, &pos);
    self->position = pos;
    return 0;
}
