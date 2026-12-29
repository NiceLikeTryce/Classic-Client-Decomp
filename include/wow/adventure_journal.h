#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct AdvJournalEntryScore {
    uint32_t journalId;
    uint32_t priority;
};

static_assert(sizeof(AdvJournalEntryScore) == 8, "AdvJournalEntryScore size mismatch");

struct AdvJournalScoreVector {
    AdvJournalEntryScore* data;
    uint64_t count;
    uint64_t capacityAndFlags;
};

struct AdvJournalIdVector {
    uint32_t* data;
    uint64_t count;
    uint64_t capacityAndFlags;
};

struct AdvJournalPlayerUnitFields {
    uint8_t pad00[292];
    uint32_t level;
};

struct AdvJournalPlayerActiveFields {
    uint8_t pad00[8552];
    uint32_t maxLevelCap;
};

struct AdvJournalPlayer {
    uint8_t pad00[392];
    const AdvJournalPlayerUnitFields* unitFields;
    uint8_t pad190[73000];
    const AdvJournalPlayerActiveFields* activeFields;
};

static_assert(offsetof(AdvJournalPlayer, unitFields) == 392, "AdvJournalPlayer::unitFields offset mismatch");
static_assert(offsetof(AdvJournalPlayer, activeFields) == 73400, "AdvJournalPlayer::activeFields offset mismatch");

struct AdvJournalDbIteratorVTable {
    void* slots00[10];
    void (*advance)(void* db, int32_t* cursor);
    const void* (*getRecord)(void* db, int32_t* cursor);
    uint32_t (*getId)(void* db, int32_t* cursor);
};

static_assert(offsetof(AdvJournalDbIteratorVTable, advance) == 80, "AdvJournalDbIteratorVTable::advance offset mismatch");
static_assert(offsetof(AdvJournalDbIteratorVTable, getRecord) == 88, "AdvJournalDbIteratorVTable::getRecord offset mismatch");
static_assert(offsetof(AdvJournalDbIteratorVTable, getId) == 96, "AdvJournalDbIteratorVTable::getId offset mismatch");

struct AdvJournalDbTable {
    const AdvJournalDbIteratorVTable* vtbl;
};

uint8_t AdventureJournalRefreshSuggestions(uint8_t forceNotify);

} // namespace wow
