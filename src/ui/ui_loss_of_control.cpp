#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern void sub_1406EF440(void*, void*, const void*); // 0x1406EF440
extern void sub_14179C390(void*, void*, void*); // 0x14179C390
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void sub_141769AF0(); // 0x141769AF0
extern void sub_14109B940(); // 0x14109B940
extern uint8_t sub_1416874D0(void* a); // 0x1416874D0
extern void sub_14109B920(const void*); // 0x14109B920
extern uint8_t g_data_142807B20[]; // 0x142807B20
extern uint8_t g_data_142807B38[]; // 0x142807B38
extern uint8_t g_data_142807B50[]; // 0x142807B50
extern uint8_t g_data_142807B68[]; // 0x142807B68
extern uint8_t g_data_142807B80[]; // 0x142807B80
extern uint8_t g_data_142BBAC80[]; // 0x142BBAC80
extern uint8_t g_data_142BBAD64[]; // 0x142BBAD64
extern uint8_t g_data_142BBAD68[]; // 0x142BBAD68
extern uint8_t g_data_142BBAD6C[]; // 0x142BBAD6C
extern uint8_t g_data_142BBAD70[]; // 0x142BBAD70
extern uint8_t g_data_142BBAD74[]; // 0x142BBAD74
extern uint8_t g_data_142BBAD78[]; // 0x142BBAD78
extern uint8_t g_data_142BBAD7C[]; // 0x142BBAD7C
extern uint8_t g_data_142BBAD80[]; // 0x142BBAD80
extern uint8_t g_data_142BBAD84[]; // 0x142BBAD84
extern uint8_t g_data_142BBAD88[]; // 0x142BBAD88
extern uint8_t g_data_142BBAD8C[]; // 0x142BBAD8C
extern uint8_t g_data_142BBAD90[]; // 0x142BBAD90
extern uint8_t g_data_142BBAD94[]; // 0x142BBAD94
extern uint8_t g_data_1431A6AC0[]; // 0x1431A6AC0
}

namespace wow {

struct CVarDesc {
    uint8_t     pad00[0x30];
    const char* name;
    uint8_t     pad38[0x24];
    int32_t     intVal;
};
static_assert(offsetof(CVarDesc, name) == 0x30, "name");
static_assert(offsetof(CVarDesc, intVal) == 0x5C, "intVal");

// 0x14179A8E0 (262B) - UI_OnLossOfControlCVar
bool UI_OnLossOfControlCVar(const CVarDesc* cvar) {
    int32_t v = cvar->intVal;
    const char* n = cvar->name;
    if (sub_14050F884(n, reinterpret_cast<const char*>(g_data_142807B20)) == 0) {
        *reinterpret_cast<int32_t*>(g_data_142BBAD64) = v;
        *reinterpret_cast<int32_t*>(g_data_142BBAD68) = v;
        *reinterpret_cast<int32_t*>(g_data_142BBAD6C) = v;
        *reinterpret_cast<int32_t*>(g_data_142BBAD70) = v;
        *reinterpret_cast<int32_t*>(g_data_142BBAD74) = v;
        *reinterpret_cast<int32_t*>(g_data_142BBAD90) = v;
        *reinterpret_cast<int32_t*>(g_data_142BBAD94) = v;
        return true;
    }
    if (sub_14050F884(n, reinterpret_cast<const char*>(g_data_142807B38)) == 0) {
        *reinterpret_cast<int32_t*>(g_data_142BBAD8C) = v;
        return true;
    }
    if (sub_14050F884(n, reinterpret_cast<const char*>(g_data_142807B50)) == 0) {
        *reinterpret_cast<int32_t*>(g_data_142BBAD78) = v;
        *reinterpret_cast<int32_t*>(g_data_142BBAD80) = v;
        *reinterpret_cast<int32_t*>(g_data_142BBAD84) = v;
        return true;
    }
    if (sub_14050F884(n, reinterpret_cast<const char*>(g_data_142807B68)) == 0) {
        *reinterpret_cast<int32_t*>(g_data_142BBAD88) = v;
        return true;
    }
    if (sub_14050F884(n, reinterpret_cast<const char*>(g_data_142807B80)) == 0) {
        *reinterpret_cast<int32_t*>(g_data_142BBAD7C) = v;
    }
    return true;
}

// 0x14179A9F0 (159B) - UI_NotifyLossOfControlCleared
void UI_NotifyLossOfControlCleared(const uint64_t* guid) {
    uint64_t outBuf[3]{};
    sub_1406EF440(g_data_142BBAC80, outBuf, guid);
    if (outBuf[0] == 0) {
        return;
    }
    uint64_t copyBuf[3] = { outBuf[0], outBuf[1], outBuf[2] };
    sub_14179C390(g_data_142BBAC80, outBuf, copyBuf);
    const uint64_t* pg = reinterpret_cast<const uint64_t*>(w98b_pguid_141268770());
    if (pg[0] == guid[0] && pg[1] == guid[1]) {
        sub_141769AF0();
        sub_14109B940();
    } else if (sub_1416874D0(g_data_1431A6AC0)) {
        uint64_t gCopy[2] = { guid[0], guid[1] };
        sub_14109B920(gCopy);
    }
}

} // namespace wow
