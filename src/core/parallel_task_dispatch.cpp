#include "wow/core.h"
#include <cstdint>

namespace wow::core {

namespace {

struct TaskJobItem {
    void* owner;                    // +0x00
    void* cancel_flag;              // +0x08
    void* input_a;                  // +0x10
    void* input_b;                  // +0x18
    std::int32_t begin_idx;         // +0x20
    std::int32_t end_idx;           // +0x24
};
static_assert(sizeof(TaskJobItem) == 40, "TaskJobItem size mismatch");

struct TaskExecutorVtable {
    std::uint64_t pad00[3];
    void (*submit)(void* self, void (*fn)(TaskJobItem*), TaskJobItem* item);
    std::uint64_t pad20[2];
    void (*wait_all)(void* self);
};

struct TaskExecutor {
    const TaskExecutorVtable* vtable;
};

struct ParallelBatchDispatcher {
    std::uint8_t pad000[0x88];      // +0x000..+0x087
    void* scratch_pool;             // +0x088
    std::uint8_t pad090[0x1DC];     // +0x090..+0x26B
    std::int32_t max_dispatched;    // +0x26C
    std::uint8_t pad270[0x270];     // +0x270..+0x4DF
    TaskExecutor* executor;         // +0x4E0
    std::uint8_t pad4E8[0x10];      // +0x4E8..+0x4F7
    std::int32_t item_count;        // +0x4F8
};
static_assert(offsetof(ParallelBatchDispatcher, scratch_pool) == 0x88, "scratch_pool offset");
static_assert(offsetof(ParallelBatchDispatcher, max_dispatched) == 0x26C, "max_dispatched offset");
static_assert(offsetof(ParallelBatchDispatcher, executor) == 0x4E0, "executor offset");
static_assert(offsetof(ParallelBatchDispatcher, item_count) == 0x4F8, "item_count offset");

struct DispatchHooks {
    TaskJobItem* (*alloc_scratch)(void* pool, std::size_t bytes);
    void (*free_scratch)(void* pool, TaskJobItem* mem);
    void (*init_cancel_flag)(void* flag);
    void (*worker_fn)(TaskJobItem* item);
};

// 0x1423BFC90 (2599B) - ParallelBatchDispatcher::DispatchAll
void core_parallel_batch_dispatch(ParallelBatchDispatcher* self, void* input_a, void* input_b,
                                  const DispatchHooks& hooks) {
    std::int32_t total = self->item_count;
    if (total == 0) {
        return;
    }

    TaskJobItem* jobs = hooks.alloc_scratch(&self->scratch_pool, sizeof(TaskJobItem) * 64);
    std::int32_t chunk = (total > 512) ? ((total + 63) / 64) : 8;
    std::uint8_t cancel_token[8]{};
    hooks.init_cancel_flag(cancel_token);

    std::int32_t cursor = 0;
    std::int32_t launched = 0;
    for (int i = 0; i < 64 && cursor < self->item_count; ++i) {
        std::int32_t end = cursor + chunk;
        if (end > self->item_count) {
            end = self->item_count;
        }
        TaskJobItem& job = jobs[i];
        job.owner = self;
        job.cancel_flag = cancel_token;
        job.input_a = input_a;
        job.input_b = input_b;
        job.begin_idx = cursor;
        job.end_idx = end;
        self->executor->vtable->submit(self->executor, hooks.worker_fn, &job);
        ++launched;
        cursor = end;
    }

    self->executor->vtable->wait_all(self->executor);
    if (launched > self->max_dispatched) {
        self->max_dispatched = launched;
    }
    hooks.free_scratch(&self->scratch_pool, jobs);
}

} // namespace

} // namespace wow::core
