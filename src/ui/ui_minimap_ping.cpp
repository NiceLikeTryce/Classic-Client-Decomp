#include <xmmintrin.h>
#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern float sub_1409AE6A0(); // 0x1409AE6A0
extern void sub_141042ED0(float*, float, float); // 0x141042ED0
extern void sub_14118EF40(void*, float*, const void*); // 0x14118EF40
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_141596DF0(float*, float, float*, uint8_t); // 0x141596DF0
extern void* w98b_vec_store_14159a530(void* dst, const void* src); // 0x14159B130
extern uint8_t g_data_1425EA30C[]; // 0x1425EA30C
extern uint8_t g_data_142BBD5A0[]; // 0x142BBD5A0
extern uint8_t g_data_142BBD5A4[]; // 0x142BBD5A4
extern uint8_t g_data_143172428[]; // 0x143172428
extern uint8_t g_data_1431D2B10[]; // 0x1431D2B10
extern uint8_t g_data_1431D2B14[]; // 0x1431D2B14
extern uint8_t g_data_1431D2B18[]; // 0x1431D2B18
extern uint8_t g_data_1431D2B20[]; // 0x1431D2B20
extern uint8_t g_data_1431DDC08[]; // 0x1431DDC08
}

namespace wow {

// 0x14185D600 (447B) - UI_StartMinimapPing
void UI_StartMinimapPing_w411(
    const float* worldPos, const float* targetPos, float p3, float p4, float speed, uint8_t flag) {
    using GetPlayerFn = uint8_t*(__fastcall*)();
    using GetOriginFn = void(__fastcall*)(void*, float*, uint8_t*);
    using BuildMatFn  = void(__fastcall*)(float*, float, float*, uint8_t);
    using NormVecFn   = void(__fastcall*)(float*, float*);
    using GetScaleFn  = float(__fastcall*)();
    using SetPingFn   = void(__fastcall*)(float*, float, float);
    using GetTimeFn   = uint32_t(__fastcall*)();

    uint8_t* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (!player) {
        return;
    }
    *reinterpret_cast<uint8_t*>(g_data_1431D2B18) = flag;
    *reinterpret_cast<double*>(g_data_1431DDC08) = *reinterpret_cast<const double*>(targetPos);

    uint8_t* mover = *reinterpret_cast<uint8_t**>(player + 0x198);
    float origin[4]{};
    reinterpret_cast<GetOriginFn>(&sub_14118EF40)(nullptr, origin, mover + 0x20);
    float dx = targetPos[0] - origin[0];
    float dy = targetPos[1] - origin[1];

    uint8_t* opt = *reinterpret_cast<uint8_t**>(g_data_143172428);
    if (*reinterpret_cast<const uint32_t*>(opt + 0x5C) != 0) {
        float axis[4] = { 0.0f, 0.0f, 1.0f, 0.0f };
        float rot[16]{};
        float ang = -*reinterpret_cast<const float*>(g_data_1431D2B20);
        reinterpret_cast<BuildMatFn>(&sub_141596DF0)(rot, ang, axis, 1);
        float tmp[4]{};
        float out[4]{};
        for (int i = 0; i < 4; ++i) {
            tmp[i] = dx * rot[i] + dy * rot[4 + i];
        }
        reinterpret_cast<NormVecFn>(&w98b_vec_store_14159a530)(out, tmp);
        dx = out[0];
        dy = out[1];
    }

    float inv = 1.0f / (reinterpret_cast<GetScaleFn>(&sub_1409AE6A0)() * 2.0f);
    float posCopy[4] = { worldPos[0], worldPos[1], worldPos[2], worldPos[3] };
    reinterpret_cast<SetPingFn>(&sub_141042ED0)(posCopy, -(dy * inv), dx * inv);
    *reinterpret_cast<int32_t*>(g_data_1431D2B14) =
        static_cast<int32_t>(*reinterpret_cast<const float*>(g_data_1425EA30C) / speed);
    *reinterpret_cast<uint32_t*>(g_data_1431D2B10) = reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)();
    *reinterpret_cast<float*>(g_data_142BBD5A0) = p3;
    *reinterpret_cast<float*>(g_data_142BBD5A4) = p4;
}

} // namespace wow
