#include "wow/blueprints/pvp.h"
#include "wow/stub.h"

namespace wow {
namespace pvp_bp {

void PvpModule::initialize() noexcept {
    WOW_STUB("PvpModule::initialize");
}

void PvpModule::shutdown() noexcept {
    WOW_STUB("PvpModule::shutdown");
}

void PvpModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("PvpModule::tick");
}

const char* PvpModule::module_name() const noexcept {
    return "pvp";
}

} // namespace pvp_bp
} // namespace wow
