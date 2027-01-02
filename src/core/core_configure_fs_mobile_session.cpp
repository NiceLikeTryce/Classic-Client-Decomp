// WoW/Source/WowServices/WowConfigureFilesystem.cpp
// Rebuilt 1-to-1 from 0x1402B1300 (952B)

#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct PbSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t capAndFlag;
    char inlineBuf[16];
};

struct FsTaskObj {
    void* vtbl;           // +0x00
    u8 pad08[0x230];
    PbSmallStr path;      // +0x238
    void* callback;       // +0x260
    void* context;        // +0x268
    u8 pendingA;          // +0x270
    u8 pendingB;          // +0x271
    u8 pad272[0x06];
};
static_assert(sizeof(FsTaskObj) == 0x278, "FsTaskObj size mismatch");

struct FsQueueCtx {
    void* self;           // +0x00
    const char* pathA;    // +0x08
    const char* pathB;    // +0x10
    u8 busyA;             // +0x18
    u8 busyB;             // +0x19
    u8 pad1A[0x06];
    void* resultPtr;      // +0x20
};

struct FsResultInfo {
    u8 pad00[0xA8];
    i32 errCount; // +0xA8
};

extern "C" {
void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void fs_task_ctor_1402a3310(FsTaskObj* task); // 0x1402A3F10
void fs_queue_pump_1402a5c20(void* queue, std::uint64_t zero); // 0x1402A6820
void fs_queue_enqueue_1402a8300(void* queue, FsTaskObj* task); // 0x1402A8F00
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void sys_sleep_ms_1411cddf0(std::uint32_t ms); // 0x1411CE9F0
}

static const char* kSessionTag = "MobileSession";
static void* g_fsGlobalQueue = nullptr;

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static void InitSmallStr(PbSmallStr* s, const char* text) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->capAndFlag = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
    const std::size_t n = text ? std::strlen(text) : 0;
    pb_str_reserve_1401feb10(s, n);
    if (n > 0) {
        w92_memmove_1404ffe30(s->data, text, n);
    }
    s->data[n] = '\0';
    s->len = n;
}

static void FreeSmallStr(PbSmallStr* s) {
    if ((s->capAndFlag & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(s->data, kSessionTag, -6);
    }
}

static void AssignTaskPath(FsTaskObj* task, const PbSmallStr* src, void* cb, FsQueueCtx* ctx) {
    fs_task_ctor_1402a3310(task);
    task->vtbl = const_cast<char*>("AILock");
    task->path.data = task->path.inlineBuf;
    task->path.len = 0;
    task->path.capAndFlag = 0x800000000000000FULL;
    task->path.inlineBuf[0] = '\0';
    pb_str_reserve_1401feb10(&task->path, src->len);
    if (src->len > 0) {
        w92_memmove_1404ffe30(task->path.data, src->data, src->len);
    }
    task->path.data[src->len] = '\0';
    task->path.len = src->len;
    task->callback = cb;
    task->context = ctx;
    task->pendingA = 0;
    task->pendingB = 0;
}

// 0x1402B1300 (952B) - ConfigureFsMobileSession_1402B1300
bool ConfigureFsMobileSession_1402B1300(FsResultInfo* result, const char* primaryPath, const char* secondaryPath) {
    FsQueueCtx ctx = {};
    ctx.pathB = secondaryPath;
    ctx.pathA = primaryPath;
    ctx.busyA = 1;
    ctx.busyB = 1;
    ctx.resultPtr = result;

    const u32 tagHash = HashTag(kSessionTag);
    FsTaskObj* taskA = static_cast<FsTaskObj*>(
        w57a_AllocTagged(sizeof(FsTaskObj), 3u, kSessionTag, tagHash, 0x5C, 0));
    PbSmallStr tmpA;
    InitSmallStr(&tmpA, primaryPath);
    AssignTaskPath(taskA, &tmpA, nullptr, &ctx);
    FreeSmallStr(&tmpA);

    FsTaskObj* taskB = static_cast<FsTaskObj*>(
        w57a_AllocTagged(sizeof(FsTaskObj), 3u, kSessionTag, tagHash, 0x5D, 0));
    PbSmallStr tmpB;
    InitSmallStr(&tmpB, secondaryPath);
    AssignTaskPath(taskB, &tmpB, nullptr, &ctx);
    FreeSmallStr(&tmpB);

    fs_queue_enqueue_1402a8300(g_fsGlobalQueue, taskA);
    fs_queue_enqueue_1402a8300(g_fsGlobalQueue, taskB);

    while (ctx.busyB || ctx.busyA) {
        fs_queue_pump_1402a5c20(g_fsGlobalQueue, 0);
        sys_sleep_ms_1411cddf0(50u);
    }

    return result->errCount <= 0;
}

} // namespace wow
