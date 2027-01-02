// 0x1415cb3e0 (317B) - ui_lua_inspect_unit_by_token  [real=0x1415cb3e0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiInspectGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiInspectUnit {
    uint8_t head[0x10];
    UiInspectGuid* guidPtr;
};

const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
uint8_t sub_140590840(void* luaState, int32_t idx);
const UiInspectGuid* sub_1415D8230(
    UiInspectGuid* outGuid,
    const char* token,
    uint32_t oneArg,
    uint32_t mask,
    uint32_t flag,
    float maxDist,
    uint32_t zeroFlag);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
void* sub_1412C87A0();
void sub_1412EC250(void* ctx, const UiInspectGuid* guid, uint32_t mode);
int32_t sub_14050EC84(const char* lhs, const char* rhs);
void sub_1415D8E00(uint32_t errId);
}

namespace {

static_assert(offsetof(UiInspectUnit, guidPtr) == 0x10, "guidPtr offset");

constexpr const char kGameUiFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";

} // namespace

int32_t ui_lua_inspect_unit_by_token(void* luaState) {
    const char* const token = sub_140590920(luaState, 1, nullptr);
    const uint8_t exactFlag = sub_140590840(luaState, 2);
    constexpr float kMaxDist = 3.402823466e+38f;

    UiInspectGuid guid;
    sub_1415D8230(&guid, token, 1u, 0x10u, exactFlag, kMaxDist, 0u);
    if (((guid.hi >> 58) & 0xffu) == 0u) {
        UiInspectGuid fallbackGuid;
        const uint8_t retryFlag = sub_140590840(luaState, 2);
        guid = *sub_1415D8230(&fallbackGuid, token, 1u, 8u, retryFlag, kMaxDist, 0u);
        auto* unit = static_cast<UiInspectUnit*>(sub_141484770(&guid, 8u, kGameUiFile, 0x8a2));
        if (unit == nullptr) {
            if (token != nullptr && token[0] != '\0') {
                sub_1415D8E00(sub_14050EC84(token, "target") == 0 ? 0xdbu : 0x15eu);
            }
            return 0;
        }
        void* const ctx = sub_1412C87A0();
        if (ctx != nullptr) {
            sub_1412EC250(ctx, unit->guidPtr, 4u);
        }
        return 0;
    }

    auto* unit = static_cast<UiInspectUnit*>(sub_141484770(&guid, 8u, kGameUiFile, 0x8a2));
    if (unit == nullptr) {
        if (token != nullptr && token[0] != '\0') {
            sub_1415D8E00(sub_14050EC84(token, "target") == 0 ? 0xdbu : 0x15eu);
        }
        return 0;
    }
    void* const ctx = sub_1412C87A0();
    if (ctx != nullptr) {
        sub_1412EC250(ctx, unit->guidPtr, 4u);
    }
    return 0;
}
