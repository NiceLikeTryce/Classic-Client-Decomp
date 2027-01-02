#include <cstdint>
#include <intrin.h>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct IntrusiveListNode {
    IntrusiveListNode* next;
    IntrusiveListNode* prev;
    void* item;
    void* ctrl;
};

struct IntrusiveList {
    IntrusiveListNode* next;
    IntrusiveListNode* prev;
    std::uint64_t count;
};

struct RefBlockVtbl {
    void* pad0[2];
    void (__fastcall* destroy)(void* self);
    void (__fastcall* deallocate)(void* self);
};

struct RefBlock {
    RefBlockVtbl* vtbl;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct HttpReqCallbackVtbl {
    void* pad0[6];
    void (__fastcall* onComplete)(void* self);
    void (__fastcall* onError)(void* self);
};

struct HttpReqCallback {
    HttpReqCallbackVtbl* vtbl;
};

struct HttpSubReq {
    std::uint8_t pad0[0x10];
    std::uint64_t reqId;
    std::uint8_t pad18[0x40];
    HttpReqCallback* callback;
    std::uint8_t pad60[0x08];
    IntrusiveList pendingList;
    IntrusiveList activeList;
    std::uint8_t pad98[0x78];
    std::uint8_t finished;
    std::uint8_t pad111[0x07];
    std::uint64_t statusCode;
    std::uint8_t pad120[0x07];
    std::uint8_t failedFlag;
    std::uint8_t pad128[0x71];
    std::uint8_t isAborted;
    std::uint8_t pad19A[0xF3E];
    std::uint8_t hasError;
    std::uint8_t pad10D9[0x17];
    std::uint64_t subId;
};

struct HttpConnChannel {
    std::uint8_t pad0[0x10];
    std::uint8_t endpoint[0xF8];
    std::uint8_t isReceiving;
    std::uint8_t pad109[0x07];
    IntrusiveList waiters;
    std::uint64_t responseCode;
    IntrusiveList requests;
};

struct HttpConn {
    std::uint8_t pad0[0xD0];
    IntrusiveList queuedReqs;
    IntrusiveList channels;
};

struct TactLogBuf {
    std::uint64_t handle;
    const char* domain;
    char* text;
    std::uint64_t capacity;
    std::uint64_t length;
    std::uint32_t severity;
    std::uint32_t pad2C;
    const char* file;
    char inlineBuf[0x200];
};

inline void init_empty_list(IntrusiveList* list) {
    list->next = reinterpret_cast<IntrusiveListNode*>(list);
    list->prev = reinterpret_cast<IntrusiveListNode*>(list);
    list->count = 0;
}

inline void swap_into_local(IntrusiveList* src, IntrusiveList* dst) {
    init_empty_list(dst);
    dst->next = src->next;
    dst->prev = src->prev;
    dst->count = src->count;
    src->count = 0;
    if (dst->count == 0) {
        init_empty_list(dst);
    } else {
        dst->prev->next = reinterpret_cast<IntrusiveListNode*>(dst);
        dst->next->prev = reinterpret_cast<IntrusiveListNode*>(dst);
    }
    init_empty_list(src);
}

inline void splice_list(IntrusiveList* dst, IntrusiveList* src) {
    if (src->count == 0) {
        return;
    }
    dst->count += src->count;
    IntrusiveListNode* dstHead = reinterpret_cast<IntrusiveListNode*>(dst);
    IntrusiveListNode* srcHead = reinterpret_cast<IntrusiveListNode*>(src);
    IntrusiveListNode* srcFirst = src->next;
    IntrusiveListNode* srcLast = src->prev;
    srcLast->next->prev = srcHead;
    srcFirst->prev = dstHead;
    dst->next->prev = srcLast;
    IntrusiveListNode* oldDstNext = dst->next;
    dst->next = srcFirst;
    srcLast->next = oldDstNext;
    src->count = 0;
}

inline void release_ref_block(RefBlock* blk) {
    if (blk == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(&blk->strongRefs, -1) == 1) {
        blk->vtbl->destroy(blk);
        if (_InterlockedExchangeAdd(&blk->weakRefs, -1) == 1) {
            blk->vtbl->deallocate(blk);
        }
    }
}

struct W94lHttpReq;
using u32 = wow::u32;
// 0x142564890
extern "C" void w94l_http_fail_142564890(W94lHttpReq* req, u32 err);

inline void fail_all_in_list(IntrusiveList* list) {
    IntrusiveListNode* sentinel = reinterpret_cast<IntrusiveListNode*>(list);
    for (IntrusiveListNode* node = list->prev; node != sentinel; node = node->prev) {
        HttpSubReq* req = static_cast<HttpSubReq*>(node->item);
        req->isAborted = 1;
        w94l_http_fail_142564890(reinterpret_cast<W94lHttpReq*>(req), 1u);
    }
}

} // namespace

extern "C" {
// 0x14020BD90
void w57a_SMemFree(void* ptr, const char* file, int line);
// 0x1403DE9A0
TactLogBuf* tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);
// 0x1403DEAB0
TactLogBuf* tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x14255E5A0
void bnl_http_channel_list_clear_14255e5a0(IntrusiveList* list);
// 0x14255E630
void w57d_TimerClear(void* list);
// 0x142564890
void w94l_http_fail_142564890(W94lHttpReq* req, u32 err);
// 0x142571EC0
TactLogBuf* w93e_log_addr_142571ec0(void* buf, const void* addr);
// 0x1425879D0
void* w92_log_fmt_url_1425879d0(void* buf, void* url);
// 0x142C54AC0
extern const char g_bnl_http_node_a_142c54ac0[];
// 0x142C54B80
extern const char g_bnl_http_node_b_142c54b80[];
}

// 0x142564030 (1855B) - HttpConnCloseAllChannels
extern "C" void __fastcall HttpConnCloseAllChannels(HttpConn* conn) {
    TactLogBuf log{};
    log.domain = "HTTPFetcherImpl";
    log.text = log.inlineBuf;
    log.capacity = sizeof(log.inlineBuf);
    log.severity = 2;
    log.file = "HTTPFetcherImpl.cpp";
    w57b_LogBegin(&log, "HTTPFetcherImpl.cpp", 0x902);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);

    IntrusiveList localQueued{};
    swap_into_local(&conn->queuedReqs, &localQueued);
    w57d_TimerClear(&conn->queuedReqs);

    IntrusiveListNode* queuedHead = reinterpret_cast<IntrusiveListNode*>(&localQueued);
    for (IntrusiveListNode* node = localQueued.prev; node != queuedHead; node = node->prev) {
        HttpSubReq* req = static_cast<HttpSubReq*>(node->item);
        TactLogBuf reqLog{};
        reqLog.domain = "HTTPFetcherImpl";
        reqLog.text = reqLog.inlineBuf;
        reqLog.capacity = sizeof(reqLog.inlineBuf);
        reqLog.severity = 2;
        reqLog.file = "HTTPFetcherImpl.cpp";
        w57b_LogBegin(&reqLog, "HTTPFetcherImpl.cpp", 0x909);
        w92_log_fmt_url_1425879d0(&reqLog, &req->pendingList);
        w57b_LogEnd(&reqLog);
        w57b_LogFlush(&reqLog);
        req->isAborted = 1;
        w94l_http_fail_142564890(reinterpret_cast<W94lHttpReq*>(req), 1u);
    }
    w57d_TimerClear(&localQueued);

    IntrusiveListNode* chanHead = reinterpret_cast<IntrusiveListNode*>(&conn->channels);
    for (IntrusiveListNode* chNode = conn->channels.prev; chNode != chanHead; chNode = chNode->prev) {
        HttpConnChannel* ch = static_cast<HttpConnChannel*>(chNode->item);
        IntrusiveList localReqs{};
        swap_into_local(&ch->requests, &localReqs);

        if (localReqs.count != 0) {
            TactLogBuf chLog{};
            chLog.domain = "HTTPFetcherImpl";
            chLog.text = chLog.inlineBuf;
            chLog.capacity = sizeof(chLog.inlineBuf);
            chLog.severity = 2;
            chLog.file = "HTTPFetcherImpl.cpp";
            w57b_LogBegin(&chLog, "HTTPFetcherImpl.cpp", 0x914);
            const char* suffix = (ch->isReceiving != 0) ? " while received response header" : "";
            TactLogBuf* s = tact_log_i64_1403ddeb0(&chLog, localReqs.count);
            s = w93e_log_addr_142571ec0(s, ch->endpoint);
            s = tact_log_str_1403ddda0(s, suffix);
            tact_log_i64_1403ddeb0(s, ch->responseCode);
            w57b_LogEnd(&chLog);
            w57b_LogFlush(&chLog);
        }

        IntrusiveListNode* reqHead = reinterpret_cast<IntrusiveListNode*>(&ch->requests);
        IntrusiveListNode* reqCur = ch->requests.prev;
        init_empty_list(&ch->requests);
        while (reqCur != reqHead) {
            IntrusiveListNode* prev = reqCur->prev;
            release_ref_block(static_cast<RefBlock*>(reqCur->ctrl));
            w57a_SMemFree(reqCur, g_bnl_http_node_a_142c54ac0, -6);
            reqCur = prev;
        }

        fail_all_in_list(&localReqs);

        IntrusiveListNode* waitHead = reinterpret_cast<IntrusiveListNode*>(&ch->waiters);
        for (IntrusiveListNode* wNode = ch->waiters.prev; wNode != waitHead; wNode = wNode->prev) {
            HttpSubReq* sub = static_cast<HttpSubReq*>(wNode->item);
            TactLogBuf wLog{};
            wLog.domain = "HTTPFetcherImpl";
            wLog.text = wLog.inlineBuf;
            wLog.capacity = sizeof(wLog.inlineBuf);
            wLog.severity = 2;
            wLog.file = "HTTPFetcherImpl.cpp";
            w57b_LogBegin(&wLog, "HTTPFetcherImpl.cpp", 0x922);
            TactLogBuf* s = tact_log_i64_1403ddeb0(&wLog, sub->subId);
            w93e_log_addr_142571ec0(s, ch->endpoint);
            w57b_LogEnd(&wLog);
            w57b_LogFlush(&wLog);

            IntrusiveList combined{};
            swap_into_local(&sub->pendingList, &combined);
            w57d_TimerClear(&sub->pendingList);
            splice_list(&combined, &sub->activeList);
            fail_all_in_list(&combined);

            if (sub->callback != nullptr) {
                if (sub->hasError != 0) {
                    sub->callback->vtbl->onError(sub->callback);
                } else {
                    sub->callback->vtbl->onComplete(sub->callback);
                }
            }
            w57d_TimerClear(&combined);
            sub->reqId = 0;
        }

        IntrusiveListNode* curWait = ch->waiters.prev;
        init_empty_list(&ch->waiters);
        while (curWait != waitHead) {
            IntrusiveListNode* prev = curWait->prev;
            RefBlock* obj = static_cast<RefBlock*>(curWait->item);
            if (obj != nullptr && _InterlockedExchangeAdd(&obj->strongRefs, -1) == 1) {
                obj->vtbl->destroy(obj);
            }
            w57a_SMemFree(curWait, g_bnl_http_node_b_142c54b80, -6);
            curWait = prev;
        }

        w57d_TimerClear(&localReqs);
    }

    bnl_http_channel_list_clear_14255e5a0(&conn->channels);

    TactLogBuf endLog{};
    endLog.domain = "HTTPFetcherImpl";
    endLog.text = endLog.inlineBuf;
    endLog.capacity = sizeof(endLog.inlineBuf);
    endLog.severity = 2;
    endLog.file = "HTTPFetcherImpl.cpp";
    w57b_LogBegin(&endLog, "HTTPFetcherImpl.cpp", 0x92B);
    w57b_LogEnd(&endLog);
    w57b_LogFlush(&endLog);
}
