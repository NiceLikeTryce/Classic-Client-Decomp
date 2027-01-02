#include "wow/ui.h"

namespace {

struct PropertyObj {
    uint8_t pad00[0x10];
    void* registrar;
    uint8_t pad18[0x08];
    uint8_t unitType;
};

} // namespace

// 0x1431FA7A0
extern uint64_t g_unitPropKeys_1431FA7A0[0xD3];
// 0x1427BD3C0
extern uint32_t g_unitTypeFlags_1427BD3C0[];

// 0x14126E010
extern "C" void sub_14126E010();
// 0x1419E2D70
extern "C" void sub_1419E2D70();
// 0x1419E3240
extern "C" void sub_1419E3240();
// 0x141485150
extern "C" void sub_141485150(void* registrar, uint8_t kind, uint64_t offset, void* cb, uint64_t key);

// 0x1419e2550 (190B) - ui_register_unit_property_handlers
extern "C" void sub_1419E2550(void* rawObj) {
    auto* obj = static_cast<PropertyObj*>(rawObj);
    for (uint64_t i = 0; i < 0xD3u; ++i) {
        sub_141485150(obj->registrar, 3u, i * 4u,
                      reinterpret_cast<void*>(&sub_14126E010),
                      g_unitPropKeys_1431FA7A0[i]);
    }
    if (((g_unitTypeFlags_1427BD3C0[obj->unitType] >> 4) & 1u) != 0) {
        sub_141485150(obj->registrar, 4u, 0x694u,
                      reinterpret_cast<void*>(&sub_1419E2D70), 0ULL);
        sub_141485150(obj->registrar, 4u, 0x54u,
                      reinterpret_cast<void*>(&sub_1419E3240), 0ULL);
    }
}
