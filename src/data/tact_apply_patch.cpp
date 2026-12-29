#include "wow/tact_apply_patch.h"

#include <cstring>

namespace wow {

namespace {

constexpr const char* kApplyPatchSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\ApplyPatch.cpp";

uint32_t HashApplyPatchPath(const char* path) {
    uint32_t hash = 2166136261u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(path);
    while (*p != 0) {
        hash = 16777619u * (hash ^ *p);
        ++p;
    }
    return hash;
}

void ReleaseRefCounted(TactPatchRefCounted*& obj) {
    if (obj != nullptr) {
        const int32_t prev = obj->refCount--;
        if (prev == 1) {
            obj->vtable->Destroy(obj, 1);
        }
        obj = nullptr;
    }
}

void ReleaseComObj(TactPatchRefCounted*& obj) {
    if (obj != nullptr) {
        obj->vtable->Release(obj);
        obj = nullptr;
    }
}

void ReleaseService(TactPatchService*& svc) {
    if (svc != nullptr) {
        svc->vtable->Release(svc);
        svc = nullptr;
    }
}

void CleanupReadStream(TactPatchReadStream& stream, const TactApplyPatchEnv* env) {
    if (stream.auxState != nullptr) {
        env->DestroyAuxState(stream.auxState);
        env->FreeSized(stream.auxState, 48);
        stream.auxState = nullptr;
    }
    ReleaseComObj(stream.adapter);
}

void CleanupWriteStream(TactPatchWriteStream& stream, const TactApplyPatchEnv* env) {
    if (stream.auxState != nullptr) {
        env->DestroyAuxState(stream.auxState);
        env->FreeSized(stream.auxState, 48);
        stream.auxState = nullptr;
    }
    if (stream.heapBuf != nullptr) {
        env->FreeHeapBuf(stream.heapBuf);
        stream.heapBuf = nullptr;
    }
    ReleaseComObj(stream.adapter);
}

TactPatchRefCounted* CreateChunkReader(
    const TactPatchBaseChunkInit& init,
    uint8_t flagBC,
    uint8_t flagBD,
    const TactApplyPatchEnv* env) {
    TactPatchChunkReader* reader = static_cast<TactPatchChunkReader*>(env->AllocChunkReader(sizeof(TactPatchChunkReader)));
    if (reader == nullptr) {
        return nullptr;
    }
    reader->refCount = 0;
    reader->vtable = env->chunkReaderVtable;
    reader->key = init.key;
    reader->service = init.service;
    if (reader->service != nullptr) {
        reader->service->vtable->AddRef(reader->service);
    }
    reader->cursorOffset = -1;
    reader->field78 = 0;
    reader->field80 = 0;
    env->InitDecoderState(reader->decoderState);
    reader->fieldB8 = 0;
    reader->flagBC = flagBC;
    reader->flagBD = flagBD;
    env->BindChunkReader(reader, &init);
    ++reader->refCount;
    return reinterpret_cast<TactPatchRefCounted*>(reader);
}

} // namespace

// TactApplyPatchExecute (REAL 0x1421ABCD0, 3159B)
// Original source: Build-Packages/tact_core/1.18.1.18/source/ApplyPatch.cpp
uint32_t TactApplyPatchExecute(TactApplyPatchParams* params, const TactApplyPatchEnv* env) {
    if (params == nullptr || env == nullptr) {
        return 1;
    }

    TactPatchResidencyRequest baseReq{};
    baseReq.opCode = 12;
    baseReq.key = params->baseKey;
    baseReq.defaultMask = env->defaultResidencyMask;

    TactPatchResidencyResult resBuf{};
    TactPatchResidencyResult* res = params->baseService->vtable->Request(params->baseService, &resBuf, &baseReq);
    const uint32_t residencyErr = res->statusCode;
    const uint64_t resolvedBaseSize = res->resolvedSize;

    if (residencyErr != 0) {
        TactPatchLogBuffer log{};
        log.header[0] = 0;
        log.header[1] = reinterpret_cast<uint64_t>("failed to ensure residency of base file %s: %s");
        log.header[2] = reinterpret_cast<uint64_t>(log.storage);
        log.header[3] = sizeof(log.storage);
        log.header[4] = 0;
        log.level = 4;
        log.category = "ApplyPatch";

        env->LogBegin(&log, kApplyPatchSrcPath, 27);
        TactPatchLogBuffer* chain = env->LogAppendKey(&log, &params->baseKey);
        env->LogAppendStr(chain, env->ErrorCodeToString(residencyErr));
        env->LogFinish(&log);
        env->LogFlush(&log);
        return residencyErr;
    }

    const uint32_t pathHash = HashApplyPatchPath(kApplyPatchSrcPath);
    const uint32_t pathLow = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kApplyPatchSrcPath));

    TactPatchBaseChunkInit baseInit{};
    baseInit.key = params->baseKey;
    baseInit.size = resolvedBaseSize;
    baseInit.service = params->baseService;
    if (baseInit.service != nullptr) {
        baseInit.service->vtable->AddRef(baseInit.service);
    }
    baseInit.flag28 = 0;
    baseInit.flag29 = 1;
    baseInit.flag2A = 0;

    TactPatchRefCounted* baseReader = CreateChunkReader(baseInit, 1, 0, env);

    TactPatchStreamConfig baseCfg{};
    baseCfg.targetSize = params->baseSize;
    baseCfg.baseOrEKey = params->baseKey;
    baseCfg.encodedSize = resolvedBaseSize;
    baseCfg.specBuf = baseCfg.inlineSpec;
    baseCfg.specCapFlags = static_cast<int64_t>(0x800000000000000FuLL);
    baseCfg.inlineSpec[0] = '\0';
    if (baseReader != nullptr) {
        baseCfg.chunkReader = baseReader;
        ++baseReader->refCount;
    }
    baseCfg.extraFlags = params->extraConfig;

    TactPatchRefCounted* baseStreamObj = nullptr;
    if (void* mem = env->AllocStreamFromFreelist(552)) {
        baseStreamObj = env->ConstructStream(mem, &baseCfg);
        if (baseStreamObj != nullptr) {
            ++baseStreamObj->refCount;
        }
    }

    TactPatchRefCounted* baseStreamHolder = nullptr;
    if (baseStreamObj != nullptr) {
        baseStreamHolder = baseStreamObj;
        ++baseStreamHolder->refCount;
    }

    TactPatchRefCounted* baseAdapter = nullptr;
    if (auto* adapter = static_cast<TactPatchStreamAdapter*>(
            env->AllocTracked(sizeof(TactPatchStreamAdapter), 11, pathLow, pathHash, 63))) {
        adapter->vtable = env->streamAdapterVtable;
        adapter->refCount = 0;
        adapter->innerStream = baseStreamHolder;
        baseStreamHolder = nullptr;
        std::memset(&adapter->key, 0, sizeof(adapter->key));
        adapter->totalSize = params->baseSize;
        env->InitAdapterTail(&adapter->tailState);
        baseAdapter = reinterpret_cast<TactPatchRefCounted*>(adapter);
        baseAdapter->vtable->AddRef(baseAdapter);
    }

    TactPatchReadStream baseReadStream{};
    env->OpenReadStream(&baseReadStream, &baseAdapter, &params->baseKey, 0);

    TactPatchService* patchSvcHolder = params->patchService;
    if (patchSvcHolder != nullptr) {
        patchSvcHolder->vtable->AddRef(patchSvcHolder);
    }
    TactPatchReadStream patchReadStream{};
    env->OpenPatchReadStream(&patchReadStream, &patchSvcHolder, &params->patchKey, 0);
    ReleaseService(patchSvcHolder);

    uint32_t patchHeaderStatus[4]{};
    env->ValidatePatchHeader(&patchReadStream, patchHeaderStatus);
    uint32_t finalStatus = patchHeaderStatus[0];

    if (finalStatus == 0) {
        TactPatchBaseChunkInit targetInit{};
        targetInit.key = params->targetEKey;
        targetInit.size = params->targetEncodedSize;
        targetInit.service = params->baseService;
        if (targetInit.service != nullptr) {
            targetInit.service->vtable->AddRef(targetInit.service);
        }
        targetInit.flag28 = 1;
        targetInit.flag29 = 0;
        targetInit.flag2A = 0;

        TactPatchRefCounted* targetReader = CreateChunkReader(targetInit, 0, 0, env);

        TactPatchStreamConfig targetCfg{};
        targetCfg.targetKey = params->targetCKey;
        targetCfg.targetSize = params->targetSize;
        targetCfg.baseOrEKey = params->targetEKey;
        targetCfg.encodedSize = params->targetEncodedSize;
        targetCfg.specBuf = targetCfg.inlineSpec;
        targetCfg.specCapFlags = static_cast<int64_t>(0x800000000000000FuLL);
        targetCfg.inlineSpec[0] = '\0';
        env->CopySpecString(&targetCfg.specBuf, params->targetSpec);
        if (targetReader != targetCfg.chunkReader) {
            ReleaseRefCounted(targetCfg.chunkReader);
            targetCfg.chunkReader = targetReader;
            if (targetReader != nullptr) {
                ++targetReader->refCount;
            }
        }
        targetCfg.extraFlags = params->extraConfig;

        TactPatchRefCounted* targetStreamObj = nullptr;
        if (void* mem = env->AllocStreamFromFreelist(552)) {
            targetStreamObj = env->ConstructStream(mem, &targetCfg);
            if (targetStreamObj != nullptr) {
                ++targetStreamObj->refCount;
            }
        }

        TactPatchRefCounted* targetStreamHolder = nullptr;
        if (targetStreamObj != nullptr) {
            targetStreamHolder = targetStreamObj;
            ++targetStreamHolder->refCount;
        }

        TactPatchRefCounted* targetAdapter = nullptr;
        if (auto* adapter = static_cast<TactPatchStreamAdapter*>(
                env->AllocTracked(sizeof(TactPatchStreamAdapter), 11, pathLow, pathHash, 104))) {
            adapter->vtable = env->streamAdapterVtable;
            adapter->refCount = 0;
            adapter->innerStream = targetStreamHolder;
            targetStreamHolder = nullptr;
            adapter->key = params->targetCKey;
            adapter->totalSize = params->targetSize;
            env->InitAdapterTail(&adapter->tailState);
            targetAdapter = reinterpret_cast<TactPatchRefCounted*>(adapter);
            targetAdapter->vtable->AddRef(targetAdapter);
        }

        TactPatchWriteStream targetWriteStream{};
        env->OpenWriteStream(&targetWriteStream, &targetAdapter, &params->targetCKey);

        uint64_t effectiveBaseSize = params->baseSize;
        if (params->maxPatchWindow < effectiveBaseSize) {
            effectiveBaseSize = params->maxPatchWindow;
        }

        uint32_t mergeStatus[8]{};
        env->ExecutePatchMerge(
            mergeStatus,
            &baseReadStream,
            &patchReadStream,
            &targetWriteStream,
            0x20000uLL,
            effectiveBaseSize,
            0);
        finalStatus = mergeStatus[0];

        if (finalStatus != 0) {
            TactPatchLogBuffer log{};
            log.header[0] = 0;
            log.header[1] = reinterpret_cast<uint64_t>(
                "patch application failed for target C-key %s (size %d), patch %s, base %s: %s");
            log.header[2] = reinterpret_cast<uint64_t>(log.storage);
            log.header[3] = sizeof(log.storage);
            log.header[4] = 0;
            log.level = 4;
            log.category = "ApplyPatch";

            env->LogBegin(&log, kApplyPatchSrcPath, 117);
            TactPatchLogBuffer* c1 = env->LogAppendKey(&log, &params->targetCKey);
            TactPatchLogBuffer* c2 = env->LogAppendUint64(c1, params->targetSize);
            TactPatchLogBuffer* c3 = env->LogAppendKey(c2, &params->patchKey);
            TactPatchLogBuffer* c4 = env->LogAppendKey(c3, &params->baseKey);
            env->LogAppendStr(c4, env->ErrorCodeToString(finalStatus));
            env->LogFinish(&log);
            env->LogFlush(&log);

            TactPatchResidencyRequest evictReq{};
            evictReq.opCode = 2;
            evictReq.key = params->patchKey;
            evictReq.defaultMask = env->defaultResidencyMask;
            evictReq.flags48 = 512;
            TactPatchResidencyResult evictRes{};
            params->patchService->vtable->Request(params->patchService, &evictRes, &evictReq);
        }

        CleanupWriteStream(targetWriteStream, env);
        ReleaseComObj(targetAdapter);
        ReleaseRefCounted(targetStreamHolder);
        ReleaseRefCounted(targetStreamObj);
        ReleaseRefCounted(targetCfg.chunkReader);
        if (targetCfg.specCapFlags >= 0) {
            env->FreeStringBuf(targetCfg.specBuf, env->shortFreeTag, 4294967290uLL);
        }
        ReleaseRefCounted(targetReader);
        ReleaseService(targetInit.service);
    }

    CleanupReadStream(patchReadStream, env);
    CleanupReadStream(baseReadStream, env);
    ReleaseComObj(baseAdapter);
    ReleaseRefCounted(baseStreamHolder);
    ReleaseRefCounted(baseStreamObj);
    ReleaseRefCounted(baseCfg.chunkReader);
    if (baseCfg.specCapFlags >= 0) {
        env->FreeStringBuf(baseCfg.specBuf, env->shortFreeTag, 4294967290uLL);
    }
    ReleaseRefCounted(baseReader);
    ReleaseService(baseInit.service);

    return finalStatus;
}

} // namespace wow
