#include <wow/tact_async_streamer.h>
#include <wow/tact_cdn_parser.h>

namespace wow {

struct TactRefCountedObj {
    void (**vtbl)(TactRefCountedObj*, int64_t);
    volatile long refCount;
};

struct TactWeakControlBlock {
    void (**vtbl)(TactWeakControlBlock*);
    volatile long strongRefs;
    volatile long weakRefs;
};

struct TactSharedQueuePair {
    void* queuePtr;
    TactWeakControlBlock* ctrl;
};

struct TactCompletionActionClosure {
    void* observer;
    u32 actionTag;
    u32 pad0C;
    void* queuePtr;
    TactWeakControlBlock* ctrl;
};

using TactContentFallbackFn = u8(__fastcall*)(void* self, const TactKey24* eKey,
                                              TactByteSpan16* eSpan, const TactKey24* archKey,
                                              TactByteSpan16* archSpan, void** outBuf);
using TactActionDispatchFn = void(__fastcall*)(void*);

extern u32 TactMapDownloadError(u32 dlError);
extern const char* TactDownloadErrorName(u32 dlError);
extern void TactAsyncTaskFinishTransfer(TactAsyncDownloadTask* task);
extern void TactAsyncTaskFinalizeHandle(TactAsyncDownloadTask* task, int64_t dlHandle, u32 dlError);
extern void* TactGetTelemetryTracker();
extern void TactTelemetryRecordStatus(void* tracker, u64 reqHandle, u32 status, u64 extra);
extern void TactTelemetryFinishRequest(void* tracker, u64 reqHandle, u64 count);
extern void** TactStreamContextGetObserver(void* streamCtx, void** outObserver);
extern TactSharedQueuePair* TactStreamContextGetQueue(void* streamCtx, TactSharedQueuePair* outPair);
extern void* TactAllocTracked(int32_t bytes, int32_t tag, const char* file, int32_t fileHash, int32_t line);
extern void TactActionInit(TactRefCountedObj** outAction, int32_t f1, int32_t f2,
                           TactCompletionActionClosure* closure, TactActionDispatchFn dispatchFn);
extern void TactActionDispatchCompletion(void* closure);
extern void TactQueuePostAction(void* queuePtr, TactRefCountedObj** action, u32 status);

extern void TactMutexLock(void* mtx);
extern int64_t TactMutexUnlock(void* mtx);
extern void TactCondSignal(void* cond);
extern void TactCondWait(void* cond, void* mtx);
extern long TactAtomicAdd(volatile long* target, long delta);

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern TactLogRecord* TactLogAppendErrCode(TactLogRecord* rec, u32 status);
extern TactLogRecord* TactLogAppendU32(TactLogRecord* rec, u32 val);
extern TactLogRecord* TactLogAppendStr(TactLogRecord* rec, const char* str);
extern TactLogRecord* TactLogAppendKey(TactLogRecord* rec, const TactKey24* key);
extern TactLogRecord* TactLogAppendSpan(TactLogRecord* rec, const TactByteSpan16* span);
extern void TactLogCommit(TactLogRecord* rec);
extern void TactLogFlush(TactLogRecord* rec);

namespace tact_async_detail {

constexpr const char* kAsyncStreamerSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\AsyncStreamer.cpp";
constexpr const char* kActionHeaderFull =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\include\\tact\\Action.h";
constexpr const char* kActionHeaderTail =
    ":\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\include\\tact\\Action.h";

static int32_t HashActionHeader() {
    uint32_t hash = 2166136261U;
    uint32_t ch = 'D';
    const char* p = kActionHeaderTail;
    do {
        hash = 16777619U * (hash ^ ch);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return static_cast<int32_t>(hash);
}

static void AddRefObserver(void* obs) {
    using Fn = void(__fastcall*)(void*);
    auto** vtbl = *reinterpret_cast<Fn**>(obs);
    vtbl[1](obs);
}

static void ReleaseObserver(void* obs) {
    using Fn = void(__fastcall*)(void*);
    auto** vtbl = *reinterpret_cast<Fn**>(obs);
    vtbl[2](obs);
}

static void ReleaseWeakCtrl(TactWeakControlBlock* ctrl) {
    if (ctrl && TactAtomicAdd(&ctrl->weakRefs, -1) == 1) {
        ctrl->vtbl[3](ctrl);
    }
}

static void ReleaseStrongCtrl(TactWeakControlBlock* ctrl) {
    if (ctrl && TactAtomicAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtbl[2](ctrl);
        ReleaseWeakCtrl(ctrl);
    }
}

static void ReleaseTask(TactAsyncDownloadTask* task) {
    if (task && TactAtomicAdd(&task->refCount, -1) == 1) {
        task->vtbl[0](task, 1);
    }
}

} // namespace tact_async_detail

int64_t AsyncStreamerOnDownloadComplete(TactAsyncDownloadTask* task,
                                        int64_t downloadHandle,
                                        u32 downloadError) {
    u32 mappedStatus = TactMapDownloadError(downloadError);
    if (mappedStatus == 0xFFFFFFFFU) {
        TactAsyncDoubleBuffer* db = task->doubleBuf;
        TactMutexLock(&db->mutex);
        db->busyFlag = 0;
        if (db->errorStatus == 0) {
            db->errorStatus = 0xFFFFFFFFU;
        }
        TactCondSignal(&db->condVar);
        TactMutexUnlock(&db->mutex);
    } else if (mappedStatus != 0) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "download failed with status %s (DL error %d, %s) for e-key %s (archive %s, e-span %s)";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 3;
        rec.category = "AsyncStreamer";
        TactLogBegin(&rec, tact_async_detail::kAsyncStreamerSrc, 691);
        TactLogRecord* r1 = TactLogAppendErrCode(&rec, mappedStatus);
        TactLogRecord* r2 = TactLogAppendU32(r1, downloadError);
        TactLogRecord* r3 = TactLogAppendStr(r2, TactDownloadErrorName(downloadError));
        TactLogRecord* r4 = TactLogAppendKey(r3, &task->eKey);
        TactLogRecord* r5 = TactLogAppendKey(r4, &task->archiveKey);
        TactLogAppendSpan(r5, &task->eSpan);
        TactLogCommit(&rec);
        TactLogFlush(&rec);

        if (mappedStatus == 6 && task->contentCallback != nullptr) {
            TactMpiWriteCallback* cbSlot = task->contentCallback;
            void* cbObj = cbSlot;
            if ((cbSlot->taggedVtbl & 1ULL) != 0) {
                cbObj = reinterpret_cast<void*>(cbSlot->taggedVtbl & ~1ULL);
            }
            if (cbObj != nullptr) {
                TactByteSpan16 reqESpan = task->eSpan;
                TactByteSpan16 reqArchSpan = task->archiveSpan;
                const u64 clampedLen = (reqESpan.size < 0x10000ULL) ? reqESpan.size : 0x10000ULL;
                reqESpan.size = clampedLen;
                if (reqArchSpan.size != 0) {
                    reqArchSpan.size = clampedLen;
                }

                TactLogRecord cbLog{};
                cbLog.state = 0;
                cbLog.format = "invoking client content callback for E-key %s, E-span %s";
                cbLog.buffer = cbLog.inlineText;
                cbLog.capacity = 512;
                cbLog.length = 0;
                cbLog.severity = 2;
                cbLog.category = "AsyncStreamer";
                TactLogBegin(&cbLog, tact_async_detail::kAsyncStreamerSrc, 718);
                TactLogRecord* c1 = TactLogAppendKey(&cbLog, &task->eKey);
                TactLogAppendSpan(c1, &reqESpan);
                TactLogCommit(&cbLog);
                TactLogFlush(&cbLog);

                void* dstBuf = task->doubleBuf->readBuf;
                void** vtbl = *reinterpret_cast<void***>(cbObj);
                auto invokeFn = reinterpret_cast<TactContentFallbackFn>(vtbl[1]);
                const u8 ok = invokeFn(cbObj, &task->eKey, &reqESpan, &task->archiveKey, &reqArchSpan, &dstBuf);

                TactLogRecord resLog{};
                resLog.state = 0;
                resLog.buffer = resLog.inlineText;
                resLog.capacity = 512;
                resLog.length = 0;
                resLog.severity = 2;
                resLog.category = "AsyncStreamer";
                if (ok != 0) {
                    resLog.format = "client content callback successful";
                    TactLogBegin(&resLog, tact_async_detail::kAsyncStreamerSrc, 721);
                    TactLogCommit(&resLog);
                    TactLogFlush(&resLog);
                    task->callbackBytesRead = static_cast<size_t>(clampedLen);
                    mappedStatus = 0;
                } else {
                    resLog.format = "client content callback failed";
                    TactLogBegin(&resLog, tact_async_detail::kAsyncStreamerSrc, 727);
                    TactLogCommit(&resLog);
                    TactLogFlush(&resLog);
                }
            }
        }
    }

    TactAsyncTaskFinishTransfer(task);

    TactAsyncDoubleBuffer* db = task->doubleBuf;
    TactMutexLock(&db->mutex);
    while (db->busyFlag != 0) {
        TactCondWait(&db->condVar, &db->mutex);
    }

    u32 finalStatus = db->errorStatus;
    if (finalStatus != 0) {
        TactMutexUnlock(&db->mutex);
    } else {
        void* tmpBuf = db->writeBuf;
        db->writeBuf = db->readBuf;
        db->readBuf = tmpBuf;
        db->busyFlag = 1;
        TactMutexUnlock(&db->mutex);

        if (task->requestHandle != 0) {
            TactAsyncStreamer* owner = task->owner;
            TactMutexLock(&owner->requestStatsMutex);
            for (size_t i = 0; i < owner->requestStatCount; ++i) {
                if (owner->requestStats[i].requestHandle == task->requestHandle) {
                    ++owner->requestStats[i].completedChunks;
                    break;
                }
            }
            TactMutexUnlock(&owner->requestStatsMutex);
        }
    }

    if (finalStatus == 0) {
        finalStatus = mappedStatus;
    }

    if (task->requestHandle != 0) {
        void* tracker = TactGetTelemetryTracker();
        TactTelemetryRecordStatus(tracker, task->requestHandle, finalStatus, 0);
    }
    task->finalStatus = finalStatus;
    if (task->requestHandle != 0) {
        void* tracker = TactGetTelemetryTracker();
        TactTelemetryFinishRequest(tracker, task->requestHandle, 1);
    }

    if (task->skipCompletionAction == 0) {
        TactAsyncStreamer* owner = task->owner;
        void* observer = nullptr;
        void* queuePtr = nullptr;
        TactWeakControlBlock* queueCtrl = nullptr;

        TactMutexLock(&owner->shutdownMutex);
        if (task->owner->isShuttingDown == 0) {
            void* tmpObs = nullptr;
            void** gotObs = TactStreamContextGetObserver(task->owner->streamContext, &tmpObs);
            observer = *gotObs;
            *gotObs = nullptr;
            if (tmpObs != nullptr) {
                tact_async_detail::ReleaseObserver(tmpObs);
            }

            TactSharedQueuePair tmpQueue{};
            TactSharedQueuePair* gotQueue = TactStreamContextGetQueue(task->owner->streamContext, &tmpQueue);
            queuePtr = gotQueue->queuePtr;
            queueCtrl = gotQueue->ctrl;
            gotQueue->queuePtr = nullptr;
            gotQueue->ctrl = nullptr;
            tact_async_detail::ReleaseStrongCtrl(tmpQueue.ctrl);
        }
        TactMutexUnlock(&owner->shutdownMutex);

        if (observer != nullptr && queuePtr != nullptr) {
            const u32 actionTag = task->actionTag;
            tact_async_detail::AddRefObserver(observer);
            if (queueCtrl != nullptr) {
                TactAtomicAdd(&queueCtrl->weakRefs, 1);
            }

            TactRefCountedObj* actionObj = nullptr;
            auto* closure = static_cast<TactCompletionActionClosure*>(TactAllocTracked(
                32, 9, tact_async_detail::kActionHeaderFull, tact_async_detail::HashActionHeader(), 156));
            if (closure != nullptr) {
                closure->observer = observer;
                tact_async_detail::AddRefObserver(observer);
                closure->actionTag = actionTag;
                closure->queuePtr = queuePtr;
                closure->ctrl = queueCtrl;
                if (queueCtrl != nullptr) {
                    TactAtomicAdd(&queueCtrl->weakRefs, 1);
                }
            }

            TactActionInit(&actionObj, 0, 0, closure, TactActionDispatchCompletion);
            TactQueuePostAction(queuePtr, &actionObj, finalStatus);

            if (actionObj != nullptr && TactAtomicAdd(&actionObj->refCount, -1) == 1) {
                actionObj->vtbl[0](actionObj, 1);
            }
            tact_async_detail::ReleaseWeakCtrl(queueCtrl);
            tact_async_detail::ReleaseObserver(observer);
        }

        tact_async_detail::ReleaseStrongCtrl(queueCtrl);
        if (observer != nullptr) {
            tact_async_detail::ReleaseObserver(observer);
        }
    }

    TactAsyncStreamer* owner = task->owner;
    TactMutexLock(&owner->activeTasksMutex);
    for (size_t i = 0; i < owner->activeTaskCount; ++i) {
        if (owner->activeTasks[i] == task) {
            for (size_t j = i; j + 1 < owner->activeTaskCount; ++j) {
                tact_async_detail::ReleaseTask(owner->activeTasks[j]);
                owner->activeTasks[j] = owner->activeTasks[j + 1];
                owner->activeTasks[j + 1] = nullptr;
            }
            tact_async_detail::ReleaseTask(owner->activeTasks[owner->activeTaskCount - 1]);
            --owner->activeTaskCount;
            TactCondSignal(&owner->activeTasksCond);
            break;
        }
    }
    TactMutexUnlock(&owner->activeTasksMutex);

    TactAsyncTaskFinalizeHandle(task, downloadHandle, downloadError);

    TactAsyncStreamer* finalOwner = task->owner;
    TactMutexLock(&finalOwner->shutdownMutex);
    TactCondSignal(&task->owner->shutdownCond);
    return TactMutexUnlock(&finalOwner->shutdownMutex);
}

} // namespace wow
