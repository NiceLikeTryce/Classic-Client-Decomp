#include "wow/player.h"

#include <cstdint>

extern "C" {
extern uint64_t g_iidUnknown_1426D2E30[2]; // 0x1426d2e30
extern uint64_t g_iidBase_1427BD0D8[2]; // 0x1427bd0d8
extern uint64_t g_iidSub1_1427BD0E8[2]; // 0x1427bd0e8
extern uint64_t g_iidSub2_1427BD150[2]; // 0x1427bd150
}

// 0x1411e94a0 (183B) - player_com_query_interface
extern "C" uint32_t sub_1411E94A0(uint8_t* self, const uint64_t* iid, void** outObj) {
    if (outObj == nullptr) {
        return 0x80070057u;
    }
    *outObj = nullptr;
    void* res = nullptr;
    if ((iid[0] == g_iidUnknown_1426D2E30[0] && iid[1] == g_iidUnknown_1426D2E30[1]) ||
        (iid[0] == g_iidBase_1427BD0D8[0] && iid[1] == g_iidBase_1427BD0D8[1])) {
        res = self;
    } else if (iid[0] == g_iidSub1_1427BD0E8[0] && iid[1] == g_iidSub1_1427BD0E8[1]) {
        res = (self != nullptr) ? (self + 8) : nullptr;
    } else if (iid[0] == g_iidSub2_1427BD150[0] && iid[1] == g_iidSub2_1427BD150[1]) {
        res = (self != nullptr) ? (self + 0x10) : nullptr;
    } else {
        return 0x80004002u;
    }
    *outObj = res;
    if (res == nullptr) {
        return 0x80004002u;
    }
    using AddRefFn = void (*)(void*);
    auto** vtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<AddRefFn>(vtbl[1])(self);
    return 0u;
}
