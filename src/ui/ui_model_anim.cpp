#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern uint32_t sub_141A56920(void*, int32_t, uint32_t); // 0x141A56920
extern bool sub_141A57340(void*, uint32_t); // 0x141A57340
extern bool sub_141A574E0(void*); // 0x141A574E0
extern void sub_141A579A0(void*, int32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, uint32_t, uint8_t, uint16_t, uint32_t, float); // 0x141A579A0
extern uint8_t g_data_1425E5458[]; // 0x1425E5458
}

namespace wow {

struct ModelAnimObj_w367 {
    uint8_t  pad000[0x308];
    void*    model;
    uint8_t  pad310[0xBC];
    float    speed;
    uint8_t  pad3D0[0x110];
    uint32_t activeFlag;
    uint32_t altFlag;
    uint32_t endTime;
    uint32_t animId;
    uint32_t param4F0;
    uint8_t  pad4F4[0x6C];
    uint16_t slot560;
};
static_assert(offsetof(ModelAnimObj_w367, model) == 0x308, "model");
static_assert(offsetof(ModelAnimObj_w367, speed) == 0x3CC, "speed");
static_assert(offsetof(ModelAnimObj_w367, activeFlag) == 0x4E0, "activeFlag");
static_assert(offsetof(ModelAnimObj_w367, endTime) == 0x4E8, "endTime");
static_assert(offsetof(ModelAnimObj_w367, animId) == 0x4EC, "animId");
static_assert(offsetof(ModelAnimObj_w367, slot560) == 0x560, "slot560");

// 0x141718E10 (294B) - UI_ModelAnim_SetSpeed
void UI_ModelAnim_SetSpeed_w367(ModelAnimObj_w367* obj, float newSpeed, uint8_t forceAnim) {
    using IsReadyFn   = bool(__fastcall*)(void*);
    using HasAnimFn   = bool(__fastcall*)(void*, uint32_t);
    using GetAnimFn   = uint32_t(__fastcall*)(void*, int32_t, uint32_t);
    using PlayAnimFn  = void(__fastcall*)(void*, int32_t, uint32_t, int32_t, uint32_t,
                                          float, uint32_t, uint32_t, uint8_t, uint16_t,
                                          uint32_t, float);
    using GetTimeFn   = uint32_t(__fastcall*)();

    if (!obj->model || !reinterpret_cast<IsReadyFn>(&sub_141A574E0)(obj->model)) {
        return;
    }
    if (obj->animId == 0 && forceAnim) {
        if (newSpeed != obj->speed) {
            uint32_t anim = (newSpeed > obj->speed) ? 0xB : 0xC;
            if (reinterpret_cast<HasAnimFn>(&sub_141A57340)(obj->model, anim) &&
                anim != reinterpret_cast<GetAnimFn>(&sub_141A56920)(obj->model, -1, 0)) {
                float one = *reinterpret_cast<const float*>(g_data_1425E5458);
                reinterpret_cast<PlayAnimFn>(&sub_141A579A0)(
                    obj->model, -1, anim, -1, 0, one, 1, 0x3E8, 0, 0, 0, one);
            }
        }
        obj->activeFlag = 1;
        obj->endTime = reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)() + 0x64;
    }
    obj->speed = newSpeed;
}

// 0x141718F40 (175B) - UI_ModelAnim_SetAnim
void UI_ModelAnim_SetAnim_w367(ModelAnimObj_w367* obj, uint32_t animId) {
    using IsReadyFn  = bool(__fastcall*)(void*);
    using PlayAnimFn = void(__fastcall*)(void*, int32_t, uint32_t, uint32_t, uint32_t,
                                         float, uint32_t, uint32_t, uint8_t, uint16_t,
                                         uint32_t, float);

    obj->animId = animId;
    obj->slot560 = 0xFFFF;
    if (obj->model && reinterpret_cast<IsReadyFn>(&sub_141A574E0)(obj->model)) {
        float one = *reinterpret_cast<const float*>(g_data_1425E5458);
        uint8_t mode = obj->altFlag ? 0 : 5;
        reinterpret_cast<PlayAnimFn>(&sub_141A579A0)(
            obj->model, -1, obj->animId, obj->param4F0, 0, one, 1, 0, mode, 0, 0, one);
    }
    obj->endTime = 0;
    obj->activeFlag = 0;
}

} // namespace wow
