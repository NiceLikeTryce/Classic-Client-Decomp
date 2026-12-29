#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct DeathThudSoundInfo {
    uint32_t regularSoundId;
    uint32_t waterSoundId;
};

static_assert(sizeof(DeathThudSoundInfo) == 8, "DeathThudSoundInfo size mismatch");

struct DeathThudFixedArray {
    uint32_t count;
    uint32_t pad04;
    DeathThudSoundInfo* entries;
    uint32_t capacity;
    uint32_t pad14;
};

static_assert(sizeof(DeathThudFixedArray) == 24, "DeathThudFixedArray size mismatch");

struct DeathThudDbVTable {
    void* slots00[10];
    void (*advance)(void* db, int32_t* cursor);
    const void* (*getRecord)(void* db, int32_t* cursor);
};

static_assert(offsetof(DeathThudDbVTable, advance) == 80, "DeathThudDbVTable::advance offset mismatch");
static_assert(offsetof(DeathThudDbVTable, getRecord) == 88, "DeathThudDbVTable::getRecord offset mismatch");

struct DeathThudDbTable {
    const DeathThudDbVTable* vtbl;
};

void DeathThudSoundBuildTable();

} // namespace wow
