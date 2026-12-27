#include "wow/blueprints/math.h"
#include "wow/stub.h"

namespace wow {
namespace math_bp {

void MathModule::initialize() noexcept {
    WOW_STUB("MathModule::initialize");
}

void MathModule::shutdown() noexcept {
    WOW_STUB("MathModule::shutdown");
}

void MathModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("MathModule::tick");
}

const char* MathModule::module_name() const noexcept {
    return "math";
}

// Maps Engine/Source/Base/BitArray.h (5 functions)
void MathModule::unit_BitArray() noexcept {
    WOW_STUB("MathModule::unit_BitArray");
}

// Maps Engine/Source/Tempest/NSpline.cpp (3 functions)
void MathModule::unit_NSpline() noexcept {
    WOW_STUB("MathModule::unit_NSpline");
}

} // namespace math_bp
} // namespace wow
