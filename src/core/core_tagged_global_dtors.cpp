#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

using CoreTaggedDtorFn = void (*)(void* self, std::int32_t flags);
struct CoreTaggedVtbl { CoreTaggedDtorFn destroy; };

extern std::uintptr_t g_coreTaggedSlot_142B79FF8; // 0x142B79FF8
extern std::uintptr_t g_coreTaggedSlot_142B7E1D0; // 0x142B7E1D0
extern std::uintptr_t g_coreTaggedSlot_142B8C1B8; // 0x142B8C1B8
extern std::uintptr_t g_coreTaggedSlot_142B8DD48; // 0x142B8DD48
extern std::uintptr_t g_coreTaggedSlot_142BAC8A8; // 0x142BAC8A8
extern std::uintptr_t g_coreTaggedSlot_142BAC8D0; // 0x142BAC8D0
extern std::uintptr_t g_coreTaggedSlot_142BAC920; // 0x142BAC920

// 0x1425AB100 (84B)
void CoreTaggedGlobal_Release_1425AB100() {
    std::uintptr_t raw = g_coreTaggedSlot_142B79FF8;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142B79FF8;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142B79FF8;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142B79FF8 = 1u;
}

// 0x1425AB470 (84B)
void CoreTaggedGlobal_Release_1425AB470() {
    std::uintptr_t raw = g_coreTaggedSlot_142B7E1D0;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142B7E1D0;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142B7E1D0;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142B7E1D0 = 1u;
}

// 0x1425ACC50 (84B)
void CoreTaggedGlobal_Release_1425ACC50() {
    std::uintptr_t raw = g_coreTaggedSlot_142B8C1B8;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142B8C1B8;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142B8C1B8;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142B8C1B8 = 1u;
}

// 0x1425BE680 (84B)
void CoreTaggedGlobal_Release_1425BE680() {
    std::uintptr_t raw = g_coreTaggedSlot_142BAC8A8;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142BAC8A8;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142BAC8A8;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142BAC8A8 = 1u;
}

// 0x1425BE6E0 (84B)
void CoreTaggedGlobal_Release_1425BE6E0() {
    std::uintptr_t raw = g_coreTaggedSlot_142BAC920;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142BAC920;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142BAC920;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142BAC920 = 1u;
}

// 0x1425BE740 (84B)
void CoreTaggedGlobal_Release_1425BE740() {
    std::uintptr_t raw = g_coreTaggedSlot_142BAC8D0;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142BAC8D0;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142BAC8D0;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142BAC8D0 = 1u;
}

// 0x1425CA460 (84B)
void CoreTaggedGlobal_Release_1425CA460() {
    std::uintptr_t raw = g_coreTaggedSlot_142B8DD48;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142B8DD48;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142B8DD48;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142B8DD48 = 1u;
}

// 0x1425CA4E0 (84B)
void CoreTaggedGlobal_Release_1425CA4E0() {
    std::uintptr_t raw = g_coreTaggedSlot_142B8DD48;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142B8DD48;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142B8DD48;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142B8DD48 = 1u;
}

// 0x1425CA580 (84B)
void CoreTaggedGlobal_Release_1425CA580() {
    std::uintptr_t raw = g_coreTaggedSlot_142B8DD48;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142B8DD48;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142B8DD48;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142B8DD48 = 1u;
}

// 0x1425CA790 (84B)
void CoreTaggedGlobal_Release_1425CA790() {
    std::uintptr_t raw = g_coreTaggedSlot_142B8DD48;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142B8DD48;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142B8DD48;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142B8DD48 = 1u;
}

// 0x1425CB310 (84B)
void CoreTaggedGlobal_Release_1425CB310() {
    std::uintptr_t raw = g_coreTaggedSlot_142B8DD48;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142B8DD48;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142B8DD48;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142B8DD48 = 1u;
}

// 0x1425CB460 (84B)
void CoreTaggedGlobal_Release_1425CB460() {
    std::uintptr_t raw = g_coreTaggedSlot_142B8DD48;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)) : &g_coreTaggedSlot_142B8DD48;
    if (obj != nullptr) {
        CoreTaggedVtbl* vt = *static_cast<CoreTaggedVtbl**>(obj);
        vt->destroy(obj, 0);
    }
    raw = g_coreTaggedSlot_142B8DD48;
    if ((raw & 1u) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~std::uintptr_t(1u)), nullptr, -6, 0);
    }
    g_coreTaggedSlot_142B8DD48 = 1u;
}
