#include "wow/unit.h"

#include <cstdint>

struct LightVisManager;

extern "C" {
extern void sub_1403E8200(void* fn, uint32_t flag); // 0x1403e8200
extern void sub_1403E8220(void* fn, uint32_t flag); // 0x1403e8220
extern void sub_1414EE050(void* cb, void* ctx); // 0x1414ee050
extern void sub_1403E58F0(void** ptr); // 0x1403e58f0
extern void sub_1414F7CD0(LightVisManager* mgr); // 0x1414f7cd0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_1414F3AB0(void* sub); // 0x1414f3ab0
extern void sub_1414F4AB0(); // 0x1414f4ab0
extern void sub_1414F4D20(); // 0x1414f4d20
extern void sub_1414F77C0(); // 0x1414f77c0
}

// 0x1414f3b10 (176B) - unit_destroy_volume_fog_manager
extern "C" void sub_1414F3B10(uint8_t* mgr) {
    sub_1403E8200(reinterpret_cast<void*>(&sub_1414F4AB0), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mgr)));
    sub_1403E8220(reinterpret_cast<void*>(&sub_1414F4D20), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mgr)));
    sub_1414EE050(reinterpret_cast<void*>(&sub_1414F77C0), mgr);
    void* res = *reinterpret_cast<void**>(mgr);
    *reinterpret_cast<void**>(mgr) = nullptr;
    if (res != nullptr) {
        sub_1403E58F0(&res);
    }
    *reinterpret_cast<uint64_t*>(mgr + 0x58) = 0u;
    sub_1414F7CD0(reinterpret_cast<LightVisManager*>(mgr));
    if (*reinterpret_cast<int64_t*>(mgr + 0x60) >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(mgr + 0x50), ".?AVVolumeFogRenderable@VolumeFog@@", -6, 0u);
        *reinterpret_cast<void**>(mgr + 0x50) = nullptr;
    }
    sub_1414F3AB0(mgr + 0x28);
    void* rem = *reinterpret_cast<void**>(mgr);
    if (rem != nullptr) {
        sub_1403E58F0(&rem);
    }
}
