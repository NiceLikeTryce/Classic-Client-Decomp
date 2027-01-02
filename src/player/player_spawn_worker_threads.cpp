#include "wow/player.h"

#include <cstdint>
#include <intrin.h>

extern "C" {
void* sub_140211820(void* fn, void* ctx, void* outId, uint32_t zeroA,
                    uint64_t zeroB, uint32_t zeroC); // 0x140211820
void sub_1411DCDA0(void* arr, uint32_t add, void* unused); // 0x1411DCDA0
void sub_1411D43E0(void* pool); // 0x1411D43E0
void sub_14020A260(void* ptr, size_t size); // 0x14020A260
void sub_1411DB5C0(const char* fmt, const char* err); // 0x1411DB5C0
void player_workerFn_1411DABD0(); // 0x1411DABD0
void player_workerFn_1411DDC60(); // 0x1411DDC60
extern const char* g_playerThreadErr_142BA6880; // 0x142BA6880
}

namespace {

struct ThreadPool {
    volatile long refCount; // +0x00
    uint32_t targetCount;   // +0x04
    uint32_t activeCount;   // +0x08
    uint32_t pad0C;
    void** threads; // +0x10
    uint8_t pad18[0xA88];
    void* socketHandle; // +0xAA0
};

} // namespace

// 0x1411DCAF0 (237B) - player_spawn_worker_threads
int32_t player_spawn_worker_threads(ThreadPool* pool) {
    for (uint32_t i = 0; i < pool->targetCount; ++i) {
        _InterlockedIncrement(&pool->refCount);
        void* fn = (pool->socketHandle != nullptr)
                       ? reinterpret_cast<void*>(&player_workerFn_1411DABD0)
                       : reinterpret_cast<void*>(&player_workerFn_1411DDC60);
        uint64_t threadId = 0;
        void* handle = sub_140211820(fn, pool, &threadId, 0u, 0u, 0u);
        if (handle == nullptr) {
            if (_InterlockedExchangeAdd(&pool->refCount, -1) == 1) {
                sub_1411D43E0(pool);
                sub_14020A260(pool, 0xAD8u);
            }
            sub_1411DB5C0("%s 4", g_playerThreadErr_142BA6880);
            return 0;
        }
        sub_1411DCDA0(&pool->activeCount, 1u, nullptr);
        pool->threads[pool->activeCount++] = handle;
    }
    return 1;
}
