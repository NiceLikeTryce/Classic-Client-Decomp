// 0x14193EF60 (235B) - UiFindFilteredEntry38
// 0x14193F050 (156B) - UiCountMatchedEntries38
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t sub_1419399D0(const void* entry); // 0x1419399D0
extern bool sub_141BB4140(void*); // 0x141BB4140
}

namespace {

struct Entry30 {
    uint32_t id;
    uint8_t pad04[0x2C];
};
static_assert(sizeof(Entry30) == 0x30, "Entry30");

struct Entry38 {
    uint32_t id;
    uint8_t pad04[0x34];
};
static_assert(sizeof(Entry38) == 0x38, "Entry38");

struct FilterContainer {
    uint8_t pad00[0x10];
    const Entry30* filterData;
    uint64_t filterCount;
    uint8_t pad20[8];
    const Entry38* items;
    uint64_t itemCount;
};
static_assert(offsetof(FilterContainer, filterData) == 0x10, "FilterContainer::filterData");
static_assert(offsetof(FilterContainer, items) == 0x28, "FilterContainer::items");

static bool hasFilterId(const FilterContainer* c, uint32_t id) {
    for (uint64_t i = 0; i < c->filterCount; ++i) {
        if (c->filterData[i].id == id) {
            return true;
        }
    }
    return false;
}

} // namespace

// 0x14193EF60 (235B) - UiFindFilteredEntry38
extern "C" const Entry38* UiFindFilteredEntry38(const FilterContainer* c, uint64_t wantIdx, uint8_t includeMatch, uint8_t includeMiss) {
    uint32_t selfId = 0;
    if (!sub_141BB4140(&selfId) || wantIdx >= c->itemCount) {
        return nullptr;
    }
    uint32_t outIdx = 0;
    for (uint64_t i = 0; i < c->itemCount; ++i) {
        uint32_t id = c->items[i].id;
        if (id == selfId) {
            continue;
        }
        bool matched = hasFilterId(c, id);
        if (matched ? !includeMatch : !includeMiss) {
            continue;
        }
        if (outIdx == wantIdx) {
            return &c->items[i];
        }
        ++outIdx;
    }
    return nullptr;
}

// 0x14193F050 (156B) - UiCountMatchedEntries38
extern "C" void UiCountMatchedEntries38(const FilterContainer* c, uint64_t* outMatch, uint64_t* outMiss) {
    *outMatch = 0;
    *outMiss = 0;
    for (uint64_t i = 0; i < c->itemCount; ++i) {
        const Entry38* e = &c->items[i];
        if (sub_1419399D0(e)) {
            continue;
        }
        if (hasFilterId(c, e->id)) {
            ++(*outMatch);
        } else {
            ++(*outMiss);
        }
    }
}
