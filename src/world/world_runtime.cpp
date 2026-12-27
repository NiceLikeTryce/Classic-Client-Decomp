#include "wow/world.h"
#include "wow/stub.h"

namespace wow {

// Classic/Source/Object/ObjectClient/GameObject_C.cpp
void CGGameObject_C::initialize() noexcept {
    WOW_STUB("CGGameObject_C::initialize");
}

void CGGameObject_C::update(f32 /*dt*/) noexcept {
    WOW_STUB("CGGameObject_C::update");
}

void CGGameObject_C::on_interact() noexcept {
    WOW_STUB("CGGameObject_C::on_interact");
}

void CGGameObject_C::update_animation() noexcept {
    WOW_STUB("CGGameObject_C::update_animation");
}

void CGGameObject_C::destroy() noexcept {
    WOW_STUB("CGGameObject_C::destroy");
}

// WoW/Source/WorldFrame/WorldFrame.cpp
void CGWorldFrame::render() noexcept {
    WOW_STUB("CGWorldFrame::render");
}

void CGWorldFrame::update(f32 /*dt*/) noexcept {
    WOW_STUB("CGWorldFrame::update");
}

void CGWorldFrame::set_viewport(u32 /*width*/, u32 /*height*/) noexcept {
    WOW_STUB("CGWorldFrame::set_viewport");
}

// Classic/Source/Object/ObjectClient/VehiclePassenger_C.cpp
void CVehiclePassenger_C::attach_to_seat(void* /*vehicle*/, u32 /*seat*/) noexcept {
    WOW_STUB("CVehiclePassenger_C::attach_to_seat");
}

void CVehiclePassenger_C::detach() noexcept {
    WOW_STUB("CVehiclePassenger_C::detach");
}

void CVehiclePassenger_C::update_transform() noexcept {
    WOW_STUB("CVehiclePassenger_C::update_transform");
}

// Classic/Source/Object/ObjectClient/Vehicle_C.cpp
void CVehicle_C::update_seats(f32 /*dt*/) noexcept {
    WOW_STUB("CVehicle_C::update_seats");
}

void CVehicle_C::eject_passenger(u32 /*seat*/) noexcept {
    WOW_STUB("CVehicle_C::eject_passenger");
}

// Classic/Source/Object/ObjectClient/Missile_C.cpp
void CMissile_C::update(f32 /*dt*/) noexcept {
    WOW_STUB("CMissile_C::update");
}

void CMissile_C::trigger_impact() noexcept {
    WOW_STUB("CMissile_C::trigger_impact");
}

// WoW/Source/WorldClient2/MapMem.cpp
void* CMapMem::alloc_block(u32 /*size*/) noexcept {
    WOW_STUB_RET("CMapMem::alloc_block", nullptr);
}

void CMapMem::free_block(void* /*ptr*/) noexcept {
    WOW_STUB("CMapMem::free_block");
}

void CMapMem::reset() noexcept {
    WOW_STUB("CMapMem::reset");
}

// Build-Packages/bnl_scene/3.2.1/source/client/SceneWindowOutImpl.cpp
void SceneWindowOutImpl::present() noexcept {
    WOW_STUB("SceneWindowOutImpl::present");
}

void SceneWindowOutImpl::close() noexcept {
    WOW_STUB("SceneWindowOutImpl::close");
}

// Classic/Source/Object/ObjectClient/VoidStorage_C.cpp (vtable 0x1427d1568)
i32 CVoidStorage_C::open_storage() noexcept {
    WOW_STUB_RET("CVoidStorage_C::open_storage", 0);
}

void CVoidStorage_C::close_storage() noexcept {
    WOW_STUB("CVoidStorage_C::close_storage");
}

void CVoidStorage_C::refresh() noexcept {
    WOW_STUB("CVoidStorage_C::refresh");
}

} // namespace wow
