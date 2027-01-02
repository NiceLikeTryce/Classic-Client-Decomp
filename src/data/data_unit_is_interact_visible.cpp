#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct UnitFlagsHeader {
    u8 pad00[0x14];
    u32 baseFlags; // +0x14
};

struct UnitDataBlock {
    u8 pad00[0x30];
    RawGuid128 summonedByGuid; // +0x30
    RawGuid128 createdByGuid; // +0x40
    RawGuid128 creatorGuid; // +0x50
    RawGuid128 ownerGuid; // +0x60
    u8 pad70[0xf8];
    u32 unitFlags; // +0x168
};

struct VehicleInfo {
    u8 pad00[0xec];
    u32 flagsEc; // +0xec
};

struct UnitEntity {
    u8 pad00[0x10];
    const UnitFlagsHeader* flagsHdr; // +0x10
    u8 pad18[0x08];
    u8 unitType; // +0x20
    u8 pad21[0x167];
    const UnitDataBlock* data; // +0x188
    u8 pad190[0x16c8];
    const VehicleInfo* vehicle; // +0x1858
    u8 pad1860[0xcfb8];
    void* charmParent; // +0xe818
};

extern "C" {
void* data_get_player_unit(void); // 0x141268af0
const RawGuid128* data_get_player_guid(void); // 0x141268770
UnitEntity* data_resolve_parent_unit(void* link); // 0x1413ca510
extern const u32 g_unitTypeFlagsTable[]; // 0x1427bd3c0
}

static inline bool guidEquals(const RawGuid128& a, const RawGuid128& b) {
    return a.low == b.low && a.high == b.high;
}

} // namespace

// 0x1412B7940 (421B)
extern "C" u8 data_unit_is_interact_visible(const UnitEntity* unit) {
    if (((unit->data->unitFlags >> 26) & 1u) != 0) {
        return 0;
    }
    if (((unit->flagsHdr->baseFlags >> 1) & 1u) != 0) {
        return 0;
    }
    if (unit->vehicle == nullptr || (unit->vehicle->flagsEc & 0x20000u) == 0) {
        return 1;
    }
    if (data_get_player_unit() == nullptr) {
        return 0;
    }
    if (((g_unitTypeFlagsTable[unit->unitType] >> 5) & 1u) != 0) {
        return 1;
    }

    const UnitDataBlock* data = unit->data;
    if ((data->ownerGuid.high >> 0x3a) != 0) {
        if (guidEquals(*data_get_player_guid(), data->ownerGuid)) {
            return 1;
        }
        data = unit->data;
    }

    const RawGuid128& primaryLink = ((data->summonedByGuid.high >> 0x3a) != 0)
        ? data->summonedByGuid
        : data->createdByGuid;
    if ((primaryLink.high >> 0x3a) != 0) {
        if (guidEquals(*data_get_player_guid(), primaryLink)) {
            return 1;
        }
        data = unit->data;
    }

    if ((data->creatorGuid.high >> 0x3a) != 0) {
        if (guidEquals(*data_get_player_guid(), data->creatorGuid)) {
            return 1;
        }
    }

    if (unit->charmParent == nullptr) {
        return 0;
    }
    UnitEntity* parent = data_resolve_parent_unit(unit->charmParent);
    if (parent == nullptr) {
        return 0;
    }
    while (parent->charmParent != nullptr) {
        UnitEntity* nextParent = data_resolve_parent_unit(parent->charmParent);
        if (nextParent == nullptr) {
            break;
        }
        parent = nextParent;
    }

    const RawGuid128* rootGuid = reinterpret_cast<const RawGuid128*>(parent->flagsHdr);
    return guidEquals(*data_get_player_guid(), *rootGuid) ? 1 : 0;
}

} // namespace data
} // namespace wow
