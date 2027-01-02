#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags);
// 0x142497C20
void CoreSlot_SetEnabled_142497C20(std::uint32_t id, std::int32_t enable);
// 0x142499300
void CoreU16Set_Rehash_142499300(void* set, std::uint32_t force);
// 0x1402133E0
void* CoreWorld_GetActiveState_1402133E0();
// 0x141A4EC40
std::int32_t CoreFlag_IsPending_141A4EC40(void* state, std::uint32_t id);
// 0x141A52810
void CoreFlag_SetState_141A52810(void* state, std::uint32_t id, std::uint32_t val);
// 0x141A51780
void CoreFlag_ClearEntry_141A51780(void* state, std::uint32_t id);
// 0x1409ADEB0
void CoreSync_FlushA_1409ADEB0();
// 0x141569980
void CoreSync_FlushB_141569980();

// 0x14020BFB0
std::uint32_t CoreStr_HashCString_14020BFB0(const char* s);
// 0x14020BCF0
char* CoreStr_DupCString_14020BCF0(const char* s, std::int32_t a, std::int32_t b);
// 0x14020BD60
void CoreStr_FreeSlot_14020BD60(char** slot, std::int32_t a, std::int32_t b);
// 0x140282DF0
void* CoreLuaCache_FindOrInsert_140282DF0(void* table, std::uint32_t hash, std::uint32_t a, std::uint32_t b);
// 0x140592D00
void CoreLua_PushLightUserData_140592D00(void* luaState, void* ptr);
// 0x14058E410
void CoreLua_NotifyHook_14058E410(void* luaState);
// 0x14058FC10
void CoreLua_PushString_14058FC10(void* luaState, const char* s);
// 0x14058FE40
void CoreLua_GetTable_14058FE40(void* luaState, std::int32_t idx);
// 0x140590AD0
std::int32_t CoreLua_GetType_140590AD0(void* luaState, std::int32_t idx);
// 0x140590650
void CoreLua_SetTop_140590650(void* luaState, std::int32_t idx);
// 0x14027BE60
void* CoreLua_ExtractObject_14027BE60(void* ctx, void* luaState, std::int32_t idx, std::uint32_t flags, std::uint8_t silent);

} // extern "C"

struct CorePendingSlot {
    std::uint32_t id;       // 0x00
    std::uint8_t flagByte;  // 0x04
    std::uint8_t active;    // 0x05
    std::uint16_t pad06;
};
static_assert(sizeof(CorePendingSlot) == 8, "CorePendingSlot size");

// Extern globals anchored to original VAs
// 0x143365200
extern std::uint32_t g_corePendingCount;
// 0x143365208
extern CorePendingSlot* g_corePendingSlots;
// 0x142B79358
extern std::int32_t g_coreLuaCacheSentinel;
// 0x142B79340
extern std::uint8_t* g_coreLuaCacheBuckets;
// 0x142B79358
extern std::uint32_t g_coreLuaCacheBucketCount;
// 0x142B79310
extern std::uint8_t g_coreLuaCacheTable[64];
// 0x142CBCF48
extern std::int32_t g_coreLuaGuardDepth;
// 0x142CBCF40
extern void* g_coreLuaGuardPtr;
// 0x142CBCF4C
extern std::int32_t g_coreLuaGuardFlag;
// 0x142CBCF68
extern void* g_coreLuaHookPtr;
// 0x142CBCF70
extern std::int32_t g_coreLuaHookActive;

namespace {

struct CoreU16HashSet {
    std::uint64_t capacity; // 0x00
    std::uint16_t* data;    // 0x08
    std::uint64_t size;     // 0x10
    std::uint64_t pad18;    // 0x18
    float maxLoad;          // 0x20
};

struct CoreLuaCacheBucket {
    std::int32_t linkOffset; // 0x00
    std::uint32_t pad04;
    std::uint64_t pad08;
    std::uintptr_t head;     // 0x10
};
static_assert(sizeof(CoreLuaCacheBucket) == 0x18, "CoreLuaCacheBucket size");

struct CoreLuaCacheNode {
    std::uint8_t pad00[0x28];
    std::uint32_t hash; // 0x28
    std::uint32_t pad2C;
    char* name;         // 0x30
    void* obj;          // 0x38
};

struct CoreNamedObjVtbl {
    void* slot0;
    const char* (*getName)(void* self); // 0x08
};

struct CoreNamedObj {
    const CoreNamedObjVtbl* vtbl;
};

inline std::uint32_t Fnv1aTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

inline std::uint64_t MixU16Key(std::uint16_t k) {
    std::uint64_t h = static_cast<std::uint64_t>(k) * 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

inline std::uint64_t FindU16Slot(const CoreU16HashSet* set, std::uint16_t key) {
    std::uint64_t mask = set->capacity - 1u;
    std::uint64_t idx = MixU16Key(key) & mask;
    std::uint64_t step = 0u;
    while (true) {
        std::uint16_t cur = set->data[idx];
        if (cur == 0xFFFFu || cur == key) {
            return idx;
        }
        ++step;
        idx = (idx + step) & mask;
    }
}

} // namespace

// 0x142498840 (884B)
void CoreSync_ApplyActiveIdDiffs(
    std::uint32_t addCount,
    const std::uint16_t* addIds,
    std::uint32_t removeCount,
    const std::uint16_t* removeIds) {
    static const char kSetTag[] = "CoreU16HashSet";
    CoreU16HashSet set{};
    set.capacity = 0x20u;
    set.size = 0u;
    set.data = reinterpret_cast<std::uint16_t*>(
        sub_14020B0A0(0x40u, 0x0B, kSetTag, Fnv1aTag(kSetTag), -6, 0));
    for (std::uint64_t i = 0u; i < set.capacity; ++i) {
        set.data[i] = 0xFFFFu;
    }
    set.maxLoad = 0.75f;

    for (std::uint32_t i = 0u; i < addCount; ++i) {
        std::uint16_t id = addIds[i];
        CoreSlot_SetEnabled_142497C20(id, 1);
        float load = static_cast<float>(set.size + 1u) / static_cast<float>(set.capacity);
        if (load > set.maxLoad) {
            CoreU16Set_Rehash_142499300(&set, 0u);
        }
        std::uint64_t slot = FindU16Slot(&set, id);
        if (set.data[slot] == 0xFFFFu) {
            ++set.size;
            set.data[slot] = id;
        }
    }

    for (std::uint32_t i = 0u; i < removeCount; ++i) {
        std::uint16_t id = removeIds[i];
        std::uint64_t slot = FindU16Slot(&set, id);
        if (set.data[slot] != id) {
            CoreSlot_SetEnabled_142497C20(id, 0);
        }
    }

    void* state = CoreWorld_GetActiveState_1402133E0();
    for (std::uint32_t i = 0u; i < g_corePendingCount; ++i) {
        CorePendingSlot* p = &g_corePendingSlots[i];
        if (p->id != 0u && p->active == 0u && CoreFlag_IsPending_141A4EC40(state, p->id) != 0) {
            CoreFlag_SetState_141A52810(state, p->id, 0u);
            CoreFlag_ClearEntry_141A51780(state, p->id);
            p->id = 0u;
            p->flagByte = 0u;
        }
        p->active = 0u;
    }

    CoreSync_FlushA_1409ADEB0();
    CoreSync_FlushB_141569980();
    sub_14020B190(set.data, kSetTag, -6, 0);
}

// 0x1402809B0 (692B)
void* CoreLua_LookupNamedObject(void* luaState, const char* srcName, std::size_t len) {
    char nameBuf[256]{};
    const std::size_t copyLen = (len < sizeof(nameBuf) - 1u) ? len : (sizeof(nameBuf) - 1u);
    std::memcpy(nameBuf, srcName, copyLen);
    nameBuf[copyLen] = '\0';

    if (g_coreLuaCacheSentinel != -1) {
        std::uint32_t hash = CoreStr_HashCString_14020BFB0(nameBuf);
        std::uint32_t bIdx = hash % g_coreLuaCacheBucketCount;
        auto* bucket = reinterpret_cast<CoreLuaCacheBucket*>(g_coreLuaCacheBuckets + static_cast<std::size_t>(bIdx) * sizeof(CoreLuaCacheBucket));
        std::uintptr_t cur = ((bucket->head & 1u) == 0u) ? bucket->head : 0u;
        while (cur != 0u && (cur & 1u) == 0u) {
            auto* node = reinterpret_cast<CoreLuaCacheNode*>(cur);
            std::uintptr_t next = *reinterpret_cast<const std::uintptr_t*>(cur + static_cast<std::ptrdiff_t>(bucket->linkOffset) + 8);
            if (node->hash == hash && std::strcmp(node->name, nameBuf) == 0) {
                return node->obj;
            }
            cur = next;
        }
    }

    ++g_coreLuaGuardDepth;
    void* savedPtr = g_coreLuaGuardPtr;
    if (g_coreLuaGuardDepth == 1 && g_coreLuaGuardFlag == 0) {
        CoreLua_PushLightUserData_140592D00(luaState, savedPtr);
        if (g_coreLuaGuardPtr != nullptr && g_coreLuaHookPtr == nullptr && g_coreLuaHookActive != 0) {
            g_coreLuaHookPtr = g_coreLuaGuardPtr;
            CoreLua_NotifyHook_14058E410(luaState);
        }
    }

    void* found = nullptr;
    CoreLua_PushString_14058FC10(luaState, nameBuf);
    CoreLua_GetTable_14058FE40(luaState, -10002);
    if (CoreLua_GetType_140590AD0(luaState, -1) == 5) {
        auto* obj = reinterpret_cast<CoreNamedObj*>(CoreLua_ExtractObject_14027BE60(nullptr, luaState, -1, 0u, 0u));
        if (obj) {
            const char* objName = obj->vtbl->getName(obj);
            if (!objName) {
                objName = "<unnamed>";
            }
            if (std::strcmp(objName, nameBuf) == 0) {
                found = obj;
            }
        }
    }
    CoreLua_SetTop_140590650(luaState, -2);

    if (g_coreLuaGuardDepth != 0 && g_coreLuaGuardFlag == 0) {
        CoreLua_PushLightUserData_140592D00(luaState, savedPtr);
        g_coreLuaGuardPtr = savedPtr;
        if (savedPtr != nullptr && g_coreLuaHookPtr == nullptr && g_coreLuaHookActive != 0) {
            g_coreLuaHookPtr = savedPtr;
            CoreLua_NotifyHook_14058E410(luaState);
        }
    }
    --g_coreLuaGuardDepth;
    if (g_coreLuaGuardDepth <= 0) {
        g_coreLuaGuardDepth = 0;
        g_coreLuaHookPtr = nullptr;
    }

    if (!found) {
        return nullptr;
    }

    std::uint32_t hash = CoreStr_HashCString_14020BFB0(nameBuf);
    auto* node = reinterpret_cast<CoreLuaCacheNode*>(CoreLuaCache_FindOrInsert_140282DF0(g_coreLuaCacheTable, hash, 0u, 0u));
    node->hash = hash;
    if (node->name != nameBuf) {
        CoreStr_FreeSlot_14020BD60(&node->name, 0, 0);
        node->name = CoreStr_DupCString_14020BCF0(nameBuf, 0, 0);
    }
    node->obj = found;
    return found;
}
