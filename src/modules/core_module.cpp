#include "wow/blueprints/core.h"
#include "wow/stub.h"

namespace wow {
namespace core_bp {

void CoreModule::initialize() noexcept {
    WOW_STUB("CoreModule::initialize");
}

void CoreModule::shutdown() noexcept {
    WOW_STUB("CoreModule::shutdown");
}

void CoreModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("CoreModule::tick");
}

const char* CoreModule::module_name() const noexcept {
    return "core";
}

// Maps Engine/Source/Os/SockAddr.h (224 functions)
void CoreModule::unit_SockAddr() noexcept {
    WOW_STUB("CoreModule::unit_SockAddr");
}

// Maps Engine/Source/Base/DynamicString.h (83 functions)
void CoreModule::unit_DynamicString() noexcept {
    WOW_STUB("CoreModule::unit_DynamicString");
}

// Maps Storm/H/SMemNew.h (49 functions)
void CoreModule::unit_SMemNew() noexcept {
    WOW_STUB("CoreModule::unit_SMemNew");
}

// Maps Engine/Source/Os/W32/OsTcp.cpp (28 functions)
void CoreModule::unit_OsTcp() noexcept {
    WOW_STUB("CoreModule::unit_OsTcp");
}

// Maps Engine/Source/Base/CAS.cpp (19 functions)
void CoreModule::unit_CAS() noexcept {
    WOW_STUB("CoreModule::unit_CAS");
}

// Maps WoW/Source/GameplaySystems/Positioner.cpp (14 functions)
void CoreModule::unit_Positioner() noexcept {
    WOW_STUB("CoreModule::unit_Positioner");
}

// Maps WoW/Source/WowServices/TransXML.h (13 functions)
void CoreModule::unit_TransXML() noexcept {
    WOW_STUB("CoreModule::unit_TransXML");
}

// Maps Engine/Source/Images/tga.cpp (12 functions)
void CoreModule::unit_tga() noexcept {
    WOW_STUB("CoreModule::unit_tga");
}

// Maps Classic/Source/UiAndMobile/Calendar.cpp (11 functions)
void CoreModule::unit_Calendar() noexcept {
    WOW_STUB("CoreModule::unit_Calendar");
}

// Maps Engine/Source/FrameXML/XMLTree.cpp (8 functions)
void CoreModule::unit_XMLTree() noexcept {
    WOW_STUB("CoreModule::unit_XMLTree");
}

// Maps Engine/Source/Images/PNGFile.cpp (8 functions)
void CoreModule::unit_PNGFile() noexcept {
    WOW_STUB("CoreModule::unit_PNGFile");
}

// Maps Engine/Source/Images/Jpeg.cpp (7 functions)
void CoreModule::unit_Jpeg() noexcept {
    WOW_STUB("CoreModule::unit_Jpeg");
}

} // namespace core_bp
} // namespace wow
