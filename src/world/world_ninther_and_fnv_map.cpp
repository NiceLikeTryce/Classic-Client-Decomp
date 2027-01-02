#include "wow/world.h"

#include <cstddef>
#include <cstdint>

namespace {

struct WorldSortEntry24 {
    std::uint64_t key;
    std::uint64_t payload0;
    std::uint64_t payload1;
};
static_assert(sizeof(WorldSortEntry24) == 0x18, "WorldSortEntry24 size");

inline WorldSortEntry24* Med3World24(WorldSortEntry24* a, WorldSortEntry24* b, WorldSortEntry24* c) {
    if (a->key < b->key) {
        if (b->key < c->key) return b;
        return (a->key < c->key) ? c : a;
    }
    if (a->key < c->key) return a;
    return (b->key < c->key) ? c : b;
}

struct WorldKey16 {
    std::uint64_t lo;
    std::uint64_t hi;
};

struct WorldMapNode16 {
    WorldMapNode16* next; // 0x00
    WorldKey16 key;       // 0x08
};

struct WorldMapTable16 {
    std::uint64_t bucketCount; // 0x00
    WorldMapNode16** buckets;  // 0x08
};

struct WorldMapFindResult16 {
    WorldMapNode16* node;
    WorldMapNode16** bucket;
    WorldMapNode16** endBucket;
};

struct WorldSubEntry32 {
    std::uint8_t pad00[0x08];
    std::uint32_t v08;
    std::uint32_t v0C;
    std::uint32_t v10;
    std::uint8_t pad14[0x0C];
};
static_assert(sizeof(WorldSubEntry32) == 0x20, "WorldSubEntry32 size");

struct WorldHashRig {
    std::uint8_t pad00[0x58];
    std::uint32_t v58;
    std::uint32_t v5C;
    std::uint32_t v60;
    std::uint8_t pad64[0x18];
    std::uint32_t v7C;
    std::uint32_t v80;
    std::uint32_t v84;
    std::uint8_t pad88[0x0C];
    std::uint32_t v94;
    std::uint32_t v98;
    std::uint32_t v9C;
    std::uint8_t padA0[0x64];
    std::uint32_t v104;
};

struct WorldHashMeta {
    std::uint8_t pad00[0x48];
    std::uint16_t count48;
};

struct WorldHashTarget {
    std::uint8_t pad00[0x1D8];
    const WorldHashMeta* meta;
};

struct WorldHashOwner {
    std::uint8_t pad00[0x0E];
    std::uint16_t tag0E;
    std::uint8_t pad10[0x300];
    const WorldHashRig* rig;      // 0x310
    std::uint8_t pad318[0x50];
    std::uint32_t v368;
    std::uint32_t v36C;
    std::uint32_t v370;
    std::uint32_t v374;
    std::uint32_t v378;
    std::uint32_t v37C;
    std::uint8_t pad380[0x50];
    const WorldHashTarget* target; // 0x3D0
    std::uint8_t pad3D8[0xD0];
    const WorldSubEntry32* entries; // 0x4A8
};

struct WorldHashDesc {
    std::uint8_t pad00[0x08];
    std::uint16_t index08;
};

struct WorldHashCtx {
    std::uint8_t pad00[0x10];
    const WorldHashOwner* owner; // 0x10
    std::uint32_t hash18;        // 0x18
    std::uint8_t pad1C[0x14];
    std::uint32_t salt30;        // 0x30
    std::uint8_t pad34[0x0C];
    const WorldHashDesc* desc;   // 0x40
};

inline std::uint32_t Rol32(std::uint32_t v, unsigned s) {
    return (v << s) | (v >> (32u - s));
}

inline std::uint32_t Ror32(std::uint32_t v, unsigned s) {
    return (v >> s) | (v << (32u - s));
}

inline std::uint32_t MixTriple(std::uint32_t a, std::uint32_t b, std::uint32_t c) {
    return Ror32(c, 9) ^ Rol32(b, 13) ^ Rol32(a, 7);
}

inline std::uint32_t Fmix32(std::uint32_t h) {
    h ^= h >> 16;
    h *= 0x85EBCA6Bu;
    h ^= h >> 13;
    h *= 0xC2B2AE35u;
    h ^= h >> 16;
    return h;
}

} // namespace

// 0x141170370 (370B)
void* WorldSort_TukeyNinther24_141170370(void* firstPtr, void* lastPtr) {
    auto* first = reinterpret_cast<WorldSortEntry24*>(firstPtr);
    auto* last = reinterpret_cast<WorldSortEntry24*>(lastPtr);
    auto* back = last - 1;
    auto* mid = first + ((last - first) / 2);
    const std::ptrdiff_t step = (back - first + 1) / 8;

    first = Med3World24(first, first + step, first + step * 2);
    mid = Med3World24(mid - step, mid, mid + step);
    back = Med3World24(back - step * 2, back - step, back);
    return Med3World24(first, mid, back);
}

// 0x141168F00 (364B)
void* WorldMap16_Find_141168F00(const void* tablePtr, void* outPtr, const void* keyPtr) {
    const auto* table = reinterpret_cast<const WorldMapTable16*>(tablePtr);
    auto* out = reinterpret_cast<WorldMapFindResult16*>(outPtr);
    const auto* keyBytes = reinterpret_cast<const std::uint8_t*>(keyPtr);
    const auto* key = reinterpret_cast<const WorldKey16*>(keyPtr);

    if (table->buckets == nullptr) {
        WorldMapNode16** endBucket = table->buckets + table->bucketCount;
        out->node = nullptr;
        out->bucket = endBucket;
        out->endBucket = endBucket;
        return out;
    }

    std::uint32_t hash = 0x811C9DC5u;
    for (int i = 0; i < 16; ++i) {
        hash = (hash ^ static_cast<std::uint32_t>(keyBytes[i])) * 0x01000193u;
    }

    const std::uint64_t bucketIdx = static_cast<std::uint64_t>(hash) & (table->bucketCount - 1);
    WorldMapNode16** bucketPtr = table->buckets + bucketIdx;
    WorldMapNode16* cur = *bucketPtr;
    WorldMapNode16** prevLink = bucketPtr;

    while (cur != nullptr) {
        if (cur->key.lo == key->lo && cur->key.hi == key->hi) {
            break;
        }
        prevLink = &cur->next;
        cur = cur->next;
    }

    WorldMapNode16* found = *prevLink;
    WorldMapNode16** endBucket = table->buckets + table->bucketCount;
    out->node = found;
    out->bucket = (found != nullptr) ? bucketPtr : endBucket;
    out->endBucket = endBucket;
    return out;
}

// 0x141160800 (350B)
void WorldHash_UpdateCtx_141160800(void* /*unused*/, void* ctxPtr) {
    auto* ctx = reinterpret_cast<WorldHashCtx*>(ctxPtr);
    const WorldHashOwner* owner = (ctx->owner->tag0E == 0) ? ctx->owner : nullptr;
    const WorldHashRig* rig = owner->rig;
    const WorldHashTarget* target = owner->target;

    std::uint32_t h = Ror32(MixTriple(rig->v94, rig->v98, rig->v9C), 13);
    h ^= Ror32(MixTriple(rig->v58, rig->v5C, rig->v60), 15);
    h ^= Rol32(MixTriple(rig->v7C, rig->v80, rig->v84), 5);
    h ^= Ror32(rig->v104, 13);
    h ^= ctx->salt30;
    h ^= static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(target));

    const std::uint16_t idx = ctx->desc->index08;
    if (idx < target->meta->count48) {
        const WorldSubEntry32& e = owner->entries[idx];
        h ^= Rol32(MixTriple(e.v08, e.v0C, e.v10), 3);
    }

    const std::uint32_t mA = Ror32(MixTriple(owner->v374, owner->v378, owner->v37C), 13);
    const std::uint32_t mB = Ror32(MixTriple(owner->v368, owner->v36C, owner->v370), 15);
    ctx->hash18 = Fmix32(mA ^ mB ^ h);
}
