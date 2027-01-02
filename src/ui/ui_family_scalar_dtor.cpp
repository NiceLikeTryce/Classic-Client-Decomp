#include "wow/ui.h"

extern "C" {
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void* g_vtbl_142831118[]; // 0x142831118
extern void* g_vtbl_142831160[]; // 0x142831160
extern void* g_vtbl_1428311F0[]; // 0x1428311f0
extern void* g_vtbl_142831238[]; // 0x142831238
extern void* g_vtbl_142831280[]; // 0x142831280
extern void sub_141A84030(void* ptr); // 0x141a84030
}

// 0x141ac4560 (90B) - ui_scalar_dtor_c4560
extern "C" void* sub_141AC4560(uint8_t* self, uint32_t flags) {
    *reinterpret_cast<void***>(self) = g_vtbl_1428311F0;
    void** slot = reinterpret_cast<void**>(self + 0x18);
    if (*slot != nullptr) {
        sub_141A84030(*slot);
        *slot = nullptr;
    }
    *reinterpret_cast<void***>(self) = g_vtbl_142831118;
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 56u);
    }
    return self;
}

// 0x141ac4630 (90B) - ui_scalar_dtor_c4630
extern "C" void* sub_141AC4630(uint8_t* self, uint32_t flags) {
    *reinterpret_cast<void***>(self) = g_vtbl_142831238;
    void** slot = reinterpret_cast<void**>(self + 0x18);
    if (*slot != nullptr) {
        sub_141A84030(*slot);
        *slot = nullptr;
    }
    *reinterpret_cast<void***>(self) = g_vtbl_142831118;
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 56u);
    }
    return self;
}

// 0x141ac4690 (90B) - ui_scalar_dtor_c4690
extern "C" void* sub_141AC4690(uint8_t* self, uint32_t flags) {
    *reinterpret_cast<void***>(self) = g_vtbl_142831280;
    void** slot = reinterpret_cast<void**>(self + 0x18);
    if (*slot != nullptr) {
        sub_141A84030(*slot);
        *slot = nullptr;
    }
    *reinterpret_cast<void***>(self) = g_vtbl_142831118;
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 56u);
    }
    return self;
}

// 0x141ac46f0 (90B) - ui_scalar_dtor_c46f0
extern "C" void* sub_141AC46F0(uint8_t* self, uint32_t flags) {
    *reinterpret_cast<void***>(self) = g_vtbl_142831160;
    void** slot = reinterpret_cast<void**>(self + 0x20);
    if (*slot != nullptr) {
        sub_141A84030(*slot);
        *slot = nullptr;
    }
    *reinterpret_cast<void***>(self) = g_vtbl_142831118;
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 72u);
    }
    return self;
}
