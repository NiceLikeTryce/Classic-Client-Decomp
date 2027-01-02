// 0x1413A2200 (128B) - UnitLuaCheckOptHandleA
// 0x1413A2280 (267B) - UnitLuaCheckOptHandleB
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_1404FE934(void*); // 0x1404FE934
extern int32_t sub_14058FE00(void* L); // 0x14058FE00
extern void* sub_140591690(void* L, int32_t idx); // 0x140591690
extern int32_t sub_1405916D0(void* L, int32_t idx); // 0x1405916D0
extern void* sub_141437EE0(void* handle); // 0x141437EE0
extern void sub_14144AD10(void* obj); // 0x14144AD10
extern void g_unitDefaultVtbl_1427D1BC0(); // 0x1427D1BC0
extern void g_unitDefaultDtor_1425BCAE0(); // 0x1425BCAE0
}

namespace {

struct UnitDefaultObj {
    void* vtbl;
    uint8_t pad08[0x58];
    uint64_t zeroA;
    uint64_t zeroB;
    uint64_t zeroC;
};
static_assert(offsetof(UnitDefaultObj, zeroA) == 0x60, "UnitDefaultObj::zeroA");

static UnitDefaultObj* getDefaultUnitObj() {
    static UnitDefaultObj s_obj = []() {
        UnitDefaultObj o{};
        sub_14144AD10(&o);
        o.vtbl = reinterpret_cast<void*>(&g_unitDefaultVtbl_1427D1BC0);
        sub_1404FE934(&g_unitDefaultDtor_1425BCAE0);
        return o;
    }();
    return &s_obj;
}

} // namespace

// 0x1413A2200 (128B) - UnitLuaCheckOptHandleA
extern "C" int32_t UnitLuaCheckOptHandleA(void* L, int32_t argIdx, void** outObj) {
    *outObj = nullptr;
    if (sub_14058FE00(L) < argIdx) {
        return 0;
    }
    if (sub_1405916D0(L, argIdx) == 0) {
        return 1;
    }
    if (sub_1405916D0(L, argIdx) != 7) {
        return 0;
    }
    void** ud = static_cast<void**>(sub_140591690(L, argIdx));
    void* obj = sub_141437EE0(*ud);
    *outObj = obj;
    return obj != nullptr ? 1 : 0;
}

// 0x1413A2280 (267B) - UnitLuaCheckOptHandleB
extern "C" int32_t UnitLuaCheckOptHandleB(void* L, int32_t argIdx, void** outObj) {
    *outObj = nullptr;
    if (sub_14058FE00(L) < argIdx) {
        return 0;
    }
    if (sub_1405916D0(L, argIdx) == 0) {
        return 1;
    }
    if (sub_1405916D0(L, argIdx) != 7) {
        return 0;
    }
    void** ud = static_cast<void**>(sub_140591690(L, argIdx));
    void* obj = sub_141437EE0(*ud);
    if (!obj) {
        obj = getDefaultUnitObj();
    }
    *outObj = obj;
    return obj != nullptr ? 1 : 0;
}
