#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

struct TactRefNode;
struct StorageCompOut;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RoRefVtbl {
    void* slot0;
    void (*addRef)(void* self);
    void (*release)(void* self);
};

struct RoKey24 {
    u8 bytes[24];
};

struct RoClientConfig {
    u8 pad00[0x18];
    const char* baseDir;
    void* logSink;
    u8 pad28[0x08];
    void* userCtx;
};

struct RoClientHandler {
    RoRefVtbl* vtbl;
    u64 pad08;
    void* storageObj;
    void* logSink;
    char* pathPtr;
    u64 pathLen;
    u64 pathCap;
    char pathInline[16];
    u8 pad48[0x20];
    RoKey24 rootKey;
    u8 pad80[0x60];
    void* configStore;
    void* configView;
    void* defaultStorage;
    u8 readyFlag;
    u8 padF9[0x07];
    void* userCtx;
};

struct RoLogVtbl {
    void* slot0;
    void (*logError)(void* self, const char* msg);
};

static u32 HashRoClientTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

static void ReplaceRef(void** slot, void* next) {
    if (*slot == next) {
        return;
    }
    if (*slot != nullptr) {
        auto* oldObj = reinterpret_cast<RoClientHandler*>(*slot);
        oldObj->vtbl->release(oldObj);
    }
    *slot = next;
    if (next != nullptr) {
        auto* newObj = reinterpret_cast<RoClientHandler*>(next);
        newObj->vtbl->addRef(newObj);
    }
}

} // namespace

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr);                                                                                           // 0x14020B000
extern void w94h_lru_mkdirs_1403dd760(void* path);                                                                                   // 0x1403DD760
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);                                                     // 0x1404FFE30
extern void w57c_CreatePatchStorageDefault(TactRefNode** out, StorageCompOut* comp);                                                 // 0x142136900
extern void w57c_RegisterGlobalB();                                                                                                  // 0x142146580

extern i32 RoClientInitPaths(RoClientHandler* self, const RoClientConfig* cfg);                                                      // 0x142137790
extern void** RoClientOpenConfigStore(void** outStore, const char** configPath, u32 flags);                                          // 0x142184480
struct TactRefObj;
extern TactRefObj** tact_config_handler_create_142184c40(TactRefObj** out, TactRefObj* pair[2], std::uint64_t zero);                 // 0x142185840
extern i32 RoClientLoadBuildConfig(RoClientHandler* self, const RoKey24* key);                                                       // 0x142137B20
extern i32 RoClientOpenArchiveIndices(RoClientHandler* self, const RoKey24* key);                                                    // 0x1421375E0

static volatile char gRoClientInited = 0;

// 0x142136B10 (1230B) - Create, configure, and initialize a TACT ReadOnlyClientHandler instance
RoClientHandler** TactReadOnlyClientCreate(
    RoClientHandler** outHandler,
    const RoClientConfig* cfg,
    i32* outError,
    const RoKey24* rootKey) {
    static const char kFileTag[] = "ReadOnlyClientHandler.cpp";
    if (_InterlockedCompareExchange8(&gRoClientInited, 1, 0) == 0) {
        w57c_RegisterGlobalB();
    }

    const u32 hash = HashRoClientTag(kFileTag);
    auto* handler = reinterpret_cast<RoClientHandler*>(
        blz_alloc_tagged_14020a0e0(sizeof(RoClientHandler), 0x0B, kFileTag, hash, 0x32));
    if (handler != nullptr) {
        std::memset(handler, 0, sizeof(RoClientHandler));
        handler->pathCap = 0x800000000000000FULL;
        handler->pathPtr = handler->pathInline;
        if (handler->vtbl != nullptr) {
            handler->vtbl->addRef(handler);
        }
    }

    i32 localErr = 0;
    i32* errPtr = (outError != nullptr) ? outError : &localErr;
    handler->logSink = cfg->logSink;
    handler->userCtx = cfg->userCtx;

    *errPtr = RoClientInitPaths(handler, cfg);
    if (*errPtr != 0) {
        *outHandler = nullptr;
        handler->vtbl->release(handler);
        return outHandler;
    }

    const u64 dirLen = std::strlen(cfg->baseDir);
    auto* cfgDir = reinterpret_cast<char*>(
        blz_alloc_tagged_14020a0e0(dirLen + 8, 0x0B, kFileTag, hash, 0x122));
    w92_memmove_1404ffe30(cfgDir, cfg->baseDir, dirLen);
    std::memcpy(cfgDir + dirLen, "/config", 8);
    w94h_lru_mkdirs_1403dd760(cfgDir);

    void* storeTemp = nullptr;
    const char* cfgPathArg = cfgDir;
    void** storeRes = RoClientOpenConfigStore(&storeTemp, &cfgPathArg, 0);
    void* storeObj = *storeRes;
    if (storeObj != nullptr) {
        reinterpret_cast<RoClientHandler*>(storeObj)->vtbl->addRef(storeObj);
        if (*storeRes != nullptr) {
            reinterpret_cast<RoClientHandler*>(*storeRes)->vtbl->release(*storeRes);
            *storeRes = nullptr;
        }
    }
    if (storeTemp != nullptr) {
        reinterpret_cast<RoClientHandler*>(storeTemp)->vtbl->release(storeTemp);
    }

    if (storeObj == nullptr) {
        blz_free_14020a400(cfgDir);
        *errPtr = 1;
        *outHandler = nullptr;
        handler->vtbl->release(handler);
        return outHandler;
    }

    ReplaceRef(&handler->configStore, storeObj);
    reinterpret_cast<RoClientHandler*>(storeObj)->vtbl->release(storeObj);
    blz_free_14020a400(cfgDir);

    void* storePair[2]{ handler->configStore, nullptr };
    if (storePair[0] != nullptr) {
        reinterpret_cast<RoClientHandler*>(storePair[0])->vtbl->addRef(storePair[0]);
    }
    TactRefObj* viewTemp = nullptr;
    TactRefObj* refPair[2]{
        reinterpret_cast<TactRefObj*>(storePair[0]),
        reinterpret_cast<TactRefObj*>(storePair[1])
    };
    TactRefObj** viewRes = tact_config_handler_create_142184c40(&viewTemp, refPair, 0);
    ReplaceRef(&handler->configView, *viewRes);
    if (viewTemp != nullptr) {
        reinterpret_cast<RoClientHandler*>(viewTemp)->vtbl->release(viewTemp);
    }
    if (storePair[1] != nullptr) {
        reinterpret_cast<RoClientHandler*>(storePair[1])->vtbl->release(storePair[1]);
    }
    if (storePair[0] != nullptr) {
        reinterpret_cast<RoClientHandler*>(storePair[0])->vtbl->release(storePair[0]);
    }

    if (handler->configView == nullptr) {
        *errPtr = 1;
        *outHandler = nullptr;
        handler->vtbl->release(handler);
        return outHandler;
    }

    if (rootKey->bytes[0] != 0) {
        if (rootKey->bytes[0] > 0x10u) {
            if (handler->logSink != nullptr) {
                auto* log = reinterpret_cast<RoLogVtbl**>(handler->logSink);
                (*log)->logError(log, "Invalid root key length");
            }
            *errPtr = 2;
            *outHandler = nullptr;
            handler->vtbl->release(handler);
            return outHandler;
        }
        handler->rootKey = *rootKey;
    }

    if (handler->rootKey.bytes[0] == 0) {
        if (handler->logSink != nullptr) {
            auto* log = reinterpret_cast<RoLogVtbl**>(handler->logSink);
            (*log)->logError(log, "Missing root key");
        }
        *errPtr = 2;
        *outHandler = nullptr;
        handler->vtbl->release(handler);
        return outHandler;
    }

    *errPtr = RoClientLoadBuildConfig(handler, rootKey);
    if (*errPtr != 0) {
        *outHandler = nullptr;
        handler->vtbl->release(handler);
        return outHandler;
    }

    *errPtr = RoClientOpenArchiveIndices(handler, rootKey);
    if (*errPtr != 0) {
        *outHandler = nullptr;
        handler->vtbl->release(handler);
        return outHandler;
    }

    if (handler->defaultStorage != nullptr) {
        ReplaceRef(&handler->storageObj, handler->defaultStorage);
    } else {
        w57c_CreatePatchStorageDefault(
            reinterpret_cast<TactRefNode**>(&handler->storageObj),
            reinterpret_cast<StorageCompOut*>(handler->pad48));
    }
    *outHandler = handler;
    return outHandler;
}
