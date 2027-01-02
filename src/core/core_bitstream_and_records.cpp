#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace wow {
namespace {

struct SlotTag12 {
    std::uint8_t pad0[8];
    std::uint8_t key;
    std::uint8_t pad1;
    std::uint8_t slotIndex;
    std::uint8_t pad2;
};
static_assert(sizeof(SlotTag12) == 0x0C, "SlotTag12 size");

struct SlotEntryC0 {
    std::uint8_t pad0[8];
    std::uint32_t value;
    std::uint8_t pad1[0xB4];
};
static_assert(sizeof(SlotEntryC0) == 0xC0, "SlotEntryC0 size");

struct SlotOwnerTable {
    std::uint8_t pad0[0xA08];
    std::uint32_t heapCount;
    std::uint32_t pad1;
    SlotEntryC0* heapEntries;
    std::uint8_t pad2[0xBF0];
    std::int32_t inlineCount;
};
static_assert(offsetof(SlotOwnerTable, inlineCount) == 0x1608, "inlineCount offset");

struct InlineSlotHolder {
    std::uint8_t pad0[0x40];
    std::uint32_t heapCount;
    std::uint32_t pad1;
    SlotTag12* heapTags;
    std::uint8_t pad2[0x20];
    std::int32_t inlineCount;
    std::uint8_t pad3[0x24];
    SlotOwnerTable* target;
};
static_assert(offsetof(InlineSlotHolder, inlineCount) == 0x70, "inlineCount offset");
static_assert(offsetof(InlineSlotHolder, target) == 0x98, "target offset");

struct U64PairItem {
    std::uint32_t hi;
    std::uint32_t lo;
};
static_assert(sizeof(U64PairItem) == 8, "U64PairItem size");

struct RingIndexState {
    std::uint8_t pad0[0x54];
    std::uint32_t capacity;
    std::uint32_t pad1;
    std::uint32_t marker;
    std::uint32_t baseIndex;
    std::uint8_t wrapCheck;
    std::uint8_t latched;
};
static_assert(offsetof(RingIndexState, capacity) == 0x54, "capacity offset");
static_assert(offsetof(RingIndexState, marker) == 0x5C, "marker offset");
static_assert(offsetof(RingIndexState, baseIndex) == 0x60, "baseIndex offset");
static_assert(offsetof(RingIndexState, wrapCheck) == 0x64, "wrapCheck offset");
static_assert(offsetof(RingIndexState, latched) == 0x65, "latched offset");

struct Descriptor2C4 {
    std::uint32_t kind;
    float origin[3];
    std::uint16_t stateFlags;
    std::uint8_t pad12[6];
    std::uint32_t revision;
    std::uint8_t active;
    std::uint8_t pad1D[3];
    std::uint64_t ownerHandle;
    std::uint32_t priority;
    std::uint8_t pad2C[0x0C];
    std::uint64_t parentHandle;
    std::uint8_t pad40[0x140];
    std::uint16_t categoryMask;
    std::uint8_t enabled;
    std::uint8_t pad183[5];
    std::uint64_t primaryGuid[2];
    std::uint8_t slotTag;
    std::uint8_t pad199[0x0F];
    std::uint64_t payloadPtr;
    std::uint8_t pad1B0[0xA0];
    std::uint8_t hasNameA;
    std::uint8_t pad251[0x27];
    std::uint8_t hasNameB;
    std::uint8_t pad279[0x13];
    std::uint8_t hasNameC;
    std::uint8_t pad28D[0x13];
    std::uint8_t hasNameD;
    std::uint8_t pad2A1[3];
    std::uint32_t versionTag;
    std::uint64_t secondaryGuid[2];
    float targetPos[3];
};
static_assert(offsetof(Descriptor2C4, categoryMask) == 0x180, "categoryMask offset");
static_assert(offsetof(Descriptor2C4, slotTag) == 0x198, "slotTag offset");
static_assert(offsetof(Descriptor2C4, targetPos) == 0x2B8, "targetPos offset");

struct GuidPair16 {
    std::uint64_t low;
    std::uint64_t high;
};

struct InitPathRecord {
    GuidPair16 idA;
    GuidPair16 idB;
    std::uint32_t value0;
    std::uint32_t value1;
    std::uint32_t value2;
    char path[0x201];
    std::uint8_t isDirectory;
    std::uint8_t pad22E[2];
    std::uint32_t checksum;
    std::uint32_t sizeBytes;
    std::uint32_t flags;
    std::uint8_t isCached;
};
static_assert(offsetof(InitPathRecord, path) == 0x2C, "path offset");
static_assert(offsetof(InitPathRecord, isDirectory) == 0x22D, "isDirectory offset");
static_assert(offsetof(InitPathRecord, isCached) == 0x23C, "isCached offset");

struct AnimMapHeader {
    std::uint16_t entryCount;
    std::uint16_t entryHigh;
    std::uint32_t entryLow;
    std::uint16_t lookupCount;
    std::uint16_t lookupHigh;
    std::uint32_t lookupLow;
};

struct AnimSubTable {
    std::uint8_t pad0[0x10];
    const AnimMapHeader* map;
};

struct AnimRootHolder {
    std::uint8_t pad0[0x1A8];
    const AnimSubTable* sub;
};

struct AnimLookupOwner {
    std::uint8_t pad0[0x28];
    std::uint8_t flags;
    std::uint8_t pad1[0x0F];
    const AnimRootHolder* root;
    std::uint8_t pad2[0x50];
    std::uint8_t* matrices;
};
static_assert(offsetof(AnimLookupOwner, root) == 0x38, "root offset");
static_assert(offsetof(AnimLookupOwner, matrices) == 0x90, "matrices offset");

static inline bool PairItemLess(const U64PairItem& a, const U64PairItem& b) {
    return (a.hi != b.hi) ? (a.hi < b.hi) : (a.lo < b.lo);
}

static inline void CopyBounded512(char* dst, const char* src) {
    for (std::size_t i = 0; i < 0x200u; ++i) {
        const char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') {
            return;
        }
    }
    *dst = '\0';
}

} // namespace

// 0x1416E9030 (192B)
void CoreTable_ClearMatchingSlotValues(InlineSlotHolder* holder, std::uint8_t key) {
    for (std::uint32_t i = 0u; ; ++i) {
        const std::uint32_t count = (holder->inlineCount == -1)
            ? holder->heapCount
            : static_cast<std::uint32_t>(holder->inlineCount);
        if (i >= count) {
            break;
        }

        const SlotTag12* tags = (holder->inlineCount == -1)
            ? holder->heapTags
            : reinterpret_cast<const SlotTag12*>(&holder->heapCount);
        if (tags[i].key != key) {
            continue;
        }

        const std::uint32_t slotIdx = tags[i].slotIndex;
        SlotOwnerTable* target = holder->target;
        const std::uint32_t targetCount = (target->inlineCount == -1)
            ? target->heapCount
            : static_cast<std::uint32_t>(target->inlineCount);
        if (slotIdx < targetCount) {
            SlotEntryC0* entries = (target->inlineCount == -1)
                ? target->heapEntries
                : reinterpret_cast<SlotEntryC0*>(&target->heapCount);
            entries[slotIdx].value = 0u;
        }
    }
}

// 0x142588590 (189B)
void CoreBits_WriteBe64Unaligned(std::uint8_t* dst, std::size_t bitOffset, std::uint64_t value) {
    std::uint8_t* ptr = dst + (bitOffset >> 3u);
    const std::size_t rem = bitOffset & 7u;
    std::uint64_t v = value;

    if (rem != 0u) {
        const std::size_t shift = 8u - rem;
        const std::uint8_t keepLow = static_cast<std::uint8_t>(0xFFu >> rem);
        const std::uint8_t keepHigh = static_cast<std::uint8_t>(0xFFu << shift);
        ptr[8] = static_cast<std::uint8_t>((ptr[8] & keepLow) | static_cast<std::uint8_t>(v << shift));
        v >>= rem;
        ptr[0] = static_cast<std::uint8_t>((ptr[0] & keepHigh) | (static_cast<std::uint8_t>(v >> 56u) & keepLow));
    } else {
        ptr[0] = static_cast<std::uint8_t>(v >> 56u);
    }

    ptr[1] = static_cast<std::uint8_t>(v >> 48u);
    ptr[2] = static_cast<std::uint8_t>(v >> 40u);
    ptr[3] = static_cast<std::uint8_t>(v >> 32u);
    ptr[4] = static_cast<std::uint8_t>(v >> 24u);
    ptr[5] = static_cast<std::uint8_t>(v >> 16u);
    ptr[6] = static_cast<std::uint8_t>(v >> 8u);
    ptr[7] = static_cast<std::uint8_t>(v);
}

// 0x1417A65A0 (186B)
void CoreHeap_AdjustU64Pair(
    U64PairItem* heap,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    const U64PairItem* value) {
    const std::ptrdiff_t top = hole;
    std::ptrdiff_t child = hole * 2 + 2;

    while (child < bottom) {
        const std::ptrdiff_t pick =
            PairItemLess(heap[child], heap[child - 1]) ? (child - 1) : child;
        heap[hole] = heap[pick];
        hole = pick;
        child = pick * 2 + 2;
    }
    if (child == bottom) {
        heap[hole] = heap[child - 1];
        hole = child - 1;
    }
    while (hole > top) {
        const std::ptrdiff_t parent = (hole - 1) / 2;
        if (!PairItemLess(heap[parent], *value)) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *value;
}

// 0x14249D3A0 (181B)
std::uint32_t CoreRing_ResolveIndex(
    RingIndexState* ring,
    std::uint32_t offset,
    std::uint32_t span,
    std::int32_t directMode) {
    const std::uint32_t cap = ring->capacity;
    if (cap == 0u) {
        return 0u;
    }
    if (directMode != 0) {
        return offset % cap;
    }

    std::uint32_t idx = (ring->baseIndex + offset) % cap;
    if (ring->wrapCheck != 0u) {
        const std::uint32_t marker = ring->marker;
        if (ring->latched != 0u) {
            return marker;
        }
        const std::uint32_t end = (marker + span) % cap;
        bool latch = false;
        if (end == marker) {
            latch = (end == idx);
        } else if (end > marker) {
            latch = (idx > marker && idx <= end);
        } else {
            latch = (idx > end || idx <= marker);
        }
        if (latch) {
            idx = marker;
            ring->latched = 1u;
        }
    }
    return idx;
}

// 0x140C5B370 (178B)
void CoreDesc_Reset2C4(Descriptor2C4* desc) {
    desc->kind = 0u;
    desc->origin[0] = 0.0f;
    desc->origin[1] = 0.0f;
    desc->origin[2] = 0.0f;
    desc->stateFlags = 0u;
    desc->revision = 0u;
    desc->active = 0u;
    desc->ownerHandle = 0u;
    desc->priority = 0u;
    desc->parentHandle = 0u;
    desc->categoryMask = 0u;
    desc->enabled = 0u;
    desc->primaryGuid[0] = 0u;
    desc->primaryGuid[1] = 0u;
    desc->slotTag = 0xFFu;
    desc->payloadPtr = 0u;
    desc->hasNameA = 0u;
    desc->hasNameB = 0u;
    desc->hasNameC = 0u;
    desc->hasNameD = 0u;
    desc->versionTag = 0u;
    desc->secondaryGuid[0] = 0u;
    desc->secondaryGuid[1] = 0u;
    desc->targetPos[0] = 0.0f;
    desc->targetPos[1] = 0.0f;
    desc->targetPos[2] = 0.0f;
}

// 0x140AEA820 (177B)
InitPathRecord* CoreRecord_InitPathRecord(
    InitPathRecord* out,
    const GuidPair16* idA,
    const GuidPair16* idB,
    std::uint32_t value0,
    std::uint32_t value1,
    std::uint32_t value2,
    const char* path,
    std::uint8_t isDirectory,
    std::uint32_t checksum,
    std::uint32_t sizeBytes,
    std::uint32_t flags,
    std::uint8_t isCached) {
    out->idA = *idA;
    out->idB = *idB;
    out->value0 = value0;
    out->value1 = value1;
    out->value2 = value2;
    CopyBounded512(out->path, path);
    out->isDirectory = isDirectory;
    out->checksum = checksum;
    out->sizeBytes = sizeBytes;
    out->flags = flags;
    out->isCached = isCached;
    return out;
}

// 0x141189970 (177B)
bool CoreAnim_LookupBoneEntry(
    const AnimLookupOwner* owner,
    std::int32_t keyIndex,
    const void** outEntry,
    void** outMatrix) {
    const AnimSubTable* sub = owner->root->sub;
    const AnimMapHeader* map = sub->map;

    std::uint16_t slot = 0u;
    if (keyIndex != -1) {
        if (static_cast<std::uint32_t>(keyIndex) >= map->lookupCount) {
            slot = 0xFFFFu;
        } else {
            const std::uint64_t lookupPtr =
                (static_cast<std::uint64_t>(map->lookupHigh) << 32u) | map->lookupLow;
            slot = reinterpret_cast<const std::uint16_t*>(lookupPtr)[keyIndex];
        }
    }

    const std::uint32_t limit = (owner->flags & 1u) ? map->entryCount : 0u;
    if (static_cast<std::uint32_t>(slot) >= limit) {
        return false;
    }

    const std::uint64_t entryBase =
        (static_cast<std::uint64_t>(map->entryHigh) << 32u) | map->entryLow;
    *outEntry = reinterpret_cast<const std::uint8_t*>(entryBase) + 0x4C + static_cast<std::size_t>(slot) * 0x58u;
    *outMatrix = owner->matrices + static_cast<std::size_t>(slot) * 0x40u;
    return true;
}

} // namespace wow
