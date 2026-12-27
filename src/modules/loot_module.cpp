#include "wow/blueprints/loot.h"
#include "wow/stub.h"

namespace wow {
namespace loot_bp {

void LootModule::initialize() noexcept {
    WOW_STUB("LootModule::initialize");
}

void LootModule::shutdown() noexcept {
    WOW_STUB("LootModule::shutdown");
}

void LootModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("LootModule::tick");
}

const char* LootModule::module_name() const noexcept {
    return "loot";
}

// Maps Classic/Source/Object/ObjectClient/Corpse_C.cpp (10 functions)
void LootModule::unit_Corpse_C() noexcept {
    WOW_STUB("LootModule::unit_Corpse_C");
}

// Maps Classic/Source/Object/ObjectClient/LootRoll.cpp (1 functions)
void LootModule::unit_LootRoll() noexcept {
    WOW_STUB("LootModule::unit_LootRoll");
}

} // namespace loot_bp
} // namespace wow
