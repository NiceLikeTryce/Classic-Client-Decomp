#include "wow/blueprints/travel.h"
#include "wow/stub.h"

namespace wow {
namespace travel_bp {

void TravelModule::initialize() noexcept {
    WOW_STUB("TravelModule::initialize");
}

void TravelModule::shutdown() noexcept {
    WOW_STUB("TravelModule::shutdown");
}

void TravelModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("TravelModule::tick");
}

const char* TravelModule::module_name() const noexcept {
    return "travel";
}

// Maps Classic/Source/Object/Taxi.cpp (6 functions)
void TravelModule::unit_Taxi() noexcept {
    WOW_STUB("TravelModule::unit_Taxi");
}

// Maps Classic/Source/Object/ObjectClient/Taxi_C.cpp (2 functions)
void TravelModule::unit_Taxi_C() noexcept {
    WOW_STUB("TravelModule::unit_Taxi_C");
}

} // namespace travel_bp
} // namespace wow
