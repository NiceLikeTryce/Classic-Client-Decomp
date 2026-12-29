#include "wow/tact_patch_encoding_table.h"

#include <cstring>

namespace wow {

namespace {

constexpr const char* kAccessCompSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\CreateAccessComponent.cpp";
constexpr const char* kOptionalHeaderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\Optional.h";

uint32_t HashOptionalPath(const char* str) {
    uint32_t hash = 2166136261u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(str);
    while (*p != 0) {
        hash = 16777619u * (hash ^ *p);
        ++p;
    }
    return hash;
}

bool KeysEqual(const TactEncKey24& a, const TactEncKey24& b) {
    return a.length == b.length && std::memcmp(a.bytes, b.bytes, a.length) == 0;
}

void InitLog(TactEncLogBuf& log, const char* fmt, int32_t level, int64_t line, const TactEncPatchEnv* env) {
    log.header[0] = 0;
    log.header[1] = reinterpret_cast<uint64_t>(fmt);
    log.header[2] = reinterpret_cast<uint64_t>(log.storage);
    log.header[3] = sizeof(log.storage);
    log.header[4] = 0;
    log.level = level;
    log.category = "AccessComponent";
    env->LogBegin(&log, kAccessCompSrcPath, line);
}

void FinishLog(TactEncLogBuf& log, const TactEncPatchEnv* env) {
    env->LogFinish(&log);
    env->LogFlush(&log);
}

} // namespace

// TactAccessComponentPatchEncodingTable (REAL 0x1421479C0, 3122B)
// Original source: Build-Packages/tact_container/1.18.1.18/source/CreateAccessComponent.cpp
uint64_t TactAccessComponentPatchEncodingTable(
    TactEncPatchManifest* manifest,
    const TactEncCreateParams* params,
    const TactEncPatchEnv* env) {
    if (manifest == nullptr || params == nullptr || env == nullptr || params->enableEncodingPatch == 0) {
        return 0;
    }

    const TactEncBuildDesc* buildDesc = params->buildDesc;
    TactEncStorage* storage = params->container->storage;

    if (manifest->newEKey.length == 0) {
        TactEncLogBuf log{};
        InitLog(log, "encoding table patching not supported by patch manifest '%s'", 2, 45, env);
        env->LogAppendKey(&log, &manifest->manifestKey);
        FinishLog(log, env);
        return 0;
    }

    if (!KeysEqual(manifest->newEKey, buildDesc->encodingEKey) ||
        !KeysEqual(manifest->newCKey, buildDesc->encodingCKey)) {
        TactEncLogBuf log{};
        InitLog(
            log,
            "encoding table mismatch in patch manifest '%s' (actual = '%s'/'%s', patch = '%s'/'%s')",
            3,
            56,
            env);
        TactEncLogBuf* c1 = env->LogAppendKey(&log, &manifest->manifestKey);
        TactEncLogBuf* c2 = env->LogAppendKey(c1, &buildDesc->encodingCKey);
        TactEncLogBuf* c3 = env->LogAppendKey(c2, &buildDesc->encodingEKey);
        TactEncLogBuf* c4 = env->LogAppendKey(c3, &manifest->newCKey);
        env->LogAppendKey(c4, &manifest->newEKey);
        FinishLog(log, env);
        return 0;
    }

    uint64_t knownSize = 0;
    TactEncQueryRequest req{};
    req.opCode = 8;
    req.key = buildDesc->encodingEKey;
    req.flags48 = 1;

    TactEncQueryResult qRes{};
    storage->vtable->Query(storage, &qRes, &req);
    if (qRes.statusCode != 0) {
        if (qRes.statusCode - 5u > 1u) {
            TactEncLogBuf log{};
            InitLog(log, "size query for encoding table '%s' failed: %s", 3, 78, env);
            TactEncLogBuf* c1 = env->LogAppendKey(&log, &buildDesc->encodingEKey);
            env->LogAppendError(c1, qRes.statusCode);
            FinishLog(log, env);
            return 0;
        }
    } else {
        knownSize = qRes.resolvedSize;
        req.opCode = 4;
        req.key = buildDesc->encodingEKey;
        req.rangeStart = 0;
        req.rangeLength = knownSize;
        req.field38 = 0;
        req.flags48 = 1;

        TactEncQueryResult dataResBuf{};
        TactEncQueryResult* dataRes = storage->vtable->Query(storage, &dataResBuf, &req);
        if (dataRes->statusCode == 0) {
            TactEncLogBuf log{};
            InitLog(log, "encoding table '%s' is resident", 1, 95, env);
            env->LogAppendKey(&log, &buildDesc->encodingEKey);
            FinishLog(log, env);
            return 0;
        }
        if (dataRes->statusCode - 5u > 1u) {
            TactEncLogBuf log{};
            InitLog(log, "failed data query for encoding table '%s': %s", 3, 102, env);
            TactEncLogBuf* c1 = env->LogAppendKey(&log, &buildDesc->encodingEKey);
            env->LogAppendError(c1, dataRes->statusCode);
            FinishLog(log, env);
            return 0;
        }
    }

    TactEncPatchCandidate candidates[16]{};
    const uint64_t candidateCount =
        env->FindPatchCandidates(manifest, &buildDesc->encodingCKey, candidates, &knownSize);

    TactEncPatchCandidate chosenBase{};
    uint64_t chosenBaseEncodedSize = 0;
    uint64_t foundIdx = 0;
    for (; foundIdx < candidateCount; ++foundIdx) {
        TactEncQueryRequest baseReq{};
        baseReq.opCode = 12;
        baseReq.key = candidates[foundIdx].baseEKey;
        std::memcpy(&baseReq.rangeStart, env->defaultResidencyMask.bytes, sizeof(env->defaultResidencyMask.bytes));
        baseReq.flags48 = 1;

        TactEncQueryResult baseResBuf{};
        TactEncQueryResult* baseRes = storage->vtable->Query(storage, &baseResBuf, &baseReq);
        if (baseRes->statusCode == 0) {
            chosenBase = candidates[foundIdx];
            chosenBaseEncodedSize = baseRes->resolvedSize;
            break;
        }
    }

    if (foundIdx == candidateCount) {
        TactEncLogBuf log{};
        InitLog(log, "no patch base for encoding table '%s'", 2, 135, env);
        env->LogAppendKey(&log, &buildDesc->encodingCKey);
        FinishLog(log, env);
        return 0;
    }

    TactEncTempAccess tempAccess{};
    env->InitTempAccess(&tempAccess);
    ++manifest->refCount;
    if (tempAccess.optionalWrapper == nullptr) {
        const uint32_t optHash = HashOptionalPath(kOptionalHeaderPath);
        const uint32_t optLow = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kOptionalHeaderPath));
        auto* optObj = static_cast<TactEncOptionalObj*>(env->AllocTracked(8, 9, optLow, optHash, 109));
        if (optObj != nullptr) {
            optObj->vtable = env->optionalVtable;
        }
        auto* prevOpt = static_cast<TactEncOptionalObj*>(tempAccess.optionalWrapper);
        tempAccess.optionalWrapper = optObj;
        if (prevOpt != nullptr) {
            env->DestroyOptionalObj(prevOpt, 1);
        }
    }
    tempAccess.manifest = manifest;

    TactEncKey24 baseCKey{};
    uint64_t baseCSize = 0;
    const uint32_t decodeErr = env->DecodeBaseEncodingKey(
        &chosenBase,
        chosenBaseEncodedSize,
        &baseCKey,
        &baseCSize,
        storage,
        1);
    if (decodeErr != 0) {
        TactEncLogBuf log{};
        InitLog(log, "failed to decode encoding table patch base (E-key '%s'): %s", 3, 163, env);
        TactEncLogBuf* c1 = env->LogAppendKey(&log, &chosenBase.baseEKey);
        env->LogAppendError(c1, decodeErr);
        FinishLog(log, env);
        env->DestroyTempAccess(&tempAccess);
        return 0;
    }

    TactEncBuildDesc tempBuildDesc = *buildDesc;
    tempBuildDesc.encodingCKey = baseCKey;
    tempBuildDesc.encodingEKey = chosenBase.baseEKey;

    TactEncCreateParams tempParams = *params;
    tempParams.buildDesc = &tempBuildDesc;
    tempParams.flag29 = 0;
    tempParams.enableEncodingPatch = 0;
    tempParams.flag2B = 1;

    const uint32_t createErr = env->CreateTempAccessComponent(&tempAccess, &tempParams);
    if (createErr != 0) {
        TactEncLogBuf log{};
        InitLog(log, "failed to create temporary access component for encoding table patching: %s", 3, 182, env);
        env->LogAppendError(&log, createErr);
        FinishLog(log, env);
        env->DestroyTempAccess(&tempAccess);
        return 0;
    }

    void* encHandler = env->GetEncodingHandler(tempAccess.encodingService);
    if (!env->RegisterEncodingMapping(encHandler, &baseCKey, &chosenBase.baseEKey, baseCSize, chosenBaseEncodedSize, 0)) {
        TactEncLogBuf log{};
        InitLog(log, "failed to initialize temporary encoding handler for old encoding table '%s'/'%s'", 3, 200, env);
        TactEncLogBuf* c1 = env->LogAppendKey(&log, &baseCKey);
        env->LogAppendKey(c1, &chosenBase.baseEKey);
        FinishLog(log, env);
    } else if (!env->RegisterEncodingMapping(
                   encHandler,
                   &buildDesc->encodingCKey,
                   &buildDesc->encodingEKey,
                   manifest->newCSize,
                   manifest->newESize,
                   manifest->newExtra)) {
        TactEncLogBuf log{};
        InitLog(log, "failed to initialize temporary encoding handler for new encoding table '%s'/'%s'", 3, 212, env);
        TactEncLogBuf* c1 = env->LogAppendKey(&log, &buildDesc->encodingCKey);
        env->LogAppendKey(c1, &buildDesc->encodingEKey);
        FinishLog(log, env);
    } else if (tempAccess.patchStorage != nullptr) {
        TactEncQueryRequest patchReq{};
        patchReq.opCode = 4;
        patchReq.key = buildDesc->encodingCKey;
        patchReq.rangeStart = 0;
        patchReq.rangeLength = manifest->newCSize;

        TactEncQueryResult patchRes{};
        tempAccess.patchStorage->vtable->Query(tempAccess.patchStorage, &patchRes, &patchReq);
        if (patchRes.statusCode != 0) {
            TactEncLogBuf log{};
            InitLog(log, "failed to patch encoding table '%s'/'%s' using patch base '%s'/'%s': %s", 3, 235, env);
            TactEncLogBuf* c1 = env->LogAppendKey(&log, &buildDesc->encodingCKey);
            TactEncLogBuf* c2 = env->LogAppendKey(c1, &buildDesc->encodingEKey);
            TactEncLogBuf* c3 = env->LogAppendKey(c2, &baseCKey);
            TactEncLogBuf* c4 = env->LogAppendKey(c3, &chosenBase.baseEKey);
            env->LogAppendError(c4, patchRes.statusCode);
            FinishLog(log, env);
        }
    }

    env->DestroyTempAccess(&tempAccess);
    return 0;
}

} // namespace wow
