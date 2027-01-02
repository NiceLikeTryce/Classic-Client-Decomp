// 0x1416f1b70 (189B) - ui_lua_get_pet_dword_pair_stats  [real=0x1416f1b70]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiPetDwordGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiPetDwordStats {
    uint8_t head[0x1b8];
    int32_t statFirst;
    int32_t statSecond;
};

struct UiPetDwordUnit {
    uint8_t head[0x188];
    UiPetDwordStats* stats;
};

extern uint32_t g_uiPetGuidCountB;
extern UiPetDwordGuid* g_uiPetGuidListB;

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
uint8_t sub_1412B7D40(void* unit);
void sub_14058FBF0(void* luaState, double value);
}

namespace {

static_assert(offsetof(UiPetDwordStats, statFirst) == 0x1b8, "statFirst offset");
static_assert(offsetof(UiPetDwordStats, statSecond) == 0x1bc, "statSecond offset");
static_assert(offsetof(UiPetDwordUnit, stats) == 0x188, "stats offset");

constexpr const char kPetInfoFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";

} // namespace

int32_t ui_lua_get_pet_dword_pair_stats(void* luaState) {
    UiPetDwordGuid guid = { 0u, 0u };
    if (g_uiPetGuidCountB != 0u) {
        guid = g_uiPetGuidListB[0];
    }

    auto* unit = static_cast<UiPetDwordUnit*>(sub_141484770(&guid, 8u, kPetInfoFile, 0x7f9));
    if (unit != nullptr && sub_1412B7D40(unit) != 0) {
        sub_14058FBF0(luaState, static_cast<double>(unit->stats->statFirst));
        sub_14058FBF0(luaState, static_cast<double>(unit->stats->statSecond));
        return 2;
    }

    sub_14058FBF0(luaState, 0.0);
    sub_14058FBF0(luaState, 0.0);
    return 2;
}
