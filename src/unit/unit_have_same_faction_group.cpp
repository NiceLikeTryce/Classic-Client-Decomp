// 0x1412d71b0 (239B) - unit_have_same_faction_group  [real=0x1412d71b0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* g_chrRacesDb2;
extern void* g_factionGroupDb2;

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
uint8_t sub_1409E4BF0(void* factionRow);
}

namespace {

struct UnitRaceInfo {
    uint8_t head[0xb4];
    uint8_t raceId;
};

struct UnitRaceOwner {
    uint8_t head[0x188];
    UnitRaceInfo* info;
};

struct RaceDb2Row {
    uint8_t head[0xc4];
    int16_t factionId;
};

static_assert(offsetof(UnitRaceInfo, raceId) == 0xb4, "raceId offset");
static_assert(offsetof(UnitRaceOwner, info) == 0x188, "info offset");
static_assert(offsetof(RaceDb2Row, factionId) == 0xc4, "factionId offset");

} // namespace

uint8_t unit_have_same_faction_group(const void* selfPtr, const void* otherPtr) {
    if (!otherPtr) {
        return 0;
    }
    if (otherPtr == selfPtr) {
        return 1;
    }

    const auto* self = static_cast<const UnitRaceOwner*>(selfPtr);
    const auto* other = static_cast<const UnitRaceOwner*>(otherPtr);

    uint32_t idxA = 0;
    uint32_t idxB = 0;
    auto* raceA = static_cast<const RaceDb2Row*>(
        sub_1408638B0(&g_chrRacesDb2, self->info->raceId, 0u, &idxA));
    auto* raceB = static_cast<const RaceDb2Row*>(
        sub_1408638B0(&g_chrRacesDb2, other->info->raceId, 0u, &idxB));
    if (!raceA || !raceB) {
        return 0;
    }

    void* factionA = sub_1408638B0(&g_factionGroupDb2, raceA->factionId, 0u, &idxA);
    void* factionB = sub_1408638B0(&g_factionGroupDb2, raceB->factionId, 0u, &idxB);
    if (!factionA || !factionB) {
        return 0;
    }

    const uint8_t groupB = sub_1409E4BF0(factionB);
    const uint8_t groupA = sub_1409E4BF0(factionA);
    return groupA == groupB ? 1 : 0;
}
