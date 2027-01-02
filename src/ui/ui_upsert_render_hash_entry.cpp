#include "wow/ui.h"

#include <cstdint>

namespace {

struct RenderEntryDesc {
    uint32_t id;
    uint32_t typeId;
    uint64_t assetGuid;
    uint32_t layerMask;
    uint32_t rangeMin;
    uint32_t rangeMax;
    uint32_t priority;
    uint64_t transformKey;
    uint32_t sortOrder;
    uint32_t pad2C;
    int16_t colorIdx;
    int16_t paramIdx;
    uint16_t flags;
    uint16_t tag16;
};

struct RenderColorVec3 {
    float r;
    float g;
    float b;
};

struct RenderSourceOwner {
    uint8_t pad00[0x7C];
    uint32_t ownerId;
    uint8_t pad80[0x4B0];
    const uint32_t* paramTable;
    uint8_t pad538[0x08];
    const RenderColorVec3* colorTable;
};

struct RenderHashEntry {
    uint8_t pad00[0x28];
    uint32_t keyId;
    uint32_t pad2C;
    uint64_t ownerKey;
    uint32_t state;
    uint8_t pad3C[0x04];
    float opacity;
    uint8_t active;
    uint8_t initialized;
    uint8_t pad46[0x06];
    uint32_t copyId;
    uint32_t outFlags;
    uint8_t pad54[0x04];
    uint32_t typeId;
    uint64_t assetGuid;
    uint32_t layerMask;
    uint64_t transformKey;
    uint32_t sortOrder;
    uint32_t rangeMin;
    uint32_t rangeMax;
    uint32_t priority;
    uint8_t pad80[0x10];
    float colorR;
    float colorG;
    uint16_t colorB_lo;
    uint16_t colorB_hi;
    uint8_t pad9C[0x10];
    uint32_t paramVal;
    uint8_t padB0[0x20];
    uint16_t tag16;
};

struct RenderHashBucket {
    int32_t nextOffset;
    uint32_t pad04;
    uint64_t pad08;
    RenderHashEntry* head;
};
static_assert(sizeof(RenderHashBucket) == 0x18, "RenderHashBucket size");

struct RenderHashTable {
    uint8_t pad00[0x2B0];
    RenderHashBucket* buckets;
    uint8_t pad2B8[0x10];
    uint32_t bucketCount;
};

static inline RenderHashEntry* untagHashEntry(RenderHashEntry* p) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(p);
    if ((raw & 1u) != 0u || raw == 0u) {
        return nullptr;
    }
    return p;
}

} // namespace

extern "C" RenderHashEntry* sub_141AACC10(RenderHashTable* table, uint32_t keyId, const uint64_t* ownerKey);

// 0x141B71670 (424B) - ui_upsert_render_hash_entry
extern "C" void ui_upsert_render_hash_entry(
    RenderHashTable* table,
    const RenderEntryDesc* desc,
    const RenderSourceOwner* owner,
    bool startHidden) {
    uint32_t keyId = desc->id;
    uint64_t ownerKey = owner->ownerId;
    RenderHashEntry* entry = nullptr;

    if (table->bucketCount != static_cast<uint32_t>(-1)) {
        uint32_t bucketIdx = keyId % table->bucketCount;
        const RenderHashBucket& bucket = table->buckets[bucketIdx];
        RenderHashEntry* cur = untagHashEntry(bucket.head);
        while (cur != nullptr) {
            if (cur->keyId == keyId && cur->ownerKey == ownerKey) {
                entry = cur;
                break;
            }
            cur = *reinterpret_cast<RenderHashEntry**>(
                reinterpret_cast<uint8_t*>(cur) + bucket.nextOffset + 8);
            cur = untagHashEntry(cur);
        }
    }

    if (entry != nullptr) {
        if (entry->initialized == 0u) {
            entry->opacity = startHidden ? 0.0f : 1.0f;
            entry->active = 1u;
        }
        return;
    }

    entry = sub_141AACC10(table, keyId, &ownerKey);
    entry->state = 4u;
    entry->copyId = desc->id;
    entry->typeId = desc->typeId;
    entry->assetGuid = desc->assetGuid;
    entry->layerMask = desc->layerMask;
    entry->rangeMin = desc->rangeMin;
    entry->rangeMax = desc->rangeMax;
    entry->priority = desc->priority;
    entry->transformKey = desc->transformKey;
    entry->sortOrder = desc->sortOrder;
    entry->outFlags = static_cast<uint32_t>(desc->flags & 1u) << 1;
    entry->tag16 = desc->tag16;

    if (desc->colorIdx >= 0) {
        const RenderColorVec3* c = &owner->colorTable[desc->colorIdx];
        entry->colorR = c->r;
        entry->colorG = c->g;
        uint32_t bBits = *reinterpret_cast<const uint32_t*>(&c->b);
        entry->colorB_lo = static_cast<uint16_t>(bBits);
        entry->colorB_hi = static_cast<uint16_t>(bBits >> 16);
    } else {
        entry->colorB_lo = 0u;
    }

    if (desc->paramIdx >= 0) {
        entry->paramVal = owner->paramTable[desc->paramIdx];
    }

    entry->opacity = startHidden ? 0.0f : 1.0f;
    entry->active = 1u;
}
