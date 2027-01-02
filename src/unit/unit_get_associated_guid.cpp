// 0x1412a3b60 (264B) - unit_get_associated_guid  [real=0x1412a3b60]
// Matches 0x1412a3b60: extracts the relevant owner/creator/target GUID from an object according to its type flag table.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UnitGuid128) == 0x10, "UnitGuid128 size");

#pragma pack(push, 4)
struct UnitPrimaryData {
    uint8_t pad00[0x33C];
    UnitGuid128 ownerGuid;
};
#pragma pack(pop)
static_assert(offsetof(UnitPrimaryData, ownerGuid) == 0x33C, "ownerGuid offset");

struct UnitSecondaryData {
    uint8_t pad00[0x10];
    UnitGuid128 firstGuid;
    UnitGuid128 secondGuid;
};
static_assert(offsetof(UnitSecondaryData, firstGuid) == 0x10, "firstGuid offset");
static_assert(offsetof(UnitSecondaryData, secondGuid) == 0x20, "secondGuid offset");

struct UnitGuidSource {
    uint8_t pad00[0x20];
    uint8_t typeId;
    uint8_t pad21[0x15F];
    UnitSecondaryData* secondaryData;
    UnitPrimaryData* primaryData;
};
static_assert(offsetof(UnitGuidSource, typeId) == 0x20, "typeId offset");
static_assert(offsetof(UnitGuidSource, secondaryData) == 0x180, "secondaryData offset");
static_assert(offsetof(UnitGuidSource, primaryData) == 0x188, "primaryData offset");

} // namespace

extern "C" void* sub_1402AA2C0(void* outGuid, const void* srcGuid);
extern "C" const uint32_t g_unit_type_flags_table[];

extern "C" UnitGuid128* unit_get_associated_guid(UnitGuid128* outGuid, const UnitGuidSource* obj) {
    if (obj != nullptr) {
        uint32_t flags = g_unit_type_flags_table[obj->typeId];
        if ((flags & (1u << 3)) != 0u) {
            *outGuid = obj->primaryData->ownerGuid;
            uint32_t kind = static_cast<uint32_t>(outGuid->hi >> 58);
            if (kind == 0x1Cu || kind == 0u) {
                return outGuid;
            }
            UnitGuid128 zero{};
            return static_cast<UnitGuid128*>(sub_1402AA2C0(outGuid, &zero));
        }
        if ((flags & (1u << 6)) != 0u) {
            return static_cast<UnitGuid128*>(sub_1402AA2C0(outGuid, &obj->secondaryData->firstGuid));
        }
        if ((flags & (1u << 8)) != 0u) {
            return static_cast<UnitGuid128*>(sub_1402AA2C0(outGuid, &obj->secondaryData->secondGuid));
        }
    }

    UnitGuid128 zero{};
    *outGuid = zero;
    uint32_t kind = static_cast<uint32_t>(outGuid->hi >> 58);
    if (kind == 0x1Cu || kind == 0u) {
        return outGuid;
    }
    return static_cast<UnitGuid128*>(sub_1402AA2C0(outGuid, &zero));
}
