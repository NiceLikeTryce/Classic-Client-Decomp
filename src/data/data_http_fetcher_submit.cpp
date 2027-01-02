#include "wow/data.h"
#include <cstdint>
#include <intrin.h>

namespace wow {

struct TactLogBuf;

struct RefCountCtrl {
    struct Vtbl {
        void* pad00[2];
        void (*dispose)(RefCountCtrl* self);
        void (*destroy)(RefCountCtrl* self);
    };
    Vtbl* vtbl;
    volatile long strong_refs;
    volatile long weak_refs;
};

struct DispatchQueueVtbl {
    void* pad00[5];
    bool (*enqueue)(void* self, void** task_ptr);
};

struct DispatchProviderVtbl {
    void* pad00[3];
    DispatchQueueVtbl** (*get_queue)(void* self);
};

struct TaskNode {
    struct Vtbl {
        void (*destroy)(TaskNode* self, std::uint32_t free_flag);
    };
    Vtbl* vtbl;
    std::uint8_t cancelled;
    std::uint8_t pad09[3];
    volatile long refs;
    void* owner;
    RefCountCtrl* owner_ctrl;
    TaskNode* callback;
};

struct HttpFetcherHandle {
    void* owner;
    RefCountCtrl* owner_ctrl;
    std::uint8_t pad10[0xA0];
    DispatchProviderVtbl** provider;
};

extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void* w94f_task_alloc_142547210(u64 sz); // 0x142547210

namespace {

struct HttpLocalLog {
    std::uint64_t reserved;
    const char* file;
    char* text;
    std::size_t cap;
    std::size_t len;
    std::int32_t level;
    const char* module;
    char storage[0x200];
};

RefCountCtrl* lock_weak(RefCountCtrl* ctrl) {
    if (ctrl == nullptr) {
        return nullptr;
    }
    long cur = ctrl->strong_refs;
    while (cur != 0) {
        if (_InterlockedCompareExchange(&ctrl->strong_refs, cur + 1, cur) == cur) {
            return ctrl;
        }
        cur = ctrl->strong_refs;
    }
    return nullptr;
}

void release_strong(RefCountCtrl* ctrl) {
    if (ctrl == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(&ctrl->strong_refs, -1) == 1) {
        ctrl->vtbl->dispose(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weak_refs, -1) == 1) {
            ctrl->vtbl->destroy(ctrl);
        }
    }
}

void release_weak(RefCountCtrl* ctrl) {
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->weak_refs, -1) == 1) {
        ctrl->vtbl->destroy(ctrl);
    }
}

void release_task(TaskNode* node, bool delete_flag) {
    if (node != nullptr && _InterlockedExchangeAdd(&node->refs, -1) == 1) {
        node->vtbl->destroy(node, delete_flag ? 1u : 0u);
    }
}

} // namespace

// 0x14256A7F0 (534B) - Enqueue an asynchronous HTTP fetcher cancellation task
bool HttpFetcherEnqueueCancel(HttpFetcherHandle* self, TaskNode** callback_ptr) {
    void* owner = nullptr;
    RefCountCtrl* locked = lock_weak(self->owner_ctrl);
    if (locked != nullptr) {
        owner = self->owner;
        _InterlockedExchangeAdd(&locked->weak_refs, 1);
        release_strong(locked);
    }

    HttpLocalLog log{};
    log.file = "HTTPFetcherImpl.cpp";
    log.text = log.storage;
    log.cap = sizeof(log.storage);
    log.level = 2;
    log.module = "bnl_fetcher";
    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Enqueue cancel task", 0x6CF);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));

    RefCountCtrl* task_ctrl = locked;
    if (task_ctrl != nullptr) {
        _InterlockedExchangeAdd(&task_ctrl->weak_refs, 1);
    }
    TaskNode* cb = *callback_ptr;
    if (cb != nullptr) {
        _InterlockedExchangeAdd(&cb->refs, 1);
    }

    auto* task = static_cast<TaskNode*>(w94f_task_alloc_142547210(sizeof(TaskNode)));
    if (task != nullptr) {
        task->cancelled = 0;
        task->refs = 0;
        task->owner = owner;
        task->owner_ctrl = task_ctrl;
        task->callback = cb;
        _InterlockedExchangeAdd(&task->refs, 1);
        task_ctrl = nullptr;
        cb = nullptr;
    }

    DispatchQueueVtbl** queue = (*self->provider)->get_queue(self->provider);
    void* arg = task;
    const bool ok = (*queue)->enqueue(queue, &arg);

    release_task(static_cast<TaskNode*>(arg), false);
    release_task(cb, true);
    release_weak(task_ctrl);
    release_weak(locked);
    return ok;
}

} // namespace wow
