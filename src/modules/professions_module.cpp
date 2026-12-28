#include "wow/blueprints/professions.h"
#include "wow/stub.h"

namespace wow {
namespace professions_bp {

void ProfessionsModule::initialize() noexcept {
    WOW_STUB("ProfessionsModule::initialize");
}

void ProfessionsModule::shutdown() noexcept {
    WOW_STUB("ProfessionsModule::shutdown");
}

void ProfessionsModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("ProfessionsModule::tick");
}

const char* ProfessionsModule::module_name() const noexcept {
    return "professions";
}

// Maps WoW/Source/LiquidSystem/LiquidMaterialBank.cpp (1 functions)
void ProfessionsModule::unit_LiquidMaterialBank() noexcept {
    WOW_STUB("ProfessionsModule::unit_LiquidMaterialBank");
}

} // namespace professions_bp
} // namespace wow
