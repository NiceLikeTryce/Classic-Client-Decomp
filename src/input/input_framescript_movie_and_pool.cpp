#include "wow/input.h"

#include <cstdint>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct FsNameEntry {
    u32 id;
};

struct FsScriptState {
    u8 pad00[0x08];
    void* eventArray;
    u8 pad10[0x01];
    u8 eventCount;
    u8 pad12[0x02];
    i32 regInit;
    u32 regRef;
};

struct FsObjVtbl {
    void* slot0;
    const char* (*getTypeName)(void* obj);
};

struct FsScriptObj {
    FsObjVtbl* vtbl;
    u8 pad08[0xB0];
    u32 flags;
    u8 padBC[0x1C];
    const char* name;
    FsNameEntry* nameEntry;
};

struct FsEventEntry {
    u16 eventId;
    u16 flag;
    u8 pad04[0x0C];
};

struct VarSlabBucket {
    u8 pad00[0x08];
    u32 tagOffset;
    u8 pad0C[0x04];
    i64 activeCount;
    i64 totalAllocs;
    u8 pad20[0x08];
    u32 poolIndex;
};

struct VarSlabEntry {
    u32 blockSize;
    u32 pad04;
    VarSlabBucket* bucket;
};

struct VarSlabTable {
    VarSlabEntry* entries;
    u64 count;
    u64 pad10;
    u32 allocTag;
};

struct VarAllocVtbl {
    void* slot0;
    void (*initRange)(void* alloc, u8* mem, u32 count);
    void* slot2;
    void (*copyRange)(void* alloc, u8* dst, u8* src, u32 count);
};

struct VarU32Vec {
    u32* data;
    u64 count;
    u64 capAndFlags;
};

struct VarObjectArray {
    void* pad00;
    VarAllocVtbl** alloc;
    VarSlabTable* slabs;
    VarU32Vec freeList;
    VarU32Vec indexList;
    u8* buffer;
    u32 stride;
    u32 count;
    u64 capacity;
};

struct RawInputDev {
    void* handle;
    u32 devType;
    u32 pad0C;
};

struct MovieHeader {
    u32 magic;
    u8 iv[0x20];
    u32 uncompressedSize;
};

struct MovieNode {
    u32 id;
    u64 next;
};

struct LuaMemChunkList {
    u32 chunkCount;
    u32 pad04;
    void** chunks;
    u32 cap;
    u32 pad14;
    void* freeList;
    u64 chunkBytes;
    u64 slotStride;
    u64 slotsPerChunk;
};

struct LuaMemPoolSet {
    LuaMemChunkList* pools[14];
};

static u32 HashInputFileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

} // namespace

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);                 // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                                // 0x14020BD90
extern void blz_free_sized_14020a260(void* ptr, std::size_t size);                                               // 0x14020AE60
struct InputBindingNode;
extern const char* w97ad_strdup_14020bcf0(const char* text, std::int32_t a, std::int32_t b);                 // 0x14020C8F0
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...);                 // 0x14020D130
extern void w97j_printf_140211450(const char* fmt, ...);                                                         // 0x140212050
extern InputBindingNode* input_bind_find_14026ee10(void* map, const char* key);                                  // 0x14026EE10
struct W92cU32Vec;
extern void w92c_u32vec_reserve_140299540(W92cU32Vec* vec, u64 minCap);                                          // 0x140299540
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);                                 // 0x1404FFE30
extern i32 w93d_stricmp_14050f884(const char* a, const char* b);                                                 // 0x14050F884
extern void w91b_lua_pushstr_14058fc10(void* L, const char* s);                                                  // 0x140590810
extern void lua_rawgeti_14058fef0(void* L, std::int32_t idx, std::uint32_t key);                                 // 0x140590AF0
extern void lua_remove_140590190(void* L, std::int32_t idx);                                                     // 0x140590D90
extern const char* w94f_lua_tostr_140591520(void* L, i32 idx, void* len);                                        // 0x140591520
extern std::uint32_t w97am_sf_size_1405ac060(void* f);                                                           // 0x1405ACC60
extern void w97i_status_log_1405b78e0(void* log, std::int32_t sev, const char* fmt, ...);                        // 0x1405B84E0
struct W92dCamEffectNode;
extern W92dCamEffectNode* w92d_slab_alloc_1411f79e0(u32 elem_sz, i32* out_tag, u64 z);                           // 0x1411F79E0
extern std::int32_t w97i_zlib_inflate_141581bf0(void* dst, std::uint32_t* dst_len, const void* src, std::uint32_t src_len); // 0x1415827F0
extern void w97ad_aes_ctor_1420f8970(void* ctx);                                                                 // 0x1420F9570
extern void w97ad_aes_key_1420f8da0(void* ctx, const void* key, std::uint64_t len);                              // 0x1420F99A0
extern void w97ad_aes_dec_1420f8dd0(void* ctx, void* data, std::uint32_t len);                                   // 0x1420F99D0
extern void w97ad_aes_iv_1420f8df0(void* ctx, const void* iv, std::uint64_t len);                                // 0x1420F99F0

extern void FrameScriptLuaGetTable(void* L, i32 idx);                                                            // 0x14058FDD0
extern i32 FrameScriptLuaRef(void* L, i32 idx);                                                                  // 0x140593030
extern void LuaMemChunkArrayResize(LuaMemChunkList* list, u32 newCount, const char* file, i32 line);             // 0x1405E4FF0
extern u32 FrameScriptRegisterName(const char* fullName, const char* ctx, const char* shortName, void* log);     // 0x14095B270
extern void FrameScriptReportError(u32 code);                                                                    // 0x14095FE70
extern void FrameScriptInitRegistry(FsScriptState* state, i32 initFlag);                                         // 0x140965B50
extern u32 FrameScriptBindHandler(FsScriptState* state, u16 eventId, u16 mode, u32 refId, void* globalEnv);      // 0x1409660F0
extern void ObjectAllocSlabFree(VarSlabTable* slabs, void* ptr, u32 byteSize);                                   // 0x1414A23E0
extern u32 ObjectAllocGetSlabThreshold();                                                                        // 0x141515690

static u8 gTitleLookupMap[8] = {0};
static void* gFrameScriptGlobalEnv = nullptr;
static bool gHasRawInputDevice = false;

// 0x140964F0D (560B) - Lazily allocate a FrameScript object name entry and bind its Lua handler
void FrameScriptObjectEnsureHandler(
    FsScriptObj* obj,
    FsScriptState* state,
    void* luaState,
    const char* shortName,
    const char* contextName,
    void* statusLog,
    u16 eventId,
    u16 flagHint) {
    u16 mode = ((obj->flags & 2u) == 0)
        ? static_cast<u16>(((obj->flags >> 12) & flagHint) * 2u)
        : flagHint;

    if (obj->nameEntry == nullptr && shortName != nullptr && shortName[0] != '\0') {
        char formatted[0x400]{};
        aurora_snprintf_14020c530(formatted, sizeof(formatted), "%s:%s", contextName, shortName);
        static const char kFileTag[] = "FrameScript_Object.cpp";
        const u32 hash = HashInputFileTag(kFileTag);
        auto* entry = reinterpret_cast<FsNameEntry*>(
            w57a_AllocTagged(4, 1, kFileTag, hash, 0x220, 0));
        entry->id = FrameScriptRegisterName(formatted, contextName, shortName, statusLog);
        obj->nameEntry = entry;
    }

    if ((obj->flags & 2u) == 0) {
        return;
    }

    if (state->regInit == 0) {
        FrameScriptInitRegistry(state, 0);
    }

    lua_rawgeti_14058fef0(luaState, -10000, state->regRef);
    w91b_lua_pushstr_14058fc10(luaState, obj->name);
    FrameScriptLuaGetTable(luaState, -2);
    lua_remove_140590190(luaState, -2);
    const i32 refId = FrameScriptLuaRef(luaState, -10000);
    if (refId == -1) {
        const char* typeName = obj->vtbl->getTypeName(obj);
        w97i_status_log_1405b78e0(
            statusLog,
            1,
            "Missing script handler %s (%s) on %s",
            obj->name,
            contextName,
            typeName != nullptr ? typeName : "<unknown>");
    }

    if (mode == 1 && refId != 0 && (obj->flags & 0xC00u) != 0 && state->eventCount != 0) {
        auto* events = reinterpret_cast<FsEventEntry*>(state->eventArray);
        for (u32 i = 0; i < state->eventCount; ++i) {
            if (events[i].eventId == eventId && events[i].flag == 1) {
                break;
            }
        }
    }

    const u32 err = FrameScriptBindHandler(
        state,
        eventId,
        mode,
        static_cast<u32>(refId),
        gFrameScriptGlobalEnv);
    if (err != 0) {
        FrameScriptReportError(err);
    }
}

// 0x1414A25DA (531B) - Grow variable-sized object pool backing storage and populate free indices
void ObjectAllocVarGrow(VarObjectArray* arr, u32 newCount) {
    u8* newBuf = arr->buffer;
    if (newCount > arr->capacity) {
        VarSlabTable* slabs = arr->slabs;
        const u32 roundedBytes = ((newCount * arr->stride) + 0x3FFu) & ~0x3FFu;
        const u32 threshold = ObjectAllocGetSlabThreshold();
        bool allocatedFromSlab = false;

        if (roundedBytes > threshold) {
            for (u64 i = 0; i < slabs->count; ++i) {
                if (roundedBytes <= slabs->entries[i].blockSize) {
                    VarSlabBucket* bucket = slabs->entries[i].bucket;
                    i32 tag = 0;
                    newBuf = reinterpret_cast<u8*>(w92d_slab_alloc_1411f79e0(bucket->poolIndex, &tag, 0));
                    if (newBuf != nullptr) {
                        auto* tagSlot = reinterpret_cast<i32*>(newBuf + bucket->tagOffset - 4);
                        *tagSlot = tag;
                        _InterlockedExchangeAdd64(&bucket->activeCount, 1);
                        _InterlockedExchangeAdd64(&bucket->totalAllocs, 1);
                    }
                    allocatedFromSlab = true;
                    break;
                }
            }
        }

        if (!allocatedFromSlab) {
            static const char kFileTag[] = "ObjectAllocVariableSize.h";
            const u32 hash = HashInputFileTag(kFileTag);
            newBuf = reinterpret_cast<u8*>(
                w57a_AllocTagged(roundedBytes, slabs->allocTag, kFileTag, hash, 0x33, 0));
        }

        (*arr->alloc)->copyRange(arr->alloc, newBuf, arr->buffer, arr->count);
        if (arr->buffer != nullptr) {
            ObjectAllocSlabFree(arr->slabs, arr->buffer, arr->stride * static_cast<u32>(arr->capacity));
        }

        arr->buffer = newBuf;
        arr->capacity = roundedBytes / arr->stride;
    }

    const u32 oldCount = arr->count;
    (*arr->alloc)->initRange(arr->alloc, newBuf + oldCount * arr->stride, newCount - oldCount);
    w92c_u32vec_reserve_140299540(reinterpret_cast<W92cU32Vec*>(&arr->freeList), newCount);
    w92c_u32vec_reserve_140299540(reinterpret_cast<W92cU32Vec*>(&arr->indexList), newCount);

    for (u32 idx = oldCount; idx < newCount; ++idx) {
        const u64 cap = arr->freeList.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
        if (arr->freeList.count == cap) {
            w92c_u32vec_reserve_140299540(reinterpret_cast<W92cU32Vec*>(&arr->freeList), cap + 1);
        }
        arr->freeList.data[arr->freeList.count++] = idx;
    }
    arr->count = newCount;
}

// 0x1408D1A9A (349B) - Decrypt and optionally zlib-inflate a packed movie buffer, skipping UTF-8 BOM
u8* OldMovieDecodeBuffer(u8* rawBuf, u32 rawSize, const u8* keyBytes, u32* outDecodedSize) {
    const auto* hdr = reinterpret_cast<const MovieHeader*>(rawBuf);
    u8* result = rawBuf;
    if (hdr->magic == 0x5A504E4Du || hdr->magic == 0x46504E4Du) {
        u32 decodedSize = hdr->uncompressedSize;
        *outDecodedSize = decodedSize;
        static const char kFileTag[] = "OldMovie.cpp";
        const u32 hash = HashInputFileTag(kFileTag);
        u8* outBuf = reinterpret_cast<u8*>(w57a_AllocTagged(decodedSize + 1, 1, kFileTag, hash, 0x2EF, 0));

        const u32 cipherSize = rawSize - 0x28u;
        u8 aesCtx[0x60]{};
        w97ad_aes_ctor_1420f8970(aesCtx);
        w97ad_aes_key_1420f8da0(aesCtx, keyBytes, 0x20);
        w97ad_aes_iv_1420f8df0(aesCtx, hdr->iv, 0x20);
        w97ad_aes_dec_1420f8dd0(aesCtx, rawBuf + 0x28, cipherSize);

        if (hdr->magic == 0x5A504E4Du) {
            w97i_zlib_inflate_141581bf0(outBuf, &decodedSize, rawBuf + 0x28, cipherSize);
        } else {
            w92_memmove_1404ffe30(outBuf, rawBuf + 0x28, cipherSize);
        }
        outBuf[decodedSize] = 0;
        *outDecodedSize = decodedSize;
        result = outBuf;
    }

    if (result[0] == 0xEFu) {
        result += 3;
    }
    return result;
}

// 0x1411E7762 (289B) - Enumerate raw input devices and record whether any matching mouse/HID device exists
void InputEnumerateRawDevices(u64 deviceCount) {
    static const char kFileTag[] = "Input.cpp";
    const u32 hash = HashInputFileTag(kFileTag);
    auto* devices = reinterpret_cast<RawInputDev*>(
        w57a_AllocTagged(deviceCount * sizeof(RawInputDev), 0x13, kFileTag, hash, 0x157, 0));

    u32 found = 0;
    u32 count = static_cast<u32>(deviceCount);
    for (u32 i = 0; i < count; ++i) {
        if (devices[i].devType != 0) {
            continue;
        }
        ++found;
        w97j_printf_140211450("RawInput device %u handle=%p\n", found, devices[i].handle);
    }

    gHasRawInputDevice = (found != 0);
    if (found == 0) {
        w97j_printf_140211450("No compatible raw input devices found\n");
    }
    w57a_SMemFree(devices, kFileTag, 0x16F);
}

// 0x142359EA0 (266B) - Link newly allocated Lua pool chunk slots into free list and copy old allocation
void* LuaMemPoolGrowAndRealloc(
    LuaMemPoolSet* poolSet,
    LuaMemChunkList* list,
    u8* chunkBase,
    void* oldPtr,
    u64 oldSize,
    u64 newSize,
    i32 oldPoolIdx) {
    u64 idx = 0;
    while (idx + 1 < list->slotsPerChunk) {
        auto* slot = reinterpret_cast<void**>(chunkBase + idx * list->slotStride);
        *slot = chunkBase + (idx + 1) * list->slotStride;
        ++idx;
    }

    auto* lastSlot = reinterpret_cast<void**>(chunkBase + (list->slotsPerChunk - 1) * list->slotStride);
    *lastSlot = list->freeList;
    void* result = chunkBase;
    list->freeList = *reinterpret_cast<void**>(chunkBase);

    if (oldPtr != nullptr) {
        const u64 copySize = (oldSize < newSize) ? oldSize : newSize;
        w92_memmove_1404ffe30(result, oldPtr, copySize);
        if (oldPoolIdx >= 0) {
            LuaMemChunkList* oldList = poolSet->pools[oldPoolIdx];
            *reinterpret_cast<void**>(oldPtr) = oldList->freeList;
            oldList->freeList = oldPtr;
        } else {
            w57a_SMemFree(oldPtr, "lmemPool.cpp", 0x13C);
        }
    }
    return result;
}

// 0x142359DD0 (208B) - Allocate a new Lua memory pool chunk and register it in the chunk pointer array
u8* LuaMemPoolAllocChunk(LuaMemChunkList* list) {
    static const char kFileTag[] = "lmemPool.cpp";
    const u32 hash = HashInputFileTag(kFileTag);
    auto* chunk = reinterpret_cast<u8*>(
        w57a_AllocTagged(list->chunkBytes, 0x0E, kFileTag, hash, 0x55, 0));

    const u32 oldCount = list->chunkCount;
    const u32 newCount = oldCount + 1;
    if (newCount != oldCount) {
        if (newCount == 0) {
            if (list->chunks != nullptr) {
                w57a_SMemFree(list->chunks, kFileTag, -2);
            }
            list->cap = 0;
            list->chunks = nullptr;
            list->chunkCount = 0;
        } else {
            LuaMemChunkArrayResize(list, newCount, kFileTag, 0x55);
            list->chunkCount = newCount;
        }
    }
    list->chunks[oldCount] = chunk;
    return chunk;
}

// 0x1423599FF (207B) - Destroy all 14 Lua memory pools, their chunk buffers, and the pool array
void LuaMemPoolDestroyAll(LuaMemPoolSet* poolSet) {
    static const char kFileTag[] = "lmemPool.cpp";
    for (i32 i = 0; i < 14; ++i) {
        LuaMemChunkList* list = poolSet->pools[i];
        if (list == nullptr) {
            continue;
        }
        for (i32 c = static_cast<i32>(list->chunkCount) - 1; c >= 0; --c) {
            w57a_SMemFree(list->chunks[c], kFileTag, 0x31);
        }
        if (list->chunks != nullptr) {
            w57a_SMemFree(list->chunks, kFileTag, -2);
        }
        blz_free_sized_14020a260(list, 0x40);
    }
    w57a_SMemFree(poolSet, kFileTag, 0x14B);
}

// 0x140266E98 (140B) - Update a title entry string override from two Lua string arguments
void InputControlUpdateTitleBinding(void* luaState) {
    const char* newValue = w94f_lua_tostr_140591520(luaState, 2, nullptr);
    const char* key = w94f_lua_tostr_140591520(luaState, 1, nullptr);
    auto* entry = reinterpret_cast<const char**>(input_bind_find_14026ee10(gTitleLookupMap, key));
    if (newValue == nullptr || entry == nullptr) {
        return;
    }
    if (w93d_stricmp_14050f884(entry[7], newValue) == 0) {
        return;
    }
    w57a_SMemFree(const_cast<char*>(entry[7]), "InputControl.cpp", 0xB80);
    entry[7] = w97ad_strdup_14020bcf0(newValue, 0, 0);
}

// 0x1408CFAE1 (123B) - Allocate a movie handle node and query its underlying file size
i32 OldMovieCreateHandle(void* fileHandle, u32 movieId, MovieNode** outNode, void** outFile, u32* outSize) {
    static const char kFileTag[] = "OldMovie.cpp";
    const u32 hash = HashInputFileTag(kFileTag);
    auto* node = reinterpret_cast<MovieNode*>(w57a_AllocTagged(0x0C, 1, kFileTag, hash, 0x179, 0));
    node->id = movieId;
    node->next = 0;

    *outFile = fileHandle;
    *outSize = w97am_sf_size_1405ac060(fileHandle);
    *outNode = node;
    return 0;
}

// 0x140963F02 (30B) - Free FrameScript object table buffer on conditional teardown
void FrameScriptObjectFreeBuffer(void* buffer, bool shouldFree) {
    w57a_SMemFree(buffer, "FrameScript_Object.cpp", 0x2B);
    (void)shouldFree;
}

// 0x140963E77 (28B) - Free FrameScript object entry storage unconditionally
void FrameScriptObjectFreeEntry(void* buffer) {
    w57a_SMemFree(buffer, "FrameScript_Object.cpp", 0x2B);
}
