#include "wow/tact_patch_handler.h"

#include <cstring>

namespace wow {

struct TactPatchStreamHandle {
    void* streamObj;
    uint64_t meta[3];
    uint64_t bytesWritten;
    uint64_t extra[3];
    void* tempBuf;
    void* controlBlock;
};

struct TactPatchDiagInfo {
    const char* reasonTag;
    uint32_t errorCode;
};

extern uint64_t TactManifestFindPatchCandidates(
    void* patchManifest,
    const TactPatchKey* contentKey,
    TactPatchCandidateEntry* outCandidates,
    uint64_t* outDecodedSize);
extern void TactStreamOpenRead(TactPatchStreamHandle* outStream, void* sourceSlot, const TactPatchKey* key, uint32_t flags);
extern void TactStreamPrefetch(TactPatchStreamHandle* stream, TactPatchActionResult* outStatus);
extern void TactStreamOpenWrite(
    TactPatchStreamHandle* outStream,
    void* containerSlot,
    const TactPatchKey* contentKey,
    const void* spanMeta,
    uint64_t expectedSize);
extern void TactStreamDestroyControl(void* controlBlock);
extern void TactAllocFreeSized(void* ptr, uint64_t size);
extern void TactAllocFreeRaw(void* ptr);
extern void TactBsPatchExecute(
    TactPatchActionResult* outStatus,
    TactPatchStreamHandle* baseStream,
    TactPatchStreamHandle* patchStream,
    TactPatchStreamHandle* dstStream,
    uint64_t workMemLimit,
    uint64_t maxPatchBytes,
    TactPatchDiagInfo* outDiag);
extern const char* TactErrorToString(uint32_t errorCode);
extern void TactLogBsPatchFailure(const char* category, const char* file, uint64_t line, const char* formatted);
extern void TactFormatBsPatchError(char* outBuf, size_t bufSize, const char* errStr, const TactPatchKey* cKey, const TactPatchKey* pKey);
extern void TactMutexLock(uint64_t* mutex);
extern void TactMutexUnlock(uint64_t* mutex);
extern void TactErrorMapRecordFailure(TactPatchErrorMap* errorMap, const char* reasonTag, uint32_t errorCode, const TactPatchKey* patchKey);
extern bool TactAsyncEnqueuePatchTask(void* asyncQueue, TactPatchActionResult* outAsyncResult);

namespace {

void ReleaseStream(TactPatchStreamHandle& s, bool hasTempBuf) {
    if (s.controlBlock) {
        TactStreamDestroyControl(s.controlBlock);
        TactAllocFreeSized(s.controlBlock, 48);
    }
    if (hasTempBuf && s.tempBuf) {
        TactAllocFreeRaw(s.tempBuf);
    }
    if (s.streamObj) {
        using ReleaseFn = void (*)(void*);
        auto* vt = *reinterpret_cast<ReleaseFn**>(s.streamObj);
        vt[2](s.streamObj);
    }
}

void ExecuteDirectFallback(
    TactPatchHandler* handler,
    TactPatchActionResult* outResult,
    const TactPatchActionRequest* request)
{
    if (handler->observer) {
        (*handler->observer)->onDirectFallback(handler->observer, &request->contentKey);
    }
    (*handler->mainContainer)->executeAction(handler->mainContainer, outResult, request);
}

} // namespace

TactPatchActionResult* TactPatchHandlerApplyBsPatch(
    TactPatchHandler* handler,
    TactPatchActionResult* outResult,
    const TactPatchActionRequest* request)
{
    if ((request->opType & 3u) != 0 || (request->actionFlags & 4u) != 0) {
        ExecuteDirectFallback(handler, outResult, request);
        return outResult;
    }

    if ((request->opType & 0xCu) == 0) {
        *outResult = {};
        return outResult;
    }

    // First probe the main container with cache-only flag
    TactPatchActionRequest probeReq = *request;
    probeReq.actionFlags |= 1u;
    TactPatchActionResult probeRes{};
    (*handler->mainContainer)->executeAction(handler->mainContainer, &probeRes, &probeReq);

    if (probeRes.status == 0) {
        if (handler->observer) {
            (*handler->observer)->onDirectFallback(handler->observer, &request->contentKey);
        }
        *outResult = probeRes;
        return outResult;
    }

    // Only missing-key errors (5 or 6) proceed to differential patching
    if (static_cast<uint32_t>(probeRes.status - 5) > 1u) {
        if (probeRes.status != -1 && handler->observer) {
            (*handler->observer)->onAccessError(handler->observer, &request->contentKey, "error accessing key");
        }
        *outResult = probeRes;
        return outResult;
    }

    bool foundPatch = false;
    TactPatchKey baseKey{};
    TactPatchKey patchKey{};
    uint64_t decodedSize = 0;
    uint64_t patchSize = 0;
    int32_t patchType = 0;

    // Check inline cache first
    for (uint64_t i = 0; i < handler->inlineCacheCount; ++i) {
        const TactPatchCacheEntry& entry = handler->inlineCache[i];
        if (entry.contentKey.length == request->contentKey.length
            && std::memcmp(entry.contentKey.bytes, request->contentKey.bytes, entry.contentKey.length) == 0)
        {
            decodedSize = entry.decodedSize;
            baseKey = entry.baseKey;
            patchSize = entry.patchSize;
            patchKey = entry.patchKey;
            patchType = entry.patchType;
            foundPatch = true;
            break;
        }
    }

    // Otherwise query the patch manifest for candidate delta chains
    if (!foundPatch) {
        if (!handler->patchManifest) {
            ExecuteDirectFallback(handler, outResult, request);
            return outResult;
        }

        TactPatchCandidateEntry candidates[16]{};
        uint64_t manifestDecodedSize = 0;
        const uint64_t candCount = TactManifestFindPatchCandidates(
            handler->patchManifest, &request->contentKey, candidates, &manifestDecodedSize);
        if (candCount == 0) {
            ExecuteDirectFallback(handler, outResult, request);
            return outResult;
        }

        const TactPatchCandidateEntry* defaultFallback = nullptr;
        for (uint64_t i = 0; i < candCount; ++i) {
            const TactPatchCandidateEntry& cand = candidates[i];
            if (cand.patchSize == 0) {
                baseKey = cand.baseKey;
                patchSize = cand.patchSize;
                patchKey = cand.patchKey;
                patchType = cand.patchType;
                foundPatch = true;
                break;
            }
            if (cand.patchType == 0) {
                defaultFallback = &cand;
            }

            TactPatchActionRequest baseProbe{};
            baseProbe.opType = 4;
            baseProbe.contentKey = cand.baseKey;
            baseProbe.actionFlags = 1025;
            TactPatchActionResult baseProbeRes{};
            (*handler->mainContainer)->executeAction(handler->mainContainer, &baseProbeRes, &baseProbe);
            if (baseProbeRes.status == 0) {
                baseKey = cand.baseKey;
                patchSize = cand.patchSize;
                patchKey = cand.patchKey;
                patchType = cand.patchType;
                foundPatch = true;
                break;
            }
        }

        if (!foundPatch) {
            if (!defaultFallback) {
                ExecuteDirectFallback(handler, outResult, request);
                return outResult;
            }
            baseKey = defaultFallback->baseKey;
            patchSize = defaultFallback->patchSize;
            patchKey = defaultFallback->patchKey;
            patchType = 0;
        }
        decodedSize = manifestDecodedSize;
    }

    // Size-query only mode
    if ((request->opType & 0xCu) == 8u) {
        *outResult = {};
        outResult->bytesProcessed = decodedSize;
        return outResult;
    }

    TactPatchStreamHandle baseStream{};
    const uint32_t baseOpenFlags = (request->actionFlags & 0x20u) | 0x400u;
    TactStreamOpenRead(&baseStream, &handler->baseSource, &baseKey, baseOpenFlags);
    TactPatchActionResult baseStatus{};
    TactStreamPrefetch(&baseStream, &baseStatus);
    if (baseStatus.status != 0) {
        if (baseStatus.status == 22) {
            *outResult = baseStatus;
            ReleaseStream(baseStream, false);
            return outResult;
        }
        ReleaseStream(baseStream, false);
        ExecuteDirectFallback(handler, outResult, request);
        return outResult;
    }

    TactPatchStreamHandle patchStream{};
    const uint32_t patchOpenFlags = request->actionFlags & 0x20u;
    TactStreamOpenRead(&patchStream, &handler->patchContainer, &patchKey, patchOpenFlags);
    TactPatchActionResult patchStatus{};
    TactStreamPrefetch(&patchStream, &patchStatus);
    if (patchStatus.status != 0) {
        if (patchStatus.status == 22) {
            *outResult = patchStatus;
            ReleaseStream(patchStream, false);
            ReleaseStream(baseStream, false);
            return outResult;
        }
        ReleaseStream(patchStream, false);
        ReleaseStream(baseStream, false);
        ExecuteDirectFallback(handler, outResult, request);
        return outResult;
    }

    // Defer onto async executor if requested and available
    if ((request->actionFlags & 0x2020u) == 0x20u && handler->asyncQueue) {
        TactPatchActionResult asyncRes{};
        if (TactAsyncEnqueuePatchTask(handler->asyncQueue, &asyncRes)) {
            *outResult = asyncRes;
        } else {
            *outResult = {};
            outResult->status = -1;
        }
        ReleaseStream(patchStream, false);
        ReleaseStream(baseStream, false);
        return outResult;
    }

    TactPatchStreamHandle dstStream{};
    TactStreamOpenWrite(&dstStream, &handler->mainContainer, &request->contentKey, &request->spanLo, request->expectedSize);

    const uint64_t cappedPatchSize = (handler->maxPatchBytes < patchSize) ? handler->maxPatchBytes : patchSize;
    if (handler->observer) {
        (*handler->observer)->onPatchAttempt(handler->observer, &request->contentKey, &baseKey, &patchKey, patchType);
    }

    TactPatchDiagInfo diag{};
    TactPatchActionResult patchResult{};
    TactBsPatchExecute(&patchResult, &baseStream, &patchStream, &dstStream, handler->workMemLimit, cappedPatchSize, &diag);

    if (patchResult.status == 0) {
        *outResult = {};
        outResult->userTag = request->userTag;
        outResult->bytesProcessed = dstStream.bytesWritten;
        ReleaseStream(dstStream, true);
        ReleaseStream(patchStream, false);
        ReleaseStream(baseStream, false);
        return outResult;
    }

    if (patchResult.status == 22) {
        *outResult = patchResult;
        ReleaseStream(dstStream, true);
        ReleaseStream(patchStream, false);
        ReleaseStream(baseStream, false);
        return outResult;
    }

    if (handler->observer) {
        char errBuf[256]{};
        const char* errText = TactErrorToString(static_cast<uint32_t>(patchResult.status));
        TactFormatBsPatchError(errBuf, sizeof(errBuf), errText, &request->contentKey, &patchKey);
        static const char kPatchHandlerFile[] =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\PatchHandler.cpp";
        TactLogBsPatchFailure("PatchHandler", kPatchHandlerFile, 285, errBuf);
        (*handler->observer)->onPatchError(handler->observer, &request->contentKey, errBuf);

        TactMutexLock(&handler->errorMapMutex);
        TactErrorMapRecordFailure(&handler->errorMap, diag.reasonTag, diag.errorCode, &patchKey);
        TactMutexUnlock(&handler->errorMapMutex);
    }

    // Evict corrupt patch entry from patch container and fall back to full download
    TactPatchActionRequest evictReq = *request;
    evictReq.opType = 2;
    evictReq.contentKey = patchKey;
    evictReq.expectedSize = 0;
    evictReq.actionFlags = 512;
    TactPatchActionResult evictRes{};
    (*handler->patchContainer)->executeAction(handler->patchContainer, &evictRes, &evictReq);

    ReleaseStream(dstStream, true);
    ReleaseStream(patchStream, false);
    ReleaseStream(baseStream, false);
    ExecuteDirectFallback(handler, outResult, request);
    return outResult;
}

} // namespace wow
