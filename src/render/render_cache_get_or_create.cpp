#include "wow/render.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct CacheKeyDesc {
    u32 primaryId; // +0x00
    u32 secondaryId; // +0x04
    u32 variantFlag; // +0x08
    u32 pad0C;
    u64 reserved; // +0x10
};

struct RenderCacheObject {
    u8 pad00[0x08];
    u8 refCounter[0x08]; // +0x08
    u8 pad10[0xF0];
    u64 keyPair; // +0x100
    u32 variantFlag; // +0x108
    u32 pad10C;
    u8 stateFlags; // +0x110
    u8 pad111[7];
};

struct CacheBucket {
    u8 pad00[0x18];
    RenderCacheObject* object; // +0x18
};

struct CacheLookupResult {
    CacheBucket* bucket; // +0x00
    u8 pad08[0x10];
    u8 inserted; // +0x18
};

extern "C" u8 g_renderCacheLock; // 0x14316B090
extern "C" void* g_renderCacheMap; // 0x142BABC90
extern "C" const char g_renderCacheAllocTag[]; // 0x1427D6A30

extern void sub_1404E0D10(void* lock); // 0x1404E0D10
extern void sub_1404E0D40(void* lock); // 0x1404E0D40
extern "C" void render_cache_find_or_insert(void* map, CacheLookupResult* outResult, const CacheKeyDesc* key); // 0x1414C6190
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern "C" RenderCacheObject* render_cache_obj_ctor(void* mem); // 0x1414BD8A0
extern "C" void render_cache_obj_init(RenderCacheObject* obj, const u32* primary, const u32* secondary,
                                      u8 flag); // 0x1414BF050
extern "C" void render_cache_ref_inc(u8* refCounter, u8 delta); // 0x14024E4A0

static u32 HashTag(const char* text) {
    u32 h = 0x811C9DC5u;
    for (u32 c = static_cast<u8>('D'); c != 0; c = static_cast<u8>(*text++)) {
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

} // namespace

// 0x1414C2EB0 (351B)
extern "C" RenderCacheObject* render_cache_get_or_create(const u32* primary,
                                                         const u32* secondary,
                                                         u32 /*unused*/,
                                                         u8 variantFlag) {
    const u32 primaryId = *primary;
    const u32 secondaryId = (secondary != nullptr) ? *secondary : 0x7BA9317Cu;
    const u64 packedKey = static_cast<u64>(primaryId) | (static_cast<u64>(secondaryId) << 32);

    sub_1404E0D10(&g_renderCacheLock);

    CacheKeyDesc key{};
    key.primaryId = primaryId;
    key.secondaryId = secondaryId;
    key.variantFlag = variantFlag;
    key.reserved = 0;

    CacheLookupResult lookup{};
    render_cache_find_or_insert(g_renderCacheMap, &lookup, &key);

    if (lookup.inserted != 0) {
        const u32 tagHash = HashTag(g_renderCacheAllocTag + 1);
        void* mem = sub_14020B0A0(0x118ULL, 0x17, g_renderCacheAllocTag, tagHash, 0xBA9, 0);
        RenderCacheObject* obj = render_cache_obj_ctor(mem);
        lookup.bucket->object = obj;
        obj->stateFlags |= 4u;
        obj->keyPair = packedKey;
        obj->variantFlag = variantFlag;
        render_cache_obj_init(obj, primary, secondary, variantFlag);
    } else {
        render_cache_ref_inc(lookup.bucket->object->refCounter, 1);
    }

    RenderCacheObject* result = lookup.bucket->object;
    sub_1404E0D40(&g_renderCacheLock);
    return result;
}
