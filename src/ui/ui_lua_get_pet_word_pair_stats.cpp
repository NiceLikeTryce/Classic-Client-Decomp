// 0x1416f1ab0 (191B) - ui_lua_get_pet_word_pair_stats  [real=0x1416f1ab0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiPetWordGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiPetWordStats {
    uint8_t head[0x1e8];
    uint16_t statFirst;
    uint16_t statSecond;
};

struct UiPetWordUnit {
    uint8_t head[0x188];
    UiPetWordStats* stats;
};

extern uint32_t g_uiPetGuidCountA;
extern UiPetWordGuid* g_uiPetGuidListA;

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
uint8_t sub_1412B7D40(void* unit);
void sub_14058FBF0(void* luaState, double value);
}

namespace {

static_assert(offsetof(UiPetWordStats, statFirst) == 0x1e8, "statFirst offset");
static_assert(offsetof(UiPetWordStats, statSecond) == 0x1ea, "statSecond offset");
static_assert(offsetof(UiPetWordUnit, stats) == 0x188, "stats offset");

constexpr const char kPetInfoFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";

} // namespace

int32_t ui_lua_get_pet_word_pair_stats(void* luaState) {
    UiPetWordGuid guid = { 0u, 0u };
    if (g_uiPetGuidCountA != 0u) {
        guid = g_uiPetGuidListA[0];
    }

    auto* unit = static_cast<UiPetWordUnit*>(sub_141484770(&guid, 8u, kPetInfoFile, 0x7ea));
    if (unit != nullptr && sub_1412B7D40(unit) != 0) {
        sub_14058FBF0(luaState, static_cast<double>(unit->stats->statSecond));
        sub_14058FBF0(luaState, static_cast<double>(unit->stats->statFirst));
        return 2;
    }

    sub_14058FBF0(luaState, 0.0);
    sub_14058FBF0(luaState, 0.0);
    return 2;
}
