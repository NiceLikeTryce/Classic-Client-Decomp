#include "wow/data.h"

#include <intrin.h>

namespace wow {

using i64 = std::int64_t;

extern "C" {
extern const void* g_tactVfsManifestVtable;                                                        // 0x142913340

void* tact_heap_alloc(i32 size, i32 flags, u32 fileLow, i32 fileHash, i32 line);                   // 0x14020ACE0
void tact_heap_free(void* ptr);                                                                    // 0x14020B000
void* tact_smem_alloc(u64 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero);         // 0x14020BCA0
i64 tact_smem_free(void* ptr, const char* file, i32 line, i32 flags);                              // 0x14020BD90
void tact_operator_delete(void* ptr, u64 size);                                                    // 0x14020AE60
void tact_mutex_lock(void* mtx);                                                                   // 0x1404E1910
void tact_mutex_unlock(void* mtx);                                                                 // 0x1404E1940
u8 tact_mutex_trylock(void* mtx);                                                                  // 0x1404E1950
void tact_sleep_us(u64 micros);                                                                    // 0x1404E1DC0
i32 tact_memcmp(const void* a, const void* b, u64 len);                                            // 0x140500C70
void tact_enc_slot_init(TactEncodingCacheSlot* slot, const TactCacheKey24* cKey, const TactCacheKey24* eKey);// 0x1421719B0
void tact_enc_subtable_clear(void* subTableSlot);                                                  // 0x142169460
void* tact_alloc_manifest_reader();                                                                // 0x1421A8450
void tact_manifest_state_init(void* state, void* pathSpec);                                        // 0x1421CE440
u32 tact_dir_create_entry(TactDirectoryHandler* handler, TactRefObj** outObj);                     // 0x142182320
void* tact_enc_parser_ctor(void* mem);                                                             // 0x142167C00
void tact_enc_parser_dtor(void* parser);                                                           // 0x142167C90
void tact_log_begin(void* logBuf, const char* file, i64 line);                                     // 0x1403E0430
void* tact_log_append_url(void* logBuf, const void* url);                                          // 0x1425879D0
const char* tact_error_to_string(u32 errCode);                                                     // 0x14212BE30
void tact_log_append_str(void* logBuf, const char* str);                                           // 0x1403DE9A0
void tact_log_finish(void* logBuf);                                                                // 0x1403E0700
void tact_log_flush(void* logBuf);                                                                 // 0x1403DEBD0
void tact_url_build(void* outUrl, const char* scheme, i32 a3, const char* host, u32 port,
                    void* a6, void* a7, void* a8);                                                 // 0x14212BEE0
u64 tact_url_format(const void* url, char* outBuf, u64 cap, u64 flags);                            // 0x14212D970
void tact_server_spec_init(void* spec, const void* url);                                           // 0x14212C0B0
void tact_server_spec_finalize(void* spec);                                                        // 0x1421C4030
u32 tact_server_set_add(void* serverSet, void* spec);                                              // 0x142547430
extern const char g_tactPsvFieldTypeName[];                                                        // 0x142BEC500
}

namespace {

constexpr char kContainerHandlerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerHandler.cpp";
constexpr char kEncodingTablePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";
constexpr char kDownloadUtilPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadUtil.cpp";

__forceinline i32 Fnv1aPath(const char* path) {
    u32 h = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(h);
        h = (c ^ h) * 16777619u;
    }
}

__forceinline i32 Fnv1aCStr(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (static_cast<u8>(*p) ^ h) * 16777619u;
    }
    return static_cast<i32>(h);
}

inline void ReleaseSharedCtrl(TactSharedCtrl* ctrl) {
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtable->DisposeObject(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtable->DestroyCtrl(ctrl);
        }
    }
}

inline void ReleaseTactRef(TactRefObj* obj) {
    if (obj != nullptr && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        obj->vtable->Destroy(obj, 1);
    }
}

} // namespace

// 0x14214A520 (2598B)
u32 TactContainerBatchQuery(TactContainerHandler* handler, const TactContainerKeyEntry* keys,
                            TactContainerOutEntry* outEntries, u64 count) {
    if (count == 0) {
        return 0;
    }
    const i32 ptrArrayBytes = (count > (0xFFFFFFFFFFFFFFFFULL / 8ULL)) ? -1 : static_cast<i32>(count * 8ULL);
    auto** keyPtrs = static_cast<const u8**>(tact_heap_alloc(
        ptrArrayBytes, 11,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kContainerHandlerPath)),
        Fnv1aPath(kContainerHandlerPath), 631));

    for (u64 i = 0; i < count; ++i) {
        keyPtrs[i] = keys[i].keyBytes;
    }

    const i32 statusBytes = (count > (0xFFFFFFFFFFFFFFFFULL / sizeof(TactContainerStatusEntry)))
                                ? -1
                                : static_cast<i32>(count * sizeof(TactContainerStatusEntry));
    auto* statuses = static_cast<TactContainerStatusEntry*>(tact_heap_alloc(
        statusBytes, 11,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kContainerHandlerPath)),
        Fnv1aPath(kContainerHandlerPath), 636));
    if (statuses != nullptr) {
        for (u64 i = 0; i < count; ++i) {
            statuses[i].statusCode = 0;
            statuses[i].offset = 0;
            statuses[i].encodedSize = 0;
        }
    }

    u32 result = 0;
    u64 validIdx = 0;
    while (validIdx < count && keys[validIdx].keyLength == 0) {
        ++validIdx;
    }
    if (validIdx < count) {
        const u8 ok = handler->backend->vtable->QueryBatch(
            handler->backend, keyPtrs, keys[validIdx].keyLength,
            static_cast<u32>(count), statuses, 0, 0);
        if (ok != 0) {
            for (u64 i = 0; i < count; ++i) {
                outEntries[i].offset = statuses[i].offset;
                outEntries[i].encodedSize = statuses[i].encodedSize;
                switch (statuses[i].statusCode) {
                    case 0: outEntries[i].statusMapped = 0; break;
                    case 1: outEntries[i].statusMapped = 1; break;
                    case 2: outEntries[i].statusMapped = 2; break;
                    case 3: outEntries[i].statusMapped = 3; break;
                    default: break;
                }
            }
            result = 0;
        } else {
            result = 1;
        }
    }

    if (statuses != nullptr) {
        tact_heap_free(statuses);
    }
    if (keyPtrs != nullptr) {
        tact_heap_free(keyPtrs);
    }
    return result;
}

// 0x142173883 (1561B)
TactEncodingCacheSlot** TactEncodingCacheAcquireSlot(TactEncodingCache* cache,
                                                     TactEncodingCacheSlot** outSlot,
                                                     const TactCacheKey24* cKey, const TactCacheKey24* eKey,
                                                     u64 filterTag, TactMutexGuard* outGuard) {
    tact_mutex_lock(cache->tableMutex);
    for (u64 i = 0; i < 8; ++i) {
        TactEncodingCacheSlot* slot = &cache->slots[i];
        if (slot->state != 0 &&
            slot->cKey.len == cKey->len &&
            tact_memcmp(slot->cKey.bytes, cKey->bytes, slot->cKey.len) == 0 &&
            slot->eKey.len == eKey->len &&
            tact_memcmp(slot->eKey.bytes, eKey->bytes, slot->eKey.len) == 0 &&
            slot->meta4 == filterTag) {
            slot->lruStamp = ++cache->lruCounter;
            slot->busyFlag = 1;
            tact_mutex_unlock(cache->tableMutex);
            tact_mutex_lock(slot->slotMutex);
            const u8 prevLocked = outGuard->locked;
            void* prevMtx = outGuard->mutex;
            outGuard->mutex = slot->slotMutex;
            outGuard->locked = 1;
            if (prevLocked != 0) {
                tact_mutex_unlock(prevMtx);
            }
            slot->busyFlag = 0;
            if (slot->state != 0 &&
                slot->cKey.len == cKey->len &&
                tact_memcmp(slot->cKey.bytes, cKey->bytes, slot->cKey.len) == 0 &&
                slot->eKey.len == eKey->len &&
                tact_memcmp(slot->eKey.bytes, eKey->bytes, slot->eKey.len) == 0 &&
                slot->meta4 == filterTag) {
                *outSlot = slot;
                _InterlockedExchangeAdd(&slot->refCount, 1);
                return outSlot;
            }
            tact_mutex_unlock(outGuard->mutex);
            outGuard->locked = 0;
            tact_mutex_lock(cache->tableMutex);
        }
    }

    if (filterTag != 0) {
        *outSlot = nullptr;
        tact_mutex_unlock(cache->tableMutex);
        return outSlot;
    }

    for (;;) {
        i64 victimIdx = -1;
        u64 oldestStamp = 0xFFFFFFFFFFFFFFFFULL;
        for (u64 j = 0; j < 8; ++j) {
            TactEncodingCacheSlot* slot = &cache->slots[j];
            if (slot->busyFlag != 0) {
                continue;
            }
            if (slot->state == 0) {
                slot->busyFlag = 1;
                tact_mutex_unlock(cache->tableMutex);
                tact_mutex_lock(slot->slotMutex);
                const u8 prevLocked = outGuard->locked;
                void* prevMtx = outGuard->mutex;
                outGuard->mutex = slot->slotMutex;
                outGuard->locked = 1;
                if (prevLocked != 0) {
                    tact_mutex_unlock(prevMtx);
                }
                tact_enc_slot_init(slot, cKey, eKey);
                slot->lruStamp = ++cache->lruCounter;
                slot->busyFlag = 0;
                *outSlot = slot;
                _InterlockedExchangeAdd(&slot->refCount, 1);
                return outSlot;
            }
            if (slot->lruStamp < oldestStamp) {
                victimIdx = static_cast<i64>(j);
                oldestStamp = slot->lruStamp;
            }
        }
        if (victimIdx == -1) {
            tact_mutex_unlock(cache->tableMutex);
            tact_sleep_us(1000);
            tact_mutex_lock(cache->tableMutex);
            continue;
        }
        TactEncodingCacheSlot* victim = &cache->slots[victimIdx];
        const u8 locked = tact_mutex_trylock(victim->slotMutex);
        if (locked == 0) {
            victim->lruStamp = ++cache->lruCounter;
            tact_mutex_unlock(cache->tableMutex);
            tact_sleep_us(1000);
            tact_mutex_lock(cache->tableMutex);
            continue;
        }
        const u8 prevLocked = outGuard->locked;
        void* prevMtx = outGuard->mutex;
        outGuard->mutex = victim->slotMutex;
        outGuard->locked = locked;
        if (prevLocked != 0) {
            tact_mutex_unlock(prevMtx);
        }
        void* oldSub = victim->subTable;
        victim->subTable = nullptr;
        if (oldSub != nullptr) {
            tact_enc_subtable_clear(&victim->subTable);
        }
        void* oldBuf = victim->dataBuf;
        victim->dataBuf = nullptr;
        if (oldBuf != nullptr) {
            tact_heap_free(oldBuf);
        }
        _InterlockedExchange(&victim->state, 0);
        _InterlockedExchange(&victim->state, 1);
        victim->cKey = *cKey;
        victim->eKey = *eKey;
        victim->lruStamp = 0;
        victim->dataSize = 0;
        victim->dataCap = 0;
        victim->meta0 = 0;
        victim->meta1 = 0;
        victim->meta2 = 0;
        victim->meta3 = 0;
        victim->meta4 = 0;
        void* oldSub2 = victim->subTable;
        victim->subTable = nullptr;
        if (oldSub2 != nullptr) {
            tact_enc_subtable_clear(&victim->subTable);
        }
        victim->extraFlag = 0;
        victim->lruStamp = ++cache->lruCounter;
        *outSlot = victim;
        _InterlockedExchangeAdd(&victim->refCount, 1);
        tact_mutex_unlock(cache->tableMutex);
        return outSlot;
    }
}

// 0x142141720 (1533B)
u64 TactPsvFieldVecPushBack(TactPsvFieldVec* vec, const u64* elem) {
    u64* curData = vec->data;
    const u64 capFlags = vec->capFlags;
    const u64 relIdx = static_cast<u64>(elem - curData);
    const u64 cap = capFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap && cap + 1ULL >= cap) {
        u64 grow = 1ULL;
        const u64 half = (capFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        if (cap + half >= cap + 1ULL) {
            grow = half;
        }
        const u64 newCap = cap + grow;
        vec->capFlags = capFlags ^ ((capFlags ^ newCap) & 0x7FFFFFFFFFFFFFFFULL);
        auto* newBuf = static_cast<u64*>(tact_smem_alloc(
            8ULL * newCap, 11,
            static_cast<u32>(reinterpret_cast<uintptr_t>(g_tactPsvFieldTypeName)),
            Fnv1aCStr(g_tactPsvFieldTypeName), -6, 0));
        for (u64 i = 0; i < vec->count; ++i) {
            newBuf[i] = curData[i];
        }
        if (static_cast<i64>(vec->capFlags) >= 0) {
            tact_smem_free(curData, g_tactPsvFieldTypeName, -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags &= 0x7FFFFFFFFFFFFFFFULL;
        curData = newBuf;
    }
    const u64 n = vec->count;
    const u64 val = (relIdx < n) ? curData[relIdx] : *elem;
    curData[n] = val;
    vec->count = n + 1ULL;
    return val;
}

// 0x14219400E (1469B)
u32 TactVfsOpenManifestReader(TactRefObj* source, TactVfsManifestStream** outReader,
                              void* pathSpec, i32 flags) {
    struct VfsInfo {
        i32 code;
        u8 valid;
        u8 pad05[3];
        u64 fields[8];
    } info{};
    info.fields[5] = static_cast<u64>(-1LL);

    const u32 status = source->vtable->QueryInfo(source, &info);
    if (status != 0) {
        return status;
    }
    if (info.valid == 0) {
        return 10;
    }

    auto* reader = static_cast<TactVfsManifestStream*>(tact_alloc_manifest_reader());
    TactRefObj* heldSource = nullptr;
    if (reader != nullptr) {
        _InterlockedExchangeAdd(&source->refCount, 1);
        heldSource = source;
        reader->refCount = 0;
        reader->vtable = &g_tactVfsManifestVtable;
        reader->source = source;
        _InterlockedExchangeAdd(&source->refCount, 1);
        tact_manifest_state_init(reader->manifestState, pathSpec);
        reader->flags = flags;
    }

    TactVfsManifestStream* prev = *outReader;
    if (reader != prev) {
        if (prev != nullptr) {
            ReleaseTactRef(reinterpret_cast<TactRefObj*>(prev));
        }
        *outReader = reader;
        if (reader != nullptr) {
            _InterlockedExchangeAdd(&reader->refCount, 1);
        }
    }
    if (heldSource != nullptr) {
        ReleaseTactRef(heldSource);
    }
    return 0;
}

// 0x142183303 (1340B)
u32 TactDirectoryOpenEntry(TactDirectoryHandler* handler, TactRefObj** outEntry) {
    TactRefObj* created = nullptr;
    u32 err = tact_dir_create_entry(handler, &created);
    if (err == 0) {
        TactRefObj* prev = *outEntry;
        if (created != prev) {
            if (prev != nullptr) {
                ReleaseTactRef(prev);
            }
            *outEntry = created;
            if (created != nullptr) {
                _InterlockedExchangeAdd(&created->refCount, 1);
            }
        }
        (*outEntry)->vtable->BindPath(*outEntry, handler->rootPath);
    }
    if (created != nullptr) {
        ReleaseTactRef(created);
    }
    return err;
}

// 0x14217B970 (1328B)
void* TactEncodingTableAcquireParser(TactEncodingTablePool* pool, void** fallbackOwner,
                                     TactMutexGuard* outGuard) {
    for (u64 i = 0; i < 4; ++i) {
        TactEncodingParserSlot* slot = &pool->slots[i];
        const u8 locked = tact_mutex_trylock(slot->lock);
        const u8 prevLocked = outGuard->locked;
        void* prevMtx = outGuard->mutex;
        outGuard->mutex = slot->lock;
        outGuard->locked = locked;
        if (prevLocked != 0) {
            tact_mutex_unlock(prevMtx);
        }
        if (outGuard->locked != 0) {
            if (slot->parser != nullptr) {
                return slot->parser;
            }
            void* mem = tact_heap_alloc(
                48, 11,
                static_cast<u32>(reinterpret_cast<uintptr_t>(kEncodingTablePath)),
                Fnv1aPath(kEncodingTablePath), 1884);
            void* parser = mem != nullptr ? tact_enc_parser_ctor(mem) : nullptr;
            void* old = slot->parser;
            slot->parser = parser;
            if (old != nullptr) {
                tact_enc_parser_dtor(old);
                tact_operator_delete(old, 48);
                return slot->parser;
            }
            return parser;
        }
    }

    void* mem = tact_heap_alloc(
        48, 11,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kEncodingTablePath)),
        Fnv1aPath(kEncodingTablePath), 1889);
    void* parser = mem != nullptr ? tact_enc_parser_ctor(mem) : nullptr;
    void* old = *fallbackOwner;
    *fallbackOwner = parser;
    if (old != nullptr) {
        tact_enc_parser_dtor(old);
        tact_operator_delete(old, 48);
        return *fallbackOwner;
    }
    return parser;
}

// 0x1421C28AE (1299B)
const char* TactDownloadUtilAddServerSet(TactDownloadMgr* mgr, const TactUrlDesc* url) {
    struct LogBuf {
        u64 pad00;
        const char* fmt;
        char* storage;
        u64 cap;
        u64 len;
        i32 level;
        u32 pad2C;
        const char* tag;
        char inlineBuf[512];
    };

    if (url->rawUrl == nullptr) {
        LogBuf log{};
        log.fmt = "invalid request URL '%s'";
        log.storage = log.inlineBuf;
        log.cap = 512;
        log.level = 4;
        log.tag = "DownloadUtil";
        tact_log_begin(&log, kDownloadUtilPath, 140);
        tact_log_append_url(&log, url);
        tact_log_finish(&log);
        tact_log_flush(&log);
        return nullptr;
    }
    if (url->host == nullptr) {
        return "default";
    }

    struct BuiltUrl {
        u8 body[136];
        void* heapBuf;
    } builtUrl{};
    tact_url_build(&builtUrl, url->scheme, 0, url->host, url->port, nullptr, nullptr, nullptr);
    const u64 urlLen = tact_url_format(&builtUrl, nullptr, 0, 127);

    auto* urlCopy = static_cast<char*>(tact_heap_alloc(
        static_cast<i32>(urlLen + 1ULL), 11,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kDownloadUtilPath)),
        Fnv1aPath(kDownloadUtilPath), 152));
    tact_url_format(&builtUrl, urlCopy, urlLen + 1ULL, 127);
    urlCopy[urlLen] = '\0';

    struct ServerSetVtable {
        u64 slot0;
        u64 slot1;
        const char* (*GetName)(void* self);
    };
    struct ServerSetShared {
        const ServerSetVtable** ptr;
        TactSharedCtrl* ctrl;
    } serverSet{};

    struct DownloaderVtable {
        u64 slots[4];
        void (*GetOrCreateServerSet)(void* self, ServerSetShared* out, const char* name);
    };
    auto* dlVt = *reinterpret_cast<const DownloaderVtable**>(mgr->downloader);
    dlVt->GetOrCreateServerSet(mgr->downloader, &serverSet, urlCopy);

    struct ServerSpec {
        u8 head[136];
        void* heapExtra;
        u8 tail[80];
    } spec{};
    tact_server_spec_init(&spec, &builtUrl);
    tact_server_spec_finalize(&spec);
    const u32 addErr = tact_server_set_add(serverSet.ptr, &spec);
    if (spec.heapExtra != nullptr) {
        tact_heap_free(spec.heapExtra);
    }

    const char* retName = nullptr;
    if (addErr == 0) {
        retName = (*serverSet.ptr)->GetName(serverSet.ptr);
    } else {
        LogBuf log{};
        log.fmt = "error adding server set for URL '%s': %s";
        log.storage = log.inlineBuf;
        log.cap = 512;
        log.level = 4;
        log.tag = "DownloadUtil";
        tact_log_begin(&log, kDownloadUtilPath, 163);
        void* logPtr = tact_log_append_url(&log, &builtUrl);
        tact_log_append_str(logPtr, tact_error_to_string(addErr));
        tact_log_finish(&log);
        tact_log_flush(&log);
    }

    ReleaseSharedCtrl(serverSet.ctrl);
    if (builtUrl.heapBuf != nullptr) {
        tact_heap_free(builtUrl.heapBuf);
    }
    if (urlCopy != nullptr) {
        tact_heap_free(urlCopy);
    }
    return retName;
}

} // namespace wow
