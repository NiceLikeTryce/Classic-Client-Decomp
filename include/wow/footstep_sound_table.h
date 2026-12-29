#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct FootstepSoundIdArray {
    uint32_t count;
    uint32_t pad04;
    uint32_t* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t growChunk;
    uint32_t pad1C;
};

static_assert(sizeof(FootstepSoundIdArray) == 32, "FootstepSoundIdArray size mismatch");

struct FootstepCreatureNode {
    uint8_t pad00[40];
    uint32_t creatureFootstepId;
    uint32_t pad2C;
    FootstepSoundIdArray drySounds;
    FootstepSoundIdArray wetSounds;
};

static_assert(offsetof(FootstepCreatureNode, creatureFootstepId) == 40, "FootstepCreatureNode::creatureFootstepId offset mismatch");
static_assert(offsetof(FootstepCreatureNode, drySounds) == 48, "FootstepCreatureNode::drySounds offset mismatch");
static_assert(offsetof(FootstepCreatureNode, wetSounds) == 80, "FootstepCreatureNode::wetSounds offset mismatch");

struct FootstepHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    void* sentinel;
    FootstepCreatureNode* head;
};

static_assert(sizeof(FootstepHashBucket) == 24, "FootstepHashBucket size mismatch");

struct FootstepHashTableVTable {
    void (*destroyNode)(void* table, FootstepCreatureNode* node);
};

struct FootstepHashTable {
    const FootstepHashTableVTable* vtbl;
    uint8_t pad08[24];
    uint32_t itemCount;
    uint32_t pad24;
    uint32_t bucketCount;
    uint32_t pad2C;
    FootstepHashBucket* buckets;
    uint8_t pad38[16];
    int32_t bucketMask;
};

static_assert(offsetof(FootstepHashTable, itemCount) == 32, "FootstepHashTable::itemCount offset mismatch");
static_assert(offsetof(FootstepHashTable, bucketCount) == 40, "FootstepHashTable::bucketCount offset mismatch");
static_assert(offsetof(FootstepHashTable, buckets) == 48, "FootstepHashTable::buckets offset mismatch");
static_assert(offsetof(FootstepHashTable, bucketMask) == 72, "FootstepHashTable::bucketMask offset mismatch");

struct FootstepDbVTable {
    void* slots00[10];
    void (*advance)(void* db, int32_t* cursor);
    const void* (*getRecord)(void* db, int32_t* cursor);
};

struct FootstepDbTable {
    const FootstepDbVTable* vtbl;
};

void FootstepSoundBuildTable();

} // namespace wow
