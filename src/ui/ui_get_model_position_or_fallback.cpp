#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void* sub_141295540(void* obj_impl); // 0x141295540
extern int32_t sub_1413F8580(void* obj); // 0x1413f8580
extern bool sub_141A569B0(void* model); // 0x141a569b0
extern const float* sub_141A56550(void* outPos, void* model); // 0x141a56550
}

// 0x14176ddd0 (176B) - ui_get_model_position_or_fallback
extern "C" float* sub_14176DDD0(float* outPos, uint8_t* obj) {
    using GetHandleFn = void* (*)(void*);
    auto** vtbl = *reinterpret_cast<void***>(obj);
    void* handle = reinterpret_cast<GetHandleFn>(vtbl[0x40 / 8])(obj);
    void* model = sub_141295540(handle != nullptr ? obj : obj);
    if (handle == nullptr || model == nullptr) {
        outPos[0] = 0.0f;
        outPos[1] = 0.0f;
        outPos[2] = 0.0f;
        return outPos;
    }
    if (sub_1413F8580(obj) != 0 && sub_141A569B0(model)) {
        float tmp[3];
        const float* p = sub_141A56550(tmp, model);
        outPos[0] = p[0];
        outPos[1] = p[1];
        outPos[2] = p[2];
    } else {
        using GetPosFn = void (*)(void*, float*);
        void* transform = *reinterpret_cast<void**>(obj + 0x30);
        auto** tVtbl = *reinterpret_cast<void***>(transform);
        float tmp[3];
        reinterpret_cast<GetPosFn>(tVtbl[1])(transform, tmp);
        outPos[0] = tmp[0];
        outPos[1] = tmp[1];
        outPos[2] = tmp[2];
    }
    return outPos;
}
