// 0x1415cd1f0 (374B) - ui_lua_notify_inspect  [real=0x1415cd1f0]
// Matches 0x1415cd1f0: Lua global NotifyInspect(unit), resolves the unit GUID and sends an inspect notification packet.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UiGuid128) == 0x10, "UiGuid128 size");

struct UiInspectSub {
    uint8_t pad00[0x734];
    uint32_t inspectId;
};
static_assert(offsetof(UiInspectSub, inspectId) == 0x734, "inspectId offset");

struct UiInspectUnit {
    uint8_t pad00[0xE9A0];
    UiInspectSub* sub;
};
static_assert(offsetof(UiInspectUnit, sub) == 0xE9A0, "sub offset");

} // namespace

extern "C" int32_t sub_14058F530(void* L, int32_t idx);
extern "C" void sub_140591520(void* L, const char* fmt, ...);
extern "C" const char* sub_140590920(void* L, int32_t idx, uint64_t* outLen);
extern "C" void sub_141A2C5F0(UiGuid128* outGuid, const char* token, uint32_t arg2);
extern "C" void* sub_141268AF0();
extern "C" uint8_t sub_1415D5AB0(const UiGuid128* guid);
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
extern "C" UiGuid128* sub_1402244A0(UiGuid128* outGuid, const UiGuid128* srcGuid);
extern "C" void* sub_1416B4720();
extern "C" void* sub_1416B4470(void* group, const void* outGuid, uint32_t arg2);
extern "C" void sub_1417ADDE0(const UiGuid128* guid, uint32_t inspectId);
extern "C" void sub_141248FEC(void* player, const UiGuid128* guid);

extern "C" int32_t ui_lua_notify_inspect(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: NotifyInspect(unit)");
        return 0;
    }

    const char* token = sub_140590920(L, 1, nullptr);
    UiGuid128 unitGuid{};
    sub_141A2C5F0(&unitGuid, token, 0u);

    void* player = sub_141268AF0();
    if (player == nullptr || sub_1415D5AB0(&unitGuid) == 0) {
        return 0;
    }

    auto* unit = static_cast<UiInspectUnit*>(
        sub_141484770(&unitGuid, 0x10u, "InspectUI", 0x994u));

    UiGuid128 resolved = unitGuid;
    uint32_t inspectId = 0u;
    if (unit != nullptr) {
        inspectId = unit->sub->inspectId;
        if (((resolved.hi >> 58) & 0xFDu) != 0) {
            UiGuid128 zero{};
            sub_1402244A0(&resolved, &zero);
        }
    } else {
        void* group = sub_1416B4720();
        if (group == nullptr) {
            return 0;
        }
        sub_1416B4470(group, &unitGuid, 0u);
        resolved = unitGuid;
        if (((resolved.hi >> 58) & 0xFDu) != 0) {
            UiGuid128 zero{};
            sub_1402244A0(&resolved, &zero);
        }
    }

    sub_1417ADDE0(&resolved, inspectId);
    sub_141248FEC(player, &unitGuid);
    return 0;
}
