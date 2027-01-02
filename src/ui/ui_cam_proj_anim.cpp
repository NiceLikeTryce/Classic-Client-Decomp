#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_140213FE0(); // 0x140213FE0
extern void sub_140A19470(float, float, float, float, void*); // 0x140A19470
extern void sub_1414C90F0(int32_t, int32_t, const char*, ...); // 0x1414C90F0
extern void sub_141967700(void*); // 0x141967700
extern int32_t sub_1419E5180(void*); // 0x1419E5180
extern void sub_141A3AB40(void*, uint32_t, void*, uint8_t*); // 0x141A3AB40
extern void sub_141A4D990(void*, void*); // 0x141A4D990
extern uint8_t g_data_1425E5454[]; // 0x1425E5454
extern uint8_t g_data_142820970[]; // 0x142820970
extern uint8_t g_data_142BC00D0[]; // 0x142BC00D0
extern uint8_t g_data_142BC00E8[]; // 0x142BC00E8
}

namespace wow {

struct CamObj_w396 {
    float   aspect;
    uint8_t pad04[0x2C];
    uint8_t facing30[0x1C];
    float   fov4C;
    uint8_t pad50[0x08];
    float   scale58;
    uint8_t pad5C[0x40];
    uint8_t proj9C[0x50];
};
static_assert(offsetof(CamObj_w396, facing30) == 0x30, "facing30");
static_assert(offsetof(CamObj_w396, fov4C) == 0x4C, "fov4C");
static_assert(offsetof(CamObj_w396, scale58) == 0x58, "scale58");
static_assert(offsetof(CamObj_w396, proj9C) == 0x9C, "proj9C");

struct Rect4f_w396 {
    float left, top, right, bottom;
};

struct AnimEvtCtx_w396 {
    uint8_t pad00[0xE8];
    void*   animState;
    uint8_t padF0;
    uint8_t flagF1;
};
static_assert(offsetof(AnimEvtCtx_w396, animState) == 0xE8, "animState");
static_assert(offsetof(AnimEvtCtx_w396, flagF1) == 0xF1, "flagF1");

struct ObjBucket_w396 {
    int32_t  linkOff;
    uint32_t pad04;
    uint64_t pad08;
    void*    head;
};

// 0x14194B3F0 (192B) - UI_Camera_ApplyWorldProjection
bool UI_Camera_ApplyWorldProjection_w396(
    CamObj_w396* cam, const Rect4f_w396* rect, float nearZ, float farZ) {
    using GetCtxFn   = void*(__fastcall*)();
    using SanitizeFn = int32_t(__fastcall*)(void*);
    using LogFn      = void(__fastcall*)(int32_t, int32_t, const char*);
    using BuildFn    = void(__fastcall*)(float, float, float, float, void*);
    using ApplyFn    = void(__fastcall*)(void*, void*);

    void* ctx = reinterpret_cast<GetCtxFn>(&sub_140213FE0)();
    if (!ctx) {
        return false;
    }
    if (!reinterpret_cast<SanitizeFn>(&sub_1419E5180)(cam->facing30)) {
        reinterpret_cast<LogFn>(&sub_1414C90F0)(
            1, 2, reinterpret_cast<const char*>(g_data_142820970));
        return false;
    }
    float w = rect->right - rect->left;
    float h = rect->bottom - rect->top;
    float aspect = h / w;
    cam->aspect = aspect;
    float fov = cam->fov4C * *reinterpret_cast<const float*>(g_data_1425E5454) * cam->scale58;
    reinterpret_cast<BuildFn>(&sub_140A19470)(fov, aspect, nearZ, farZ, cam->proj9C);
    reinterpret_cast<ApplyFn>(&sub_141A4D990)(cam->proj9C, ctx);
    return true;
}

// 0x14194B4B0 (270B) - UI_AnimState_SendEvent2B4
void UI_AnimState_SendEvent2B4_w396(AnimEvtCtx_w396* self, const uint8_t* optData) {
    using CtorFn = void(__fastcall*)(void*);
    using PushFn = void(__fastcall*)(void*, uint32_t, void*, uint8_t*);

    uint8_t buf[0x60]{};
    reinterpret_cast<CtorFn>(&sub_141967700)(buf + 0x3C);
    *reinterpret_cast<uint8_t**>(buf + 0x20) = reinterpret_cast<uint8_t*>(self) + 4;
    if (optData) {
        *reinterpret_cast<uint32_t*>(buf + 0x28) = 1;
        for (int i = 0; i < 20; ++i) {
            buf[0x2C + i] = optData[i];
        }
    }

    uint32_t bcount = *reinterpret_cast<const uint32_t*>(g_data_142BC00E8);
    uint8_t flag = (self->flagF1 != 0) ? 1 : 0;
    if (bcount == 0xFFFFFFFFU) {
        return;
    }
    auto* arr = *reinterpret_cast<ObjBucket_w396**>(g_data_142BC00D0);
    ObjBucket_w396* b = &arr[0x2B4U % bcount];
    uint8_t* node = static_cast<uint8_t*>(b->head);
    while (node && (reinterpret_cast<uintptr_t>(node) & 1) == 0) {
        if (*reinterpret_cast<uint32_t*>(node + 0x28) == 0x2B4U) {
            self->flagF1 = flag & 1;
            reinterpret_cast<PushFn>(&sub_141A3AB40)(
                self->animState, 0, *reinterpret_cast<void**>(node + 0x30), buf);
            return;
        }
        node = *reinterpret_cast<uint8_t**>(node + b->linkOff + 8);
    }
}

} // namespace wow
