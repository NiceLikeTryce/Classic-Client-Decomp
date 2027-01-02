#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct HashNode {
    HashNode* next; // +0x00
    i32 key; // +0x08
    u32 pad0C;
    u8 payload[1]; // +0x10
};

struct PendingEntry {
    u8 pad00[0x178];
    i32 entryId; // +0x178
    u8 pad17C[0x34];
    u32 stateFlags; // +0x1B0
};

struct PendingMap {
    u64 bucketCount; // +0x00
    HashNode** buckets; // +0x08
    u8 pad10[0x10];
    void (*registerCallback)(const i32* idPtr, const u64* emptyPair); // +0x20
};

extern "C" i32 g_dataPendingQuota; // 0x1431A5598
extern "C" const char g_dataEmptyText[]; // 0x1425E1A14
extern "C" PendingMap g_dataPendingMap; // 0x142B8DF28

extern "C" i32 data_classify_request(u32 code); // 0x14164F3E0
extern "C" void data_snapshot_emit_event(u32 noticeId, const char* msg); // 0x1415D8E00
extern "C" void data_pending_flush(); // 0x141659830
extern "C" PendingEntry* data_pending_map_insert(PendingMap* map, const i32* idPtr); // 0x1406DB910

static u64 SplitMix64(u64 x) {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

// 0x14164CD20 (350B)
extern "C" void data_handle_pending_response(i32 entryId,
                                             const i32* msgOffsetPtr,
                                             u32 statusCode,
                                             u8 hasResult,
                                             u8 /*unused5*/,
                                             u8 /*unused6*/,
                                             u8 /*unused7*/,
                                             u8 forceFlush) {
    if (g_dataPendingQuota <= 0) {
        return;
    }
    g_dataPendingQuota -= 1;

    if (hasResult == 0) {
        if (g_dataPendingQuota == 0 && forceFlush == 0) {
            data_pending_flush();
        }
        return;
    }

    if (data_classify_request(statusCode) == 1) {
        if (msgOffsetPtr != nullptr) {
            const i64 rel = *msgOffsetPtr;
            const char* text = (rel == 0)
                                   ? g_dataEmptyText
                                   : (reinterpret_cast<const char*>(msgOffsetPtr) + rel);
            data_snapshot_emit_event(0x41u, text);
        }
        data_pending_flush();
        return;
    }

    u64 emptyPair[2] = {0, 0};
    if (entryId < 1) {
        data_pending_flush();
        return;
    }

    PendingEntry* entry = nullptr;
    if (g_dataPendingMap.buckets != nullptr) {
        const u64 bucketIdx = SplitMix64(static_cast<u64>(static_cast<i64>(entryId))) &
                              (g_dataPendingMap.bucketCount - 1ULL);
        HashNode* node = g_dataPendingMap.buckets[bucketIdx];
        while (node != nullptr && node->key != entryId) {
            node = node->next;
        }
        if (node != nullptr) {
            entry = reinterpret_cast<PendingEntry*>(node->payload);
        }
    }
    if (entry == nullptr) {
        entry = data_pending_map_insert(&g_dataPendingMap, &entryId);
        entry->entryId = entryId;
    }

    if ((entry->stateFlags & 3u) == 0) {
        g_dataPendingMap.registerCallback(&entryId, emptyPair);
        entry->stateFlags |= 2u;
    }
    data_pending_flush();
}
