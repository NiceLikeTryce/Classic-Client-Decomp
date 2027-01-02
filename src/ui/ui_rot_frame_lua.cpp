#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern int32_t sub_140591440(void*, int32_t); // 0x140591440
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void* sub_140964320(const void*, void*, uint32_t, uint32_t, uint8_t, uint8_t); // 0x140964320
extern uint32_t sub_1418B3170(); // 0x1418B3170
extern uint8_t g_data_1425E5458[]; // 0x1425E5458
extern uint8_t g_data_1425ECDF8[]; // 0x1425ECDF8
extern uint8_t g_data_14277D704[]; // 0x14277D704
extern uint8_t g_data_142812DC8[]; // 0x142812DC8
}

namespace wow {

struct RotFrame_w392 {
    uintptr_t* vtbl;
    uint8_t    pad008[0x30C];
    float      rotation;
    uint8_t    pad318[0x48];
    float      scale360;
};
static_assert(offsetof(RotFrame_w392, rotation) == 0x314, "rotation");
static_assert(offsetof(RotFrame_w392, scale360) == 0x360, "scale360");

// 0x1418B1EC0 (152B) - Script_RotFrame_SetFlagScale
int32_t Script_RotFrame_SetFlagScale_w392(void* L) {
    using GetTypeFn = uint32_t(__fastcall*)();
    using CheckFn   = RotFrame_w392*(__fastcall*)(const char**, void*, uint32_t, uint32_t, uint8_t, uint8_t);
    using ErrorFn   = void(__fastcall*)(void*, const char*);
    using ToBoolFn  = int32_t(__fastcall*)(void*, int32_t);

    const char* err = nullptr;
    uint32_t tid = reinterpret_cast<GetTypeFn>(&sub_1418B3170)();
    RotFrame_w392* frame = reinterpret_cast<CheckFn>(&sub_140964320)(&err, L, tid, 1, 0, 0);
    if (err) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(L, err);
        frame = nullptr;
    }
    int32_t b = reinterpret_cast<ToBoolFn>(&sub_140591440)(L, 2) != 0 ? 1 : 0;
    frame->scale360 = (b == 1)
        ? *reinterpret_cast<const float*>(g_data_1425E5458)
        : *reinterpret_cast<const float*>(g_data_14277D704);
    return 0;
}

// 0x1418B1F60 (155B) - Script_RotFrame_SetRotation
int32_t Script_RotFrame_SetRotation_w392(void* L) {
    using GetTypeFn = uint32_t(__fastcall*)();
    using CheckFn   = RotFrame_w392*(__fastcall*)(const char**, void*, uint32_t, uint32_t, uint8_t, uint8_t);
    using ErrorFn   = void(__fastcall*)(void*, const char*, ...);
    using IsNumFn   = int32_t(__fastcall*)(void*, int32_t);
    using GetNameFn = const char*(__fastcall*)(RotFrame_w392*);
    using ToNumFn   = double(__fastcall*)(void*, int32_t);

    const char* err = nullptr;
    uint32_t tid = reinterpret_cast<GetTypeFn>(&sub_1418B3170)();
    RotFrame_w392* frame = reinterpret_cast<CheckFn>(&sub_140964320)(&err, L, tid, 1, 0, 0);
    if (err) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(L, err);
    }
    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(L, 2)) {
        const char* name = reinterpret_cast<GetNameFn>(frame->vtbl[1])(frame);
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_142812DC8),
            name ? name : reinterpret_cast<const char*>(g_data_1425ECDF8));
        return 0;
    }
    frame->rotation = static_cast<float>(reinterpret_cast<ToNumFn>(&sub_1405915C0)(L, 2));
    return 0;
}

// 0x1418B2020 (111B) - Script_RotFrame_GetRotation
int32_t Script_RotFrame_GetRotation_w392(void* L) {
    using GetTypeFn = uint32_t(__fastcall*)();
    using CheckFn   = RotFrame_w392*(__fastcall*)(const char**, void*, uint32_t, uint32_t, uint8_t, uint8_t);
    using ErrorFn   = void(__fastcall*)(void*, const char*);
    using PushNumFn = void(__fastcall*)(void*, double);

    const char* err = nullptr;
    uint32_t tid = reinterpret_cast<GetTypeFn>(&sub_1418B3170)();
    RotFrame_w392* frame = reinterpret_cast<CheckFn>(&sub_140964320)(&err, L, tid, 1, 0, 0);
    if (err) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(L, err);
    }
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(frame->rotation));
    return 1;
}

} // namespace wow
