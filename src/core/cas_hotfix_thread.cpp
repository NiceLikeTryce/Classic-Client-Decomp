#include "wow/cas_hotfix_thread.h"

#include <cstring>
#include <intrin.h>

namespace wow {

extern "C" {
void     CasHotfixSetThreadName(const char* name);
void     CasHotfixMutexLock(void* mtx);
uint8_t  CasHotfixMutexUnlock(void* mtx);
void     CasHotfixCondWait(void* cv, void* mtx);
void     CasHotfixSpinLock(void* lock);
void     CasHotfixSpinUnlock(void* lock);
void     CasHotfixDestroyContainer(CasHotfixContainer* container);
void     CasHotfixFreeSized(void* ptr, uint64_t size);
void     CasHotfixFreeTagged(void* ptr, const char* fileOrTag, uint64_t line);
void*    CasHotfixAllocTagged(
             uint64_t size, int32_t pool, const char* file, uint32_t fileHash, int32_t line, uint32_t flags);
void     CasHotfixMemMove(void* dst, const void* src, uint64_t bytes);
void*    CasHotfixGetContainerBuildKey(void* storageKey, void* outKeyBuf);
void     CasHotfixFormatKeyHex(TactInlineString* outStr, void* keyBuf, void* scratch);
void     CasHotfixOpenParamsInit(void* openParams);
bool     CasHotfixOpenParamsConfigure(
             void* openParams, const char* buildKey, const char* cdnConfig, uint32_t flags, void* statusTracker);
bool     CasHotfixOpenContainer(
             CasHotfixContainer* dst, void* openParams, void* parentExtra, void* statusTracker,
             int32_t opt, uint8_t flag78, void* sharedPair);
bool     CasHotfixLoadManifest(
             CasHotfixContainer* container, const uint8_t* key16, void** outBuf, uint32_t* outSize);
void     CasHotfixOpenParamsDestroyTail(void* tail);
void     CasHotfixOpenParamsDestroyBody(void* body);
const char* CasHotfixGetLastErrorString(uint32_t errCode);
uint32_t CasHotfixGetTlsLastError();
void     CasHotfixLogStatus(void* statusTracker, uint64_t level, const char* fmt, ...);
void     CasHotfixUnregisterSlot(void* registry, CasHotfixContainerSlot* slot);
void     CasHotfixDestroySlot(CasHotfixContainerSlot* slot);
const CasHotfixLocaleId* CasHotfixGetCurrentLocale(CasHotfixManifestTable* table);
bool     CasHotfixGenerateManifestDelta(
             CasHotfixManifestTable* table, void** manifestBuf, uint32_t manifestSize,
             const uint8_t* manifestKey, const CasHotfixLocaleId* locale, void* statusTracker);
void     CasHotfixLockManifestTable(CasHotfixManifestTable* table, void* lockGuard);
const char* CasHotfixFindLocalOverride(void* localManifest, uint32_t fileId);
void     CasHotfixStagePrepareDownloads(CasHotfixSwitchRequest* req, void* scratch);
void     CasHotfixStageFlushDownloads(CasHotfixSwitchRequest* req);
void     CasHotfixStageApplyHotfix(CasHotfixSwitchRequest* req, void* scratch);
void     CasHotfixDestroyStatusTracker(void* statusTracker);

extern uint8_t                  g_casHotfixRunning;
extern void*                    g_casHotfixMutex;
extern void*                    g_casHotfixCondVar;
extern CasHotfixSwitchRequest*  g_casHotfixActiveRequest;
extern CasHotfixContainer**     g_casRetiredContainers;
extern uint64_t                 g_casRetiredContainerCount;
extern CasHotfixContainer*      g_casCurrentContainer;
extern CasHotfixManifestTable*  g_casManifestTable;
extern void*                    g_casLocalManifest;
extern uint32_t                 g_casOpenFlags;
extern void*                    g_casOpenParamsVtbl;
extern CasHotfixCallbackList    g_casPreApplyListeners;
extern CasHotfixCallbackList    g_casPostApplyListeners;
extern CasHotfixCallbackList    g_casStageListeners;
extern CasHotfixCallbackList    g_casCompletionListeners;
}

namespace cas_hotfix_detail {

constexpr const char* kCasSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CAS.cpp";
constexpr const char* kCasTypesHdr =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CASTypes.h";
constexpr const char* kStrTag = "D";
constexpr const char* kKeyTag = ".?AUKey@tact@@";
constexpr uint32_t kIdleStateMask = 2305U; // bits 0, 1, 8, 11

struct SharedCtrlBlock {
    void**        vtbl;
    volatile long uses;
    volatile long weaks;
};

struct ManifestLockGuard {
    void*   lockObj;
    uint8_t locked;
};

struct OpenParamsBlock {
    void*   vtbl;
    uint8_t body[248];
    uint8_t tail[32];
};

static uint32_t HashPath(const char* path) {
    uint32_t h = 2166136261U;
    uint32_t ch = static_cast<uint8_t>(path[0]);
    const char* p = path + 1;
    do {
        h = 16777619U * (h ^ ch);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return h;
}

static bool IsIdleState(uint32_t state) {
    return state <= 11 && ((kIdleStateMask >> state) & 1U) != 0;
}

static void ReleaseSharedCtrl(void* rawCtrl) {
    if (rawCtrl == nullptr) {
        return;
    }
    auto* ctrl = static_cast<SharedCtrlBlock*>(rawCtrl);
    if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        using Fn = void(__fastcall*)(SharedCtrlBlock*);
        reinterpret_cast<Fn>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtbl[3])(ctrl);
        }
    }
}

static void* UnwrapCallable(CasHotfixCallbackSlot& slot) {
    if ((slot.storage & 1ULL) != 0) {
        return reinterpret_cast<void*>(slot.storage & ~1ULL);
    }
    return &slot.storage;
}

static void InvokeTableCallbacks(CasHotfixCallbackList& list, void* arg) {
    CasHotfixSpinLock(list.lock);
    for (uint64_t i = 0; i < list.count; ++i) {
        void* callable = UnwrapCallable(list.data[i]);
        using Fn = void(__fastcall*)(void*, void*);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(callable))[1])(callable, arg);
    }
    CasHotfixSpinUnlock(list.lock);
}

static void InvokeVoidCallbacks(CasHotfixCallbackList& list) {
    CasHotfixSpinLock(list.lock);
    for (uint64_t i = 0; i < list.count; ++i) {
        void* callable = UnwrapCallable(list.data[i]);
        using Fn = void(__fastcall*)(void*);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(callable))[1])(callable);
    }
    CasHotfixSpinUnlock(list.lock);
}

static void ReapRetiredContainers() {
    if (g_casRetiredContainerCount == 0) {
        return;
    }
    bool reapedAny = false;
    for (uint64_t i = 0; i < g_casRetiredContainerCount; ++i) {
        CasHotfixContainer* c = g_casRetiredContainers[i];
        if (c != nullptr && c->refCount == 0) {
            CasHotfixDestroyContainer(c);
            CasHotfixFreeSized(c, sizeof(CasHotfixContainer));
            g_casRetiredContainers[i] = nullptr;
            reapedAny = true;
        }
    }
    if (!reapedAny) {
        return;
    }
    uint64_t writeIdx = 0;
    for (uint64_t readIdx = 0; readIdx < g_casRetiredContainerCount; ++readIdx) {
        if (g_casRetiredContainers[readIdx] != nullptr) {
            g_casRetiredContainers[writeIdx++] = g_casRetiredContainers[readIdx];
        }
    }
    g_casRetiredContainerCount = writeIdx;
}

static void CleanupFailedContainer(CasHotfixContainer* container) {
    for (int i = 0; i < 3; ++i) {
        if (container->flag77 == 0 && container->flag76 == 0 && container->storage != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(container->storage);
            using AddRefFn = void(__fastcall*)(void*);
            using GetRegFn = void*(__fastcall*)(void*);
            using ReleaseFn = void(__fastcall*)(void*);
            reinterpret_cast<AddRefFn>(vtbl[1])(container->storage);
            void* registry = reinterpret_cast<GetRegFn>(vtbl[18])(container->storage);
            reinterpret_cast<ReleaseFn>(vtbl[2])(container->storage);
            if (registry != nullptr) {
                CasHotfixUnregisterSlot(registry, &container->slots[i]);
            }
        }
    }
    void* ctrl = container->sharedCtrl;
    container->sharedPtr = nullptr;
    container->sharedCtrl = nullptr;
    ReleaseSharedCtrl(ctrl);

    for (int i = 2; i >= 0; --i) {
        CasHotfixDestroySlot(&container->slots[i]);
    }
    ReleaseSharedCtrl(container->sharedCtrl);

    if (container->storage != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(container->storage);
        using ReleaseFn = void(__fastcall*)(void*);
        reinterpret_cast<ReleaseFn>(vtbl[2])(container->storage);
    }
    CasHotfixFreeSized(container, sizeof(CasHotfixContainer));
}

static void LogKeyError(void* statusTracker, const char* fmt, const uint8_t key[16], const char* errStr) {
    CasHotfixLogStatus(
        statusTracker, 2, fmt,
        key[0], key[1], key[2], key[3], key[4], key[5], key[6], key[7],
        key[8], key[9], key[10], key[11], key[12], key[13], key[14], key[15],
        errStr);
}

static void FetchContainerManifestKey(CasHotfixContainer* container, uint8_t outKey[16]) {
    void** vtbl = *reinterpret_cast<void***>(container->storage);
    using GetKeyFn = const uint8_t*(__fastcall*)(void*);
    const uint8_t* lenPrefixed = reinterpret_cast<GetKeyFn>(vtbl[7])(container->storage);
    uint8_t keyBuf[16]{};
    CasHotfixMemMove(keyBuf, lenPrefixed + 1, lenPrefixed[0]);
    std::memcpy(outKey, keyBuf, 16);
}

} // namespace cas_hotfix_detail

uint8_t CasFileHotfixThreadProc() {
    CasHotfixSetThreadName("FileHotFix Thread");
    if (g_casHotfixRunning == 0) {
        return 0;
    }

    uint32_t casHash = cas_hotfix_detail::HashPath(cas_hotfix_detail::kCasSrc);

    while (g_casHotfixRunning != 0) {
        CasHotfixMutexLock(&g_casHotfixMutex);
        while (g_casHotfixRunning != 0) {
            if (g_casRetiredContainerCount != 0) {
                break;
            }
            if (g_casHotfixActiveRequest != nullptr &&
                !cas_hotfix_detail::IsIdleState(g_casHotfixActiveRequest->state)) {
                break;
            }
            CasHotfixCondWait(&g_casHotfixCondVar, &g_casHotfixMutex);
        }

        if (g_casHotfixRunning == 0) {
            return CasHotfixMutexUnlock(&g_casHotfixMutex);
        }

        cas_hotfix_detail::ReapRetiredContainers();

        while (g_casHotfixActiveRequest != nullptr) {
            CasHotfixSwitchRequest* req = g_casHotfixActiveRequest;
            uint32_t st = req->state;

            if (cas_hotfix_detail::IsIdleState(st)) {
                break;
            }

            switch (st) {
            case 2:
                req->state = 3;
                break;

            case 3: {
                CasHotfixContainer* cur = g_casCurrentContainer;
                void** curVtbl = *reinterpret_cast<void***>(cur->storage);
                using GetInfoFn = void*(__fastcall*)(void*);
                void* info = reinterpret_cast<GetInfoFn>(curVtbl[9])(cur->storage);

                uint8_t rawKey[56]{};
                void* keyObj = CasHotfixGetContainerBuildKey(info, rawKey);
                TactInlineString curKeyHex{};
                uint8_t scratch = 0;
                CasHotfixFormatKeyHex(&curKeyHex, keyObj, &scratch);

                uint64_t cmpLen = (curKeyHex.length < req->buildKeyStr.length) ? curKeyHex.length : req->buildKeyStr.length;
                int64_t diff = 0;
                if (cmpLen == 0 || (diff = std::memcmp(req->buildKeyStr.data, curKeyHex.data, cmpLen)) == 0) {
                    diff = static_cast<int64_t>(req->buildKeyStr.length) - static_cast<int64_t>(curKeyHex.length);
                }
                if (static_cast<int64_t>(curKeyHex.capacityAndFlags) >= 0) {
                    CasHotfixFreeTagged(curKeyHex.data, cas_hotfix_detail::kStrTag, 0xFFFFFFFAU);
                }

                if (diff != 0) {
                    auto* nextContainer = static_cast<CasHotfixContainer*>(
                        CasHotfixAllocTagged(
                            sizeof(CasHotfixContainer), 9, cas_hotfix_detail::kCasSrc, casHash, 2147, 0));
                    std::memset(nextContainer, 0, sizeof(CasHotfixContainer));

                    cas_hotfix_detail::OpenParamsBlock openParams{};
                    CasHotfixOpenParamsInit(&openParams);

                    bool loaded = false;
                    if (CasHotfixOpenParamsConfigure(
                            &openParams, req->buildKeyStr.data, req->cdnConfigStr.data,
                            g_casOpenFlags, req->statusTracker)) {
                        void* sharedPair[2] = {cur->sharedPtr, cur->sharedCtrl};
                        if (cur->sharedCtrl != nullptr) {
                            auto* ctrl = static_cast<cas_hotfix_detail::SharedCtrlBlock*>(cur->sharedCtrl);
                            long curUses = ctrl->uses;
                            while (curUses != 0) {
                                long prev = _InterlockedCompareExchange(&ctrl->uses, curUses + 1, curUses);
                                if (prev == curUses) {
                                    break;
                                }
                                curUses = prev;
                            }
                            if (curUses == 0) {
                                sharedPair[0] = nullptr;
                            }
                        }

                        if (CasHotfixOpenContainer(
                                nextContainer, &openParams, cur->extra80, req->statusTracker,
                                0, cur->flag78, sharedPair)) {
                            cas_hotfix_detail::FetchContainerManifestKey(nextContainer, req->manifestKey);
                            loaded = CasHotfixLoadManifest(
                                nextContainer, req->manifestKey, &req->manifestBuffer, &req->manifestSize);
                        }
                    }

                    openParams.vtbl = &g_casOpenParamsVtbl;
                    CasHotfixOpenParamsDestroyTail(openParams.tail);
                    CasHotfixOpenParamsDestroyBody(openParams.body);

                    if (loaded) {
                        req->targetContainer = nextContainer;
                        req->state = 4;
                    } else {
                        const char* errStr = CasHotfixGetLastErrorString(CasHotfixGetTlsLastError());
                        cas_hotfix_detail::LogKeyError(
                            req->statusTracker,
                            "Unable to load new manifest for key %02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X: %s",
                            req->manifestKey, errStr);
                        cas_hotfix_detail::CleanupFailedContainer(nextContainer);
                        req->state = 1;
                    }
                    break;
                }

                const CasHotfixLocaleId* curLocale = CasHotfixGetCurrentLocale(g_casManifestTable);
                if (req->locale.w0 == curLocale->w0 &&
                    req->locale.w1 == curLocale->w1 &&
                    req->locale.w2 == curLocale->w2 &&
                    req->locale.b12 == curLocale->b12) {
                    CasHotfixLogStatus(
                        req->statusTracker, 2,
                        "CAS container switch requested with the current buildkey and locale.  Dropping request");
                    req->state = 1;
                } else {
                    req->targetContainer = cur;
                    cas_hotfix_detail::FetchContainerManifestKey(cur, req->manifestKey);
                    if (!CasHotfixLoadManifest(cur, req->manifestKey, &req->manifestBuffer, &req->manifestSize)) {
                        const char* errStr = CasHotfixGetLastErrorString(CasHotfixGetTlsLastError());
                        cas_hotfix_detail::LogKeyError(
                            req->statusTracker,
                            "Unable to load manifest for key %02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X: %s",
                            req->manifestKey, errStr);
                    }
                    req->state = 4;
                }
                break;
            }

            case 4: {
                if (!CasHotfixGenerateManifestDelta(
                        g_casManifestTable, &req->manifestBuffer, req->manifestSize,
                        req->manifestKey, &req->locale, req->statusTracker)) {
                    CasHotfixLogStatus(req->statusTracker, 2, "Failed to generate manifest delta");
                    req->state = 1;
                    break;
                }
                req->state = 5;

                CasHotfixManifestTable* tbl = g_casManifestTable;
                cas_hotfix_detail::ManifestLockGuard guard{};
                CasHotfixLockManifestTable(tbl, &guard);

                CasHotfixDeltaEntry* end = tbl->deltaEntries + tbl->deltaCapacity;
                for (CasHotfixDeltaEntry* e = tbl->deltaEntries; e < end; ++e) {
                    if (e->fileId == 0 || (tbl->tombstoneCount != 0 && e->fileId == 0x80000000U)) {
                        continue;
                    }
                    const char* overridePath = CasHotfixFindLocalOverride(g_casLocalManifest, e->fileId);
                    if (overridePath != nullptr) {
                        CasHotfixLogStatus(
                            req->statusTracker, 1,
                            "modification of fileId %i ignored as it is overridden by local manifest file %s",
                            e->fileId, overridePath);
                        e->fileId = 0x80000000U;
                        ++tbl->tombstoneCount;
                    }
                }
                if (guard.locked != 0) {
                    CasHotfixSpinUnlock(guard.lockObj);
                }
                break;
            }

            case 5: {
                uint8_t scratch = 0;
                CasHotfixStagePrepareDownloads(req, &scratch);
                req->state = 6;
                break;
            }

            case 6:
                CasHotfixStageFlushDownloads(req);
                req->keyListCount = 0;
                req->state = 7;
                break;

            case 7: {
                CasHotfixManifestTable* tbl = g_casManifestTable;
                cas_hotfix_detail::ManifestLockGuard guard{};
                CasHotfixLockManifestTable(tbl, &guard);
                cas_hotfix_detail::InvokeTableCallbacks(g_casPreApplyListeners, &tbl->deltaCapacity);
                req->state = 8;
                if (guard.locked != 0) {
                    CasHotfixSpinUnlock(guard.lockObj);
                }
                break;
            }

            case 9: {
                uint8_t scratch = 0;
                CasHotfixStageApplyHotfix(req, &scratch);
                if (req->keyListCount != 0) {
                    CasHotfixStageFlushDownloads(req);
                }
                req->keyListCount = 0;
                req->state = 10;
                break;
            }

            case 10:
                cas_hotfix_detail::InvokeVoidCallbacks(g_casStageListeners);
                req->state = 11;
                break;

            case 12: {
                CasHotfixManifestTable* tbl = g_casManifestTable;
                cas_hotfix_detail::ManifestLockGuard guard{};
                CasHotfixLockManifestTable(tbl, &guard);
                cas_hotfix_detail::InvokeTableCallbacks(g_casPostApplyListeners, &tbl->deltaCapacity);
                if (guard.locked != 0) {
                    CasHotfixSpinUnlock(guard.lockObj);
                }

                _InterlockedExchange64(
                    reinterpret_cast<volatile long long*>(&g_casHotfixActiveRequest),
                    reinterpret_cast<long long>(req->next));

                cas_hotfix_detail::InvokeTableCallbacks(g_casCompletionListeners, req->statusTracker);

                if (req->keyListCapAndFlags >= 0) {
                    CasHotfixFreeTagged(req->keyListData, cas_hotfix_detail::kKeyTag, 0xFFFFFFFAU);
                    req->keyListData = nullptr;
                }
                if (static_cast<int64_t>(req->auxStr.capacityAndFlags) >= 0) {
                    CasHotfixFreeTagged(req->auxStr.data, cas_hotfix_detail::kStrTag, 0xFFFFFFFAU);
                }
                CasHotfixDestroyStatusTracker(req->statusTracker);
                if (req->manifestBuffer != nullptr) {
                    CasHotfixFreeTagged(req->manifestBuffer, cas_hotfix_detail::kCasTypesHdr, 215);
                }
                if (static_cast<int64_t>(req->cdnConfigStr.capacityAndFlags) >= 0) {
                    CasHotfixFreeTagged(req->cdnConfigStr.data, cas_hotfix_detail::kStrTag, 0xFFFFFFFAU);
                }
                if (static_cast<int64_t>(req->buildKeyStr.capacityAndFlags) >= 0) {
                    CasHotfixFreeTagged(req->buildKeyStr.data, cas_hotfix_detail::kStrTag, 0xFFFFFFFAU);
                }
                CasHotfixFreeSized(req, sizeof(CasHotfixSwitchRequest));
                break;
            }

            default:
                break;
            }
        }

        CasHotfixMutexUnlock(&g_casHotfixMutex);
    }

    return g_casHotfixRunning;
}

} // namespace wow
