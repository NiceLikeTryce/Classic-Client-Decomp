#include "wow/blueprints/talents.h"
#include "wow/stub.h"

namespace wow {
namespace talents_bp {

void TalentsModule::initialize() noexcept {
    WOW_STUB("TalentsModule::initialize");
}

void TalentsModule::shutdown() noexcept {
    WOW_STUB("TalentsModule::shutdown");
}

void TalentsModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("TalentsModule::tick");
}

const char* TalentsModule::module_name() const noexcept {
    return "talents";
}

} // namespace talents_bp
} // namespace wow
