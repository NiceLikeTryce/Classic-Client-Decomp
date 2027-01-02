// 0x141a30bf0 (275B) - ui_query_unit_or_object_flags  [real=0x141a30bf0]
// Matches 0x141a30bf0: resolves a GUID against the active player, unit table, or game object cache to populate two boolean flags.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UiGuid128) == 0x10, "UiGuid128 size");

struct UiUnitSub {
    uint8_t pad00[0xB4];
    uint8_t classId;
};
static_assert(offsetof(UiUnitSub, classId) == 0xB4, "classId offset");

struct UiUnitObj {
    uint8_t pad00[0x188];
    UiUnitSub* sub;
};
static_assert(offsetof(UiUnitObj, sub) == 0x188, "sub offset");

struct UiCacheEntry {
    uint8_t pad00[0x70];
    uint32_t dbId;
};
static_assert(offsetof(UiCacheEntry, dbId) == 0x70, "dbId offset");

struct UiClassOrObjRec {
    uint8_t pad00[0x3C];
    uint32_t flags;
    uint8_t pad40[0x3C];
    uint32_t lookupId;
};
static_assert(offsetof(UiClassOrObjRec, flags) == 0x3C, "flags offset");
static_assert(offsetof(UiClassOrObjRec, lookupId) == 0x7C, "lookupId offset");

} // namespace

extern "C" UiGuid128* sub_1402BADC0(UiGuid128* outGuid);
extern "C" uint8_t sub_1402BAE10();
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
extern "C" void* sub_1409BC490(void* cache, const void* guid, void* callback, uint64_t arg3);
extern "C" void* sub_141756100(uint32_t id);

extern "C" uint8_t g_ui_entity_db[];
extern "C" uint8_t g_ui_entity_cache[];

extern "C" void ui_query_unit_or_object_flags(const UiGuid128* guid, uint8_t* outFlagA, uint8_t* outFlagB) {
    *outFlagA = 0u;
    *outFlagB = 0u;

    UiGuid128 activeGuid{};
    UiGuid128* cur = sub_1402BADC0(&activeGuid);

    uint8_t isSelf = 0u;
    uint32_t outIdx = 0u;
    UiClassOrObjRec* rec = nullptr;

    if (cur->lo == guid->lo && cur->hi == guid->hi) {
        uint32_t selfId = sub_1402BAE10();
        rec = reinterpret_cast<UiClassOrObjRec*>(sub_1408638B0(g_ui_entity_db, selfId, 0u, &outIdx));
        isSelf = 1u;
    } else {
        auto* unit = static_cast<UiUnitObj*>(
            sub_141484770(guid, 8u, "D:\\BuildServer\\WoW\\1\\Source\\UI\\EntityFlags.cpp", 0x76u));
        if (unit != nullptr) {
            rec = reinterpret_cast<UiClassOrObjRec*>(
                sub_1408638B0(g_ui_entity_db, unit->sub->classId, 0u, &outIdx));
        } else {
            if (static_cast<uint8_t>(guid->hi >> 58) != 2u) {
                return;
            }
            auto* cached = static_cast<UiCacheEntry*>(sub_1409BC490(g_ui_entity_cache, guid, nullptr, 0u));
            if (cached == nullptr) {
                return;
            }
            rec = reinterpret_cast<UiClassOrObjRec*>(
                sub_1408638B0(g_ui_entity_db, cached->dbId, 0u, &outIdx));
        }
    }

    if (rec == nullptr) {
        return;
    }

    uint8_t flagA = static_cast<uint8_t>((rec->flags >> 19) & 1u);
    *outFlagA = flagA;
    if (flagA != 0u && isSelf != 0u) {
        *outFlagB = (sub_141756100(rec->lookupId) != nullptr) ? 1u : 0u;
    } else {
        *outFlagB = 0u;
    }
}
