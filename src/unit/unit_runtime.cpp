#include "wow/unit.h"
#include "wow/stub.h"

namespace wow {

// Classic/Source/Object/ObjectClient/Unit_C.cpp
void CGUnit_C::initialize() noexcept {
    WOW_STUB("CGUnit_C::initialize");
}

void CGUnit_C::update(f32 /*dt*/) noexcept {
    WOW_STUB("CGUnit_C::update");
}

void CGUnit_C::refresh_display() noexcept {
    WOW_STUB("CGUnit_C::refresh_display");
}

void CGUnit_C::update_movement(f32 /*dt*/) noexcept {
    WOW_STUB("CGUnit_C::update_movement");
}

void CGUnit_C::destroy() noexcept {
    WOW_STUB("CGUnit_C::destroy");
}

// Classic/Source/Object/ObjectClient/UnitDisplay.cpp
void CUnitDisplay::update_appearance() noexcept {
    WOW_STUB("CUnitDisplay::update_appearance");
}

void CUnitDisplay::apply_scale(f32 /*scale*/) noexcept {
    WOW_STUB("CUnitDisplay::apply_scale");
}

void CUnitDisplay::reload_model() noexcept {
    WOW_STUB("CUnitDisplay::reload_model");
}

// Classic/Source/Object/ObjectClient/UnitVehicle_C.cpp
void CUnitVehicle_C::enter_vehicle(void* /*vehicle*/, u32 /*seat*/) noexcept {
    WOW_STUB("CUnitVehicle_C::enter_vehicle");
}

void CUnitVehicle_C::exit_vehicle() noexcept {
    WOW_STUB("CUnitVehicle_C::exit_vehicle");
}

// Classic/Source/Object/ObjectClient/UnitAnim_C.cpp
void CUnitAnim_C::play_anim(u32 /*anim_id*/) noexcept {
    WOW_STUB("CUnitAnim_C::play_anim");
}

void CUnitAnim_C::update(f32 /*dt*/) noexcept {
    WOW_STUB("CUnitAnim_C::update");
}

// Classic/Source/Object/ObjectClient/Movement_C.cpp
void CMovement_C::step(f32 /*dt*/) noexcept {
    WOW_STUB("CMovement_C::step");
}

void CMovement_C::sync_from_server() noexcept {
    WOW_STUB("CMovement_C::sync_from_server");
}

// Classic/Source/Object/ObjectClient/UnitMissileTrajectory_C.cpp
void CUnitMissileTrajectory_C::compute_arc(f32 /*speed*/) noexcept {
    WOW_STUB("CUnitMissileTrajectory_C::compute_arc");
}

// WoW/Source/Movement/Passenger.cpp
void CPassenger::update_seat() noexcept {
    WOW_STUB("CPassenger::update_seat");
}

// Classic/Source/Object/ObjectClient/CreatureModel.cpp
void CCreatureModel::load_creature() noexcept {
    WOW_STUB("CCreatureModel::load_creature");
}

} // namespace wow
