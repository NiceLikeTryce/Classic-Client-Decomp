// Clean Tier 2 input reconstruction: OldMovie backend object factory.

#include "wow/input.h"

#include <cstdint>

using namespace wow;

struct MovieTaskVtbl {
    void (*destroy)(void* self, u32 flags);
};

struct MovieAsyncTask {
    const MovieTaskVtbl* vtable;
    void* entryFn;
    void* ownerObj;
    u64 extra;
};

struct OldMovieStubObj {
    const void* vtable;
    u64 frameHandle;
    u32 pad10;
    u8 active;
    u8 pad15[0x13];
    u32 stateFlags;
};

struct OldMovieAsyncObj {
    const void* vtable;
    u64 frameHandle;
    u64 mediaHandle;
    u32 refFlags;
    u32 pad1C;
    u16 initFlags;
    u16 pad22;
    u32 decodeState;
    u32 handleId28;
    u8 pad2C[0x14];
    u32 streamFlags;
    u32 pad44;
    u64 queueHead;
    u64 queueTail;
    u64 queueMeta;
    u8 lockObj[8];
};
static_assert(offsetof(OldMovieAsyncObj, handleId28) == 0x28, "handleId28");
static_assert(offsetof(OldMovieAsyncObj, lockObj) == 0x60, "lockObj");

extern void* g_oldMovieDbTable;               // 0x142D14220
extern const char g_oldMovieSourceFile[];     // 0x14276FB70
extern const void* g_oldMovieStubVtable;      // 0x14276FA98
extern const void* g_oldMovieAsyncVtable;     // 0x14276FB18
extern const MovieTaskVtbl g_oldMovieTaskVtbl;// 0x14276FBF0
extern u8 g_oldMovieWorkerFn[];               // 0x1408CF940

extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);             // 0x1408644B0
extern "C" std::uint8_t w97ad_key_idx_1408cd6b0(const void* rec); // 0x1408CE2B0
static inline u8 Adapt_db2_get_u8_1408ce2b0(const void* _a0) { return static_cast<u8>(w97ad_key_idx_1408cd6b0(_a0)); }
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);                                // 0x14020BD90
extern "C" void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
static inline void Adapt_MovieInitLock(void* _a0) { tact_lock_init_1404e0d20(_a0); }
extern "C" u32 MovieSpawnAsyncTask(MovieAsyncTask* task);                                            // 0x14022A920

static inline u32 HashOldMovieFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x1408CF1B0 (414B)
void* CreateOldMovieRenderer(u32 movieId) {
    char found = 0;
    const void* rec = w90_spell_get_record_1408644b0(&g_oldMovieDbTable, movieId, 0, &found);
    if (rec != nullptr && Adapt_db2_get_u8_1408ce2b0(rec) != 0) {
        auto* stub = static_cast<OldMovieStubObj*>(
            w57a_AllocTagged(0x30, 1, g_oldMovieSourceFile, HashOldMovieFile(g_oldMovieSourceFile + 1), 0x2C2, 0));
        stub->vtable = &g_oldMovieStubVtable;
        stub->frameHandle = 0;
        stub->active = 1;
        stub->stateFlags = 0;
        return stub;
    }

    auto* obj = static_cast<OldMovieAsyncObj*>(
        w57a_AllocTagged(0x68, 1, g_oldMovieSourceFile, HashOldMovieFile(g_oldMovieSourceFile + 1), 0x2C3, 0));
    obj->vtable = &g_oldMovieAsyncVtable;
    obj->frameHandle = 0;
    obj->mediaHandle = 0;
    obj->refFlags = 0;
    obj->initFlags = 1;
    obj->decodeState = 0;
    obj->streamFlags = 0;
    obj->queueHead = 0;
    obj->queueTail = 0;
    obj->queueMeta = 0;
    Adapt_MovieInitLock(obj->lockObj);

    MovieAsyncTask task{};
    task.vtable = &g_oldMovieTaskVtbl;
    task.entryFn = g_oldMovieWorkerFn;
    task.ownerObj = obj;
    task.extra = 0;

    obj->handleId28 = MovieSpawnAsyncTask(&task);

    u64 tagVal = reinterpret_cast<u64>(task.vtable);
    MovieAsyncTask* target = ((tagVal & 1ull) != 0)
        ? reinterpret_cast<MovieAsyncTask*>(tagVal & ~1ull)
        : &task;
    if (target != nullptr) {
        target->vtable->destroy(target, 0);
    }

    if ((tagVal & 1ull) != 0) {
        void* heapTask = reinterpret_cast<void*>(tagVal & ~1ull);
        w57a_SMemFree(heapTask, nullptr, -6);
    }
    return obj;
}
