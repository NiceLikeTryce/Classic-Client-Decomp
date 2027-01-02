#include "wow/unit.h"

#include <cstdint>

extern "C" {
int32_t sub_14058F200(void* lua); // 0x14058F200
int32_t sub_140590AD0(void* lua, int32_t idx); // 0x140590AD0
void** sub_140590A90(void* lua, int32_t idx); // 0x140590A90
void* sub_1414372E0(void* raw); // 0x1414372E0
void sub_1404FE03C(int32_t* guard); // 0x1404FE03C
void sub_1404FDFDC(int32_t* guard); // 0x1404FDFDC
void sub_141436630(void* obj); // 0x141436630
void sub_1404FDD34(void* dtor); // 0x1404FDD34

void unit_defaultDtor_1425BBF60(); // 0x1425BBF60
extern void* g_unitDefaultVt_1427D1018; // 0x1427D1018
extern uint8_t g_unitDefaultObj_142F9E170[0x38]; // 0x142F9E170
int32_t g_unitDefaultGuard_142F9E1A8; // 0x142F9E1A8
}

namespace {

struct DefaultUserdataObj {
    void* vtbl;     // +0x00
    uint64_t pad08; // +0x08
    uint64_t zero10; // +0x10
    uint64_t zero18; // +0x18
    float zero20;    // +0x20
    uint32_t pad24;
    uint64_t zero28; // +0x28
    uint64_t zero30; // +0x30
};

} // namespace

// 0x1413A1790 (288B) - unit_lua_get_userdata_or_default
int32_t unit_lua_get_userdata_or_default(void* lua, int32_t idx, void** outObj) {
    *outObj = nullptr;
    if (sub_14058F200(lua) < idx) {
        return 0;
    }

    int32_t type = sub_140590AD0(lua, idx);
    if (type == 0) {
        return 1;
    }
    if (sub_140590AD0(lua, idx) != 7) {
        return 0;
    }

    void* obj = sub_1414372E0(*sub_140590A90(lua, idx));
    if (obj == nullptr) {
        obj = g_unitDefaultObj_142F9E170;
        if (g_unitDefaultGuard_142F9E1A8 == 0) {
            sub_1404FE03C(&g_unitDefaultGuard_142F9E1A8);
            if (g_unitDefaultGuard_142F9E1A8 == -1) {
                auto* def = reinterpret_cast<DefaultUserdataObj*>(g_unitDefaultObj_142F9E170);
                sub_141436630(def);
                def->vtbl = &g_unitDefaultVt_1427D1018;
                def->zero10 = 0;
                def->zero18 = 0;
                def->zero20 = 0.0f;
                def->zero28 = 0;
                def->zero30 = 0;
                sub_1404FDD34(reinterpret_cast<void*>(&unit_defaultDtor_1425BBF60));
                sub_1404FDFDC(&g_unitDefaultGuard_142F9E1A8);
            }
        }
    }

    *outObj = obj;
    return (obj != nullptr) ? 1 : 0;
}
