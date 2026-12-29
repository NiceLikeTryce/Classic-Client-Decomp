#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ClassTrainerPacketEntry {
    uint32_t spellId;
    uint32_t moneyCost;
    uint32_t reqSkillId;
    uint32_t reqSkillValue;
    uint32_t reqAbilityIds[3];
    uint8_t status;
    uint8_t reqLevel;
    uint16_t pad1E;
};

static_assert(sizeof(ClassTrainerPacketEntry) == 32, "ClassTrainerPacketEntry size mismatch");
static_assert(offsetof(ClassTrainerPacketEntry, status) == 28, "ClassTrainerPacketEntry::status offset mismatch");
static_assert(offsetof(ClassTrainerPacketEntry, reqLevel) == 29, "ClassTrainerPacketEntry::reqLevel offset mismatch");

struct ClassTrainerPacketList {
    const ClassTrainerPacketEntry* entries;
    uint32_t count;
    uint32_t pad0C;
};

struct ClassTrainerServiceEntry {
    int32_t spellId;
    int32_t categoryId;
    uint32_t moneyCost;
    uint8_t reqLevel;
    uint8_t pad0D[3];
    uint32_t reqSkillId;
    uint32_t reqSkillValue;
    uint32_t reqAbilityIds[3];
    uint8_t status;
    uint8_t pad25[11];
};

static_assert(sizeof(ClassTrainerServiceEntry) == 48, "ClassTrainerServiceEntry size mismatch");
static_assert(offsetof(ClassTrainerServiceEntry, categoryId) == 4, "ClassTrainerServiceEntry::categoryId offset mismatch");
static_assert(offsetof(ClassTrainerServiceEntry, reqLevel) == 12, "ClassTrainerServiceEntry::reqLevel offset mismatch");
static_assert(offsetof(ClassTrainerServiceEntry, status) == 36, "ClassTrainerServiceEntry::status offset mismatch");

struct ClassTrainerCategoryEntry {
    int32_t categoryId;
    uint32_t statusCounts[6];
    uint32_t pad1C[2];
};

static_assert(sizeof(ClassTrainerCategoryEntry) == 36, "ClassTrainerCategoryEntry size mismatch");

struct ClassTrainerServiceArray {
    uint32_t allocatedCount;
    uint32_t pad04;
    ClassTrainerServiceEntry** items;
};

struct ClassTrainerCategoryArray {
    uint32_t allocatedCount;
    uint32_t pad04;
    ClassTrainerCategoryEntry** items;
};

struct ClassTrainerSpellEffectList {
    uint64_t pad00;
    const uint8_t* const* effects;
};

struct ClassTrainerPlayerObject {
    uint8_t pad00[392];
    const uint8_t* unitFields;
};

int64_t ClassTrainerPopulateServices(const ClassTrainerPacketList* serviceList, const char* greetingText);

} // namespace wow
