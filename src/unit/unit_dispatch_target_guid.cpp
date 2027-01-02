#include "wow/unit.h"

#include <cstring>

extern "C" {
extern uint32_t g_objTypeFlags_1427bd3c0[]; // 0x1427bd3c0
extern void sub_1412A6080(void* self); // 0x1412a6080
extern void* sub_1402AA2C0(void* outGuid, const void* inGuid); // 0x1402aa2c0
}

// 0x1412a43c0 (214B) - unit_dispatch_target_guid
extern "C" void sub_1412A43C0(uint8_t* self) {
    sub_1412A6080(self);
    using DispatchFn = void (*)(void*, const void*);
    DispatchFn fn = (*reinterpret_cast<DispatchFn* const*>(self))[0x280 / sizeof(void*)];
    uint32_t typeFlags = g_objTypeFlags_1427bd3c0[self[0x20]];
    uint8_t outGuid[16]{};
    if (((typeFlags >> 3) & 1u) != 0u) {
        const uint8_t* info = *reinterpret_cast<const uint8_t* const*>(self + 0x188);
        std::memcpy(outGuid, info + 0x33c, 16);
        uint64_t hiType = (*reinterpret_cast<const uint64_t*>(outGuid + 8)) >> 0x3a;
        if (hiType != 0x1cULL && hiType != 0ULL) {
            uint8_t zero[16]{};
            sub_1402AA2C0(outGuid, zero);
        }
    } else if (((typeFlags >> 6) & 1u) != 0u) {
        const uint8_t* info = *reinterpret_cast<const uint8_t* const*>(self + 0x180);
        std::memcpy(outGuid, info + 0x10, 16);
    } else if (((typeFlags >> 8) & 1u) != 0u) {
        const uint8_t* info = *reinterpret_cast<const uint8_t* const*>(self + 0x180);
        std::memcpy(outGuid, info + 0x20, 16);
    }
    fn(self, outGuid);
}
