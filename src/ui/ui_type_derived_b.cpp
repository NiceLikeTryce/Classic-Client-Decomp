#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern int32_t sub_1418C3D60(); // 0x1418C3D60
extern uint8_t g_data_142CA92FC[]; // 0x142CA92FC
extern uint8_t g_data_142CA9300[]; // 0x142CA9300
extern uint8_t g_data_142D1F468[]; // 0x142D1F468
extern uint8_t g_data_142D1F46C[]; // 0x142D1F46C
extern uint8_t g_data_142D1F470[]; // 0x142D1F470
extern uint8_t g_data_142D1F474[]; // 0x142D1F474
extern uint8_t g_data_142D21970[]; // 0x142D21970
extern uint8_t g_data_142D28290[]; // 0x142D28290
extern uint8_t g_data_142D28294[]; // 0x142D28294
extern uint8_t g_data_1431B07C0[]; // 0x1431B07C0
extern uint8_t g_data_1431B07C4[]; // 0x1431B07C4
}

namespace wow {

static int32_t getOrInitTypeId_w356(int32_t* guard, int32_t* slot) {
    using InitHdrFn = void(__fastcall*)(int32_t*);
    using InitFtrFn = void(__fastcall*)(int32_t*);
    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guard);
    if (*guard == -1) {
        auto* counter = reinterpret_cast<int32_t*>(g_data_142D21970);
        *slot = ++(*counter);
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guard);
    }
    return *slot;
}

// 0x1418C40F0 (494B) - UiType_IsDerivedB
bool UiType_IsDerivedB_w356(void*, int32_t typeId) {
    using BaseTypeFn = int32_t(__fastcall*)();
    if (typeId == reinterpret_cast<BaseTypeFn>(&sub_1418C3D60)()) return true;
    if (typeId == getOrInitTypeId_w356(
            reinterpret_cast<int32_t*>(g_data_1431B07C4),
            reinterpret_cast<int32_t*>(g_data_1431B07C0))) return true;
    if (typeId == getOrInitTypeId_w356(
            reinterpret_cast<int32_t*>(g_data_142D28294),
            reinterpret_cast<int32_t*>(g_data_142D28290))) return true;
    if (typeId == getOrInitTypeId_w356(
            reinterpret_cast<int32_t*>(g_data_142CA9300),
            reinterpret_cast<int32_t*>(g_data_142CA92FC))) return true;
    if (typeId == getOrInitTypeId_w356(
            reinterpret_cast<int32_t*>(g_data_142D1F474),
            reinterpret_cast<int32_t*>(g_data_142D1F470))) return true;
    if (typeId == getOrInitTypeId_w356(
            reinterpret_cast<int32_t*>(g_data_142D1F46C),
            reinterpret_cast<int32_t*>(g_data_142D1F468))) return true;
    return false;
}

} // namespace wow
