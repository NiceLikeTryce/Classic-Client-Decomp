// 0x1419EEDA0 (262B) - UI_FrameIsOwned  [real=0x1419EEDA0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIOwnedFrame {
    void** vtbl;
    uint8_t pad08[0x2F8];
    const void* ownerObj;
};
static_assert(offsetof(UIOwnedFrame, ownerObj) == 0x300, "ownerObj offset");

using GetFrameNameFn = const char* (*)(const void*);

extern "C" {
uint32_t sub_141A16B30();
uint32_t sub_1408C0CE0();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
int32_t sub_140590AD0(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
void sub_14058F940(void* luaState, int32_t value);
}

}  // namespace

int32_t UI_FrameIsOwned(void* luaState) {
    const char* errMsg = nullptr;
    auto* self = static_cast<const UIOwnedFrame*>(
        sub_140963720(&errMsg, luaState, sub_141A16B30(), 1u, 0u, 0u));
    if (errMsg != nullptr) {
        sub_140591520(luaState, errMsg);
        self = nullptr;
    }

    const void* expectedOwner = nullptr;
    if (sub_140590AD0(luaState, 2) == 5) {
        const char* argErr = nullptr;
        expectedOwner = sub_140963720(&argErr, luaState, sub_1408C0CE0(), 2u, 0u, 0u);
        if (argErr != nullptr) {
            sub_140591520(luaState, argErr);
            expectedOwner = nullptr;
        }
        sub_14058F940(luaState, (self->ownerObj == expectedOwner) ? 1 : 0);
        return 1;
    }

    auto getName = reinterpret_cast<GetFrameNameFn>(self->vtbl[1]);
    const char* name = getName(self);
    sub_140591520(luaState, "Usage: %s:IsOwned(frame)", (name != nullptr) ? name : "<unnamed>");
    return 0;
}
