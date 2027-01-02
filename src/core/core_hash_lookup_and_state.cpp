#include "wow/core.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {
namespace {

static inline std::uint64_t MurmurAvalanche64(std::uint64_t value) {
    value ^= value >> 33;
    value *= 0xFF51AFD7ED558CCDull;
    value ^= value >> 33;
    value *= 0xC4CEB9FE1A85EC53ull;
    value ^= value >> 33;
    return value;
}

struct HashMapNode {
    HashMapNode* next;
    std::int32_t key;
    std::uint32_t pad[11];
    std::uint64_t value;
};
static_assert(offsetof(HashMapNode, value) == 0x38, "HashMapNode value offset");

struct HashMapTable {
    std::uint8_t pad[0x1C8];
    std::uint64_t bucketCount;
    HashMapNode** buckets;
};

struct DualHashBucket {
    std::int32_t linkOffset;
    std::uint32_t pad0;
    std::uint64_t pad1;
    void* head;
};
static_assert(sizeof(DualHashBucket) == 0x18, "DualHashBucket size");

struct DualHashNodePrimary {
    std::uint8_t pad[0x40];
    std::uint32_t hashKey;
    std::uint32_t zeroTag;
    std::uint32_t itemId;
};

struct DualHashNodeSecondary {
    std::uint8_t pad[0xD8];
    std::uint32_t hashKey;
    std::uint32_t zeroTag;
    std::uint32_t itemId;
};

struct DualHashContainer {
    std::uint8_t pad0[0x158];
    DualHashBucket* secondaryBuckets;
    std::uint8_t pad1[0x10];
    std::uint32_t secondaryCount;
    std::uint8_t pad2[0x34];
    DualHashBucket* primaryBuckets;
    std::uint8_t pad3[0x10];
    std::uint32_t primaryCount;
};

struct Vec3Point {
    float x;
    float y;
    float z;
};

struct SplineLengthTable {
    std::uint8_t pad0[0x08];
    float totalLength;
    std::uint32_t pad1;
    std::uint32_t heapCount;
    std::uint8_t pad2[0x134];
    std::int32_t inlineCount;
    std::uint32_t pad3;
    float inlineLengths[2];
    float* heapLengths;
    std::uint8_t pad4[0x58];
    std::int32_t inlineFlag;
};
static_assert(offsetof(SplineLengthTable, inlineCount) == 0x148, "inlineCount offset");
static_assert(offsetof(SplineLengthTable, inlineLengths) == 0x150, "inlineLengths offset");
static_assert(offsetof(SplineLengthTable, heapLengths) == 0x158, "heapLengths offset");
static_assert(offsetof(SplineLengthTable, inlineFlag) == 0x1B8, "inlineFlag offset");

struct PointCloudObject {
    Vec3Point origin;
    std::uint8_t pad0[0x34];
    std::uint32_t heapCount;
    std::uint32_t pad1;
    Vec3Point* heapPoints;
    std::uint8_t pad2[0x128];
    std::int32_t inlineCount;
    std::uint8_t pad3[0x7C];
    Vec3Point offset;
    std::uint8_t pad4[0x0C];
    std::uint8_t applyToOrigin;
};
static_assert(offsetof(PointCloudObject, heapCount) == 0x40, "heapCount offset");
static_assert(offsetof(PointCloudObject, heapPoints) == 0x48, "heapPoints offset");
static_assert(offsetof(PointCloudObject, inlineCount) == 0x178, "inlineCount offset");
static_assert(offsetof(PointCloudObject, offset) == 0x1F8, "offset offset");
static_assert(offsetof(PointCloudObject, applyToOrigin) == 0x210, "applyToOrigin offset");

struct ColorVariant {
    std::uint8_t pad0[0x14];
    std::uint32_t rgb[3];
    std::uint32_t flags;
    std::uint16_t bitIndex;
    std::uint8_t tail[0x0A];
};
static_assert(sizeof(ColorVariant) == 0x30, "ColorVariant size");

struct ColorDefaultHolder {
    std::uint8_t pad[0x1C];
    std::uint32_t baseColor;
};

struct ColorPaletteData {
    std::uint8_t pad0[0x1E8];
    ColorDefaultHolder* defaultHolder;
    std::uint8_t pad1[0xA0];
    ColorVariant* variants;
    ColorVariant* fallbackVariant;
    std::uint8_t pad2[0xA0];
    std::uint32_t variantCount;
    std::uint32_t hasFallback;
};
static_assert(offsetof(ColorPaletteData, defaultHolder) == 0x1E8, "defaultHolder offset");
static_assert(offsetof(ColorPaletteData, variants) == 0x290, "variants offset");
static_assert(offsetof(ColorPaletteData, fallbackVariant) == 0x298, "fallbackVariant offset");
static_assert(offsetof(ColorPaletteData, variantCount) == 0x340, "variantCount offset");
static_assert(offsetof(ColorPaletteData, hasFallback) == 0x344, "hasFallback offset");

struct ColorOwner {
    std::uint8_t pad0[0x58];
    ColorPaletteData* palette;
    std::uint8_t pad1[0x1A8];
    std::uint64_t activeMask[4];
    std::uint8_t pad2[0x08];
    std::uint32_t outColor[3];
};
static_assert(offsetof(ColorOwner, activeMask) == 0x208, "activeMask offset");
static_assert(offsetof(ColorOwner, outColor) == 0x230, "outColor offset");

struct RaycastSourceFlags {
    std::uint8_t pad[0x10];
    std::uint32_t flags;
};

struct RaycastHitSlot {
    std::uint64_t ptrA;
    std::uint64_t ptrB;
    float distance;
    std::int32_t index;
    std::uint32_t flags;
    std::uint32_t pad;
};
static_assert(sizeof(RaycastHitSlot) == 0x20, "RaycastHitSlot size");

struct RaycastQueryState {
    const RaycastSourceFlags* source;
    const void* context;
    std::uint64_t reserved;
    Vec3Point start;
    Vec3Point end;
    Vec3Point delta;
    std::uint32_t stateFlags;
    std::uint16_t stateWord;
    std::uint8_t stateByte;
    std::uint8_t pad0;
    float bestDistance;
    std::uint8_t body[0x280];
    std::uint32_t hitCount;
    std::uint32_t pad1;
    std::uint64_t zeroSlots[11];
    float minDistA;
    float minDistB;
    std::uint64_t sentinel;
    std::uint64_t version;
    std::uint32_t capacity;
    std::uint8_t middle[0x400];
    std::uint16_t tailFlag;
    std::uint8_t pad2[0x02];
    std::uint64_t tailPtr;
    RaycastHitSlot slotsA[2];
    RaycastHitSlot slotsB[2];
};
static_assert(offsetof(RaycastQueryState, hitCount) == 0x2C8, "hitCount offset");
static_assert(offsetof(RaycastQueryState, minDistA) == 0x328, "minDistA offset");
static_assert(offsetof(RaycastQueryState, version) == 0x338, "version offset");
static_assert(offsetof(RaycastQueryState, capacity) == 0x340, "capacity offset");
static_assert(offsetof(RaycastQueryState, tailFlag) == 0x744, "tailFlag offset");
static_assert(offsetof(RaycastQueryState, slotsA) == 0x750, "slotsA offset");
static_assert(offsetof(RaycastQueryState, slotsB) == 0x790, "slotsB offset");

static inline bool IsTaggedNull(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<std::uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x14070FB40 (343B)
bool CoreHashMap_ContainsKeyValue(const HashMapTable* table, std::int32_t key, std::uint64_t targetVal) {
    HashMapNode** buckets = table->buckets;
    HashMapNode** endBucket = buckets + table->bucketCount;
    HashMapNode** bucket = endBucket;
    HashMapNode* first = nullptr;

    if (buckets != nullptr) {
        const std::uint64_t hash = MurmurAvalanche64(static_cast<std::uint64_t>(static_cast<std::int64_t>(key)));
        bucket = buckets + (hash & (table->bucketCount - 1u));
        HashMapNode* node = *bucket;
        while (node != nullptr && node->key != key) {
            node = node->next;
        }
        first = node;
        if (first == nullptr) {
            bucket = endBucket;
        }
    }

    HashMapNode* last = first;
    HashMapNode** scanBucket = bucket;
    while (last != nullptr && last->key == key) {
        last = last->next;
        while (last == nullptr) {
            ++scanBucket;
            if (scanBucket >= endBucket) {
                break;
            }
            last = *scanBucket;
        }
    }

    for (HashMapNode* cur = first; cur != last; ) {
        if (cur->value == targetVal) {
            return true;
        }
        cur = cur->next;
        while (cur == nullptr) {
            ++bucket;
            if (bucket >= endBucket) {
                break;
            }
            cur = *bucket;
        }
    }
    return false;
}

// 0x141AB1500 (333B)
void* CoreHash_FindDualTableItem(const DualHashContainer* table, std::uint32_t itemId) {
    const std::uint32_t hash = static_cast<std::uint32_t>(
        MurmurAvalanche64(static_cast<std::uint64_t>(itemId) << 32));

    if (table->primaryCount != 0xFFFFFFFFu) {
        const std::uint32_t slot = hash % table->primaryCount;
        const DualHashBucket& bucket = table->primaryBuckets[slot];
        void* node = IsTaggedNull(bucket.head) ? nullptr : bucket.head;
        while (!IsTaggedNull(node)) {
            const auto* entry = static_cast<const DualHashNodePrimary*>(node);
            if (entry->hashKey == hash && entry->zeroTag == 0 && entry->itemId == itemId) {
                return node;
            }
            node = *reinterpret_cast<void* const*>(
                static_cast<const std::uint8_t*>(node) + bucket.linkOffset + 8);
        }
    }

    if (table->secondaryCount != 0xFFFFFFFFu) {
        const std::uint32_t slot = hash % table->secondaryCount;
        const DualHashBucket& bucket = table->secondaryBuckets[slot];
        void* node = IsTaggedNull(bucket.head) ? nullptr : bucket.head;
        while (!IsTaggedNull(node)) {
            const auto* entry = static_cast<const DualHashNodeSecondary*>(node);
            if (entry->hashKey == hash && entry->zeroTag == 0 && entry->itemId == itemId) {
                return node;
            }
            node = *reinterpret_cast<void* const*>(
                static_cast<const std::uint8_t*>(node) + bucket.linkOffset + 8);
        }
    }

    return nullptr;
}

// 0x141A3E7B0 (300B)
std::uint32_t* CoreSoftFloat_Add(
    std::uint32_t* outBits,
    const std::uint32_t* lhsBits,
    const std::uint32_t* rhsBits) {
    const std::uint32_t a = *lhsBits;
    const std::uint32_t b = *rhsBits;
    std::int32_t expA = static_cast<std::int32_t>(a & 0x7F800000u);
    if (expA == 0) {
        *outBits = b;
        return outBits;
    }
    const std::int32_t expB = static_cast<std::int32_t>(b & 0x7F800000u);
    if (expB == 0) {
        *outBits = a;
        return outBits;
    }

    const std::int32_t signA = static_cast<std::int32_t>(a) >> 31;
    const std::int32_t signB = static_cast<std::int32_t>(b) >> 31;
    std::int32_t mantA = static_cast<std::int32_t>(((a & 0x7FFFFFu) | 0x800000u) << 1);
    std::int32_t mantB = static_cast<std::int32_t>(((b & 0x7FFFFFu) | 0x800000u) << 1);
    mantA = (mantA ^ signA) - signA;
    mantB = (mantB ^ signB) - signB;

    const std::int32_t expDiff = expB - expA;
    if (expDiff > 0) {
        if (expDiff >= (23 << 23)) {
            *outBits = b;
            return outBits;
        }
        mantA >>= static_cast<unsigned>(expDiff >> 23);
        expA = expB;
    } else {
        if (expDiff <= -(23 << 23)) {
            *outBits = a;
            return outBits;
        }
        mantB >>= static_cast<unsigned>((expA - expB) >> 23);
    }

    const std::int32_t sum = mantA + mantB;
    if (sum == 0) {
        *outBits = 0u;
        return outBits;
    }

    const std::uint32_t outSign = static_cast<std::uint32_t>(sum) & 0x80000000u;
    std::int32_t absSum = (sum < 0) ? -sum : sum;
    std::int32_t test = absSum;
    std::int32_t lz = 0;
    while (lz < 32 && test >= 0) {
        test <<= 1;
        ++lz;
    }

    const std::int32_t shift = 8 - lz;
    if (shift >= 0) {
        absSum >>= static_cast<unsigned>(shift);
    } else {
        absSum <<= static_cast<unsigned>(-shift);
    }

    const std::int32_t finalExp = (expA - 0x800000) + (shift << 23);
    *outBits = outSign | static_cast<std::uint32_t>(finalExp) | (static_cast<std::uint32_t>(absSum) & 0x7FFFFFu);
    return outBits;
}

// 0x141590740 (372B)
bool CoreSpline_FindArcLengthSegment(
    const SplineLengthTable* table,
    float normalizedT,
    std::uint32_t* outIndex) {
    if (normalizedT <= 0.0f) {
        *outIndex = 0;
        return false;
    }

    const std::uint32_t rawCount = (table->inlineCount != -1)
        ? static_cast<std::uint32_t>(table->inlineCount)
        : table->heapCount;
    const std::uint32_t segCount = (rawCount > 3u) ? (rawCount - 3u) : 0u;
    std::uint32_t idx = 0;
    if (segCount <= 1u) {
        *outIndex = 0;
        return true;
    }

    const float targetLen = normalizedT * table->totalLength;
    const std::uint32_t limit = segCount - 1u;
    float accum = 0.0f;
    const float* lengths = (table->inlineFlag != -1) ? table->inlineLengths : table->heapLengths;

    while (idx < limit) {
        accum += lengths[idx];
        if (targetLen < accum) {
            *outIndex = idx;
            return true;
        }
        ++idx;
    }

    *outIndex = idx;
    return true;
}

// 0x1411992A0 (269B)
void CoreGeom_TranslatePointCloud(PointCloudObject* obj, const Vec3Point* delta) {
    obj->offset.x += delta->x;
    obj->offset.y += delta->y;
    obj->offset.z += delta->z;

    if (obj->applyToOrigin == 1) {
        obj->origin.x += delta->x;
        obj->origin.y += delta->y;
        obj->origin.z += delta->z;
    }

    const std::uint32_t count = (obj->inlineCount != -1)
        ? static_cast<std::uint32_t>(obj->inlineCount)
        : obj->heapCount;
    Vec3Point* points = (obj->inlineCount != -1)
        ? reinterpret_cast<Vec3Point*>(&obj->heapCount)
        : obj->heapPoints;

    for (std::uint32_t i = 0; i < count; ++i) {
        points[i].x += delta->x;
        points[i].y += delta->y;
        points[i].z += delta->z;
    }
}

// 0x141A91820 (268B)
void CoreColor_ResolveActiveRgb(ColorOwner* owner) {
    const ColorPaletteData* palette = owner->palette;
    if (palette->variantCount != 0) {
        const ColorVariant* variants = palette->variants;
        for (std::uint32_t i = 0; i < palette->variantCount; ++i) {
            const ColorVariant& v = variants[i];
            if (v.bitIndex != 0) {
                const std::uint64_t word = owner->activeMask[v.bitIndex >> 6];
                if (((word >> (v.bitIndex & 0x3Fu)) & 1ull) != 0) {
                    if ((v.flags & 1u) != 0) {
                        owner->outColor[0] = v.rgb[0];
                        owner->outColor[1] = v.rgb[1];
                        owner->outColor[2] = v.rgb[2];
                    } else {
                        owner->outColor[0] = v.rgb[0];
                        owner->outColor[1] = v.rgb[0];
                        owner->outColor[2] = v.rgb[0];
                    }
                    return;
                }
            }
        }

        const ColorVariant& def = variants[0];
        if ((def.flags & 1u) != 0) {
            owner->outColor[0] = def.rgb[0];
            owner->outColor[1] = def.rgb[1];
            owner->outColor[2] = def.rgb[2];
        } else {
            owner->outColor[0] = def.rgb[0];
            owner->outColor[1] = def.rgb[0];
            owner->outColor[2] = def.rgb[0];
        }
        return;
    }

    if (palette->hasFallback != 0) {
        const ColorVariant* fb = palette->fallbackVariant;
        if ((fb->flags & 1u) != 0) {
            owner->outColor[0] = fb->rgb[0];
            owner->outColor[1] = fb->rgb[1];
            owner->outColor[2] = fb->rgb[2];
        } else {
            owner->outColor[0] = fb->rgb[0];
            owner->outColor[1] = fb->rgb[0];
            owner->outColor[2] = fb->rgb[0];
        }
        return;
    }

    const std::uint32_t c = (palette->defaultHolder != nullptr) ? palette->defaultHolder->baseColor : 0u;
    owner->outColor[0] = c;
    owner->outColor[1] = c;
    owner->outColor[2] = c;
}

// 0x141ABB8A0 (439B)
RaycastQueryState* CoreRaycast_InitState(
    RaycastQueryState* self,
    const RaycastSourceFlags* source,
    const void* context,
    const Vec3Point* start,
    const Vec3Point* end,
    const Vec3Point* delta,
    std::int32_t enabled) {
    self->version = 0x30ull;
    self->start = Vec3Point{};
    self->end = Vec3Point{};
    self->delta = Vec3Point{};
    self->hitCount = 0;
    std::memset(self->zeroSlots, 0, sizeof(self->zeroSlots));
    self->tailFlag = 0;
    self->capacity = 0x82u;
    self->minDistA = FLT_MAX;
    self->minDistB = FLT_MAX;
    self->sentinel = 0xFFFFFFFFFFFFFFFFull;

    for (std::size_t i = 0; i < 2; ++i) {
        self->slotsA[i].distance = FLT_MAX;
        self->slotsA[i].index = -1;
        self->slotsA[i].flags = 0;
        self->slotsA[i].ptrA = 0;
        self->slotsA[i].ptrB = 0;
    }
    for (std::size_t i = 0; i < 2; ++i) {
        self->slotsB[i].distance = FLT_MAX;
        self->slotsB[i].index = -1;
        self->slotsB[i].flags = 0;
        self->slotsB[i].ptrA = 0;
        self->slotsB[i].ptrB = 0;
    }

    self->tailPtr = 0;
    self->source = source;
    self->context = context;
    self->start = *start;
    self->end = *end;
    self->delta = *delta;

    std::uint32_t flags = (self->stateFlags & ~1u) | (enabled != 0 ? 1u : 0u);
    flags = (flags & ~2u) | ((source->flags >> 11) & 2u);
    flags = (flags & ~4u) | ((source->flags >> 19) & 4u);
    self->stateFlags = flags;
    self->reserved = 0;
    self->stateWord = 0;
    self->stateByte = 0;
    self->bestDistance = FLT_MAX;
    return self;
}

} // namespace wow
