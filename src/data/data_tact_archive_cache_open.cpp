#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactListNode {
    TactListNode* next;
    TactListNode* prev;
};

struct TactArchiveLruKey {
    std::uint64_t fileId;
    std::uint8_t isReadOnly;
    std::uint8_t pad09[7];
};

struct TactArchiveCacheNode {
    TactArchiveCacheNode* hashNext;
    std::uint64_t keyId;
    std::uint8_t keyReadOnly;
    std::uint8_t pad11[7];
    std::uint8_t pad18[0x08];
    std::uint8_t fileHandle[0x10];
    TactListNode lruLinks;
    std::uint64_t fileSize;
};

struct TactNodePoolVtbl {
    void* pad0[6];
    void (__fastcall* freeNode)(void* self, TactArchiveCacheNode* node);
};

struct TactNodePool {
    TactNodePoolVtbl* vtbl;
};

struct TactArchiveCacheMap {
    TactNodePool* pool;
    std::uint64_t bucketCount;
    TactArchiveCacheNode** buckets;
    std::uint64_t count;
};

struct TactArchiveCache {
    void* pad0;
    std::uint64_t maxEntries;
    TactListNode lruHead;
    TactArchiveCacheMap map;
};

struct TactOpenParams {
    std::uint64_t fileId;
    const char* path;
    std::uint32_t flags;
    std::uint32_t pad14;
    std::uint8_t readOnly;
    std::uint8_t pad19[7];
    std::int32_t* errOut;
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

inline std::uint64_t mix_u64(std::uint64_t v) {
    v ^= v >> 33;
    v *= 0xFF51AFD7ED558CCDULL;
    v ^= v >> 33;
    v *= 0xC4CEB9FE1A85EC53ULL;
    v ^= v >> 33;
    return v;
}

inline void unlink_node(TactListNode* node) {
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->next = node;
    node->prev = node;
}

inline void push_front(TactListNode* head, TactListNode* node) {
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = head->prev;
    node->next = head;
    head->prev->next = node;
    head->prev = node;
}

} // namespace

extern "C" {
// 0x1403DE9A0
TactLogBuf* tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x1404E4200
void tact_file_ctor_1404e3600(void* f);
// 0x1404E4210
void tact_file_dtor_1404e3610(void* f);
// 0x1404E4240
void tact_file_move_1404e3640(void* dst, void* src);
// 0x1404E4930
std::uint64_t tact_file_size_1404e3d30(void* f);
// 0x1404E4B10
std::uint32_t tact_file_open_1404e3f10(void* f, const char* path, std::uint32_t flags, std::uint32_t mode);
// 0x1404F4930
void tact_strerror_1404f3d30(char* dst, std::uint64_t cap, std::uint32_t err);
// 0x140500610
void w93_memset_140500610(void* dst, std::int32_t val, std::size_t n);
// 0x14215CEF0
void tact_lru_emplace_14215c2f0(void* map, TactArchiveCacheNode** out, const TactArchiveLruKey* key, const std::uint64_t* idVal);
}

// 0x14215D380 (861B) - TactArchiveCacheOpen
extern "C" void* __fastcall TactArchiveCacheOpen(TactArchiveCache* cache, std::uint64_t unusedRdx,
                                                 std::uint64_t unusedR8, std::uint32_t unusedR9,
                                                 TactOpenParams params) {
    (void)unusedRdx;
    (void)unusedR8;
    (void)unusedR9;

    std::int32_t localErr = 0;
    std::int32_t* errPtr = (params.errOut != nullptr) ? params.errOut : &localErr;

    if (cache->map.count == cache->maxEntries && cache->map.buckets != nullptr) {
        TactListNode* victimLink = cache->lruHead.prev;
        if (victimLink != &cache->lruHead) {
            unlink_node(victimLink);
            TactArchiveCacheNode* victim = reinterpret_cast<TactArchiveCacheNode*>(
                reinterpret_cast<std::uint8_t*>(victimLink) - 0x30);
            const std::uint64_t h1 = mix_u64(victim->keyId);
            const std::uint64_t h2 = mix_u64(victim->keyReadOnly);
            const std::uint64_t hash = (h2 + (h1 << 6) + 0x9E3779B9u + (h1 >> 2)) ^ h1;
            const std::uint64_t idx = hash & (cache->map.bucketCount - 1);

            TactArchiveCacheNode** link = &cache->map.buckets[idx];
            while (*link != nullptr) {
                if ((*link)->keyId == victim->keyId && (*link)->keyReadOnly == victim->keyReadOnly) {
                    break;
                }
                link = &(*link)->hashNext;
            }
            TactArchiveCacheNode* found = *link;
            if (found != nullptr) {
                TactArchiveCacheNode* next = found->hashNext;
                unlink_node(&found->lruLinks);
                tact_file_dtor_1404e3610(found->fileHandle);
                cache->map.pool->vtbl->freeNode(cache->map.pool, found);
                *link = next;
                --cache->map.count;
            }
        }
    }

    std::uint8_t fileObj[0x20] = {};
    tact_file_ctor_1404e3600(fileObj);
    const std::uint32_t mode = static_cast<std::uint32_t>(params.readOnly ^ 1u) << 1;
    const std::uint32_t err = tact_file_open_1404e3f10(fileObj, params.path, params.flags, mode);

    void* result = nullptr;
    if (err != 0) {
        char errText[0x1000];
        w93_memset_140500610(errText, 0, sizeof(errText));
        tact_strerror_1404f3d30(errText, sizeof(errText), err);

        TactLogBuf log{};
        log.domain = "MultiProcessIndex";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "MultiProcessIndex.cpp";
        w57b_LogBegin(&log, "MultiProcessIndex.cpp", 0x74);
        tact_log_str_1403ddda0(&log, params.path);
        tact_log_str_1403ddda0(&log, errText);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        *errPtr = (err == 2) ? 2 : 8;
    } else {
        *errPtr = 0;
        TactArchiveLruKey key{};
        key.fileId = params.fileId;
        key.isReadOnly = params.readOnly;
        TactArchiveCacheNode* node = nullptr;
        tact_lru_emplace_14215c2f0(&cache->map, &node, &key, &params.fileId);
        std::uint8_t* entryBase = reinterpret_cast<std::uint8_t*>(node) + 0x18;
        const std::uint64_t fsz = tact_file_size_1404e3d30(fileObj);
        node->fileSize = fsz;
        tact_file_move_1404e3640(entryBase + 0x08, fileObj);
        node->keyReadOnly = params.readOnly;
        push_front(&cache->lruHead, &node->lruLinks);
        result = entryBase;
    }

    tact_file_dtor_1404e3610(fileObj);
    return result;
}
