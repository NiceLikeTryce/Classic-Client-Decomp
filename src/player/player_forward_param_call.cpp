#include "wow/player.h"

namespace {

struct ForwardParamGuid {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

// 0x1411ABB70
extern "C" bool sub_1411ABB70(void* owner, uint32_t id, uint32_t flagA, uint32_t flagB,
                              const void* guidPtr, void* argA, void* argB,
                              uint32_t param, uint8_t mode, float weight);
// 0x14118F200
extern "C" void sub_14118F200(void* owner, const void* guidPtr, void* argA, void* argB,
                              uint32_t param, uint8_t mode, float weight);

// 0x1411a3e50 (191B) - player_forward_param_call
extern "C" bool sub_1411A3E50(void* owner, uint32_t id, uint32_t flagA, const void* rawGuid,
                              void* argA, void* argB, uint32_t param, uint8_t mode, float weight) {
    ForwardParamGuid copy = *static_cast<const ForwardParamGuid*>(rawGuid);
    if (!sub_1411ABB70(owner, id, flagA, 0x40u, &copy, argA, argB, param, mode, weight)) {
        return false;
    }
    sub_14118F200(owner, rawGuid, argA, argB, param, mode, weight);
    return true;
}
