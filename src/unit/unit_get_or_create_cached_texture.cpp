// 0x1414c2eb0 (351B) - unit_get_or_create_cached_texture  [real=0x1414c2eb0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitTexCacheKey {
    uint32_t id;
    uint32_t tag;
};

struct UnitTexLookupKey {
    UnitTexCacheKey key;
    uint32_t flags;
};

struct UnitTexCacheEntry {
    uint8_t head[0x18];
    uint8_t* texObj;
};

struct UnitTexLookupResult {
    UnitTexCacheEntry* entry;
    uint8_t mid08[0x10];
    uint8_t inserted;
};

struct UnitTexObject {
    uint8_t head[0x08];
    uint8_t refObj[0xf8];
    UnitTexCacheKey key;
    uint32_t flags;
    uint32_t pad10C;
    uint8_t stateFlags;
    uint8_t pad111[7];
};

extern uint8_t g_unitTexCacheLock[];
extern uint8_t g_unitTexCacheMap[];

void sub_1404E0D10(void* lock);
void sub_1404E0D40(void* lock);
void sub_1414C6190(void* map, UnitTexCacheEntry** outEntry, const UnitTexLookupKey* key, uint64_t zero);
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
UnitTexObject* sub_1414BD8A0(void* mem);
void sub_1414BF050(UnitTexObject* tex, const void* spec, const void* tagPtr, uint8_t flag);
void sub_14024E4A0(void* refObj, uint8_t oneArg);
}

namespace {

static_assert(sizeof(UnitTexObject) == 0x118, "tex obj size");
static_assert(offsetof(UnitTexObject, key) == 0x100, "key offset");
static_assert(offsetof(UnitTexObject, flags) == 0x108, "flags offset");
static_assert(offsetof(UnitTexObject, stateFlags) == 0x110, "stateFlags offset");
static_assert(offsetof(UnitTexCacheEntry, texObj) == 0x18, "texObj offset");

constexpr const char kSourceFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Services\\Texture.cpp";

inline uint32_t fnv1a_tex(const char* str) {
    uint32_t h = 0x811c9dc5u;
    for (const char* p = str; *p != '\0'; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

void* unit_get_or_create_cached_texture(const uint32_t* spec, const uint32_t* tagPtr, uint32_t unusedArg, uint8_t flag) {
    (void)unusedArg;
    UnitTexLookupKey lookupKey;
    lookupKey.key.id = *spec;
    lookupKey.key.tag = (tagPtr != nullptr) ? *tagPtr : 0x7ba9317cu;
    lookupKey.flags = flag;

    sub_1404E0D10(g_unitTexCacheLock);

    UnitTexLookupResult res = {};
    sub_1414C6190(g_unitTexCacheMap, &res.entry, &lookupKey, 0u);
    UnitTexObject* tex = nullptr;
    if (res.inserted != 0u) {
        void* const mem = sub_14020B0A0(sizeof(UnitTexObject), 0x17u, kSourceFile, 0xba9, fnv1a_tex(kSourceFile));
        tex = sub_1414BD8A0(mem);
        res.entry->texObj = reinterpret_cast<uint8_t*>(tex);
        tex->stateFlags |= 4u;
        tex->key = lookupKey.key;
        tex->flags = flag;
        sub_1414BF050(tex, spec, tagPtr, flag);
    } else {
        tex = reinterpret_cast<UnitTexObject*>(res.entry->texObj);
        sub_14024E4A0(tex->refObj, 1u);
    }

    sub_1404E0D40(g_unitTexCacheLock);
    return tex;
}
