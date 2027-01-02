#include "wow/world.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static u32 HashWorldFileTag(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

struct SceneMsgKey {
    u32 tag;
    u32 pad04;
    u64 addrWithMeta;
    u16 typeId;
};

struct SceneMsgEntry {
    u8 pad0[0x1E];
    u16 kind;
};

struct SceneMsgSinkVtbl {
    void* pad0;
    void (*onFlag)(void* self, const u8* flag);
};

struct SceneMsgSender {
    u8 pad0[0x1E8];
    void* sink;
};

struct SceneMsgMap {
    u32 count;
    u32 pad04;
    u64 basePacked;
};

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

} // namespace

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr);                                                                         // 0x14020B000
extern std::uint8_t* w97p_map_find_1402874f0(const void* _p0, const void* _p1);                                    // 0x1402880F0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                                            // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                                          // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf);                                                                        // 0x1403DEBD0
extern i32 path_wcscpy_s_14055a654(wchar_t* dst, u64 cap, const wchar_t* src);                                     // 0x14055A654

static const char gPathNormTag[] = "LocalPathNormalizer.cpp";
static const char gSceneMsgTag[] = "MessageSerializer.cpp";
static u64 gSceneMsgMissingVal = 0;

// 0x1421677A3 (413B) - Split a backslash-delimited wide local path into component pointers
bool LocalPathSplitComponents(const wchar_t* path) {
    u64 len = 0;
    while (path[len] != 0) {
        ++len;
    }

    const u32 hash = HashWorldFileTag(gPathNormTag);
    const u64 cap = len + 1;
    auto* copy = reinterpret_cast<wchar_t*>(
        blz_alloc_tagged_14020a0e0(cap * sizeof(wchar_t), 0x0B, gPathNormTag, hash, 0xC8));
    path_wcscpy_s_14055a654(copy, cap, path);

    auto** parts = reinterpret_cast<wchar_t**>(
        blz_alloc_tagged_14020a0e0(len * sizeof(wchar_t*), 0x0B, gPathNormTag, hash, 0xCC));
    u64 partCount = 0;
    wchar_t* cur = copy;
    for (u64 i = 0; i < len; ++i) {
        if (copy[i] == L'\\') {
            parts[partCount++] = cur;
            copy[i] = 0;
            cur = copy + i + 1;
        }
    }
    if (*cur != 0) {
        parts[partCount++] = cur;
    }

    if (partCount < 4) {
        blz_free_14020a400(copy);
        blz_free_14020a400(parts);
        return false;
    }
    blz_free_14020a400(copy);
    blz_free_14020a400(parts);
    return true;
}

// 0x14227DE40 (400B) - Lookup serialized scene message attribute and forward boolean match to sink
void SceneMessageDispatchFlag(SceneMsgSender* sender, const SceneMsgMap* msgMap) {
    const uintptr_t basePtr = static_cast<uintptr_t>(msgMap->basePacked & 0xFFFFFFFFFFFFULL);
    const uintptr_t endPtr = basePtr + (static_cast<uintptr_t>(msgMap->count) << 5);

    SceneMsgKey key{};
    key.tag = 0x0Eu;
    key.addrWithMeta = reinterpret_cast<uintptr_t>(gSceneMsgTag) & 0xFFFFFFFFFFFFULL;
    key.typeId = 0x405u;

    u8* found = w97p_map_find_1402874f0(msgMap, &key);
    if (reinterpret_cast<uintptr_t>(found) == endPtr) {
        char logScratch[512]{};
        TactLogBuf log{};
        log.file = gSceneMsgTag;
        log.buf = logScratch;
        log.cap = sizeof(logScratch);
        log.level = 4;
        log.msg = "Missing scene message attribute";
        w57b_LogBegin(&log, gSceneMsgTag, 0x289);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return;
    }

    u8* foundAgain = w97p_map_find_1402874f0(msgMap, &key);
    u16 kind = 0;
    if (reinterpret_cast<uintptr_t>(foundAgain) != endPtr) {
        kind = reinterpret_cast<const SceneMsgEntry*>(foundAgain)->kind;
    } else {
        gSceneMsgMissingVal = 0;
    }

    const u8 isMatch = (kind == 0x0Au) ? 1u : 0u;
    void* sink = sender->sink;
    if ((reinterpret_cast<uintptr_t>(sink) & 1u) != 0) {
        sink = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(sink) & ~uintptr_t(1));
    }
    auto* vtbl = *reinterpret_cast<SceneMsgSinkVtbl**>(sink);
    vtbl->onFlag(sink, &isMatch);
}
