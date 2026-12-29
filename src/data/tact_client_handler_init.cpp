#include "wow/tact_client_handler_init.h"

#include <cstring>
#include <string>

namespace wow {

namespace {

constexpr const char* kClientHandlerSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";

void LogErrorWithCode(
    const char* fmt,
    int64_t line,
    uint32_t errCode,
    const TactCliInitEnv* env) {
    TactCliLogBuf log{};
    log.header[0] = 0;
    log.header[1] = reinterpret_cast<uint64_t>(fmt);
    log.header[2] = reinterpret_cast<uint64_t>(log.storage);
    log.header[3] = sizeof(log.storage);
    log.header[4] = 0;
    log.level = 4;
    log.category = "ClientHandler";
    env->LogBegin(&log, kClientHandlerSrcPath, line);
    env->LogAppendError(&log, errCode);
    env->LogFinish(&log);
    env->LogFlush(&log);
}

void LogSimpleError(const char* msg, int64_t line, const TactCliInitEnv* env) {
    TactCliLogBuf log{};
    log.header[0] = 0;
    log.header[1] = reinterpret_cast<uint64_t>(msg);
    log.header[2] = reinterpret_cast<uint64_t>(log.storage);
    log.header[3] = sizeof(log.storage);
    log.header[4] = 0;
    log.level = 4;
    log.category = "ClientHandler";
    env->LogBegin(&log, kClientHandlerSrcPath, line);
    env->LogFinish(&log);
    env->LogFlush(&log);
}

bool IsCancelled(const TactCliHandler* handler, const TactCliCancelToken* cancelToken) {
    return handler->shutdownRequested != 0 || (cancelToken != nullptr && cancelToken->cancelled != 0);
}

void CleanupCancelToken(TactCliCancelToken* cancelToken, const TactCliInitEnv* env) {
    if (cancelToken == nullptr) {
        return;
    }
    env->LockMutex(&cancelToken->mutex);
    cancelToken->activeHandle = nullptr;
    TactCliWeakRefBlock* blk = cancelToken->refBlk;
    cancelToken->refBlk = nullptr;
    if (blk != nullptr) {
        if (blk->strongCount-- == 1) {
            env->DestroyStrongRef(blk);
            if (blk->weakCount-- == 1) {
                env->DestroyWeakRef(blk);
            }
        }
    }
    if (cancelToken->cancelled == 1 && cancelToken->activeHandle != nullptr) {
        TactCliStreamMod* mod = env->GetStreamingModule();
        if (mod != nullptr) {
            mod->vtable->CancelPending(mod, &cancelToken->activeHandle);
        }
    }
    env->UnlockMutex(&cancelToken->mutex);
}

} // namespace

// TactClientHandlerInitialize (REAL 0x1421333B0, 3059B)
// Original source: Build-Packages/tact_client/1.18.1.18/source/ClientHandler.cpp
uint32_t TactClientHandlerInitialize(
    TactCliHandler* handler,
    const TactCliInitParams* params,
    TactCliCancelToken* cancelToken,
    const TactCliInitEnv* env) {
    if (handler == nullptr || params == nullptr || env == nullptr) {
        return 2;
    }

    if (params->enableTelemetry != 0) {
        env->InitTelemetry();
    }

    const TactCliProductSpec* spec = params->spec;
    std::string combinedProduct;
    if (spec->regionLen != 0) {
        combinedProduct.assign(spec->regionStr, static_cast<size_t>(spec->regionLen));
        combinedProduct.push_back('-');
        combinedProduct.append(spec->productStr, static_cast<size_t>(spec->productLen));
    } else {
        combinedProduct.assign(spec->productStr, static_cast<size_t>(spec->productLen));
    }
    env->AssignString(handler->productIdStr, combinedProduct.c_str(), combinedProduct.size());

    handler->telemetryCallback = params->telemetryCallback;
    env->AssignString(handler->rootPathStr, params->rootPath, params->rootPathLen);

    {
        TactCliLogBuf log{};
        log.header[0] = 0;
        log.header[1] = reinterpret_cast<uint64_t>("NGDP initialization - (archive: %d, cache: %d, Async: %d)");
        log.header[2] = reinterpret_cast<uint64_t>(log.storage);
        log.header[3] = sizeof(log.storage);
        log.header[4] = 0;
        log.level = 2;
        log.category = "ClientHandler";
        env->LogBegin(&log, kClientHandlerSrcPath, 228);
        TactCliLogBuf* b1 = env->LogAppendBool(&log, params->disableArchive == 0 ? 1 : 0);
        TactCliLogBuf* b2 = env->LogAppendBool(b1, params->cacheEnabled);
        env->LogAppendBool(b2, params->asyncEnabled);
        env->LogFinish(&log);
        env->LogFlush(&log);
    }

    uint32_t err = 0;
    if (params->offlineMode == 0) {
        err = env->CreateDownloadComponent(handler, params);
        if (err != 0) {
            LogErrorWithCode("failed to create download component: %s", 240, err, env);
            return err;
        }
    }

    err = env->CreateStorageHandler(handler, params);
    if (err != 0) {
        LogErrorWithCode("failed to create storage handler: %s", 247, err, env);
        return err;
    }

    err = env->CreateConfigHandler(handler, params);
    if (err != 0) {
        LogErrorWithCode("failed to create config handler: %s", 253, err, env);
        return err;
    }

    if (spec->buildKey.length != 0) {
        handler->buildConfigKey = spec->buildKey;
    }
    if (spec->cdnKey.length != 0) {
        handler->cdnConfigKey = spec->cdnKey;
    }

    if (handler->buildConfigKey.length == 0) {
        LogSimpleError("missing build configuration key", 712, env);
        handler->errorSinkVtable->ReportError(&handler->errorSinkVtable, "no build configuration key specified");
        LogErrorWithCode("failed to initialize configuration keys: %s", 259, 2, env);
        return 2;
    }
    if (handler->cdnConfigKey.length == 0) {
        LogSimpleError("missing CDN configuration key", 718, env);
        handler->errorSinkVtable->ReportError(&handler->errorSinkVtable, "no CDN configuration key specified");
        LogErrorWithCode("failed to initialize configuration keys: %s", 259, 2, env);
        return 2;
    }

    if (cancelToken != nullptr) {
        if (cancelToken->cancelled != 0) {
            CleanupCancelToken(cancelToken, env);
            return 0xFFFFFFFFu;
        }
        if (handler->progressSink != nullptr) {
            env->AttachCancelToProgress(cancelToken);
        }
    }

    if (params->offlineMode == 0) {
        err = env->FetchCdnConfig(handler);
        if (IsCancelled(handler, cancelToken)) {
            CleanupCancelToken(cancelToken, env);
            return 0xFFFFFFFFu;
        }
        if (err != 0) {
            LogErrorWithCode("failed to fetch CDN configuration file: %s", 289, err, env);
            CleanupCancelToken(cancelToken, env);
            return err;
        }
    }

    err = env->FetchBuildConfig(handler, params);
    if (IsCancelled(handler, cancelToken)) {
        CleanupCancelToken(cancelToken, env);
        return 0xFFFFFFFFu;
    }
    if (err != 0) {
        LogErrorWithCode("failed to fetch build configuration file: %s", 297, err, env);
        CleanupCancelToken(cancelToken, env);
        return err;
    }

    err = env->FetchKeyRingConfig(handler, params);
    if (IsCancelled(handler, cancelToken)) {
        CleanupCancelToken(cancelToken, env);
        return 0xFFFFFFFFu;
    }
    if (err != 0) {
        LogErrorWithCode("failed to fetch key ring configuration file: %s", 304, err, env);
        CleanupCancelToken(cancelToken, env);
        return err;
    }

    err = env->FetchPatchConfig(handler, params);
    if (IsCancelled(handler, cancelToken)) {
        CleanupCancelToken(cancelToken, env);
        return 0xFFFFFFFFu;
    }
    if (err != 0) {
        LogErrorWithCode("failed to fetch patch configuration file: %s", 311, err, env);
        CleanupCancelToken(cancelToken, env);
        return err;
    }

    if (params->offlineMode == 0 && params->disableArchive == 0) {
        TactCliStreamMod* streamMod = env->GetStreamingModule();
        if (streamMod == nullptr) {
            LogSimpleError("streaming module not configured", 933, env);
            err = 29;
        } else {
            char pathScratch[512]{};
            const char* cachePath = env->BuildArchiveCachePath(pathScratch);
            if (cachePath == nullptr || std::strlen(cachePath) > 0x104u) {
                err = 23;
            } else {
                void* cbObj[2]{ env->archiveCallbackVtable, handler->telemetryCallback };
                void* archiveArgs[4]{ handler->storageContext, &handler->cdnConfigKey, const_cast<char*>(cachePath), cbObj };
                err = streamMod->vtable->CreateArchiveComponent(streamMod, handler->archiveComponent, archiveArgs);
                if (err != 0) {
                    handler->errorSinkVtable->ReportError(&handler->errorSinkVtable, "failed to create archive component");
                }
            }
        }
        if (IsCancelled(handler, cancelToken)) {
            CleanupCancelToken(cancelToken, env);
            return 0xFFFFFFFFu;
        }
        if (err != 0) {
            LogErrorWithCode("failed to create static archive handlers: %s", 320, err, env);
            CleanupCancelToken(cancelToken, env);
            return err;
        }
    }

    err = env->CreateStreamingHandlers(handler, params);
    if (IsCancelled(handler, cancelToken)) {
        CleanupCancelToken(cancelToken, env);
        return 0xFFFFFFFFu;
    }
    if (err != 0) {
        LogErrorWithCode("failed to create streaming handlers: %s", 328, err, env);
        CleanupCancelToken(cancelToken, env);
        return err;
    }

    if (params->offlineMode == 0) {
        err = env->RunPrePatch(handler, params);
        if (IsCancelled(handler, cancelToken)) {
            CleanupCancelToken(cancelToken, env);
            return 0xFFFFFFFFu;
        }
        if (err != 0) {
            LogErrorWithCode("failed to pre-patch: %s", 337, err, env);
            CleanupCancelToken(cancelToken, env);
            return err;
        }

        err = env->RunPreDownload(handler, params);
        if (IsCancelled(handler, cancelToken)) {
            CleanupCancelToken(cancelToken, env);
            return 0xFFFFFFFFu;
        }
        if (err != 0) {
            LogErrorWithCode("failed to pre-download: %s", 344, err, env);
            CleanupCancelToken(cancelToken, env);
            return err;
        }
    }

    err = env->CreateAccessComponent(handler, params);
    if (IsCancelled(handler, cancelToken)) {
        CleanupCancelToken(cancelToken, env);
        return 0xFFFFFFFFu;
    }
    if (err != 0) {
        LogErrorWithCode("failed to create access component: %s", 352, err, env);
        CleanupCancelToken(cancelToken, env);
        return err;
    }

    TactCliRefObj* newAccess = handler->pendingAccess;
    if (newAccess != nullptr) {
        newAccess->vtable->AddRef(newAccess);
    }
    if (handler->activeAccess != nullptr) {
        handler->activeAccess->vtable->Release(handler->activeAccess);
    }
    handler->activeAccess = newAccess;

    env->LockMutex(&handler->stateMutex);
    if (IsCancelled(handler, cancelToken)) {
        err = 0xFFFFFFFFu;
    } else {
        handler->initialized = 1;
        err = 0;
    }
    env->UnlockMutex(&handler->stateMutex);

    CleanupCancelToken(cancelToken, env);
    return err;
}

} // namespace wow
