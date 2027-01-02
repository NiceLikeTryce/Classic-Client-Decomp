#include <cstdint>
#include <intrin.h>
#include "wow/types.h"
#include "wow/core.h"

namespace {

struct ThreadLaunchPayload {
    const void* vtbl;
    char threadName[32];
    std::uint64_t stackSize;
    std::uint32_t priority;
    std::uint32_t pad2C;
    void* owner;
};

struct ThreadHandleSlot {
    void* handle;
    void* state;
    void* reserved;
};

struct ThreadWorkerOwner {
    std::uint8_t pad0[0x70];
    ThreadHandleSlot thread;
};

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x140211380
void core_thread_start_140211380(ThreadHandleSlot* slot);
// 0x140245190
void core_thread_entry_140245190();
// 0x140377A60
bool tel_ctx_has_cap_140376e60(const void* ctx);
// 0x1404E1A10
void w57a_ThreadCreate(ThreadHandleSlot* outHandle, void* entry, ThreadLaunchPayload* payload, std::uint32_t priority);
// 0x14051C51C
void StartupAbort();
// 0x1425E8A90
extern const char g_core_thread_file_1425e8a90[];
// 0x14281DB78
extern const char g_core_default_thread_name_14281db78[];
// 0x14281DB90
extern const void* g_core_thread_payload_vtbl_14281db90;
}

// 0x1418F8B10 (363B) - CoreSpawnWorkerThread
extern "C" void __fastcall CoreSpawnWorkerThread(ThreadWorkerOwner* owner) {
    char nameBuf[32];
    std::size_t pos = 0;
    while (pos < 31 && g_core_default_thread_name_14281db78[pos] != '\0') {
        nameBuf[pos] = g_core_default_thread_name_14281db78[pos];
        ++pos;
    }
    nameBuf[pos] = '\0';

    ThreadLaunchPayload* payload = static_cast<ThreadLaunchPayload*>(
        blz_alloc_tagged_14020a0e0(0x48, 11, g_core_thread_file_1425e8a90,
                                   fnv1a_tag(g_core_thread_file_1425e8a90 + 1), 0xEB));
    if (payload != nullptr) {
        for (std::size_t i = 0; i < 32; ++i) {
            payload->threadName[i] = nameBuf[i];
        }
        payload->stackSize = 0x100000;
        payload->priority = 4;
        payload->vtbl = &g_core_thread_payload_vtbl_14281db90;
        payload->owner = owner;
    }

    ThreadHandleSlot spawned{};
    w57a_ThreadCreate(&spawned, reinterpret_cast<void*>(&core_thread_entry_140245190),
                      payload, payload->priority);

    if (tel_ctx_has_cap_140376e60(&owner->thread)) {
        StartupAbort();
    }
    owner->thread.handle = spawned.handle;
    spawned.handle = nullptr;

    if (tel_ctx_has_cap_140376e60(&spawned)) {
        StartupAbort();
    }
    while (spawned.state != nullptr) {
        _mm_pause();
    }
    core_thread_start_140211380(&owner->thread);
}
