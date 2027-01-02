// 0x1416f1920 (187B) - ui_lua_has_pet_ui_flags  [real=0x1416f1920]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiPetFlagGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiPetFlagStats {
    uint8_t head[0x1b0];
    uint32_t activeFlag;
};

struct UiPetFlagUnit {
    uint8_t head[0x20];
    uint8_t typeId;
    uint8_t pad21[0x167];
    UiPetFlagStats* stats;
};

extern uint32_t g_uiPetGuidCountC;
extern UiPetFlagGuid* g_uiPetGuidListC;
extern uint32_t g_uiPetTypeMaskTable[];

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
uint8_t sub_1412B7D40(void* unit);
void sub_14058F940(void* luaState, int32_t value);
}

namespace {

static_assert(offsetof(UiPetFlagStats, activeFlag) == 0x1b0, "activeFlag offset");
static_assert(offsetof(UiPetFlagUnit, typeId) == 0x20, "typeId offset");
static_assert(offsetof(UiPetFlagUnit, stats) == 0x188, "stats offset");

constexpr const char kPetInfoFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";

} // namespace

int32_t ui_lua_has_pet_ui_flags(void* luaState) {
    UiPetFlagGuid guid = { 0u, 0u };
    if (g_uiPetGuidCountC != 0u) {
        guid = g_uiPetGuidListC[0];
    }

    auto* unit = static_cast<UiPetFlagUnit*>(sub_141484770(&guid, 8u, kPetInfoFile, 0x7c8));
    if (unit != nullptr &&
        ((g_uiPetTypeMaskTable[unit->typeId] >> 4) & 1u) == 0 &&
        unit->stats->activeFlag != 0u) {
        sub_14058F940(luaState, 1);
        sub_14058F940(luaState, sub_1412B7D40(unit) != 0 ? 1 : 0);
        return 2;
    }

    sub_14058F940(luaState, 0);
    sub_14058F940(luaState, 0);
    return 2;
}
