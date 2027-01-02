// 0x1416ACEE0 (271B) - UI_UnitLeadsAnyGroup  [real=0x1416ACEE0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIPartyGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UIPartyMemberFlags {
    uint8_t pad00[0x30];
    uint8_t leadFlags;
};
static_assert(offsetof(UIPartyMemberFlags, leadFlags) == 0x30, "leadFlags offset");

struct UIPartyUnitObj {
    uint8_t pad00[0xE9A0];
    const UIPartyMemberFlags* groupInfo;
};
static_assert(offsetof(UIPartyUnitObj, groupInfo) == 0xE9A0, "groupInfo offset");

struct UIPartyGroupPtr {
    uint8_t pad00[0x180];
    UIPartyGuid leaderGuid;
};
static_assert(offsetof(UIPartyGroupPtr, leaderGuid) == 0x180, "leaderGuid offset");

extern "C" {
extern UIPartyGroupPtr* const g_uiActiveGroups[2];
int32_t sub_14058F530(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
uint8_t sub_141A2C630(const char* unitToken, uint32_t flag0, UIPartyGuid* outGuid, uint32_t flag1, uint8_t flag2);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
void sub_14058F940(void* luaState, int32_t value);
}

}  // namespace

int32_t UI_UnitLeadsAnyGroup(void* luaState) {
    if (sub_14058F530(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: UnitLeadsAnyGroup(\"unit\")");
        return 0;
    }

    int32_t leads = 0;
    UIPartyGuid unitGuid = { 0, 0 };
    const char* unitToken = sub_140590920(luaState, 1, nullptr);
    if (sub_141A2C630(unitToken, 0u, &unitGuid, 0u, 0u) != 0 &&
        static_cast<uint8_t>(unitGuid.hi >> 58) == 2u) {
        auto* unit = static_cast<const UIPartyUnitObj*>(sub_141484770(
            &unitGuid,
            0x10u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PartyInfo.cpp",
            0x5C2));
        if (unit != nullptr && (unit->groupInfo->leadFlags & 1u) != 0) {
            leads = 1;
        } else {
            for (size_t i = 0; i < 2; ++i) {
                const UIPartyGroupPtr* grp = g_uiActiveGroups[i];
                if (grp != nullptr &&
                    grp->leaderGuid.lo == unitGuid.lo &&
                    grp->leaderGuid.hi == unitGuid.hi) {
                    leads = 1;
                    break;
                }
            }
        }
    }

    sub_14058F940(luaState, leads);
    return 1;
}
