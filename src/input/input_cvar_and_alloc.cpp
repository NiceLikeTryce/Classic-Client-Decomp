// Input console variable updates, variable-size slab allocator helpers, and input debug toggle.
#include "wow/input.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

struct W92dCamEffectNode;

extern "C" {
void* w57a_AllocTagged(std::uint64_t sz, std::uint32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::uint64_t flags);
void w57a_SMemFree(void* ptr, const char* file, std::int32_t line);
std::uint8_t cvar_validate_1406cb310(void* cvar, const char* oldVal, const char* newVal);
void cvar_set_rcstring_1405bb330(void* slot, const char* value);
void cvar_apply_value_1406ccfe0(void* cvar, const char* value, std::uint8_t fromScript, std::uint8_t force, std::uint8_t save, std::uint8_t quiet);

std::uint32_t objalloc_get_small_threshold_141515690();
W92dCamEffectNode* w92d_slab_alloc_1411f79e0(std::uint32_t elemSize, std::int32_t* outTag, std::uint64_t zero);
void pool_free_slot_1411f7040(std::uint32_t poolId, std::uint32_t index);

std::uint8_t* input_debug_ctor_1402ca100(void* mem);
}

namespace {

inline std::uint32_t HashFnv1a32(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text);
    while (*p != 0) {
        hash = (hash ^ *p++) * 0x01000193u;
    }
    return hash;
}

struct ObjAllocBucket {
    std::uint32_t maxSize;
    std::uint32_t pad04;
    struct PoolHandle* pool;
};

struct PoolHandle {
    std::uint64_t pad00;
    std::uint32_t trailerOffset;
    std::uint32_t pad0C;
    volatile long long allocCount;
    volatile long long totalAllocs;
    std::uint64_t pad20;
    std::uint32_t poolId;
};

struct VarSizeAllocator {
    ObjAllocBucket* buckets;
    std::uint64_t bucketCount;
    std::uint64_t pad10;
    std::uint32_t allocTag;
};

extern "C" {
std::uint8_t g_cvarLockA = 0;
std::uint8_t g_cvarLockB = 0;
std::uint8_t g_cvarDirty = 0;
VarSizeAllocator g_globalVarAlloc = {};
}

static PoolHandle* FindSizeBucketPool(const VarSizeAllocator* alloc, std::uint32_t size) {
    if (size <= objalloc_get_small_threshold_141515690()) {
        return nullptr;
    }
    for (std::uint64_t i = 0; i < alloc->bucketCount; ++i) {
        if (size <= alloc->buckets[i].maxSize) {
            return alloc->buckets[i].pool;
        }
    }
    return nullptr;
}

} // namespace

// 0x1406CEE60 (417B) - Validate and apply a console variable update with optional revert
extern "C" bool input_cvar_set_1406cee60(
    std::uint8_t* cvar,
    const char* value,
    std::uint8_t validate,
    std::uint8_t force,
    std::uint8_t save,
    std::uint8_t quiet) {
    static const char* kCvarSrc = "Engine/Source/ConsoleBase/ConsoleVar.cpp";
    bool needRevert = false;
    char* savedDefault = nullptr;

    struct CvarRecordView {
        std::uint8_t pad00[0x3C];
        std::uint32_t flags;
        std::uint8_t pad40[0x10];
        const char* curStr;
        std::uint8_t pad58[0x10];
        std::uint32_t changeCount;
        std::uint8_t pad6C[0x34];
        std::uint8_t rcSlot[0x30];
        std::uintptr_t nameField;
    };
    auto* cv = reinterpret_cast<CvarRecordView*>(cvar);
    if (validate != 0) {
        std::uintptr_t nameField = cv->nameField;
        if ((nameField & 1u) != 0) {
            nameField &= ~std::uintptr_t{1};
        }
        if (nameField != 0) {
            const std::uint32_t flags = cv->flags;
            if (((flags >> 12) & 1u) != 0 && (g_cvarLockA != 0 || g_cvarLockB != 0)) {
                ++cv->changeCount;
                if ((flags & 2u) != 0) {
                    cvar_set_rcstring_1405bb330(cv->rcSlot, value);
                    g_cvarDirty = 1;
                    return true;
                }
                cvar_apply_value_1406ccfe0(cvar, value, validate, force, save, quiet);
                return true;
            }
            const char* curStr = cv->curStr;
            if (((flags >> 9) & 1u) != 0) {
                needRevert = true;
                if (curStr != nullptr) {
                    const std::size_t len = std::strlen(curStr) + 1;
                    savedDefault = static_cast<char*>(
                        w57a_AllocTagged(len, 1, kCvarSrc, HashFnv1a32(kCvarSrc), 0x3D8, 0));
                    std::memcpy(savedDefault, curStr, len);
                }
            } else {
                if (cvar_validate_1406cb310(cvar, curStr, value) == 0) {
                    return true;
                }
            }
        }
        ++cv->changeCount;
        if ((cv->flags & 2u) != 0) {
            cvar_set_rcstring_1405bb330(cv->rcSlot, value);
            g_cvarDirty = 1;
            return true;
        }
    }

    cvar_apply_value_1406ccfe0(cvar, value, validate, force, save, quiet);
    if (needRevert) {
        cvar_validate_1406cb310(cvar, savedDefault, cv->curStr);
        if (savedDefault != nullptr) {
            w57a_SMemFree(savedDefault, kCvarSrc, 0x3F0);
        }
    }
    return true;
}

// 0x141B08A90 (320B) - Allocate a variable-size block from the global pooled allocator
extern "C" void* input_objalloc_var_alloc_141b08a90(std::uint32_t size, std::uint32_t usePool) {
    static const char* kPoolSrc = "Engine/Source/ObjectAlloc/ObjectAllocVariableSize.h";
    static const char* kFallbackSrc = "Engine/Source/ObjectAlloc/ObjectAllocFallback.cpp";
    if (usePool == 0 || size > 0x40000u) {
        return w57a_AllocTagged(size, 0x27, kFallbackSrc, HashFnv1a32(kFallbackSrc), 0x185, 0);
    }

    PoolHandle* pool = FindSizeBucketPool(&g_globalVarAlloc, size);
    if (pool == nullptr) {
        return w57a_AllocTagged(size, g_globalVarAlloc.allocTag, kPoolSrc, HashFnv1a32(kPoolSrc), 0x33, 0);
    }

    std::int32_t slotTag = 0;
    std::uint8_t* ptr = reinterpret_cast<std::uint8_t*>(
        w92d_slab_alloc_1411f79e0(pool->poolId, &slotTag, 0));
    if (ptr == nullptr) {
        return nullptr;
    }
    *reinterpret_cast<std::int32_t*>(ptr + pool->trailerOffset - 4) = slotTag;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->totalAllocs, 1);
    return ptr;
}

// 0x141B08C40 (214B) - Free a variable-size block back to the global pooled allocator
extern "C" void input_objalloc_var_free_141b08c40(void* ptr, std::uint32_t size, std::uint32_t usePool) {
    static const char* kPoolSrc = "Engine/Source/ObjectAlloc/ObjectAllocVariableSize.h";
    static const char* kFallbackSrc = "Engine/Source/ObjectAlloc/ObjectAllocFallback.cpp";
    if (usePool == 0 || size > 0x40000u) {
        w57a_SMemFree(ptr, kFallbackSrc, 0x1A5);
        return;
    }

    PoolHandle* pool = FindSizeBucketPool(&g_globalVarAlloc, size);
    if (pool == nullptr) {
        w57a_SMemFree(ptr, kPoolSrc, 0x46);
        return;
    }

    _InterlockedExchangeAdd64(&pool->allocCount, -1);
    const std::uint8_t* bytes = static_cast<const std::uint8_t*>(ptr);
    const std::uint32_t slotIndex = *reinterpret_cast<const std::uint32_t*>(bytes + pool->trailerOffset - 4);
    pool_free_slot_1411f7040(pool->poolId, slotIndex);
}

// 0x1414A23E0 (162B) - Free a block back to a specific variable-size allocator instance
extern "C" void input_objalloc_instance_free_1414a23e0(VarSizeAllocator* alloc, void* ptr, std::uint32_t size) {
    static const char* kPoolSrc = "Engine/Source/ObjectAlloc/ObjectAllocVariableSize.h";
    PoolHandle* pool = FindSizeBucketPool(alloc, size);
    if (pool == nullptr) {
        w57a_SMemFree(ptr, kPoolSrc, 0x46);
        return;
    }

    _InterlockedExchangeAdd64(&pool->allocCount, -1);
    const std::uint8_t* bytes = static_cast<const std::uint8_t*>(ptr);
    const std::uint32_t slotIndex = *reinterpret_cast<const std::uint32_t*>(bytes + pool->trailerOffset - 4);
    pool_free_slot_1411f7040(pool->poolId, slotIndex);
}

// 0x14026D680 (152B) - Enable or tear down the InputControl debug overlay helper
extern "C" void input_control_set_debug_14026d680(std::uint8_t* ctrl, std::uint8_t enable) {
    struct DebugHelperVtbl {
        void (*destroy)(void* self, std::uint32_t flags);
    };
    void** slot = reinterpret_cast<void**>(ctrl + 0x98);
    if (*slot == nullptr) {
        if (enable != 0) {
            static const char* kSrc = "WoW/Source/WowInput/InputControl.cpp";
            void* mem = w57a_AllocTagged(0x10, 3, kSrc, HashFnv1a32(kSrc), 0xC24, 0);
            *slot = input_debug_ctor_1402ca100(mem);
        }
        return;
    }
    if (enable == 0) {
        DebugHelperVtbl* vtbl = *reinterpret_cast<DebugHelperVtbl**>(*slot);
        vtbl->destroy(*slot, 1);
        *slot = nullptr;
    }
}
