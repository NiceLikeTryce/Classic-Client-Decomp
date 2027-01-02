#include "wow/world.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static u32 HashWorldSyncTag(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

struct TactLogBuf {
    void* pad0;
    const char* file;
    char* buf;
    u64 cap;
    u64 len;
    u32 level;
    u32 pad2C;
    const char* msg;
};

struct WorldTrackVtbl {
    void* pad0[31];
    void (*onVisibilityChanged)(void* self);
};

struct WorldTrackEntry {
    u8 pad0[0x20];
    u32 key;
    u8 pad24[0x0C];
    u32 flags;
    u32 lastFrame;
};

struct SceneBindingNode {
    void* vtbl;
    const char* name;
    WorldTrackEntry* owner;
};

struct SceneWindowOutEntry {
    u8 pad0[0x0C];
    u64 timestamp;
    u8 flags14;
    u8 pad15[0x0B];
    u64 pendingPtr;
    u64 pad28;
    u64 value30;
    u64 value38;
};

struct SceneWindowOutOwner {
    void* pad0;
    void* channel;
    u8 pad10[0x840];
    std::int64_t lastPingMs;
    u8 pad858[0x30];
    void* queue;
    i32 baseErrCount;
    i32 streakErrCount;
    void* pendingBegin;
    u64 pendingCount;
};

struct MsgShmemGuardTarget {
    u8 pad0[0x88];
    u8 active;
    u8 pad89[3];
    u32 slotId;
    void* lockObj;
    u8 pad98[8];
    u64 bufPtr;
    u64 bufLen;
};

struct MsgShmemGuard {
    void* obj;
    u8 locked;
};

struct MsgShmemPayload {
    void* data;
    u64 size;
};

} // namespace

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);          // 0x14020BCA0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v);                                            // 0x1403DE7C0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                                   // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                                 // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf);                                                               // 0x1403DEBD0
extern i64 w92_perf_to_ms_1404e52f0(i64 counter);                                                         // 0x1404E52F0
extern i64 w92_query_perf_counter_1404e5380();                                                            // 0x1404E5380
extern void* w90c_ref_make_141295540(void*);                                                              // 0x141296140
extern void w97an_so_bind_141a56e90(void* so, void* ptr);                                                 // 0x141A57A90
extern i32 scene_win_poll_14228a9f0(void* src, void* outVec);                                             // 0x14228A9F0
extern std::uint8_t w97al_shm_lock_1422933c0(void* guard);                                                // 0x142293FC0

extern bool WorldTrackIsVisible(void* obj, i32 flag);                                                     // 0x1409B4200
extern void* WorldTrackGetMgr();                                                                          // 0x14162B740
extern u32 WorldTrackLookupKey(void* mgr, const u32* key);                                                // 0x14162B770
extern i32 WorldTrackCheckAllowed(u32 key, void* obj);                                                    // 0x1409B55B0
extern void SceneObjRemoveBinding(void* so, const char* name);                                            // 0x141A56430
extern void* SceneObjFindBinding(void* so, const char* name);                                             // 0x141A56B30
extern bool SceneChannelSend(void* channel, const void* data, u32 len);                                   // 0x142279880
extern u64 SceneChannelGetValA(void* channel);                                                            // 0x142279760
extern u64 SceneChannelGetValB(void* channel);                                                            // 0x142279750
extern u64* SceneChannelGetTime(void* channel, u64* out);                                                 // 0x1421D4150
extern bool SceneWindowSendPing(SceneWindowOutOwner* owner);                                              // 0x142275E20
extern void SceneWindowReset(SceneWindowOutOwner* owner);                                                 // 0x1422775F0
extern std::uint8_t w97al_shm_read_14228a650(void* shm, std::uint32_t pid);                               // 0x14228B250

static void LogSceneOutErr(const char* file, i32 line, i32 level, const char* msg, i32 code, bool hasCode) {
    char scratch[512]{};
    TactLogBuf log{};
    log.file = file;
    log.buf = scratch;
    log.cap = sizeof(scratch);
    log.level = static_cast<u32>(level);
    log.msg = msg;
    w57b_LogBegin(&log, file, line);
    if (hasCode) {
        tact_log_u32_1403ddbc0(&log, code);
    }
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

static u32 gWorldCurrentFrame = 0;
static void* gWorldBindingVtbl = nullptr;
static const char kWorldHeaderTag[] = "World.h";
static const char kWorldBindingName[] = "WorldTrack";
static const char kSceneOutTag[] = "SceneWindowOutImpl.cpp";
static const char kShmemTag[] = "MessageShmem.cpp";

// 0x1409B45E1 (295B) - Update tracked world object visibility flag and lazily attach scene binding node
void WorldUpdateTrackedObject(void* obj, WorldTrackEntry* entry) {
    void* sceneObj = w90c_ref_make_141295540(obj);
    if (sceneObj == nullptr) {
        return;
    }

    entry->lastFrame = gWorldCurrentFrame;
    const bool visible = WorldTrackIsVisible(obj, 0) ||
                         WorldTrackCheckAllowed(WorldTrackLookupKey(WorldTrackGetMgr(), &entry->key), obj) != 0;

    auto* vtbl = *reinterpret_cast<WorldTrackVtbl**>(obj);
    if (!visible) {
        SceneObjRemoveBinding(sceneObj, kWorldBindingName);
        if ((entry->flags & 8u) != 0) {
            entry->flags &= ~8u;
            vtbl->onVisibilityChanged(obj);
        }
        return;
    }

    if ((entry->flags & 8u) == 0) {
        entry->flags |= 8u;
        vtbl->onVisibilityChanged(obj);
    }

    if (SceneObjFindBinding(sceneObj, kWorldBindingName) == nullptr) {
        const u32 hash = HashWorldSyncTag(kWorldHeaderTag);
        auto* node = reinterpret_cast<SceneBindingNode*>(
            w57a_AllocTagged(0x18, 0x12, kWorldHeaderTag, hash, 0xBB4, 0));
        node->vtbl = &gWorldBindingVtbl;
        node->name = kWorldBindingName;
        node->owner = nullptr;
        w97an_so_bind_141a56e90(sceneObj, node);
        node->owner = entry;
    }
}

// 0x142276E82 (260B) - Flush pending scene window message over channel and record ack metadata
void SceneWindowFlushEntry(SceneWindowOutOwner* owner, SceneWindowOutEntry* entry, const void* data, u32 len, bool* outSent) {
    if ((entry->flags14 & 2u) != 0) {
        return;
    }

    if (!SceneChannelSend(owner->channel, data, len)) {
        LogSceneOutErr(kSceneOutTag, 0x18E, 1, "Failed to send scene window packet", 0, false);
        entry->pendingPtr = 0;
        return;
    }

    if ((entry->flags14 & 1u) == 0) {
        entry->flags14 |= 8u;
    }
    entry->pendingPtr = 0;
    entry->value30 = SceneChannelGetValA(owner->channel);
    entry->value38 = SceneChannelGetValB(owner->channel);
    u64 ts = 0;
    entry->timestamp = *SceneChannelGetTime(owner->channel, &ts);
    *outSent = true;
}

// 0x1422766E9 (254B) - Heartbeat scene window channel, poll incoming packets, and reset after too many errors
void SceneWindowPollAndHeartbeat(SceneWindowOutOwner* owner, u8 mode) {
    if (mode == 2) {
        const std::int64_t nowMs = w92_perf_to_ms_1404e52f0(w92_query_perf_counter_1404e5380());
        if (nowMs - owner->lastPingMs < 250000000LL) {
            return;
        }
        if (!SceneWindowSendPing(owner)) {
            return;
        }
    }

    if (scene_win_poll_14228a9f0(owner->queue, &owner->pendingBegin) != 0) {
        ++owner->streakErrCount;
    } else {
        owner->streakErrCount = 0;
    }

    if (owner->streakErrCount + owner->baseErrCount > 5) {
        LogSceneOutErr(kSceneOutTag, 0x302, 4, "Too many scene window errors; resetting", 0, false);
        SceneWindowReset(owner);
    }
}

// 0x14228A280 (257B) - Lock shmem guard, refresh slot payload, and verify destination capacity
i32 MessageShmemEnsureCapacity(MsgShmemGuardTarget* chan, const MsgShmemPayload* payload) {
    if (chan->active == 0) {
        return 1;
    }

    MsgShmemGuard guard{ chan->lockObj, 0 };
    if (w97al_shm_lock_1422933c0(&guard) == 0) {
        const i32 err = *reinterpret_cast<const i32*>(reinterpret_cast<const u8*>(guard.obj) + 0x34);
        LogSceneOutErr(kShmemTag, 0xF2, 4, "Failed to lock shmem channel", err, true);
        return 2;
    }
    if (w97al_shm_read_14228a650(chan, chan->slotId) == 0) {
        LogSceneOutErr(kShmemTag, 0xF9, 4, "Failed to refresh shmem slot", 0, false);
        return 2;
    }
    if (chan->bufLen + payload->size + 3u > 0x100000u) {
        return 3;
    }
    return 0;
}
