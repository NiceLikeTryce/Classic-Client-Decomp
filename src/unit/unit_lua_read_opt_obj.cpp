// 0x1413A8010 (305B) - UnitLuaReadOptObj
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_1404FE934(void* dtor); // 0x1404FE934
extern int32_t sub_14058FE00(void* L); // 0x14058FE00
extern void* sub_140591690(void* L, int32_t idx); // 0x140591690
extern int32_t sub_1405916D0(void* L, int32_t idx); // 0x1405916D0
extern void sub_141437230(void* obj); // 0x141437230
extern void* sub_141437EE0(void* handle); // 0x141437EE0
extern uint8_t g_defaultLuaObj_142F9ED70[]; // 0x142F9ED70
extern void* g_defaultLuaObjVtbl_1427D1C18[]; // 0x1427D1C18
extern void (*g_defaultLuaObjDtor_1425BCB60)(); // 0x1425BCB60
}

// 0x1413A8010 (305B) - UnitLuaReadOptObj
extern "C" int32_t UnitLuaReadOptObj(void* L, int32_t idx, void** outObj) {
    *outObj = nullptr;
    if (sub_14058FE00(L) < idx) {
        return 0;
    }
    if (sub_1405916D0(L, idx) == 0) {
        return 1;
    }
    if (sub_1405916D0(L, idx) != 7) {
        return 0;
    }
    void** ud = static_cast<void**>(sub_140591690(L, idx));
    void* obj = sub_141437EE0(*ud);
    if (!obj) {
        static bool s_inited = false;
        if (!s_inited) {
            s_inited = true;
            sub_141437230(g_defaultLuaObj_142F9ED70);
            *reinterpret_cast<void***>(g_defaultLuaObj_142F9ED70) = g_defaultLuaObjVtbl_1427D1C18;
            *reinterpret_cast<uint64_t*>(g_defaultLuaObj_142F9ED70 + 0x10) = 0;
            *reinterpret_cast<uint64_t*>(g_defaultLuaObj_142F9ED70 + 0x18) = 0;
            *reinterpret_cast<float*>(g_defaultLuaObj_142F9ED70 + 0x20) = 0.0f;
            *reinterpret_cast<uint64_t*>(g_defaultLuaObj_142F9ED70 + 0x28) = 0;
            *reinterpret_cast<uint64_t*>(g_defaultLuaObj_142F9ED70 + 0x30) = 0;
            sub_1404FE934(reinterpret_cast<void*>(&g_defaultLuaObjDtor_1425BCB60));
        }
        obj = g_defaultLuaObj_142F9ED70;
    }
    *outObj = obj;
    return obj ? 1 : 0;
}
