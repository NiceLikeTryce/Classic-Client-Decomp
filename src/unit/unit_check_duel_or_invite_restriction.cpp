// 0x14142a290 (275B) - unit_check_duel_or_invite_restriction  [real=0x14142a290]
// Matches 0x14142a290: returns an error code (1..4) if map flags, level (<20), or entity type flags disallow the action, or 0 if allowed.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitEntityBase {
    uint8_t pad00[0x20];
    uint8_t typeId;
};
static_assert(offsetof(UnitEntityBase, typeId) == 0x20, "typeId offset");

} // namespace

extern "C" int32_t sub_141295910();
extern "C" uint32_t sub_141483EB0();
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" uint32_t sub_141429E40(void* field, uint32_t index);
extern "C" uint8_t sub_141110A20();
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);

extern "C" uint8_t g_unit_map_db[];
extern "C" const uint32_t g_unit_type_flags[];

extern "C" int32_t unit_check_duel_or_invite_restriction(const void* srcGuid, const void* dstGuid) {
    int32_t level = sub_141295910();
    uint32_t mapId = sub_141483EB0();
    uint32_t outIdx = 0u;
    auto* mapRec = static_cast<uint8_t*>(sub_1408638B0(g_unit_map_db, mapId, 0u, &outIdx));

    if (mapRec != nullptr) {
        uint8_t* flagsField = mapRec + 0x18;
        if ((sub_141429E40(flagsField, 1u) & (1u << 12)) != 0) {
            return 1;
        }
        if (((sub_141429E40(flagsField, 1u) >> 11) & 1u) == 0 && sub_141110A20() == 0u && level < 20) {
            return 2;
        }
    }

    auto* src = static_cast<UnitEntityBase*>(
        sub_141484770(srcGuid, 8u, "D:\\BuildServer\\WoW\\1\\Source\\Unit\\InviteCheck.cpp", 0x153u));
    if (src != nullptr && ((g_unit_type_flags[src->typeId] >> 5) & 1u) != 0) {
        return 3;
    }

    auto* dst = static_cast<UnitEntityBase*>(
        sub_141484770(dstGuid, 8u, "D:\\BuildServer\\WoW\\1\\Source\\Unit\\InviteCheck.cpp", 0x159u));
    if (dst != nullptr && ((g_unit_type_flags[dst->typeId] >> 5) & 1u) != 0) {
        return 4;
    }

    return 0;
}
