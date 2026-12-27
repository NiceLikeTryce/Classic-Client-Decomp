#include "wow/blueprints/group.h"
#include "wow/stub.h"

namespace wow {
namespace group_bp {

void GroupModule::initialize() noexcept {
    WOW_STUB("GroupModule::initialize");
}

void GroupModule::shutdown() noexcept {
    WOW_STUB("GroupModule::shutdown");
}

void GroupModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("GroupModule::tick");
}

const char* GroupModule::module_name() const noexcept {
    return "group";
}

// Maps Build-Packages/tact_streaming/1.18.1.18/source/StaticArchiveIndexGroup.cpp (8 functions)
void GroupModule::unit_StaticArchiveIndexGroup() noexcept {
    WOW_STUB("GroupModule::unit_StaticArchiveIndexGroup");
}

// Maps WoW/Source/DB/DBClient/DBCacheInstances.cpp (4 functions)
void GroupModule::unit_DBCacheInstances() noexcept {
    WOW_STUB("GroupModule::unit_DBCacheInstances");
}

// Maps Build-Packages/tact_streaming/1.18.1.18/source/StaticArchiveGroupHandler.cpp (2 functions)
void GroupModule::unit_StaticArchiveGroupHandler() noexcept {
    WOW_STUB("GroupModule::unit_StaticArchiveGroupHandler");
}

// Maps WoW/Source/WorldClient2/MapObjGroup.cpp (2 functions)
void GroupModule::unit_MapObjGroup() noexcept {
    WOW_STUB("GroupModule::unit_MapObjGroup");
}

// Maps WoW/Source/WorldClient2/MapObjDefGroup.cpp (1 functions)
void GroupModule::unit_MapObjDefGroup() noexcept {
    WOW_STUB("GroupModule::unit_MapObjDefGroup");
}

// Maps WoW/Source/WorldClient2/MapObjGroupBspCache.cpp (1 functions)
void GroupModule::unit_MapObjGroupBspCache() noexcept {
    WOW_STUB("GroupModule::unit_MapObjGroupBspCache");
}

} // namespace group_bp
} // namespace wow
