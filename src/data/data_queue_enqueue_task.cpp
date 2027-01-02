#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct StringSpan {
    const char* data;
    u64 length;
};

struct OwnedString {
    char* data; // +0x00
    u64 length; // +0x08
    i64 capAndFlag; // +0x10
    char inlineBuf[0x18]; // +0x18..+0x2f
};

struct TaskVtable {
    void (*destroy)(void* self, i32 freeFlag); // +0x00
};

struct EnqueuedTask {
    const void* vtable; // +0x00
    void* owner; // +0x08
    OwnedString label; // +0x10..+0x37
    u32 taskId; // +0x38
    u32 pad3c;
    u8 payload[0x18]; // +0x40..+0x57
}; // size 0x58

struct TaskQueueOwner {
    u8 pad00[0xed8];
    u8 mutexStorage[0x08]; // +0xed8
    u8 queueStorage[0x20]; // +0xee0
};

extern "C" {
void data_str_assign_span(OwnedString* dst, const char* data, u64 len); // 0x140200210
void data_payload_copy(u8* dst, const u8* src); // 0x1403a0f70
void data_payload_destroy(u8* payload); // 0x140213010
void* data_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void data_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void data_mutex_lock(u8* mutex); // 0x1404e0d10
void data_mutex_unlock(u8* mutex); // 0x1404e0d40
void data_queue_push(u8* queue, u64* taggedTaskPtr); // 0x141f99920
extern const void* g_baseTaskVtable; // 0x1425e4720
extern const void* g_finalTaskVtable; // 0x1428c3550
extern const char g_strFreeFile[]; // 0x142be49a0
}

} // namespace

// 0x141FA1D00 (385B)
extern "C" void data_queue_enqueue_task(TaskQueueOwner* owner, const StringSpan* labelSpan,
                                        u32 taskId, const u8* payloadSrc) {
    OwnedString labelCopy{};
    data_str_assign_span(&labelCopy, labelSpan->data, labelSpan->length);

    u8 payloadCopy[0x18]{};
    data_payload_copy(payloadCopy, payloadSrc);

    u64 taggedPtr = 1;
    auto* task = reinterpret_cast<EnqueuedTask*>(
        data_mem_alloc(sizeof(EnqueuedTask), 0xb, nullptr, 0, -6, 0));
    if (reinterpret_cast<void*>(task) != &taggedPtr) {
        taggedPtr = reinterpret_cast<u64>(task) | 1ULL;
    }

    if (task != nullptr) {
        task->vtable = &g_baseTaskVtable;
        task->owner = owner;
        data_str_assign_span(&task->label, labelCopy.data, labelCopy.length);
        task->taskId = taskId;
        data_payload_copy(task->payload, payloadCopy);
        task->vtable = &g_finalTaskVtable;
    }

    data_payload_destroy(payloadCopy);
    if (labelCopy.capAndFlag >= 0) {
        data_mem_free(labelCopy.data, g_strFreeFile, -6, 0);
    }

    data_mutex_lock(owner->mutexStorage);
    data_queue_push(owner->queueStorage, &taggedPtr);
    data_mutex_unlock(owner->mutexStorage);

    void* taskObj = ((taggedPtr & 1ULL) != 0)
        ? reinterpret_cast<void*>(taggedPtr & ~1ULL)
        : &taggedPtr;
    if (taskObj != nullptr) {
        const auto* vtbl = *reinterpret_cast<const TaskVtable* const*>(taskObj);
        vtbl->destroy(taskObj, 0);
    }
    if ((taggedPtr & 1ULL) != 0) {
        data_mem_free(reinterpret_cast<void*>(taggedPtr & ~1ULL), nullptr, -6, 0);
    }
}

} // namespace data
} // namespace wow
