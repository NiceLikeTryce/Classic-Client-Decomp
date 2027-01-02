#include "wow/unit.h"

#include <cstdint>

extern "C" {
extern uint16_t sub_1414BF3D0(void* ctx, uint32_t mode); // 0x1414bf3d0
extern bool sub_1414BFF30(void* self, void* ctx, uint32_t mode); // 0x1414bff30
extern bool sub_1405B7E90(void* opts); // 0x1405b7e90
extern void sub_1414C83B0(void* opts, uint32_t mode); // 0x1414c83b0
extern uint8_t** sub_1405B7A20(void* opts, void* outStr, uint32_t a, const void* sep); // 0x1405b7a20
extern void sub_1403E3F30(const void* str); // 0x1403e3f30
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern const uint8_t g_unitOptSep_1425E2700[]; // 0x1425e2700
}

// 0x1414be9f0 (179B) - unit_update_shader_option_flags
extern "C" void sub_1414BE9F0(uint8_t* self, void* ctx, uint32_t mode) {
    const uint16_t bits = sub_1414BF3D0(ctx, mode);
    *reinterpret_cast<uint32_t*>(self + 0xc) |= static_cast<uint32_t>(static_cast<uint16_t>(bits << 3));
    if (sub_1414BFF30(self, ctx, mode)) {
        return;
    }
    if (sub_1405B7E90(self + 0x18)) {
        return;
    }
    sub_1414C83B0(self + 0x18, 1u);
    uint8_t outStr[0x28];
    uint8_t** p = sub_1405B7A20(self + 0x18, outStr, 0u, g_unitOptSep_1425E2700);
    sub_1403E3F30(*p);
    if ((*reinterpret_cast<uint64_t*>(outStr + 0x10) & 0x8000000000000000ULL) == 0u) {
        sub_14020B190(*reinterpret_cast<void**>(outStr), ".D", -6, 0u);
    }
}
